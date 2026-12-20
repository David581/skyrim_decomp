// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa24a10 GetFormFromFile
// Adapted bodies: none
#include "FreeFunction_a24a10.h"

// Looks up a form by local id in the named plugin, logging an error when the file is not loaded.
Form* GetFormFromFile(VMState* vm, std::uint32_t stackId, StaticFunctionTag*, std::uint32_t formId, FileName* fileName)
{
    Form*        result = nullptr;
    DataHandler* handler = g_dataHandler;
    ModFile*     file = FindModFile(handler, fileName->data);
    if (file && IsModFileLoaded(file)) {
        ResolveFormId(file, &formId);
        result = LookupFormById(formId);
    } else {
        char message[0x400];
        FormatString(message, sizeof(message), kFileNotLoadedFormat, fileName->data);
        vm->LogError(message, stackId, 2);
    }
    return result;
}
