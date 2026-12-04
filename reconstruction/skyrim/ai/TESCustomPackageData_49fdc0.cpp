// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESCustomPackageData: EXE_RTTI
// Function49fdc0, Function49fd40, Free15a743c, SharedData49fdc0, Payload49fdc0, shared, refCount, payload: GUESS(low); provisional names and shapes
// 0x49fdc0 TESCustomPackageData::Function49fdc0
#include "TESCustomPackageData_49fdc0.h"

#include <intrin.h>

void TESCustomPackageData::Function49fdc0()
{
    SharedData49fdc0* data = shared;
    // The last owner is found by the atomic decrement returning the old count of one.
    if (data && _InterlockedExchangeAdd(&data->refCount, -1) == 1) {
        data->payload.Function49fd40();
        Free15a743c(data, sizeof(SharedData49fdc0));
    }
}
