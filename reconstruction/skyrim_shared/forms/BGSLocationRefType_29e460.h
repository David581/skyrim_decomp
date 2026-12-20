// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocationRefType: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the template argument in the type descriptor of the factory class whose vftable holds the function
// BGSKeyword: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// unk20, a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "ConcreteFormFactory.h"
#include "TESForm.h"

#include <cstddef>
#include <cstdint>

class BGSKeyword : public TESForm
{
public:
    BGSKeyword();  // callee at 0x391f50

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t unk20;  // 20
};

class BGSLocationRefType : public BGSKeyword
{
public:
    // Replaces the form type that the keyword constructor has set.
    BGSLocationRefType() { formType = static_cast<FormType>(5); }
};
static_assert(sizeof(BGSLocationRefType) == 0x28, "the allocation size the factory requests");
