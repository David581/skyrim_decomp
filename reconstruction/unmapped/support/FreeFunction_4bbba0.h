// Source exposure: mixed (sibling source; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from merged NavMesh_4bb920 and its cited sibling, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_f_o2.cpp:266 NavMesh::FixPortalsFromNavMeshDeletion
// RemoveNavmeshPortals: GUESS(low); the traversal resembles NavMesh_4bb920 but filters by edge type
// apNavmeshInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "skyrim_shared/pathfinding/NavMesh_4bb920.h"

void RemoveNavmeshPortals(NavMeshInfo* apNavmeshInfo);
