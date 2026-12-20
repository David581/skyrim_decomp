// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe15bd0 GetLength
// Adapted bodies: none
#include "FreeFunction_e15bd0.h"

// Returns the underlying length, raised to the buffered extent when the buffer is filling.
std::int32_t GetLength(BufferedFile* a_file)
{
    std::int32_t length = a_file->file10->Slot06Length();
    if (length == -1 || a_file->state20 != 2) {
        return length;
    }
    std::int32_t extent = a_file->file10->Slot04Length() + a_file->unk24;
    if (extent > length) {
        length = extent;
    }
    return length;
}
