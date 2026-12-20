// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpaceModifier: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the template argument in the type descriptor of the factory class whose vftable holds the function
// unk20, a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "ConcreteFormFactory.h"
#include "TESForm.h"

#include <cstddef>
#include <cstdint>

// A partial view: the members are not modelled, only the size and the constructor.
class TESImageSpaceModifier : public TESForm
{
public:
    TESImageSpaceModifier();  // callee at 0x2a6bc0

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk20[0x2c0];  // 20
};
static_assert(sizeof(TESImageSpaceModifier) == 0x2e0, "the allocation size the factory requests");
