# Finding: locked event-sink Add/Remove without a noinline append

Status: HYPOTHESIS (one-host local comparator evidence; the tested source is not in the tree)
Author / human operator: Taylor Turner
AI assistance / model: Claude Opus 5.5 (`claude-opus-5-5`)
Date (UTC): 2026-12-10
Target build id / image SHA-256: `sse-steam-1-7-104` / `846efccf0c1374d71f892907f46549560f2fcb0a75cb87a3eed438baa0f1402f`
Function RVA / size (if applicable): 95 Add members (373 bytes each) and 86 Remove members (386 bytes each), the F063 and F068 populations in `data/progress.json`
Source exposure: mixed (binary-analysis, community-headers)
Sources and immutable revisions / licenses: CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a (MIT), as already cited in the units
Name provenance: GUESS
Confidence: medium (compiled code); low (names and ownership)

## Current state

PR #2143 merged on 2026-12-10, while this work was in review. `main` now records all 181 functions
below as `matched`. Its units keep the `__declspec(noinline)` `Push` and the two alias locals in
`Find`. The source tested in this note is not merged and does not replace those units. It is at commit
`7b037d844606c475ea1624c5afcb712703282797`, in the history of PR #2111. The author self-review of
that commit rejected `ArrayIterator` (see "Reviewer and outcome"). This note keeps the measurements.

## Question and method

On 2026-11-15 the F063 and F068 approvals were revoked (`findings/ghidra-import.md`, "F063
source-approval revocation" and "F068 source-approval revocation"). The reason: every unit kept a
`__declspec(noinline)` append (`Push`) whose only stated purpose was to keep the call boundary.

Question: is there a source shape without a match-forcing construct that still compiles to the
same Add and Remove bytes? Method: edit the units then on `main`, compile with the pinned recipe
(`msvc-19.16.27054-o2`) and run `./sr compare` on this Mac under Wine.

## Observations

1. Declaration only (`void Push(const T&);`, the shape suggested first): Add fails, 389 against
   373 bytes. The `sink` argument's address goes to an unknown callee, so MSVC keeps `sink` in its
   stack home slot and reloads it after each call. With the body visible, MSVC keeps it in a
   register. The target needs the visible body.
2. Visible `void` body without `noinline`, in or out of the class: MSVC inlines it (Add 450 bytes).
3. The append is matched on its own at 0x1eee70 (`reconstruction/leaves/BSTArrayPush_01.cpp`).
   That body returns the reserved index and copies the element through a range loop helper. With
   that body, visible and without `noinline`, Add passes. MSVC does not inline the larger body at
   two call sites.
4. Remove has one append call. With the same body in a unit that holds only Remove, MSVC inlines it
   (415 against 386 bytes). With Add and Remove of the same instantiation in one unit (three call
   sites), Remove passes too.
5. Every Remove member calls the same append function as exactly one Add member (86 pairs). Nine
   Add members have no Remove member. In every pair, Remove has the higher address.

6. `Find` loop shapes, measured on the exemplar pair (Add 373 bytes, Remove 386 bytes):
   - A direct subscript (`this->data[i]`, also through `At(i)` or a `const T&` local, a member helper
     taking the index, or a `while` loop) becomes a running byte offset: 378 and 389 bytes.
   - Return on the first hit: 328 bytes. Buffer pointer read once before the loop: 363 bytes.
   - An index iterator that reads `array->data[index]` when dereferenced (as the loop variable, or
     built per element, with either member order, `*(p + i)` spelling or `begin() + i`): correct
     size, but the index widening is scheduled before the buffer load (3 rows per loop differ).
   - An index iterator whose constructor reads the buffer pointer and then stores the position,
     dereferenced through `At(i)` (the shape used), or named in the loop, or returned by an
     accessor: Add and Remove pass.
   The iterator member is the index that MSVC does not reduce to a byte offset; reading the buffer
   in the constructor orders the load before the widening. This is a compiler-behaviour
   observation, not evidence that the original had such a type.

## Interpretation and alternatives

The tested shape:

- `Push` is an ordinary in-class member with the body of the separately matched append: it
  returns the index and copies through `CopyRange`. There is no `noinline`, no attribute and no
  declaration-only stand-in.
- One unit per event-source instantiation holds both `Add` and `Remove`. The shared append callee
  and the address order suggest that the original instantiated both members together. That is the
  normal result of a class template whose register and unregister members are both used.
- `Find` is a plain index loop: `for (i < count) { if (found != ~0u) break; if (At(i) == value) found = i; }`.
  `At` reads the element through a small index iterator (`ArrayIterator`), whose constructor takes
  the array's buffer pointer and then the position. An earlier draft of this change wrote the same
  effect as two alias locals in the loop body (`auto* entries = this->data; const unsigned index = i;`),
  the construct for which PR #1746 was closed. That draft is not used.

Whether MSVC inlines `Push` now depends on its own heuristics (body size and call count), not on an
annotation. The shared append and the address order are inference, not proof, of one original
translation unit. MSVC folds COMDAT copies across objects, so a shared callee is possible from
separate objects too.

## Reproduction and sanitized evidence

The units and commands below apply to the tree at commit
`7b037d844606c475ea1624c5afcb712703282797`, not to `main`.

Units: `reconstruction/unmapped/buffers/LockedSource_F063_<add rva>.{h,cpp}` and
`LockedArray_<add rva>.h`. The pair units name both RVAs in their marker lines. After the hex
suffixes are replaced, the 86 pair units are byte-identical, and so are the 9 single units and
the 95 array headers.

```sh
./sr --json start 0x<add> 0x<remove> --no-branch --class LockedSource_F063_<add> \
    --unit reconstruction/unmapped/buffers/LockedSource_F063_<add>.cpp </dev/null
./sr --json compare contrib-lockedsource-f063-<add> --no-retry </dev/null
```

Local result (this Mac, 2026-12-10): F063 95/95 and F068 86/86 pass, 181/181.

## Negative results and limitations

- One host only (this Mac, Wine). No second-host comparison exists: the pull request's Windows
  `hash` job refused the change in its prepare step, so it did not compile the units.
- `tools/locked_array_template_v1.py` and `tools/locked_array_population.py` emit the `noinline`
  append and the old per-RVA layout. They also predate the subsystem move (#260) and the SPDX header
  form. The tested units were transformed from the units then on `main` mechanically.
- `ArrayIterator` is a guess. Nothing in the binary shows a separate type; the evidence is only that
  this element-access path compiles to the target and the plain subscript does not. A reviewer can
  judge it a match-forcing construct; the plain-subscript sizes above are the fallback evidence.
- The class keeps the `F063` tag in its name although it now also holds Remove. All names stay
  `GUESS(low) STANDIN`. The specialization, the event type and the original helper names are unknown.

## Reviewer and outcome

The author self-review of commit `7b037d844606c475ea1624c5afcb712703282797` (`claude-opus-5-5`,
fresh context) returned not-ready. It judged `ArrayIterator` to be the pair of alias locals for
which #1746 was closed, moved into a struct. It judged the visible `Push` acceptable. A later search
of 30 local compares on 0x1ef250 and 0x1ef430 found no natural `Find` that passes: the closest shapes
have the correct size and differ in 6 rows. No independent family review of this source took place.

An open question for a later change: observations 3 and 4 show a way to remove the `noinline`
attribute, but a natural `Find` shape is still unknown.
