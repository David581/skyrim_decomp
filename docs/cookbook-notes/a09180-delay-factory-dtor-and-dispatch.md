# 0xa09180 Derived_a09180::scalar_deleting_dtor

<!-- tags: construct/destructor, abi/exception, abi/virtual, construct/float -->

- Function: 0xa09180 Derived_a09180::scalar_deleting_dtor
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: other
- Best score: local candidate pass across helper templates
- Attempts: 1

## What differed
For these guessed stand-in destructor helpers (`Derived::~Derived() override { Unreg(id); }`), MSVC emits the EH-framed scalar deleting destructor with the vftable reset, callee call, base destructor call, and sized `operator delete` when a non-inline constructor anchors the derived vftable and a `delete p;` call forces scalar-deleting-destructor emission in the same translation unit. Similarly, in the guessed global-float threshold helpers (`(g_flt > val) ? (k + 1) : k`), placing the global float on the left-hand side of the comparison matched the target operand ordering.

## Spellings tried that did not help
- Putting `val < g_flt` instead of `g_flt > val`: swapped the comparison operand order.
- Defining `~Derived()` out-of-line without a constructor or `delete p;` anchor in the unit: prevented MSVC from emitting the scalar deleting destructor with the inline vftable reset and EH state transitions.

## Spelling that fixed it
Define an out-of-line trivial constructor to anchor the vftable, keep the `override` destructor inline in the class definition, and trigger scalar deleting destructor emission via `delete p;`:

```cpp
struct Derived_a09180 : Base_9b28f0 {
    Derived_a09180();
    ~Derived_a09180() override { Unreg_9b29d0(0xeu); }
};
Derived_a09180::Derived_a09180() {}
void DelayFactoryDtor::Delete_a09180(Derived_a09180* p) { delete p; }
```
