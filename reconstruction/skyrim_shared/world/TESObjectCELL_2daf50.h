// Source exposure: mixed (pinned image listing; the sibling unit header TESObjectCELL.h for the lock declarations).
// Code origin: original, from the pinned image listing; lock names as declared in the sibling unit header.
// TESObjectCELL, refListHead: GUESS(low)
// EnterReferenceListLock, ExitReferenceListLock: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Function2dbbe0: GUESS(low); list operation taking the list head and the address of a flag pointer.
#pragma once

#include <cstddef>
#include <cstdint>

void Function2dbbe0(void** a_head, std::uint8_t** a_flag);

class TESObjectCELL {
public:
    void EnterReferenceListLock();
    void ExitReferenceListLock();
    void Function2daf50();

    std::uint8_t unk00[0x90];  // 00
    void*        refListHead;  // 90
};
static_assert(offsetof(TESObjectCELL, refListHead) == 0x90, "refListHead offset");
