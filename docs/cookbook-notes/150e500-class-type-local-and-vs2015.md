# 0x150e500 ShadowSceneNode::UpdateLightHavokCaster

<!-- tags: wall/register-schedule, construct/loop, method/diagnostic -->

- Function: 0x150e500 ShadowSceneNode::UpdateLightHavokCaster (also 0x150fe80 and 0x32c260 for the compiler check)
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 136/203 aligned bytes, 203/203 size, unchanged from the parked draft
- Attempts: 9

## What differed
The same swap as the earlier notes on this function: the target gives the first callee-saved register to `this` and a later one
to the second loop's counter, which starts at zero and also supplies the zero for the first loop's test and the first counter's
start; the parked draft gives them the other way round. Every instruction, offset and branch is equal.

## Spellings tried that did not help
- The second compiler. The parked drafts for 0x150e500 and 0x32c260 compile to identical code with VS 2015 Update 2
  (`msvc-19.00.23918`) and with the default compiler, so this swap is not a compiler-version effect. 0x150fe80 changes by one
  instruction at the same size and still does not match. (0x1594070 did match only with VS 2015; that wall was the instruction
  idiom, not a register swap.)
- The class-type local fix that closed 0xce3250 and three others (a one-member class with a private member, an inline
  constructor and inline methods), at the same size in every case:
  - `this` held in such a class (`SceneHandle scene(this);`, reached through `scene.Get()`): no change, 136.
  - Both loop counters held in such a class (`for (ListIndex i; i.Get() < n; i.Next())`): `this` moves to a third register and
    the zero keeps the first one, 120.
  - Only the first loop's counter wrapped: the same move, 130. Only the second loop's counter wrapped: no change, 136.
  - One counter object reused by both loops: 120. One plain counter reused by both loops (`i = 0` again before the second): 130.
  - The second loop's counter declared before the first call with the first counter wrapped: 128.

## Spelling that fixed it
none. Wrapping a counter does change the allocation here (it is the only lever that moved `this` at all), but it moves `this` to
a third register rather than swapping it with the zero. The priority tie the earlier pass describes is untouched by both the
compiler version and the class-type wrappers.
