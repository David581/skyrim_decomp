# 0x9da820 SkyrimVM::RemoveInventoryEventFilter (same-unit container bodies)

<!-- tags: wall/inlining, method/binding -->

- Function: 0x9da820 SkyrimVM::RemoveInventoryEventFilter (0x9da5f0 AddInventoryEventFilter is the same case)
- Label: SYMBOLS(tesv-2013-map) for the container and filter names, GUESS(low) for the rest
- Outcome: fixed
- Cause: inlining
- Best score: 293/302 before the fix (0x9da5f0: 347/552), 302/302 after
- Attempts: about 18 here, plus earlier rounds

## What differed

After the out-of-line hash map lookup and remove calls, our build reloaded a local smart pointer and a key from
the stack; the target kept them in registers. The 2013 linker map shows that the container templates this class
uses (hash map GetAt, Remove, SetAt; set RemoveElement; scatter table SetAtImpl) were compiled in the same object
file as SkyrimVM. With the bodies visible, the compiler can prove the callee neither keeps nor writes the address
of the local, so it does not reload after the call. A unit that only declares the helper loses that proof.

## Spellings tried that did not help

- Register and order tweaks around the call, permuter runs: no change.
- A volatile local reached a full match but is fake code and was rejected.
- Defining the bodies inline without more: the helper is inlined (our unit has one caller), unlike the image.

## Spelling that fixed it

Define the container helper bodies in the unit and keep them out of line, as the image calls them from several
SkyrimVM members:

```cpp
// noinline: out-of-line calls to this member in the pinned image
__declspec(noinline) bool GetAt(const Key& key, Value& value) const;
```

For a member template the noinline must be repeated on the out-of-class definition. Bind the out-of-line call to
the image's helper with a bind hint. The same fix closed 0x9e8690, 0x9e6b70 and (for a handle-manager lookup from
another subsystem) 0x9d54a0.
