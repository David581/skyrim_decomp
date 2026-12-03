// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1b6820 TESDataHandler::GetFormName
// CI hash: 0x1b6820 ?GetFormName@TESDataHandler@@QEAAPEAXE@Z
// Adapted bodies: none
#include "TESDataHandler_1b6820.h"

#include "../../unmapped/support/FreeFunction_1e2d80.h"

// Passes a_index to Function1e2d80. When that returns an entry, returns the result of
// the entry's slot 2 call; otherwise returns null.
void* TESDataHandler::GetFormName(std::uint8_t a_index)
{
    void* result = nullptr;
    FormTypeEntry* entry = static_cast<FormTypeEntry*>(Function1e2d80(a_index));
    if (entry != nullptr) {
        result = entry->Slot02();
    }
    return result;
}
