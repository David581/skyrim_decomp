// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the included header, CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x6e4c20 Function6e4c20
// CI hash: 0x6e4c20 ?Function6e4c20@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_6e4c20.h"

// guess: keeps the menus drawn and the input read while another thread holds the lock with owner number 2, until the flag of the system utility is set.
void Function6e4c20()
{
    if (g_moviePlayer33508d0) {
        g_moviePlayer33508d0->StopThread();
    }
    while (IsLoading_6e4c20()) {
        BSWin32SystemUtility_6e4c20::Function1598ef0()->Function15993c0();
        ++g_counter33363f8;
        if (g_bool3258a20) {
            Function983e40();
            g_renderTargetManager3335600.SetRenderTarget(0, 0, 0, true);
            g_renderer3331f40.UpdateRenderTargetsAndStates(0);
        } else {
            g_ui219e5c0->Function1169d20();
            g_ui219e5c0->Function116aa10();
            EventSource_6e4c20::Function992740()->Function9928f0();

            const RendererLock_6e4c20 lock(g_renderer3331f40);
            const bool                wasZero = g_resolutionScaleOff33364c8 == 0;
            SetPSTextureFilterMode(g_state33363a0, false);
            g_renderer3331f40.Function1009d30(0);
            g_bool3336405 = true;
            g_renderer3331f40.SetClearColors(0.0f, 0.0f, 0.0f, 0.0f);
            g_renderTargetManager3335600.SetRenderTarget(0, 1, 0, true);
            g_renderTargetManager3335600.SetRenderTarget(1, 7, 0, true);
            g_renderTargetManager3335600.SetRenderTarget(2, Function153c900(), 0, true);
            g_renderTargetManager3335600.SetDepthStencilRenderTarget(g_renderTargetManager3335600.Function1015790(), 0, 0, false);
            g_renderer3331f40.UpdateRenderTargetsAndStates(0);
            g_ui219e5c0->Function116ac80();
            Function43c9d0();
            g_bool3336405 = false;
            g_renderer3331f40.End();
            SetPSTextureFilterMode(g_state33363a0, wasZero);
        }
        if (g_musicManager31a57a0) {
            g_musicManager31a57a0->Function11b48b0();
        }
        if (g_inputDeviceManager3204b30 && g_uint3230774 != 0) {
            g_inputDeviceManager3204b30->PollInputDevices(g_frameSeconds327560c);
        }
    }
}
