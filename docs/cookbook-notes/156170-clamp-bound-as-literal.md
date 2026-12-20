# 0x156170 Function156170

<!-- tags: wall/constant -->

- Function: 0x156170 Function156170
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: constant-folding
- Best score: 25/21 (function-size-mismatch) before the fix, 21/21 after it
- Attempts: 9

## What differed

A float argument is clamped from above by a bound and from below by zero, then stored into a member.
With the bound declared as an `extern const float` global, the compiler loaded the bound into a scratch
vector register first and took the minimum with that register as the destination: one instruction longer
than the target. The target uses the bound as the memory operand of the minimum itself.

## Spellings tried that did not help

- A conditional expression and an if-form over the global, in either operand order: the bound is loaded
  into a scratch register first.
- The standard minimum and maximum helpers with the same global: the same leading load.
- A library minimum function: compiled to a real call.
- Packed-vector intrinsics with the global loaded by an intrinsic: the load remains.

## Spelling that fixed it

The bound written as a plain float literal, with the fast-float recipe:

```cpp
float clamped = a_value;
clamped = (clamped < 2.0f) ? clamped : 2.0f;
clamped = (clamped < 0.0f) ? 0.0f : clamped;
a_self->field = clamped;
```

A bound reached through a named global is an object the compiler has to load; the same value written as a
literal is a constant it keeps in its read-only constant pool and folds into the instruction. When the
listing's data reference points into that pool, among other float literals, write the literal.
