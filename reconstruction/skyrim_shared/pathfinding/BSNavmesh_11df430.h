// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSNavmesh: EXE_RTTI
// BSNavmesh::Function11df430, BSNavmesh::unk00, BSNavmesh::section40, NavmeshSection11df430, NavmeshSection11df430::Function4c0480, ThreadTag11df430, threadTag11df430_tls768: GUESS(low)
// ThreadTag11df430::previous: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

// A per-thread tag switched for the length of a scope.
extern __declspec(thread) std::uint32_t threadTag11df430_tls768;

class ThreadTag11df430
{
public:
    explicit ThreadTag11df430(std::uint32_t tag) : previous(threadTag11df430_tls768)
    {
        threadTag11df430_tls768 = tag;
    }

    ~ThreadTag11df430()
    {
        threadTag11df430_tls768 = previous;
    }

private:
    std::uint32_t previous;
};

class NavmeshSection11df430
{
public:
    void Function4c0480(void* context);

    std::uint8_t unk00[0x10];
};

class BSNavmesh
{
public:
    // Runs the section pass under the 0x4c thread tag.
    void Function11df430(void* context);  // compared: 0x11df430

    std::uint8_t unk00[0x40];
    // 0x40
    NavmeshSection11df430 section40;
};
