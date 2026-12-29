// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_0_f4.cpp:101
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::DevNull_ed0a20: CRASHLOGGER_PDB(59818@2026.10.24); the image names the class DevNull; the merged one in DevNull_ed1450.h has no destructor and no singleton base
// DevNullSingleton, DevNullSingleton::~DevNullSingleton: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the singleton base is a template there
// asyncStream, stream: GUESS(low)
// g_devNull331b548, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/AsyncArchiveStream_eca6c0.h"

namespace BSResource
{
    class DevNull_ed0a20;
    extern DevNull_ed0a20* g_devNull331b548;

    // The base that keeps the address of the only instance.
    class DevNullSingleton
    {
    public:
        ~DevNullSingleton() { g_devNull331b548 = nullptr; }

        std::uint64_t unk00;  // 00
    };

    // The location that hands out empty streams. This view adds the singleton base and the destructor that the
    // merged DevNull lacks.
    class DevNull_ed0a20 : public Location, public DevNullSingleton
    {
    public:
        DevNull_ed0a20();
        ~DevNull_ed0a20() override {}  // compared: 0xed0a20

        ErrorCode DoCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly) override;  // 03
        ErrorCode DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser) override;  // 05

        BSTSmartPointer<Stream> stream;       // 18
        BSTSmartPointer<Stream> asyncStream;  // 20
    };
    static_assert(offsetof(DevNull_ed0a20, stream) == 0x18, "stream offset");
    static_assert(sizeof(DevNull_ed0a20) == 0x28, "DevNull size");
}
