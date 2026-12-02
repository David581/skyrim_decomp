// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4f7d70 PathingRequestHide::Write
// CI hash: 0x4f7d70 ?Write@PathingRequestHide@@QEAAXPEAUWriter_11b8320@@@Z
// Adapted bodies: none
#include "PathingRequestHide_4f7d70.h"

// Writes base pathing request data, the hide data block at offset 0x100, and the float at offset 0x130.
void PathingRequestHide::Write(Writer_11b8320* writer)
{
    WriteBase(writer);
    Function11b8320(&data100, writer);
    writer->WriteFloat(value130);
}
