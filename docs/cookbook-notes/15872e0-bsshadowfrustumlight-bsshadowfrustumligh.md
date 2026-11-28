# 0x15872e0 BSShadowFrustumLight::BSShadowFrustumLight

<!-- tags: construct/constructor, construct/float, wall/register-schedule -->

- Function: 0x15872e0 BSShadowFrustumLight::BSShadowFrustumLight
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 824/824
- Attempts: 3

## What differed

The four-argument frustum light constructor matched except the temporary that carries the stack-passed far plane: the target uses the first scratch float register where the candidate used the second. Size was equal, and the clamp already used one local per step as in the sibling constructor that matched.

## Spellings tried that did not help

A named local for the far plane before its store changed nothing. Reordering the member stores changes the byte order and was not tried.

## Spelling that fixed it

Pass the last clamp result straight into the tangent call instead of naming it: `unk560 = tanf(capped > low ? capped : low);`. The first two clamp steps keep their own locals. Dropping the named local probably released the first scratch register at that point and the far plane load took it. A permuter run (one, 13 s) found it as a temporary inline; the source form above is the plain spelling of that result.

## Bind hint for the scope destructor

The unit passed its bytes but the comparator reported an unresolved symbol: the constructor's exception cleanup calls the scope object's destructor out of line, and the task had no hint for it. The pack lists that callee at its own RVA 0x147420; binding the decorated name of the memory-context scope destructor to it in the task's hints file turns the result into a pass. No source change was needed. A unit that uses the same scope object and reports an unresolved scope destructor needs the same hint.
