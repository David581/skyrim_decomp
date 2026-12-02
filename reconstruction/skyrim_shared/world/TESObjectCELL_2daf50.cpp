// Source exposure: mixed (pinned image listing; the sibling unit header TESObjectCELL.h for the lock declarations).
// Code origin: original, from the pinned image listing; lock names as declared in the sibling unit header.
// 0x2daf50 TESObjectCELL::Function2daf50
// CI hash: 0x2daf50 ?Function2daf50@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectCELL_2daf50.h"

// One list operation on the reference list head, with a result flag that starts cleared.
inline void TESObjectCELL::RunReferenceListPass()
{
    std::uint8_t  flag    = 0;
    std::uint8_t* flagPtr = &flag;
    Function2dbbe0(&refListHead, &flagPtr);
}

// Runs the reference-list pass while holding the reference-list lock.
void TESObjectCELL::Function2daf50()
{
    EnterReferenceListLock();
    RunReferenceListPass();
    ExitReferenceListLock();
}
