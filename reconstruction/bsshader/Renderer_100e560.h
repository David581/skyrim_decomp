// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original minimal opaque ABI declarations from the observed slot 46; original reconstruction from the pinned image listing.
// Reuse: the ID3D11DeviceContext, ID3D11Resource, rendererContext and Renderer spellings follow the
// Renderer_RVA family (Renderer_100e4f0.h records original project-source reuse, CC0-1.0). This unit
// restates the prefix through slot 46, a second opaque copy (R1 open work); D3D11_BOX is new to this file.
// ID3D11DeviceContext, ID3D11Resource, D3D11_BOX: GUESS(low) STANDIN; opaque ABI declarations
// Slot46CopySubresourceRegion (virtual slot 46): GUESS(low) STANDIN; the slot is counted from the observed call,
// and the Direct3D 11 spelling is adopted from the Renderer family, not recovered from the image.
// SPDX-License-Identifier: CC0-1.0
// Renderer, Function100e560, rendererContext: GUESS(low) STANDIN; observed context CopySubresourceRegion call
#pragma once

struct ID3D11Resource;

struct D3D11_BOX
{
    unsigned left;
    unsigned top;
    unsigned front;
    unsigned right;
    unsigned bottom;
    unsigned back;
};

// Opaque interface prefix; the observed call selects virtual slot 46 (offset 0x170).
struct ID3D11DeviceContext
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void UnknownSlot7() = 0;
    virtual void UnknownSlot8() = 0;
    virtual void UnknownSlot9() = 0;
    virtual void UnknownSlot10() = 0;
    virtual void UnknownSlot11() = 0;
    virtual void UnknownSlot12() = 0;
    virtual void UnknownSlot13() = 0;
    virtual void UnknownSlot14() = 0;
    virtual void UnknownSlot15() = 0;
    virtual void UnknownSlot16() = 0;
    virtual void UnknownSlot17() = 0;
    virtual void UnknownSlot18() = 0;
    virtual void UnknownSlot19() = 0;
    virtual void UnknownSlot20() = 0;
    virtual void UnknownSlot21() = 0;
    virtual void UnknownSlot22() = 0;
    virtual void UnknownSlot23() = 0;
    virtual void UnknownSlot24() = 0;
    virtual void UnknownSlot25() = 0;
    virtual void UnknownSlot26() = 0;
    virtual void UnknownSlot27() = 0;
    virtual void UnknownSlot28() = 0;
    virtual void UnknownSlot29() = 0;
    virtual void UnknownSlot30() = 0;
    virtual void UnknownSlot31() = 0;
    virtual void UnknownSlot32() = 0;
    virtual void UnknownSlot33() = 0;
    virtual void UnknownSlot34() = 0;
    virtual void UnknownSlot35() = 0;
    virtual void UnknownSlot36() = 0;
    virtual void UnknownSlot37() = 0;
    virtual void UnknownSlot38() = 0;
    virtual void UnknownSlot39() = 0;
    virtual void UnknownSlot40() = 0;
    virtual void UnknownSlot41() = 0;
    virtual void UnknownSlot42() = 0;
    virtual void UnknownSlot43() = 0;
    virtual void UnknownSlot44() = 0;
    virtual void UnknownSlot45() = 0;
    virtual void Slot46CopySubresourceRegion(ID3D11Resource* a_dstResource, unsigned a_dstSubresource,
                                             unsigned a_dstX, unsigned a_dstY, unsigned a_dstZ,
                                             ID3D11Resource* a_srcResource, unsigned a_srcSubresource,
                                             const D3D11_BOX* a_srcBox) = 0;
};

extern ID3D11DeviceContext* rendererContext;

class Renderer
{
public:
    void Function100e560(ID3D11Resource** a_src, ID3D11Resource** a_dst,
                         unsigned a_left, unsigned a_top, unsigned a_width, unsigned a_height);
};
