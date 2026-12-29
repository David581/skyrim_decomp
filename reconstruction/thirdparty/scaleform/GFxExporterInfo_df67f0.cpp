// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through GString_cff530.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdf67f0 GFxExporterInfo_df67f0::Set
// CI hash: 0xdf67f0 ?Set@GFxExporterInfo_df67f0@@QEAAXGIPEBD0IPEBVCodecList_df67f0@@@Z
// Adapted bodies: none.
#include "GFxExporterInfo_df67f0.h"

// Copies the texts. The list may be missing.
void GFxExporterInfo_df67f0::Set(std::uint16_t a_format, std::uint32_t a_version, const char* a_name, const char* a_prefix,
    std::uint32_t a_flags, const CodecList_df67f0* a_codecs)
{
    format = a_format;
    version = a_version;
    // literal: OBSERVED; empty string
    prefixText = a_prefix ? a_prefix : "";
    // literal: OBSERVED; empty string
    nameText = a_name ? a_name : "";
    name = nameText.c_str();
    prefix = prefixText.c_str();
    flags = a_flags;
    if (a_codecs) {
        codecs.Assign(*a_codecs);
    } else {
        codecs.SetSize(0);
    }
}
