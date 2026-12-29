// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, symbol names, CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1141ea0 hkgpMesh_1141ea0::Split
// CI hash: 0x1141ea0 ?Split@hkgpMesh_1141ea0@@QEAA?AUEdge_1141ea0@@AEBU2@AEBUhkVector4f@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_a_f4_mhkdisablemathconstructors.cpp:239
// Adapted bodies: hkgpAbstractMeshDefinitions::List::Allocate, from the merged unit bshavok/hkgpAbstractMeshDefinitions_1152240.cpp, which follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkgpMesh_1141ea0.h"

// The body of the merged unit hkgpAbstractMeshDefinitions_1152240.cpp, which is expanded in place here.
template <class T>
inline T* hkgpAbstractMeshDefinitions::List<T>::Allocate(const T& a_value)
{
    T* item = m_allocator.Allocate(a_value);
    item->m_prev = nullptr;
    item->m_next = m_used;
    if (m_used) {
        m_used->m_prev = item;
    }
    m_numUsed++;
    m_used = item;
    return item;
}

// Splits an edge at a new corner. guess: from the arguments passed on.
Edge_1141ea0 hkgpMesh_1141ea0::Split(const Edge_1141ea0& a_edge, const hkVector4f& a_position, bool a_flag)
{
    const FreshVertex_1141ea0   fresh;
    hkgpMeshBase::Vertex* const vertex = m_vertices.Allocate(fresh);
    vertex->m_data.m_quad = g_zero19ba670;
    vertex->m_position.m_quad = a_position.m_quad;
    return SplitAt(a_edge, vertex, a_flag);
}
