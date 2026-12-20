// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x14bd110 CleanUpScriptList
// Adapted bodies: none
#include "FreeFunction_14bd110.h"

// Releases all attached script objects in the list and clears the list storage.
void CleanUpScriptList(ScriptList14bd110* list)
{
    for (std::uint32_t i = 0; i < list->count; ++i) {
        std::uintptr_t* entries = (list->count > 1) ? list->heapEntries : &list->inlineEntry;
        auto*           object  = reinterpret_cast<AttachedObject14bd110*>(entries[i] & ~std::uintptr_t{1});
        if (object != nullptr) {
            object->Release();
        }
    }
    list->Clear();
}
