// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original body written from the local listing; declarations from CommonLibSSE-NG.
// Adapted bodies: none.
// 0x1566500 BSUtilityShader::Function1566500
// 0x15666e0 BSUtilityShader::Function15666e0
// 0x15673e0 Leaf15673e0::Invoke
// 0x15689c0 BSUtilityShader::Function15689c0
#include "BSUtilityShader.h"

extern std::uint32_t g_shaderDirtyFlags;
extern std::uint32_t g_shaderDirtyFlags2;
extern std::uint32_t g_shaderState20CFCA0;
extern std::uint32_t g_shaderState20CFCA4;
extern std::uint32_t g_shaderState20CFC88;
extern std::uint32_t g_shaderState20CFC8C;
extern std::uint32_t g_shaderState20CFC90;
extern std::uint32_t g_shaderState20CFC94;
extern std::uint32_t g_shaderState20D9140;
extern std::uint32_t g_shaderState20CFCB0;
extern std::uint8_t g_shaderState20CFCB4;
extern void* g_shaderPtr20CFD50;
extern void* g_shaderPtr20CFD58;
extern void* g_shaderPtr20CFD60;
extern void* g_shaderPtr20CFD70;
extern RenderTargetTable3335600 g_renderTargetTable;
extern DepthStencilEntry3333FE0 g_depthStencilEntries[];
extern std::uint8_t g_shaderState3331F72;

// RestoreMaterial: the target has no work to do.
void BSUtilityShader::RestoreMaterial(const BSShaderMaterial* a_material)
{
}

bool BSUtilityShader::Function15666e0(void* a_arg)
{
    g_shaderPartnerManager->Function1562800(a_arg, unknown28, unknown58);
    return true;
}

void BSUtilityShader::Function1566500(std::uint32_t a_technique)
{
    if (a_technique & 0x1E00000u) {
        if (g_shaderPtr20CFD50 != nullptr) {
            g_shaderDirtyFlags2 |= 0x4u;
            g_shaderPtr20CFD50 = nullptr;
        }
        if (g_shaderPtr20CFD58 != nullptr) {
            g_shaderDirtyFlags2 |= 0x8u;
            g_shaderPtr20CFD58 = nullptr;
        }
        if (g_shaderPtr20CFD60 != nullptr) {
            g_shaderDirtyFlags2 |= 0x10u;
            g_shaderPtr20CFD60 = nullptr;
        }
        if (g_shaderPtr20CFD70 != nullptr) {
            g_shaderDirtyFlags2 |= 0x40u;
            g_shaderPtr20CFD70 = nullptr;
        }
        if (g_shaderState20CFCA4 != 0) {
            g_shaderDirtyFlags |= 0x1000u;
            g_shaderState20CFCA4 = 0;
        }
        if ((a_technique - 0x2Bu) & 0x2000u) {
            if (g_shaderState20CFCB4 != 0) {
                g_shaderDirtyFlags |= 0x100u;
                g_shaderState20CFCB4 = 0;
            }
            std::int32_t idx = g_renderTargetTable.Function1015790();
            if (g_shaderPtr20CFD50 == g_depthStencilEntries[idx].ptr) {
                g_shaderDirtyFlags2 |= 0x4u;
                g_shaderDirtyFlags |= 0x1u;
                g_shaderPtr20CFD50 = nullptr;
                g_shaderState3331F72 = 0;
            }
            if (g_shaderState20CFC88 != 3) {
                g_shaderState20CFC88 = 3;
                if (g_shaderState20CFC8C != 3) {
                    g_shaderDirtyFlags |= 0x4u;
                } else {
                    g_shaderDirtyFlags &= ~0x4u;
                }
            }
            if (g_shaderState20CFCA0 != 0) {
                g_shaderDirtyFlags |= 0x40u;
                g_shaderState20CFCA0 = 0;
            }
        }
    }

    if ((unknown90 & 0x1200u) == 0x1200u) {
        if (g_shaderState20CFC90 != 0 || g_shaderState20CFC94 != 0xFFu) {
            g_shaderDirtyFlags |= 0x8u;
            g_shaderState20CFC90 = 0;
            g_shaderState20CFC94 = 0xFFu;
        }
        if (g_shaderState20CFCB0 != 1) {
            g_shaderDirtyFlags |= 0x80u;
            g_shaderState20CFCB0 = 1;
        }
    }

    Function1579240();
}

void BSUtilityShader::Function15689c0(const Function15689c0Arg* a_arg) const
{
    std::uint32_t flags = unknown90;
    std::uint32_t masked = flags & 0x1200u;

    if (flags & 0x100000u) {
        if (g_shaderState20CFCA0 != 0) {
            g_shaderDirtyFlags |= 0x40u;
            g_shaderState20CFCA0 = 0;
        }
        if (g_shaderState20CFC88 != 3) {
            g_shaderState20CFC88 = 3;
            if (g_shaderState20CFC8C != 3) {
                g_shaderDirtyFlags |= 0x4u;
            } else {
                g_shaderDirtyFlags &= ~0x4u;
            }
        }
    }

    if (masked != 0x1200u && a_arg->unk1C == 10) {
        if (g_shaderState20CFC90 != 0 || g_shaderState20CFC94 != 0xFFu) {
            g_shaderDirtyFlags |= 0x8u;
            g_shaderState20CFC90 = 0;
            g_shaderState20CFC94 = 0xFFu;
        }
    }

    std::uint32_t val = g_shaderState20D9140;
    if (val != 13) {
        if (g_shaderState20CFCB0 != val) {
            g_shaderDirtyFlags |= 0x80u;
            g_shaderState20CFCB0 = val;
        }
        g_shaderState20D9140 = 13;
    }
}
