// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe9c000 CloseSysFile
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_e9c000.h"

// Closes the underlying file and replaces it with an unopened placeholder.
bool CloseSysFile(SysFile* sysFile)
{
    if (sysFile->IsValid()) {
        sysFile->file->Close();
        GFile* const replacement = new UnopenedGFile;
        if (sysFile->file) {
            sysFile->file->Release();
        }
        sysFile->file = replacement;
        return true;
    }

    return false;
}
