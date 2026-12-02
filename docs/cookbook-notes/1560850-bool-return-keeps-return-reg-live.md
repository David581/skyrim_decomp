# 0x1560850 BSBatchRenderer::SetActiveShaderTechnique

<!-- tags: wall/control-flow, abi/calling-convention -->

- Function: 0x1560850 BSBatchRenderer::SetActiveShaderTechnique
- Label: GUESS(low)
- Outcome: fixed
- Cause: calling-convention
- Best score: 117/114 bytes (tail duplication and zero-register hoisting) before the fix
- Attempts: 3

## What differed
Declaring the helper as `void` when the inner technique-setup call actually returns `bool` allowed
MSVC to reuse the return register across the trailing global state stores, triggering zero-register
hoisting and duplicating the epilogue path (+3 bytes).

## Spellings tried that did not help
- `void` return type with early-return or single-exit branches: duplicated the trailing stores or
  allocated an extra callee-saved register for the zero constant (117/114 B and 139/114 B).

## Spelling that fixed it
Return `bool` and forward the inner setup call's return value across the final global stores so the
return register stays live through the shared exit:

```cpp
bool ok = shader->SetupTechnique(technique);
g_activeTechnique = technique;
return ok;
```
