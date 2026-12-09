// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap::Function1d15a0, TESModelTextureSwap::Function1d1510, TESModelTextureSwap::Unk_00 to TESModelTextureSwap::Unk_03, TESModelTextureSwap::Unk_04, SwapRequest1d15a0, SwapRequest1d15a0::head00, SwapRequest1d15a0::packedWord, ApplyTextureSwapFc8e80, ModelHandle1d15a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SwapRequest1d15a0
{
    std::uint8_t  head00[0x10];
    std::uint32_t packedWord;
};
static_assert(offsetof(SwapRequest1d15a0, packedWord) == 0x10, "packed word offset");

class ModelHandle1d15a0;

void ApplyTextureSwapFc8e80(ModelHandle1d15a0* a_model, void* a_first, void* a_second, std::uint32_t a_level);

class TESModelTextureSwap
{
public:
    virtual ~TESModelTextureSwap();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual ModelHandle1d15a0* Unk_04();

    void Function1d1510(SwapRequest1d15a0* a_request);
    void Function1d15a0(void* a_first, SwapRequest1d15a0* a_request, void* a_second);
};
