// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// QueuedPromoteQuestTask: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedPromoteQuestTaskBase, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, subobject58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Obj3de3e0.h"

class QueuedPromoteQuestTaskBase {
public:
    virtual ~QueuedPromoteQuestTaskBase();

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
};
static_assert(sizeof(QueuedPromoteQuestTaskBase) == 0x58, "QueuedPromoteQuestTaskBase size must be 0x58");

class QueuedPromoteQuestTask : public QueuedPromoteQuestTaskBase {
public:
    QueuedPromoteQuestTask();
    ~QueuedPromoteQuestTask() override = default;

    Obj3de3e0::OuterArray subobject58;
};
static_assert(offsetof(QueuedPromoteQuestTask, subobject58) == 0x58, "subobject58 offset must be 0x58");
static_assert(sizeof(QueuedPromoteQuestTask) == 0x70, "QueuedPromoteQuestTask size must be 0x70");
