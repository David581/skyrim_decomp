// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NavMesh: CRASHLOGGER_PDB(59818@2026.10.24)
// Function4c1c10, SetFormID, NavMeshLookupProvider, g_navMeshLookupProvider, unk00, unk138, Slot00, Slot08, LookupByFormID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NavMeshLookupProvider {
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void* LookupByFormID(std::uint32_t a_id);
};

extern NavMeshLookupProvider* g_navMeshLookupProvider;

class NavMesh {
public:
    void SetFormID(std::uint32_t a_id, bool a_updateFile);
    void Function4c1c10(std::uint32_t a_id);

    std::uint64_t unk00[0x27];
    void* unk138;
};

static_assert(offsetof(NavMesh, unk138) == 0x138, "NavMesh::unk138 offset mismatch");
