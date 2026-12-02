// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xd48a50 GFxStateBag::GetStateAddRef
// CI hash: 0xd48a50 ?GetStateAddRef@GFxStateBag@@UEBAPEAVGFxState@@I@Z
// Adapted bodies: none
#include "GFxStateBag_d48a50.h"

// Forwards the request to the bag returned by GetStateBagImpl; returns null when there is none.
GFxState* GFxStateBag::GetStateAddRef(std::uint32_t a_stateType) const
{
    GFxState* state = nullptr;
    GFxStateBag* impl = GetStateBagImpl();
    if (impl) {
        return impl->GetStateAddRef(a_stateType);
    }
    return state;
}
