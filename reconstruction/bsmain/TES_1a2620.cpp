// Source exposure: mixed (community headers; CrashLogger PDB names; merged units of this project; the Fallout 4 sibling, for one name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: TES::PurgeInteriorBuffer in the header, from the merged bsmain/TES.cpp
// 0x1a2620 TES::SetWorldSpace
#include "TES_1a2620.h"

// Switches the current world space: unloads buffered cells when the buffers are in use, hands the
// sky cell over to the new world and, when asked, forgets the loaded grid position.
void TES::SetWorldSpace(TESWorldSpace* a_worldSpace, bool a_resetGrid)
{
    if (!a_worldSpace || worldSpace == a_worldSpace) {
        return;
    }

    a_worldSpace->Function30f620();
    Function99fae0();
    if (worldSpace) {
        worldSpace->Function312140();
    }
    a_worldSpace->Function311fb0();

    if (g_useExteriorBuffers2077738) {
        if (interiorCell && TESDataHandler::singleton) {
            gridCells->DetachAll();
        }
        std::uint32_t unloaded = Function1ab800(true, worldSpace);
        if (!interiorCell) {
            unloaded += PurgeInteriorBuffer(true);
        }
        if (unloaded && allowUnusedPurge) {
            Functionfd6590(0);
        }
    }

    if (worldSpace) {
        worldSpace->largeRefData.Function291f50();
    }
    TESObjectCELL* oldSkyCell = worldSpace ? worldSpace->GetSkyCell() : nullptr;
    TESObjectCELL* newSkyCell = a_worldSpace->GetSkyCell();

    if (oldSkyCell != newSkyCell) {
        if (oldSkyCell) {
            oldSkyCell->Function2c73b0(true);
            TESDataHandler::singleton->UnloadCell(oldSkyCell);
        }
        if (newSkyCell) {
            newSkyCell->Function2c52d0();
            newSkyCell->SetWorldSpace(a_worldSpace);
            newSkyCell->Function2bcef0(objRoot);
        }
    } else if (newSkyCell) {
        newSkyCell->SetWorldSpace(a_worldSpace);
        newSkyCell->Function2caf00(a_worldSpace->GetPortalGraph());
        newSkyCell->RegisterWithPortalGraph();
    }

    worldSpace = a_worldSpace;
    if (a_worldSpace->encounterZone) {
        a_worldSpace->encounterZone->Function28fa70();
    }
    if (TESDataHandler::singleton) {
        gridCells->DetachAll();
    }

    if (a_resetGrid) {
        currentGridX = kUnsetGrid;
        currentGridY = kUnsetGrid;
        currentQueuedX = kUnsetGrid;
        currentQueuedY = kUnsetGrid;
        saveGridX = kUnsetGrid;
        saveGridY = kUnsetGrid;
    }
}
