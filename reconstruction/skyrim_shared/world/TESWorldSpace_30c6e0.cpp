// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol map; the pinned image listing; Fallout: New Vegas sibling source).
// Code origin: adapted
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x30c6e0 TESWorldSpace::InitItemImpl
// Adapted bodies: TESWorldSpace::InitItemImpl.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace_rtti_variant.cpp:323
// PendingFormID, a_member, kWorldSpaceMemoryContext: GUESS(low)
#include "TESWorldSpace_30c6e0.h"

// The memory context that the work on world spaces is counted under.
constexpr std::uint32_t kWorldSpaceMemoryContext = 0x6B;

// The form ID that a pointer member holds until the record is initialized.
inline FormID PendingFormID(const void* a_member)
{
    return static_cast<FormID>(reinterpret_cast<std::uintptr_t>(a_member));
}

// Turns the stored form IDs into pointers, makes the terrain manager and initializes the cells.
void TESWorldSpace::InitItemImpl()
{
    AutoMemContext context(kWorldSpaceMemoryContext);
    if (!IsInitialized()) {
        FormID id = PendingFormID(climate);
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            TESClimate* form = dynamic_cast<TESClimate*>(LookupByID(id));
            // NOTE: original: the result of this test goes unused; the sibling picks its log message with it.
            if (!form) {
                HasEditorID();
            }
            climate = form;
        }
        id = PendingFormID(lightingTemplate);
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            TESForm* form = LookupByID(id);
            if (form && form->formType == FormType::LightingMaster) {
                lightingTemplate = static_cast<BGSLightingTemplate*>(form);
            } else {
                lightingTemplate = nullptr;
            }
        }
        id = PendingFormID(encounterZone);
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            BGSEncounterZone* form = dynamic_cast<BGSEncounterZone*>(LookupByID(id));
            if (!form) {
                HasEditorID();
            }
            encounterZone = form;
        }
        id = PendingFormID(location);
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            TESForm* form = LookupByID(id);
            if (form && form->formType == FormType::Location) {
                location = static_cast<BGSLocation*>(form);
            } else {
                HasEditorID();
                location = nullptr;
            }
        }
        id = PendingFormID(worldWater);
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            TESWaterForm* form = dynamic_cast<TESWaterForm*>(LookupByID(id));
            if (!form) {
                HasEditorID();
            }
            worldWater = form;
        }
        id = PendingFormID(lodWater);
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            TESWaterForm* form = dynamic_cast<TESWaterForm*>(LookupByID(id));
            if (!form) {
                HasEditorID();
            }
            lodWater = form;
        }
        id = PendingFormID(musicType);
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            BGSMusicType* form = dynamic_cast<BGSMusicType*>(LookupByID(id));
            if (!form) {
                HasEditorID();
            }
            musicType = form;
        }
        id = PendingFormID(parentWorld);
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            TESWorldSpace* form = dynamic_cast<TESWorldSpace*>(LookupByID(id));
            if (!form) {
                HasEditorID();
            }
            parentWorld = form;
            if (!form) {
                parentUseFlags = 0;
            }
        }
        SetInitialized(true);
    }

    terrainManager = new BGSTerrainManager(this);

    auto it = cellMap.begin();
    auto end = cellMap.end();
    std::uint32_t result = kContinue;
    for (; it != end; ++it) {
        if (result != kContinue) {
            break;
        }
        result = InitCellItem(it->second);
    }

    if (persistentCell) {
        persistentCell->InitItemImpl();
    }
}
