// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38c310 (unmapped/support/Obj38c310): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj52edb0, MapBase52edb0, FreeBuckets52edb0: GUESS(low)
#pragma once
#include <cstdint>

void FreeBuckets52edb0(void* buckets);

struct MapBase52edb0
{
    virtual ~MapBase52edb0()
    {
        RemoveAll();
        FreeBuckets52edb0(buckets);
    }

    void RemoveAll();

    std::uint32_t hashSize;
    std::uint32_t unk0c;
    void* buckets;
};

class Obj52edb0 : public MapBase52edb0
{
public:
    ~Obj52edb0() override;
};
