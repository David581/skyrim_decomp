// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// QueuedModel, RequestBaseModel: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadHandles, unk00, unk80, unk84, unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class QueuedModel {
public:
    void LoadHandles();
    void RequestBaseModel();

    std::uint64_t unk00[16];
    std::uint32_t unk80;
    std::uint32_t unk84;
    std::uint32_t unk88;
};

static_assert(offsetof(QueuedModel, unk80) == 0x80, "QueuedModel::unk80 offset mismatch");
static_assert(offsetof(QueuedModel, unk88) == 0x88, "QueuedModel::unk88 offset mismatch");
