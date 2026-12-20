// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x351940 Dispel
// Adapted bodies: none
#include "FreeFunction_351940.h"

// Applies the parsed form to the actor and checks it against the fifth argument.
bool Dispel(void* arg1, void* arg2, TESObjectREFR* ref, void* arg4, void* arg5, void* arg6, void*, void* arg8)
{
    Form351940* form = nullptr;
    void*       other = nullptr;
    if (!Helper344ca0(arg1, arg2, arg8, ref, arg4, arg5, arg6, &form, &other)) {
        return false;
    }
    if (ref != nullptr) {
        Actor* actor = dynamic_cast<Actor*>(ref);
        if (actor != nullptr) {
            std::uint32_t value = k_dword219e55c;
            actor->Function5d0ed0(form, &value, nullptr);
            if (Function151510(form, arg5)) {
                return false;
            }
        }
    }
    return true;
}
