// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14bc380 VirtualMachine::Function14bc380
// CI hash: 0x14bc380 ?Function14bc380@VirtualMachine@@QEAA_NXZ
// Adapted bodies: none
#include "VirtualMachine_14bc380.h"

// Returns true if the held object is null or fails validation after preparing when its upper flags at offset 0x18 are clear.
bool VirtualMachine::Function14bc380() {
    InnerObject* object = m_object;
    bool result = (object == nullptr);
    if (object != nullptr) {
        if ((object->unk18 & ~static_cast<std::uint64_t>(1)) == 0) {
            object->Prepare();
        }
        result = !m_object->IsValid();
    }
    return result;
}
