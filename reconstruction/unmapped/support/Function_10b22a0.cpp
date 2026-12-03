// Source exposure: mixed (the sibling decompilation; the pinned image listing).
// Code origin: the compared body and the virtual-slot stand-in are adapted from the sibling decompilation declarations listed below; other names are ours. Stamped as a twin of exemplar 0x109f750 (unmapped/support/Function_109f750).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:2963
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:3021
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x10b22a0 Function_10b22a0::Function10b22a0
// CI hash: 0x10b22a0 ?Function10b22a0@Function_10b22a0@@QEAAXAEAUStream_10b22a0@@@Z
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:2963 CC0-1.0; momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:3021 CC0-1.0
#include "Function_10b22a0.h"

// guess: same compiled code as exemplar 0x109f750 apart from relocated fields; its role here is not established.
void Function_10b22a0::Function10b22a0(Stream_10b22a0& a_stream)
{
    std::uint32_t tmp;
    std::uint32_t* p = GetCinfo(reinterpret_cast<std::uint8_t*>(&tmp));
    if (a_stream.littleEndian != 1) {
        // byte-swap serialized Havok Cinfo fields for big-endian stream output
        p[4] = _byteswap_ulong(p[4]);
        // byte-swap serialized Havok Cinfo field
        p[5] = _byteswap_ulong(p[5]);
        // byte-swap serialized Havok Cinfo field
        p[6] = _byteswap_ulong(p[6]);
        // byte-swap serialized Havok Cinfo field
        p[7] = _byteswap_ulong(p[7]);
        // byte-swap serialized Havok Cinfo field
        p[8] = _byteswap_ulong(p[8]);
        // byte-swap serialized Havok Cinfo field
        p[9] = _byteswap_ulong(p[9]);
        // byte-swap serialized Havok Cinfo field
        p[10] = _byteswap_ulong(p[10]);
        // byte-swap serialized Havok Cinfo field
        p[11] = _byteswap_ulong(p[11]);
        // byte-swap serialized Havok Cinfo field
        p[12] = _byteswap_ulong(p[12]);
        // byte-swap serialized Havok Cinfo field
        p[13] = _byteswap_ulong(p[13]);
        // byte-swap serialized Havok Cinfo field
        p[14] = _byteswap_ulong(p[14]);
        // byte-swap serialized Havok Cinfo field
        p[15] = _byteswap_ulong(p[15]);
    }
    Helper1083c90(this, a_stream);
    if (a_stream.littleEndian != 1) {
        // restore Havok Cinfo fields after serialization
        p[4] = _byteswap_ulong(p[4]);
        // restore Havok Cinfo field
        p[5] = _byteswap_ulong(p[5]);
        // restore Havok Cinfo field
        p[6] = _byteswap_ulong(p[6]);
        // restore Havok Cinfo field
        p[7] = _byteswap_ulong(p[7]);
        // restore Havok Cinfo field
        p[8] = _byteswap_ulong(p[8]);
        // restore Havok Cinfo field
        p[9] = _byteswap_ulong(p[9]);
        // restore Havok Cinfo field
        p[10] = _byteswap_ulong(p[10]);
        // restore Havok Cinfo field
        p[11] = _byteswap_ulong(p[11]);
        // restore Havok Cinfo field
        p[12] = _byteswap_ulong(p[12]);
        // restore Havok Cinfo field
        p[13] = _byteswap_ulong(p[13]);
        // restore Havok Cinfo field
        p[14] = _byteswap_ulong(p[14]);
        // restore Havok Cinfo field
        p[15] = _byteswap_ulong(p[15]);
    }
}
