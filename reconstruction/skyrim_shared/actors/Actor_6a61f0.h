// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor: EXE_RTTI
// Actor::Function6a61f0, Actor::Function6a5540, Function790790, Target6a61f0, ThreadTagScope6a61f0, threadTag6a61f0_tls768: GUESS(low)
// ThreadTagScope6a61f0::previous: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

class Target6a61f0;

// A per-thread tag that is switched for the length of a scope.
extern __declspec(thread) std::uint32_t threadTag6a61f0_tls768;

class ThreadTagScope6a61f0
{
public:
    explicit ThreadTagScope6a61f0(std::uint32_t tag) : previous(threadTag6a61f0_tls768)
    {
        threadTag6a61f0_tls768 = tag;
    }

    ~ThreadTagScope6a61f0()
    {
        threadTag6a61f0_tls768 = previous;
    }

private:
    std::uint32_t previous;
};

void Function790790(Target6a61f0* target);

class Actor
{
public:
    // Runs the target's pass under the 0x4e thread tag.
    void Function6a61f0();  // compared: 0x6a61f0
    Target6a61f0* Function6a5540();
};
