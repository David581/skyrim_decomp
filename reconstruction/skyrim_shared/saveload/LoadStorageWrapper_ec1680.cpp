// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xec1680 BSStorage::~BSStorage
// CI hash: 0xec1680 ??1BSStorage@@UEAA@XZ
// Adapted bodies: none
#include "LoadStorageWrapper_ec1680.h"

// Owner is BSStorage, not the file's class: this destructor installs BSStorage's vtable
// and releases the buffer member that the CrashLogger PDB names for BSStorage.
// Destructor: the buffer member releases and frees the write buffer if one is held.
BSStorage::~BSStorage() noexcept
{
}
