// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xebf780 BSFile::WriteBytes
// CI hash: 0xebf780 ?WriteBytes@BSFile@@QEAAIPEAXI@Z
// Adapted bodies: none
#include "Archive_ebf780.h"

// Owner is BSFile rather than Archive: the CrashLogger PDB names this function
// BSFile::WriteBytes, and it delegates to NiFile::WriteBytes before advancing
// BSFile::trueFilePos by the number of bytes written.
std::uint32_t BSFile::WriteBytes(void* a_buffer, std::uint32_t a_bytes) {
    const std::uint32_t written = NiFile::WriteBytes(a_buffer, a_bytes);
    trueFilePos += written;
    return written;
}
