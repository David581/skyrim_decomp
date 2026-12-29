// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: adapted from the merged unmapped/support/BSBethesdaPlatform_1259b90 (this project, CC0-1.0), whose types for the members are used here; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the class and its destructor, from BSBethesdaPlatform_1259b90 (unmapped/support/BSBethesdaPlatform_1259b90.h and .cpp, this project, CC0-1.0)
// BSBethesdaPlatform_1252110: EXE_RTTI STANDIN; a partial view of BSPlatform::BSBethesdaPlatform, whose table the destructor uses
// BSPlatform: EXE_RTTI
// Shutdown, unk08, firstText, secondText, unk38, onlineState, unk50, unk80, unk88, lock, contentState, unkC8, thirdText, callback: GUESS(low)
// OnlineState_1259b90, ContentState_1259b90, PlainPointer_1259b90, Singleton_1259b90, BSString, Lock174a460: from the included headers, labelled there
#pragma once

#include "BSBethesdaPlatform_1259b90.h"

#include <cstddef>
#include <cstdint>
#include <functional>

namespace BSPlatform
{
// Declared again because the class in the merged BSBethesdaPlatform_1259b90.h already has its destructor defined in that unit, where it is part of the
// deleting destructor. This is the image's separate copy of the destructor, which does not free the object.
class BSBethesdaPlatform_1252110 : public Singleton_1259b90<BSBethesdaPlatform_1252110>
{
public:
    virtual ~BSBethesdaPlatform_1252110();  // 00, compared: 0x1252110

    void Shutdown();  // callee at 0x1252b80

    std::uint64_t         unk08[2];      // 008
    BSString              firstText;     // 018
    BSString              secondText;    // 028
    std::uint64_t         unk38[2];      // 038
    OnlineState_1259b90*  onlineState;   // 048
    std::uint64_t         unk50[6];      // 050
    PlainPointer_1259b90  unk80;         // 080
    std::uint64_t         unk88[2];      // 088
    Lock174a460           lock;          // 098
    ContentState_1259b90* contentState;  // 0C0
    std::uint64_t         unkC8[4];      // 0C8
    BSString              thirdText;     // 0E8
    std::function<void()> callback;      // 0F8
};
static_assert(sizeof(BSBethesdaPlatform_1252110) == 0x138, "BSBethesdaPlatform_1252110 size");
}
