// Source exposure: mixed (pinned image listing; declarations from the BGSLoadGameBuffer unit header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureWaitExecState, Function494760: GUESS(low)
// BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::LoadDataEndian: SIBLING(fo4-private@1b765c70, author-permission)
// unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

class BGSProcedureWaitExecState
{
public:
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08

    void Function494760(BGSLoadGameBuffer* a_buffer);
};
static_assert(offsetof(BGSProcedureWaitExecState, unk08) == 0x08, "BGSProcedureWaitExecState::unk08 offset");
