# Finding: twin stamping from matched exemplars, strict and loose

Status: OBSERVED local comparator results on the Windows runner host; candidates for the normal two-host review route, no accepted matches yet.
Author / human operator: awarebayes
AI assistance / model: Claude Code Engineer worker (Claude Sonnet 5.5); no game file or game-derived output was uploaded to any service
Target build id / image SHA-256: `sse-steam-1-7-104` (image hash pinned in `builds/target.json`)
Function RVA / size (if applicable): the RVAs of the reconstruction pull request that carries this note
Source exposure: binary-analysis (a local code-shape index of the pinned image) plus this repository's own matched units; no community or sibling body is introduced beyond what the exemplar units already carry
Sources and immutable revisions / licenses: matched units of this repository at the revision of the pull request; `tools/twins/` at the same revision; no third-party source
Name provenance: GUESS (placeholder owner `Owner<rva>` and method `Function<rva>`, or the exemplar's own RVA-stamped placeholder class); no owner, signature or original name is claimed
Confidence: high that each unit compiles to the same code as its target on the pinned compiler; low for every name and every class layout

## Question and method

Static method: every function of the pinned image is reduced to a code shape (`tools/twins/shapes.py`, the digests of `tools/analysis/clusters.py` plus the pattern of which reference fields share a target). Two functions are strict twins when code outside the comparator's reference fields, the field layout, the unwind data and the sharing pattern are equal; loose twins also blank displacements and immediates. A matched function in the same group is the exemplar. `tools/twins/twins.py plan` joins the groups with `data/progress.json` and picks the exemplar whose unit can be cut down to one function (placeholder-named units first).

`tools/twins/unit.py` cuts the exemplar unit to the compared function, keeps the helpers it names, and writes the twin:

- stamped: the exemplar's own class carries its RVA, so the RVA is replaced in every identifier, file name and header line and only the declarations the kept code reaches are copied;
- stand-in: the exemplar's owner is a real class, so the twin header includes the exemplar's header and adds a copy of the owner declaration named `Owner<rva>`, with the method renamed `Function<rva>` unless it is virtual, an override, a constructor or a destructor. Names the copy took from community sources are relabelled GUESS(low) STANDIN, and comments that claim another function's RVA are dropped;
- loose, constants: an integer literal of the function is changed when every immediate operand of that value changes the same way;
- loose, members: a member of the stand-in is moved by resizing the padding in front of it, when the layout is computable (no base classes, scalar, pointer or byte-array members).

Compiling and comparing ran on the project's Windows runner host (`tools/verifier/attempt`, position binding, the unchanged comparator). Twins with a community or vtable-slot name, static initializers, teardowns, thunks, and RVAs in open pull requests, in the claim of another contributor, or in likely downstream targets were left out.

## Observations

| level | planned | compiled and compared | local passes | pass rate of planned |
|---|---:|---:|---:|---:|
| strict, stamped exemplar | 327 | 325 | 325 | 99.4% |
| strict, stand-in owner | 858 | 858 | 809 | 94.3% |
| loose, stand-in owner | 960 | 160 | 141 | 14.7% (88% of those compiled) |

Strict failures (80 of 1,185 planned): 26 relocation-target mismatches (a callee named in a shared header resolves to the exemplar's target, so the twin would need a different stand-in callee), 9 symbol-missing, 9 compile errors (the body hands `this` to a function that takes the real class), 4 size mismatches, 1 undeclared alias, 2 existing units under the same path.

Loose twins left unsupported (800): 218 constants not spelled as a literal, 209 owners with base classes, 128 layouts with a member type the layout reader does not size, 120 displacements with no member at that offset, 58 members that would have to move toward the start with no padding to shrink, 25 immediates that are ambiguous, 22 functions without a definition under the stamped name, 20 stamped-class layouts. The 19 loose compile failures are bodies that pass `this` to a real-class parameter.

The 3 stand-in twins whose bodies resembled a sibling body above the origin-check threshold were held back.

## Interpretation and alternatives

A byte match shows that the stand-in produces the compared code; it shows nothing about the original class, hierarchy or layout, nor that a twin relates to its exemplar beyond the code shape. A loose twin in particular says only that this function reads a member at this offset, or uses this constant, in code of the exemplar's shape. The largest untapped supply is loose twins whose owner has base classes or members of class type: a layout reader that sizes bases from the included headers would unlock the most.

## Reproduction and sanitized evidence

Commands are in `docs/generators.md`; the index, plan and compare output stay under `.local/`. Counts and RVAs only are published. Index rebuilds from scratch take about ten seconds for 107,865 functions and gave identical records on the Mac and on the Windows host.

## Negative results and limitations

Static initializers, teardowns and thunks use the internal-linkage comparator contract and are not stamped. Compiler-made symbols (deleting destructors with no source definition, adjustor thunks) have no definition to cut out and are skipped. A type or width change moves opcode bytes, so such pairs never share a shape here. Exemplars whose header line is missing, whose owner is a template or nested class, or whose preprocessor lines are conditional are not used. A masked shape is a lead; the unchanged comparator, two hosts and one review decide.

## Slicer and shape fixes

Status: OBSERVED local comparator results on a Windows contributor host (`tools/contrib.py compare`, pinned recipe).

Three later stamping batches (#1653, #1657, #1659) showed gaps in the generator. All are fixed in `tools/twins/`:

- The cut kept only definitions the kept code names. A stamped twin now also keeps the destructors that code runs without naming them: those of the owner's bases, which run after a derived destructor body, and those of the classes it names (`delete p` runs `~T`). Without them the twin called what the exemplar had inlined. The three affected exemplar groups (`0x1c6ff0`, `0x17f6b0`, `0x216160`; 60 strict twins) all failed with `function-size-mismatch`, and all 60 passed after a repair by hand (58 were shipped; 2 were left out for their CrashLogger owner names). Samples of each group now pass straight from the generator. A stand-in twin keeps the old rule, because there those destructors belong to the exemplar's real classes.
- A class of the unit's own header whose members the twin defines, but whose name carries no RVA, takes the twin's RVA, so that twins never define the same symbol.
- The `Adapted bodies:` line was dropped while the `Sibling source:` lines stayed. A review rejected the loose twin `0x1571490` in #1659 for this (an adapted community body without its upstream file and revision). Every `Adapted bodies:` and `Sibling source:` line is now carried as written. The upstream names it cites are never renamed (a stamped twin's RVA rename still applies), and the line is not counted against the header budget. A header line the exemplar repeats verbatim, such as a second SPDX line, is written once.
- A stamped header whose exemplar label lines name nothing the twin keeps gets a `GUESS(low) STANDIN` line for what it declares. Such headers used to fail the source lint.
- Stamped mode wrote the twin's own RVA into the "same compiled code as matched 0x…" comment. It now names the exemplar. The `Code origin:` line ends its sentence before "Stamped as a twin".
- Loose member moves resized the padding but left the old offset in the moved member's `// <offset>` comment and in `static_assert` messages. Both now follow the move.
- Loose member moves were refused for every stamped exemplar (`layout-of-stamped-unit`: 261 loose twins on the pinned image). A stamped twin now moves the member in one of its own header's placeholder classes, those carrying its RVA: the one in which every moved offset falls on a member. When none or more than one qualifies, the twin is refused (`layout-ambiguous-class`). A member that has to move toward the start may now shrink a contiguous run of opaque arrays in front of it (`unknown00[6]`, `pad…`), nearest first and by whole elements from the end, as long as the twin's code does not mention them. Every element that is still read keeps its offset. In a dry run over the loose plan (units generated, not compiled), stamped loose twins that pass the generator rose from 0 to 65.
- The shape digests record only whether a function has an exception handler. Of the strict twins in the first batch, 32 in 3 exemplar groups failed with `FuncInfo.max_state differs`: the exemplar had no unwind state and the twin had one. The index (version 2) now stores the `FuncInfo` state count, and the count is part of the strict and loose keys.

Tests: `tests/test_twin_slicer.py` (synthetic sources).

## Reviewer and outcome

Tooling and stand-in units only; no function is accepted by this finding.

## Extended generator

The layout reader resolves declared bases, class-typed fields and integral enum widths from the
exemplar's repository include closure. It uses the sibling layout engine with community size
fallbacks disabled. A move edits padding in the stand-in's own declaration. An interior
displacement can move with its containing member when all requested offsets into that member
agree on the move. Inherited members stay in their original bases. The reader checks existing
size and offset assertions against the exemplar before adjusting them for the twin.

A loose constant can also come from a distinct integral `constexpr` declared in the
translation unit and used once in the selected function. The generator edits its initializer
and preserves its literal type. Expressions, shared definitions and ambiguous uses remain
unsupported.

`plan --community-names` can use unique, build-specific CrashLogger names with compatible
bounds and prototype evidence. It also accepts a unique Address Library name corroborated by
the authorized symbol sources and labels both origins. The name has to fit an isolated
declaration and the source still describes a stand-in layout.

`stamp --retarget-callees` can give a direct call its own external declaration when a
strict twin changes the reference target. The supported member signature has a void return
and takes only the receiver. Scalar deleting destructors can be selected by the externally
emitted symbol from an accepted exemplar. Construction and destruction remain ordinary C++
definitions. Static startup and shutdown functions that need internal selectors are outside
the reconstruction-only CI hash route. Failed units are removed from the working tree, and
verdicts and source revisions come from the verifier's result records.

`stamp --convert-this` repairs a stand-in whose body hands `this` to a parameter of the real
owner class. It is driven by the compiler's own C2664 diagnostic (read from the attempt's
`compile.log`, since the attempt summary shortens long lines) and edits only the rejected argument,
and only when that argument is exactly `this` or `*this`, to `reinterpret_cast<Real*>(this)`. The
stand-in keeps the real class's layout, so the cast adds no adjustment. It is tried at most twice.
On the 9 strict twins that failed to compile, 7 then passed the comparator on the Windows host; the
other two were an undeclared exemplar-local constant and a second argument typed as the stand-in.

Residual strict failures after the 74-twin retry round (36): none is a register or schedule
difference. 17 differ only in a call or vtable target that the twin's own base or member types
need distinct declarations for, 9 failed to compile (above), 4 were a size mismatch that the
include-aware layout reader now resolves, 4 need a distinct base destructor as well, and 2 already
had a unit. A bounded source-permutation run on the closest near-miss (call target off by one
reference) scored 459 candidates and stayed at its starting distance, as expected for a reference
that no spelling can reach.

## Template instantiation exemplars

An exemplar whose compared function is a standard template body has no definition in its unit: the unit holds
an explicit instantiation and an element type, and the compiler header supplies the body. `tools/twins/twin_template.py`
stamps such a twin as one more explicit instantiation over a placeholder element type that carries the twin's
RVA. No library body is restated, and the real element type stays unknown. The exemplar needs one compared
`std::` function, a `// CI hash:` line and a header struct named after its RVA. Where the exemplar instantiates
`std::vector` over a builtin type, the twin uses that struct instead and the decorated symbol is rewritten.

Loose twins differ in the element size. Two forms are derived: the size is an immediate and the element is one
byte array of that size, or, for `std::_Tree`, the immediate is the node allocator's `max_size` bound and the
element is padded by the difference of the node sizes. The padded size is one value that gives the bound, not a
measured type.

Local comparator results on a Mac under Wine (2026-12-03), exemplars `std::vector<int>::_Xlength`,
`std::_Tree<>::_Insert_at` and `std::vector<T>::_Change_array`: 121 twins generated, 121 comparator passes
(116 strict, 5 loose), 5 of the passes rejected by the literal check below, 116 kept.

**Literal pitfall.** A string literal spells its value in its decorated name, but a reference that is bound by
position or by an alignment hint takes the address the target uses. The 5 rejected passes were strict twins of
`_Xlength` whose targets load another message (a different container's `_Xlength`). `twins.py stamp` now reads the
bytes at every bound literal of the compiled object and records a mismatch as `literal-value-mismatch`. This
check is local to the generator; `tools/verifier/` is unchanged and a hand-run compare does not make it.

