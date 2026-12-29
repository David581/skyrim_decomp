// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources; through FreeFunction_4f9830.h, the sources named there; through Pathing_4d7ec0.h, CrashLogger PDB names, community declarations, a sibling symbol map and names from a sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included headers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f9980 PathBuilderClosePointPath::Build
// CI hash: 0x4f9980 ?Build@PathBuilderClosePointPath@@QEAA_NAEBV?$BSTSmartPointer@VPathingRequestClosePoint@@@@AEBV?$BSTSmartPointer@VBSPathingSolution@@@@@Z
// Adapted bodies: none
// kPathRoom, built, context, navMesh, triangle, startTriangle, search, triangles, edges, last, lastMesh, lastTriangle, corners, point, end, location, start: GUESS(low)
// BSTSmartPointer, BSIntrusiveRefCounted, BSPathingLocation, NiPoint3, PathingRequestClosePoint, BSFastNavmeshEdgeHandle, BSFastNavmeshTriLocation, BSNavmesh, Function11b7580, Function4e7920, GetNavMeshAndTriangle, GetRandomPointInTriangle, GetTriangleVertices, NavMeshSearchClosePoint, PathStepArray, SetGoalLocation, back, flag139, kNoTriangle, kPathingMemContext, mesh, position: from skyrim_shared/pathfinding/Pathing_4d7ec0.h, labelled there
// AutoMemContext, Function4f3a10, Function4f9830, SetLoadedVirtualNodeIndices_11d7bc0, niPointZero: from bscore/AutoMemContext.h and skyrim_shared/pathfinding/FreeFunction_4f9830.h, labelled there
#include "PathBuilderClosePointPath_4f9980.h"

#include "bscore/AutoMemContext.h"
#include "FreeFunction_4f9830.h"
#include "Pathing_4d7ec0.h"

// Looks for the point, makes it the goal of the request unless flag139 says otherwise, and fills in a path at the start.
bool PathBuilderClosePointPath::Build(const BSTSmartPointer<PathingRequestClosePoint>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution)
{
    constexpr std::uint32_t kPathRoom = 32;

    bool           built = false;
    AutoMemContext context(kPathingMemContext);
    if (a_request->start.location.Function11b7580()) {
        BSTSmartPointer<BSNavmesh> navMesh;
        std::uint16_t              triangle = BSFastNavmeshTriLocation::kNoTriangle;
        if (a_request->start.location.GetNavMeshAndTriangle(navMesh, triangle)) {
            BSFastNavmeshTriLocation startTriangle;
            startTriangle.mesh = navMesh.get();
            startTriangle.triangle = triangle;

            NavMeshSearchClosePoint                 search;
            PathStepArray<BSFastNavmeshTriLocation> triangles(kPathRoom);
            PathStepArray<BSFastNavmeshEdgeHandle>  edges(kPathRoom);
            if (search.Function4e7920(a_request, startTriangle, triangles, edges)) {
                if (!a_request->flag139) {
                    const BSFastNavmeshTriLocation& last = triangles.back();
                    BSNavmesh* const                lastMesh = last.mesh;
                    const std::uint16_t             lastTriangle = last.triangle;
                    NiPoint3                        corners[3];
                    NiPoint3                        point;
                    lastMesh->GetTriangleVertices(lastTriangle, corners[0], corners[1], corners[2]);
                    GetRandomPointInTriangle(corners[0], corners[1], corners[2], point);
                    BSFastNavmeshTriLocation end;
                    end.mesh = lastMesh;
                    end.triangle = lastTriangle;
                    end.position = point;
                    const BSPathingLocation location(end);
                    a_request->SetGoalLocation(location);
                }

                // A path that ends where it starts, as the merged builders for standing requests make it: its first and its last node are the same place.
                const BSPathingLocation& start = a_request->start.location;
                Function4f3a10(a_solution.get(), start);
                Function4f3a10(a_solution.get(), start);
                SetLoadedVirtualNodeIndices_11d7bc0(a_solution.get(), 0, 1);
                Function4f9830(a_solution.get(), start, niPointZero);
                Function4f9830(a_solution.get(), start, niPointZero);
                built = true;
            }
        }
    }
    return built;
}
