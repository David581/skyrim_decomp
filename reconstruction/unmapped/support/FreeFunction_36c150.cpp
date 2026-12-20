// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x36c150 RevertFormList
// Adapted bodies: none
#include "FreeFunction_36c150.h"

// Reverts a form list to its saved state.
bool RevertFormList(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6, double* result, void* arg8)
{
    Form36c150* form = nullptr;
    *result = 0.0;
    if (!Helper344ca0(arg1, arg2, arg8, arg3, arg4, arg5, arg6, &form)) {
        return false;
    }
    if (form != nullptr) {
        if (form->formType == 0x5B) {
            Function3203a0(form);
            if (Function36c150_tls_0x600) {
                g_sink31dfb70->Print(k_fmt183f160);
            }
        } else if (Function36c150_tls_0x600) {
            Sink36c150* sink = g_sink31dfb70;
            sink->Print(k_fmt183f140, form->GetName());
        }
    }
    return true;
}
