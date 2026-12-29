// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; names from Pathing_4d7ec0.h, with the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathBuilderClosePointPath: STANDIN EXE_RTTI; only Build is declared
// PathBuilderClosePointPath::Build, a_request, a_solution: GUESS(low); the builders' Build is named after BSPathBuilder::Build
// BSPathingSolution: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// BSTSmartPointer, PathingRequestClosePoint: from skyrim_shared/pathfinding/Pathing_4d7ec0.h, labelled there; only named here
#pragma once

template <class T>
class BSTSmartPointer;

class BSPathingSolution;
class PathingRequestClosePoint;

// Builds a path to a point near by. Unlike the other builders, this one is called on the object.
class PathBuilderClosePointPath
{
public:
    // Looks for the point, makes it the goal of the request unless flag139 says otherwise, and fills in a path at the start.
    bool Build(const BSTSmartPointer<PathingRequestClosePoint>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);  // compared: 0x4f9980
};
