// Source exposure: mixed (pinned image listing; community source).
// Code origin: twin of the matched 0x38c3f0 (reconstruction/unmapped/support/Obj38c3f0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Adapted bodies: MapBase7693c0::~MapBase7693c0 (inline helper), treated as adapted: shaped like NiTMapBase::~NiTMapBase (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTMapBase.h:209, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj7693c0, Obj7693c0::~Obj7693c0, MapBase7693c0, FreeBuckets38c3f0: GUESS(low)
// FreeBuckets38c3f0: the same target the matched twin at 0x38c3f0 uses, named after that twin, not after its own address.
#pragma once

#include <cstdint>

void FreeBuckets38c3f0(void* buckets);

struct MapBase7693c0
{
    virtual ~MapBase7693c0()
    {
        RemoveAll();
        FreeBuckets38c3f0(buckets);
    }

    void RemoveAll();

    std::uint32_t hashSize;
    std::uint32_t unk0c;
    void* buckets;
    std::uint32_t count;
    std::uint32_t unk1c;
};

class Obj7693c0 : public MapBase7693c0
{
public:
    Obj7693c0();
    ~Obj7693c0() override  // compared: 0x7693c0 (scalar deleting destructor)
    {
        RemoveAll();
    }
};
