// Source exposure: mixed (the pinned image listing; through hkStdioStreamReader_aace50.h, CrashLogger PDB names, sibling symbol-file names).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaace50 hkStdioStreamReader::~hkStdioStreamReader
// CI hash: 0xaace50 ??1hkStdioStreamReader@@UEAA@XZ
// Adapted bodies: none
#include "hkStdioStreamReader_aace50.h"

// Closes the stored file handle if one is set. The class's own vtable is stored first,
// and the base object's vtable is stored after the close.
hkStdioStreamReader::~hkStdioStreamReader() noexcept
{
    if (m_handle) {
        fclose(m_handle);
    }
}
