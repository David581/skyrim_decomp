// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xeaa5a0 FILEFile::Close
// Adapted bodies: none
#include "FILEFile_eaa5a0.h"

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

// Closes the underlying C stream and records any resulting error code.
bool FILEFile::Close()
{
    if (fclose(fp) != 0) {
        errorCode = ErrnoToFileError();
        return false;
    }
    opened = false;
    fp = nullptr;
    errorCode = 0;
    return true;
}
