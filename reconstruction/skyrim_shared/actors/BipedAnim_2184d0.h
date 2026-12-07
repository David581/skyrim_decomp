// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BipedAnim, TESModel: EXE_RTTI
// BIPOBJECT, BIPOBJECT::item, BIPOBJECT::addon, BIPOBJECT::part, BipedAnim::root, BipedAnim::objects, NiNode, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BipedAnim::Function2184d0, BipedAnim::Function218000, BipedAnim::kSlotCount, g_partsLocked31df320, model, slot, flag3, flag4, gap00, tail18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class TESForm;
class TESModel;

struct BIPOBJECT
{
    // 00
    TESForm*     item;
    // 08
    void*        addon;
    // 10
    TESModel*    part;
    std::uint8_t tail18[0x60];
};
static_assert(0x78 == sizeof(BIPOBJECT), "one slot is 0x78 bytes");

// Set while the parts may not be changed.
extern bool g_partsLocked31df320;

class BipedAnim
{
public:
    static constexpr std::int32_t kSlotCount = 42;

    // Takes down every slot showing the given model.
    void Function2184d0(TESModel* model);  // compared: 0x2184d0

    void Function218000(BIPOBJECT* slot, bool flag3, bool flag4);

    std::uint64_t gap00;
    // 08
    NiNode*       root;
    // 10
    BIPOBJECT     objects[kSlotCount];
};
static_assert(offsetof(BipedAnim, objects) == 0x10, "the slots follow the root");
