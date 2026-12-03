# 0xa3ed30 papyrus::Cell::GetActorOwner

<!-- tags: method/diagnostic -->

- Function: 0xa3ed30 papyrus::Cell::GetActorOwner
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 35/38 bytes (function-size-mismatch)
- Attempts: 6

## What differed

The logic was agreed from the first attempt: forward the form to a resolver, and keep the result only
when it is non-null and its type byte matches. What never agreed was where the kept value lives. The
target reserves a callee-saved register, zeroes it before the call, and moves the loaded form into it
with a conditional move; every spelling I tried either returned the value straight from the call
result register or rebuilt it in a caller-saved one, so the prologue and the tail register differed
even when the instruction count nearly matched.

## Spellings tried that did not help

- Forward the form as the third argument: the callee's argument setup did not match.
- Call the resolver with the form only, keep the result in a local, and guard the field test inside a
  nested `if`: right shape, but the call's argument register changed and the result was rebuilt.
- Return a single conditional expression: shortest of all, but the kept value lived in the call's
  result register instead of a callee-saved one.
- Pass the receiver through as an implicit `this`: the call site collapsed to a direct forward.

## Spelling that fixed it

None yet. The open question is which declaration makes the compiler spill the resolver's result to a
callee-saved register before the type test, rather than testing it in place:

```cpp
Form* GetActorOwner(void* self, unsigned index, Form* form) {
    Form* found = Resolve(form);
    Form* keep = nullptr;
    if (found != nullptr && found->type == kActor) {
        keep = found;
    }
    return keep;
}
```
