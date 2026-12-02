// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4c1c10 NavMesh::Function4c1c10
// CI hash: 0x4c1c10 ?Function4c1c10@NavMesh@@QEAAXI@Z
// Adapted bodies: none
#include "NavMesh_4c1c10.h"

// Updates the form ID without file registration, then caches the lookup result at offset 0x138.
void NavMesh::Function4c1c10(std::uint32_t a_id) {
    SetFormID(a_id, false);
    unk138 = g_navMeshLookupProvider->LookupByFormID(a_id);
}
