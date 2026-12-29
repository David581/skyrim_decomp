// Near miss: 26.42% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2be10 SaveTagfile_c2be10
// CI hash: 0xc2be10 ?SaveTagfile_c2be10@@YAHPEBXPEAX1AEBUSaveOptions_c2be10@@@Z
// Adapted bodies: none.
#include "include/c2be10/hkSerializeUtil_c2be10.h"

// Translates option flags and dispatches tagfile serialization to the XML or binary writer.
std::int32_t SaveTagfile_c2be10(const void* a_data, void* a_writer, void* a_listener, const SaveOptions_c2be10& a_options)
{
    if (!a_writer) {
        return 1;
    }

    const std::uint32_t flags = a_options.storage;
    WriteOptions_c2be10 writeOptions;
    if ((flags & 0x8u) == 0) {
        writeOptions.compileVirtualClasses = true;
    }
    if ((flags & 0x10u) == 0) {
        writeOptions.writeSerializeIgnored = true;
    }

    if ((flags & 0x1u) != 0) {
        XmlTagfileWriter_c2be10 writer;
        TagfileWriter_c2be10*   base = &writer;
        return base->Save(a_data, a_writer, a_listener, writeOptions);
    }

    BinaryTagfileWriter_c2be10 writer;
    TagfileWriter_c2be10*      base = &writer;
    return base->Save(a_data, a_writer, a_listener, writeOptions);
}
