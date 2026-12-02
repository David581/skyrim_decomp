// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6b5bf0 Actor::Function6b5bf0
// CI hash: 0x6b5bf0 ?Function6b5bf0@Actor@@QEAAIXZ
// Adapted bodies: none
#include "Actor_6b5bf0.h"

// Queries the subobject at +0x1E0 of the target returned by process38->Function722110(), or returns 0 if null.
// Differs from the CrashLogger PDB prototype (void(ActorState*)) because the function accesses +0x38 and returns a value in EAX.
std::uint32_t Actor::Function6b5bf0() {
    if (process38) {
        if (Target6b5bf0* target = process38->Function722110()) {
            return target->subObject1E0.HelperB97880();
        }
    }
    return 0;
}
