// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSScaleformManager: GUESS(low)
// BSScaleformFileOpener, ExistsIn, BSResource, ID, EntryDB: CRASHLOGGER_PDB(59818@2026.10.24)
// Exists, g_entryDB, unk00, unk04, unk08: GUESS(low)
#pragma once

#include <cstdint>

class BSScaleformManager
{
};

namespace BSResource
{
    struct ID
    {
        ID(const char* a_path);

        std::uint32_t unk00;
        std::uint32_t unk04;
        std::uint32_t unk08;
    };

    static_assert(sizeof(ID) == 0x0C, "BSResource::ID size mismatch");

    class EntryDB
    {
    public:
        bool Exists(const ID& a_id);
    };

    extern EntryDB* g_entryDB;
}

class BSScaleformFileOpener
{
public:
    static bool ExistsIn(const char* a_path);
};
