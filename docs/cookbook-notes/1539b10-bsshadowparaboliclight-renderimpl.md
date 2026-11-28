# 0x1539b10 BSShadowParabolicLight_RenderImpl

<!-- tags: wall/register-schedule, construct/loop, wall/control-flow -->

- Function: 0x1539b10 BSShadowParabolicLight_RenderImpl
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 1005/1005
- Attempts: 4

## What differed

The function is a twin of the volumetric shadow-map render (0x98a3c0): walk the caster lights of a scene node, and for each light take the render
thread lock through an inlined spin-lock guard, make one render pass, draw it, clear it and release. Copying that unit's guard and loop gave 917 of 1005 bytes
at once. The light has two branches here, each with its own guard: slot 6 true makes a pass whose flags come from the focus-shadows predicate, otherwise the
flags come from slots 5 and 8 and the shadowmap size global is set first. Three things differed: the property pointer of the render singleton is read before the
predicate call (it must survive the call), the focus flag default, and which register held the singleton in the second branch.

## Spellings tried that did not help

- Reading the property inline in the call arguments in the first branch: the load lands after the predicate call.
- A local singleton pointer in the second branch: the load is placed early but in the argument register, not the scratch one.
- `flags = focus ? 0x400100 : 0x400000` and `flags = 0x400100; if (!focus) flags = 0x400000`: both give the other constant as the default of the select.

## Spelling that fixed it

```cpp
BSShaderProperty* property = g_renderSingleton->unk48;   // a local before the flags are computed, in both branches
passFlags |= 0x2002;
BSRenderPass* pass = g_passShader->MakeRenderPass(nullptr, property, passFlags + 0x2B, true, &light);
passFlags = !light->tail.focusEnabled ? 0x400000 : 0x400100;   // the negated test keeps 0x400100 as the select default
```

A virtual slot that the shared light declaration types as void (slot 6) needs a bool return here; the unit carries its own copy of the shadow header for that,
and the lock acquire is the cookbook shape from 0x1b4d80. The guard destructor binds to its own address (0x17b5d0) through the bind hints, and the target
table read by the pass state is a different table from the volumetric one.
