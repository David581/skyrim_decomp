// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// BGSSaveLoadManager, currentCharacterID: CRASHLOGGER_PDB(59818@2026.10.24)
// Entry, value, LookupEntry, Function624d30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveLoadManager {
public:
    struct Entry {
        std::uint64_t unk00;
        std::uint32_t value;
    };

    std::uint32_t Function624d30();
    Entry* LookupEntry(const std::uint32_t* a_characterID);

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
    std::uint64_t unk98;
    std::uint64_t unkA0;
    std::uint64_t unkA8;
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint64_t unkC0;
    std::uint64_t unkC8;
    std::uint32_t currentCharacterID;
};

static_assert(offsetof(BGSSaveLoadManager::Entry, value) == 0x08,
    "BGSSaveLoadManager::Entry::value offset");
static_assert(offsetof(BGSSaveLoadManager, currentCharacterID) == 0xD0,
    "BGSSaveLoadManager::currentCharacterID offset");
