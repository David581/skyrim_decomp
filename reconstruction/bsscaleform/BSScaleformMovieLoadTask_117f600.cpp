// Source exposure: mixed (the pinned image listing; through BSScaleformMovieLoadTask_117f600.h, CrashLogger PDB names, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x117f600 BSScaleformMovieLoadTask::~BSScaleformMovieLoadTask
// CI hash: 0x117f600 ??_GBSScaleformMovieLoadTask@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_117f600.h"

// Default constructor: declared so the unit defines the class's vtable and deleting destructor.
BSScaleformMovieLoadTask::BSScaleformMovieLoadTask() = default;

// Releases the referenced Scaleform object if present, destroys the BSTask base, and frees storage when deleting.
BSScaleformMovieLoadTask::~BSScaleformMovieLoadTask()
{
    if (refObj != nullptr) {
        refObj->Release();
    }
}
