// Source exposure: mixed (pinned image listing; the sibling unit header TESObjectCELL.h for the lock declarations).
// Code origin: original, from the pinned image listing; lock names as declared in the sibling unit header.
// TESObjectCELL, refListHead, RunReferenceListPass: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88: GUESS(low); unknown fields named by their offsets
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

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    void*         refListHead;  // 90

private:
    void RunReferenceListPass();
};
static_assert(offsetof(TESObjectCELL, refListHead) == 0x90, "refListHead offset");
