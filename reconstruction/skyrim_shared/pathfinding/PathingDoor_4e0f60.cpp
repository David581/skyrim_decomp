// Source exposure: mixed (community declarations; FO4 layout names; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4e0f60 PathingDoor::IsDoorOpen
// 0x4e1040 PathingDoor::IsDoorClosed
// 0x4e1120 PathingDoor::IsDoorOpening
// 0x4e1200 PathingDoor::IsDoorClosing
// 0x4e1630 PathingDoor::Function4e1630
// Adapted bodies: none
#include "PathingDoor_4e0f60.h"

// Whether the door is open; true when the door reference no longer exists.
bool PathingDoor::IsDoorOpen()
{
    bool                     result = true;
    const ObjectRefHandlePtr door(GetDoorHandle());
    if (door) {
        result = BGSOpenCloseForm::GetOpenState(door.get()) == BGSOpenCloseForm::OPEN_STATE::kOpen;
    }
    return result;
}

// Whether the door is closed; true when the door reference no longer exists.
bool PathingDoor::IsDoorClosed()
{
    bool                     result = true;
    const ObjectRefHandlePtr door(GetDoorHandle());
    if (door) {
        result = BGSOpenCloseForm::GetOpenState(door.get()) == BGSOpenCloseForm::OPEN_STATE::kClosed;
    }
    return result;
}

// Whether the door is opening; true when the door reference no longer exists.
bool PathingDoor::IsDoorOpening()
{
    bool                     result = true;
    const ObjectRefHandlePtr door(GetDoorHandle());
    if (door) {
        result = BGSOpenCloseForm::GetOpenState(door.get()) == BGSOpenCloseForm::OPEN_STATE::kOpening;
    }
    return result;
}

// Whether the door is closing; true when the door reference no longer exists.
bool PathingDoor::IsDoorClosing()
{
    bool                     result = true;
    const ObjectRefHandlePtr door(GetDoorHandle());
    if (door) {
        result = BGSOpenCloseForm::GetOpenState(door.get()) == BGSOpenCloseForm::OPEN_STATE::kClosing;
    }
    return result;
}

// Copies a value from the door reference's data; false when the door reference no longer exists.
bool PathingDoor::Function4e1630(std::uint32_t* a_out)
{
    bool                     result = false;
    const ObjectRefHandlePtr door(GetDoorHandle());
    if (door) {
        *a_out = door->Function3010e0()->unk08;
        result = true;
    }
    return result;
}
