// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38c310 (unmapped/support/Obj38c310): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objfecdc0, MapBasefecdc0, FreeBucketsfecdc0: GUESS(low)
#pragma once
#include <cstdint>

void FreeBucketsfecdc0(void* buckets);

struct MapBasefecdc0
{
    virtual ~MapBasefecdc0()
    {
        RemoveAll();
        FreeBucketsfecdc0(buckets);
    }

    void RemoveAll();

    std::uint32_t hashSize;
    std::uint32_t unk0c;
    void* buckets;
};

class Objfecdc0 : public MapBasefecdc0
{
public:
    ~Objfecdc0() override;
};
