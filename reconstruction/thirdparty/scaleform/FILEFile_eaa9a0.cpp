// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xeaa9a0 FILEFile::LTell
// Adapted bodies: none
#include "FILEFile_eaa9a0.h"

namespace {

// Maps a C runtime error number to a file error code.
inline std::uint32_t ErrnoToFileError()
{
    if (*_errno() == 2) {
        return 0x1001;
    }
    if (*_errno() == 13 || *_errno() == 1) {
        return 0x1002;
    }
    if (*_errno() == 28) {
        return 0x1004;
    }
    return 0x1003;
}

}  // namespace

// Returns the current stream position as a 64-bit integer, recording any error code on failure.
std::int64_t FILEFile::LTell()
{
    const std::int64_t pos = ftell(fp);
    if (pos < 0) {
        errorCode = ErrnoToFileError();
    }
    return pos;
}
