// Source exposure: mixed (sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// hkJobQueue_bf9f00, getQueueIndexForJob, hkJob: SYMBOLS(tesv-2013-map); hkJobQueue there, the address suffix is added here
// CustomQueue, jobType, jobSubType, queueIndex, firstTypeQueue, customQueues, numCustomQueues, kMaxCustomQueues, unk00, unk01, unk06, unk50, a_job: GUESS(low)
// hkJobQueue_bf9f00: STANDIN GUESS(low); partial view
// unk02, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44, unk48: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

// The head of every job.
struct hkJob
{
    std::uint8_t jobSubType;  // 00
    std::uint8_t jobType;     // 01
};

// The merged hkJobQueue_bf9f60.h has no name for the queue table at 0x4C.
class hkJobQueue_bf9f00
{
public:
    static constexpr int kMaxCustomQueues = 2;

    // A queue that takes only one kind of job.
    struct CustomQueue
    {
        std::uint8_t  jobType;     // 00
        std::uint8_t  unk01;       // 01
        std::uint16_t unk02;       // 02
        std::uint8_t  jobSubType;  // 04
        std::uint8_t  queueIndex;  // 05
        std::uint16_t unk06;       // 06
    };
    static_assert(sizeof(CustomQueue) == 0x08, "CustomQueue size");

    // The queue a job goes into: the one made for its kind, or the common one of its type.
    int getQueueIndexForJob(const hkJob& a_job);  // compared: 0xbf9f00

    std::uint32_t unk00;                           // 00
    std::uint32_t unk04;                           // 04
    std::uint32_t unk08;                           // 08
    std::uint32_t unk0C;                           // 0C
    std::uint32_t unk10;                           // 10
    std::uint32_t unk14;                           // 14
    std::uint32_t unk18;                           // 18
    std::uint32_t unk1C;                           // 1C
    std::uint32_t unk20;                           // 20
    std::uint32_t unk24;                           // 24
    std::uint32_t unk28;                           // 28
    std::uint32_t unk2C;                           // 2C
    std::uint32_t unk30;                           // 30
    std::uint32_t unk34;                           // 34
    std::uint32_t unk38;                           // 38
    std::uint32_t unk3C;                           // 3C
    std::uint32_t unk40;                           // 40
    std::uint32_t unk44;                           // 44
    std::uint32_t unk48;                           // 48
    std::int32_t  firstTypeQueue;                  // 4C
    std::uint32_t unk50;                           // 50
    CustomQueue   customQueues[kMaxCustomQueues];  // 54
    std::int32_t  numCustomQueues;                 // 64
};
static_assert(offsetof(hkJobQueue_bf9f00, firstTypeQueue) == 0x4C, "hkJobQueue_bf9f00::firstTypeQueue offset");
static_assert(offsetof(hkJobQueue_bf9f00, customQueues) == 0x54, "hkJobQueue_bf9f00::customQueues offset");
static_assert(offsetof(hkJobQueue_bf9f00, numCustomQueues) == 0x64, "hkJobQueue_bf9f00::numCustomQueues offset");
