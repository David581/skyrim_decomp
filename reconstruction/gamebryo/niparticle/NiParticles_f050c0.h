// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_6_o2.cpp:907
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LinkObject, particleData, unk160: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticles: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the members used here
// NiParticlesData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the members used here
// AttachShaderProperty, refCount, version, unk00, Unk_00: GUESS(low)
// NiParticles::LinkObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiStream_f050c0: GUESS(low); the merged NiStream with the file version
// DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of NiRefObject there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/BSGeometry_efc290.h"

// The merged NiStream has no members; this view adds the version of the file being loaded.
class NiStream_f050c0 : public NiStream
{
public:
    std::uint64_t unk00;    // 00
    std::uint32_t version;  // 08
};
static_assert(offsetof(NiStream_f050c0, version) == 0x8, "version offset");

class NiParticlesData
{
public:
    virtual void Unk_00();      // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // volatile: atomic reference-count decrement shared across threads
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1) - 1);
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
};

class NiParticles : public BSGeometry
{
public:
    void LinkObject(NiStream& a_stream) override;  // compared: 0xf050c0

    void AttachShaderProperty(BSShaderProperty* a_property)
    {
        if (a_property) {
            a_property->SetupGeometry(this);
        }
        shaderProperty = a_property;
    }

    NiPointer<NiParticlesData> particleData;  // 158
    std::uint64_t              unk160;        // 160
};
static_assert(sizeof(NiParticles) == 0x168, "NiParticles size");
