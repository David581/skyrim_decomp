// Source exposure: mixed (pinned image listing; the sibling unit header TESObjectCELL.h for the lock declarations).
// Code origin: original, from the pinned image listing; lock names as declared in the sibling unit header.
// 0x2daf50 TESObjectCELL::Function2daf50
// CI hash: 0x2daf50 ?Function2daf50@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectCELL_2daf50.h"

// Runs one list operation on the reference list head under the reference-list lock, passing a
// flag that starts cleared, then releases the lock. The flag lives in its own block so that it
// is out of scope at the final call.
void TESObjectCELL::Function2daf50()
{
    EnterReferenceListLock();
    {
        std::uint8_t flag = 0;
        std::uint8_t* flagPtr = &flag;
        Function2dbbe0(&refListHead, &flagPtr);
    }
    return ExitReferenceListLock();
}
