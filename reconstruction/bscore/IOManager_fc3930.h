// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// IOManager: CRASHLOGGER_PDB(59818@2026.10.24)
// IOManagerEntry, entries, value, Functionfc3930: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct IOManagerEntry {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint32_t value;
};
static_assert(offsetof(IOManagerEntry, value) == 0x40, "IOManagerEntry::value offset mismatch");

class IOManager {
public:
    std::uint32_t Functionfc3930(std::uint32_t a_index) const;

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
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    IOManagerEntry** entries;
};
static_assert(offsetof(IOManager, entries) == 0x98, "IOManager::entries offset mismatch");
