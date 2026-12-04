// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x14bc360 VirtualMachine::Function14bc360
// CI hash: 0x14bc360 ?Function14bc360@VirtualMachine@@QEBA_NXZ
// Adapted bodies: none
#include "VirtualMachine_14bc360.h"

// Returns true when the pointer at offset 0x00 is null or points to the value 1.
bool VirtualMachine::Function14bc360() const {
    return valuePtr == nullptr || *valuePtr == 1;
}
