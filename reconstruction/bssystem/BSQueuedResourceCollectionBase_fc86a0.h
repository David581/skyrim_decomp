// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSQueuedResourceCollectionBase, QueuedFile: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk10, unk18, unk20, unk28, unk30, subobject38, unk40, unk48, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/leaves/TableStoreLeafecd3f0.h"

class QueuedFile {
public:
    virtual ~QueuedFile();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size must be 0x38");

class BSQueuedResourceCollectionBase : public QueuedFile {
public:
    BSQueuedResourceCollectionBase();
    ~BSQueuedResourceCollectionBase() override = default;

    TableStoreLeafecd3f0 subobject38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
};
static_assert(offsetof(BSQueuedResourceCollectionBase, subobject38) == 0x38, "subobject38 offset must be 0x38");
static_assert(sizeof(BSQueuedResourceCollectionBase) == 0x58, "BSQueuedResourceCollectionBase size must be 0x58");
