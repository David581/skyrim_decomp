// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SaveOptions_c2be10, WriteOptions_c2be10, TagfileWriter_c2be10, BinaryTagfileWriter_c2be10, XmlTagfileWriter_c2be10, SaveTagfile_c2be10, storage, compileVirtualClasses, writeSerializeIgnored, writeMetaInfo, memSizeAndFlags, referenceCount, unk0C, Unk00, Unk01, Unk02, Save, a_data, a_writer, a_listener, a_options, a_writeOptions: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveOptions_c2be10
{
    std::uint32_t storage;  // 00
};

struct WriteOptions_c2be10
{
    WriteOptions_c2be10() : compileVirtualClasses(false), writeSerializeIgnored(false), writeMetaInfo(false) {}

    bool compileVirtualClasses;  // 00
    bool writeSerializeIgnored;  // 01
    bool writeMetaInfo;          // 02
};

class TagfileWriter_c2be10
{
public:
    TagfileWriter_c2be10() : memSizeAndFlags(0xFFFF), referenceCount(1), unk0C(0) {}

    virtual void         Unk00();
    virtual void         Unk01();
    virtual void         Unk02();
    virtual std::int32_t Save(const void* a_data, void* a_writer, void* a_listener, const WriteOptions_c2be10& a_writeOptions) = 0;

    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(TagfileWriter_c2be10) == 0x10, "TagfileWriter_c2be10 size");

class BinaryTagfileWriter_c2be10 : public TagfileWriter_c2be10
{
public:
    BinaryTagfileWriter_c2be10() = default;
    std::int32_t Save(const void* a_data, void* a_writer, void* a_listener, const WriteOptions_c2be10& a_writeOptions) override;
};

class XmlTagfileWriter_c2be10 : public TagfileWriter_c2be10
{
public:
    XmlTagfileWriter_c2be10() = default;
    std::int32_t Save(const void* a_data, void* a_writer, void* a_listener, const WriteOptions_c2be10& a_writeOptions) override;
};

std::int32_t SaveTagfile_c2be10(const void* a_data, void* a_writer, void* a_listener, const SaveOptions_c2be10& a_options);
