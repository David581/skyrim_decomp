// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// QueuedFile, GetTotalChildrenCount, children: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedChildren: SYMBOLS(fo4-pdb)
// totalChildrenCount, unk00, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct QueuedChildren {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint32_t totalChildrenCount;
};
static_assert(offsetof(QueuedChildren, totalChildrenCount) == 0x38, "QueuedChildren::totalChildrenCount offset");

class QueuedFile {
public:
    std::uint32_t GetTotalChildrenCount();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    QueuedChildren* children;
};
static_assert(offsetof(QueuedFile, children) == 0x28, "QueuedFile::children offset");
