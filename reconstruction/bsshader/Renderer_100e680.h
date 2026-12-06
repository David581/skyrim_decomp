// Source exposure: mixed (community declarations; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ID3D11View, ID3D11Resource, GetResource, Release: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque interface prefixes inferred from the observed slots
// Renderer, Function100e680, Function1011f80, RenderTargetData, view, unk00, unk08, a_target, a_payload, a_flag: GUESS(low) STANDIN; opaque interface prefixes inferred from the observed slots
// ID3D11Resource::UnknownSlot0 to UnknownSlot1, ID3D11View::UnknownSlot2 to UnknownSlot6: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

struct ID3D11Resource
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual unsigned long Release() = 0;
};

struct ID3D11View
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void GetResource(ID3D11Resource** a_resource) = 0;
};

struct RenderTargetData
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    ID3D11View*   view;   // 10
};

void Function1011f80(ID3D11Resource* a_resource, void* a_payload, std::uint32_t a_flag);

class Renderer
{
public:
    void Function100e680(RenderTargetData* a_target, void* a_payload, std::uint32_t a_flag);
};
