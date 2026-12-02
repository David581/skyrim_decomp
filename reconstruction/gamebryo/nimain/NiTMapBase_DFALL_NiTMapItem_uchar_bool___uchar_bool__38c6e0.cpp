// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x38c6e0 NiTMapBase_DFALL_NiTMapItem_uchar_bool::_uchar_bool_::hash_function_14032E240
// CI hash: 0x38c6e0 ?hash_function_14032E240@_uchar_bool_@NiTMapBase_DFALL_NiTMapItem_uchar_bool@@QEBAIE@Z
// Adapted bodies: none
#include "NiTMapBase_DFALL_NiTMapItem_uchar_bool___uchar_bool__38c6e0.h"

// Maps a one-byte key to a bucket: the key, widened to 64 bits, modulo the table size at offset 08.
std::uint32_t NiTMapBase_DFALL_NiTMapItem_uchar_bool::_uchar_bool_::hash_function_14032E240(std::uint8_t a_key) const
{
    std::uint64_t key = a_key;
    return static_cast<std::uint32_t>(key % m_hashSize);
}
