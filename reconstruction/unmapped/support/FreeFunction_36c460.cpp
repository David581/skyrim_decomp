// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x36c460 RevertLeveledList
// Adapted bodies: none
#include "FreeFunction_36c460.h"

// Reverts a leveled list to its saved state.
bool RevertLeveledList(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6, double* result, void* arg8)
{
    Form36c460* form = nullptr;
    *result = 0.0;
    if (!Helper344ca0(arg1, arg2, arg8, arg3, arg4, arg5, arg6, &form)) {
        return false;
    }
    if (form != nullptr) {
        LeveledList36c460* list = Function1e9fc0(form);
        if (list != nullptr) {
            Function1e9ff0(list);
            if (Function36c460_tls_0x600) {
                g_sink31dfb70->Print(k_fmt183f1d8);
            }
        } else if (Function36c460_tls_0x600) {
            Sink36c460* sink = g_sink31dfb70;
            sink->Print(k_fmt183f1b8, form->GetName());
        }
    }
    return true;
}
