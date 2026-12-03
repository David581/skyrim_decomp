// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38c310 (unmapped/support/Obj38c310): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj7686e0, MapBase7686e0, FreeBuckets7686e0: GUESS(low)
#pragma once
#include <cstdint>

void FreeBuckets7686e0(void* buckets);

struct MapBase7686e0
{
    virtual ~MapBase7686e0()
    {
        RemoveAll();
        FreeBuckets7686e0(buckets);
    }

    void RemoveAll();

    std::uint32_t hashSize;
    std::uint32_t unk0c;
    void* buckets;
};

class Obj7686e0 : public MapBase7686e0
{
public:
    ~Obj7686e0() override;
};
