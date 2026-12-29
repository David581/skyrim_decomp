// Source exposure: mixed (CrashLogger names and local binary analysis).
// Code origin: original from local binary analysis
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a7568 __scrt_dllmain_after_initialize_c
// CI hash: 0x15a7568 __scrt_dllmain_after_initialize_c
// Adapted bodies: none
#include "FreeFunction_15a7568.h"

// The DLL runtime needs only CPU detection here. Otherwise set up arguments and the environment.
extern "C" bool __scrt_dllmain_after_initialize_c()
{
    if (__scrt_is_ucrt_dll_in_use()) {
        __isa_available_init();
    } else {
        if (_configure_narrow_argv(GetNarrowArgumentMode()) != 0) {
            return false;
        }
        _initialize_narrow_environment();
    }
    return true;
}
