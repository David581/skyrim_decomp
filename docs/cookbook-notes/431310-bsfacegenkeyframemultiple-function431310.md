# 0x431310 BSFaceGenKeyframeMultiple::~BSFaceGenKeyframeMultiple

<!-- tags: method/diagnostic -->

- Function: 0x431310 BSFaceGenKeyframeMultiple::~BSFaceGenKeyframeMultiple
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: float-codegen
- Best score: 222/222 (aligned_matching_bytes)
- Attempts: 4

## What differed

Three separate things. The skeleton's placeholder name did not bind, because the unit defines a destructor:
the `// CI hash: 0x431310 ??1BSFaceGenKeyframeMultiple@@UEAA@XZ` line fixed the binding. The final
"value is zero" float test compiled with the unordered check under the default recipe; the target has none.
And the exception data has a terminate state around the heap release, which a plain call does not give.

## Spellings tried that did not help

- The default recipe: the float compare keeps its unordered branch.
- Calling the heap release directly in the destructor: the exception data has no terminate state.

## Spelling that fixed it

`// Recipe: reconstruction/recipes/o2-fpfast.json`, and the release through a small inline helper:

```cpp
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeToGameHeap(void* a_ptr) noexcept { /* the heap release call */ }
```

with `isZero = (unk0C == 0.0f);` as the last statement.
