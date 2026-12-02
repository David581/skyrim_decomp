// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BShkbAnimationGraph, behaviorGraph, SynchronizedClipNameVisitor, sub_140AFDFE0: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBehaviorGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbCharacter, characterInstance, Functionbca0d0, Functionbdc8b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkbCharacter {
    std::uint64_t unk00;
};

class SynchronizedClipNameVisitor {
public:
    void sub_140AFDFE0(hkbCharacter* a_character);
};

class hkbBehaviorGraph {
public:
    void Functionbdc8b0(SynchronizedClipNameVisitor* a_visitor);
};

class BShkbAnimationGraph {
public:
    std::uint64_t unk00[24];
    hkbCharacter characterInstance;
    std::uint64_t unkC8[40];
    hkbBehaviorGraph* behaviorGraph;

    void Functionbca0d0(SynchronizedClipNameVisitor* a_visitor);
};

static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0,
              "BShkbAnimationGraph::characterInstance offset must be 0xC0");
static_assert(offsetof(BShkbAnimationGraph, behaviorGraph) == 0x208,
              "BShkbAnimationGraph::behaviorGraph offset must be 0x208");
