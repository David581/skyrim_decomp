// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xdf8650 Scaleform::GFx::LoadProcess::AddImportData
// Adapted bodies: none
#include "LoadProcess_df8650.h"

namespace Scaleform {
namespace GFx {

// Numbers the import record and appends it to this process and to the load data chain.
void LoadProcess::AddImportData(ImportData* imp)
{
    imp->index = importIndex++;
    if (!pFirstImport) {
        pFirstImport = imp;
    }
    LoadData* data = pLoadData;
    if (!data->pFirstImport) {
        data->pFirstImport = imp;
    } else {
        data->pLastImport->pNext = imp;
    }
    data->pLastImport = imp;
    ++importCount;
}

}  // namespace GFx
}  // namespace Scaleform
