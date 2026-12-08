// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x15b8740 LZ4_slideInputBufferHC
// CI hash: 0x15b8740 ?LZ4_slideInputBufferHC@@YA_JPEAULZ4StreamState@@@Z
// Adapted bodies: none
#include "FreeFunction_15b8740.h"

// Calls LZ4_saveDictHC with the stream's 64-bit field at 0x40018 and a size limit of 0x10000,
// then returns that call's result added to the field's current value.
std::int64_t LZ4_slideInputBufferHC(LZ4StreamState* a_stream)
{
    std::int32_t saved = LZ4_saveDictHC(a_stream, a_stream->unk40018, 0x10000);
    return static_cast<std::int64_t>(saved) + static_cast<std::int64_t>(a_stream->unk40018);
}
