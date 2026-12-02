// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xcf72b0 ObjectInterface::SetArraySize
// CI hash: 0xcf72b0 ?SetArraySize@ObjectInterface@@QEAA_NPEAXI@Z
// Adapted bodies: none
#include "ObjectInterface_cf72b0.h"

// Sets the element count of an array value. The owner is the object that holds the value;
// a null value gives a null owner. Always reports success.
bool ObjectInterface::SetArraySize(void* a_value, std::uint32_t a_count)
{
    char* base = static_cast<char*>(a_value) - 0x20;
    void* owner = a_value == nullptr ? nullptr : base;
    ObjectInterfaceResizeArray(owner, a_count);
    return true;
}
