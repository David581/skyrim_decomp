// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SimpleAnimationGraphManagerHolder, SetupAnimEventSinks: CRASHLOGGER_PDB(59818@2026.10.24)
// BookMenu, IMenu, BShkbAnimationGraph, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// animEventSource, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/buffers/LockedSource_F063_2fe580.h"

struct BShkbAnimationGraph {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    p117_2fe580::LockedSource_F063_2fe580 animEventSource;
};
static_assert(offsetof(BShkbAnimationGraph, animEventSource) == 0x68,
              "BShkbAnimationGraph::animEventSource offset");

template <class T>
struct BSTSmartPointer {
    T* ptr;
};

class IMenu {
public:
    virtual ~IMenu();
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class SimpleAnimationGraphManagerHolder {
public:
    virtual ~SimpleAnimationGraphManagerHolder();
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_graph);
    std::uint64_t unk08;
    std::uint64_t unk10;
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18,
              "SimpleAnimationGraphManagerHolder size");

class BookMenu :
    public IMenu,
    public SimpleAnimationGraphManagerHolder,
    public p117_2fe580::Sink {
public:
    bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_graph) override;
};
