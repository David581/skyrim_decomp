// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Partition::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// Partition, PartitionOutput, PartitionStream, PartitionTriangles, PartitionBuffer, PartitionBuffer::Open, PartitionBuffer::Close, source, input, PartitionHeap, PartitionHeapState, PartitionStorage, PartitionInitialize, PartitionAllocate, PartitionRelease, Partition::indexCount, PartitionOutput::write, position, transfer, output, data, format, boneIndices, indices, vertexCount, triangleCount, boneCount, stripCount, weightsPerVertex, detail, globalBuffer, triangles, unknown: GUESS(low)
// bones, weights, vertexMap, stripLengths: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_b_o2.cpp:80 resembles Partition::SaveBinary (not opened while drafting; nothing was adapted from it; CC0-1.0)
// vertexBuffer, indexBuffer, vertexDesc, refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// unk0C, unk10, unk14, unk1C, unk000, unk008, unk010, unk018, unk020, unk028, unk030, unk038, unk040, unk048, unk050, unk058, unk060, unk068, unk070, unk078, unk080, unk088, unk090, unk098, unk0A0, unk0A8, unk0B0, unk0B8, unk0C0, unk0C8, unk0D0, unk0D8, unk0E0, unk0E8, unk0F0, unk0F8, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk238, unk240, unk248, unk250, unk258, unk260, unk268, unk270, unk278, unk280, unk288, unk290: GUESS(low); unknown fields, named by their offsets
#pragma once

#include <cstdint>
#include <cstddef>

struct PartitionOutput
{
    void* unknown;
    unsigned position;
    unsigned unk0C;
    unsigned unk10;
    unsigned unk14;
    unsigned (*transfer)(PartitionOutput*, const void*, unsigned, unsigned*, unsigned);

    template<class T>
    void write(const T* values, unsigned count = 1)
    {
        unsigned width = sizeof(T);
        position += transfer(this, values, count * width, &width, 1);
    }
};

struct PartitionStream
{
    std::uint64_t    unk000;  // 000
    std::uint64_t    unk008;  // 008
    std::uint64_t    unk010;  // 010
    std::uint64_t    unk018;  // 018
    std::uint64_t    unk020;  // 020
    std::uint64_t    unk028;  // 028
    std::uint64_t    unk030;  // 030
    std::uint64_t    unk038;  // 038
    std::uint64_t    unk040;  // 040
    std::uint64_t    unk048;  // 048
    std::uint64_t    unk050;  // 050
    std::uint64_t    unk058;  // 058
    std::uint64_t    unk060;  // 060
    std::uint64_t    unk068;  // 068
    std::uint64_t    unk070;  // 070
    std::uint64_t    unk078;  // 078
    std::uint64_t    unk080;  // 080
    std::uint64_t    unk088;  // 088
    std::uint64_t    unk090;  // 090
    std::uint64_t    unk098;  // 098
    std::uint64_t    unk0A0;  // 0A0
    std::uint64_t    unk0A8;  // 0A8
    std::uint64_t    unk0B0;  // 0B0
    std::uint64_t    unk0B8;  // 0B8
    std::uint64_t    unk0C0;  // 0C0
    std::uint64_t    unk0C8;  // 0C8
    std::uint64_t    unk0D0;  // 0D0
    std::uint64_t    unk0D8;  // 0D8
    std::uint64_t    unk0E0;  // 0E0
    std::uint64_t    unk0E8;  // 0E8
    std::uint64_t    unk0F0;  // 0F0
    std::uint64_t    unk0F8;  // 0F8
    std::uint64_t    unk100;  // 100
    std::uint64_t    unk108;  // 108
    std::uint64_t    unk110;  // 110
    std::uint64_t    unk118;  // 118
    std::uint64_t    unk120;  // 120
    std::uint64_t    unk128;  // 128
    std::uint64_t    unk130;  // 130
    std::uint64_t    unk138;  // 138
    std::uint64_t    unk140;  // 140
    std::uint64_t    unk148;  // 148
    std::uint64_t    unk150;  // 150
    std::uint64_t    unk158;  // 158
    std::uint64_t    unk160;  // 160
    std::uint64_t    unk168;  // 168
    std::uint64_t    unk170;  // 170
    std::uint64_t    unk178;  // 178
    std::uint64_t    unk180;  // 180
    std::uint64_t    unk188;  // 188
    std::uint64_t    unk190;  // 190
    std::uint64_t    unk198;  // 198
    std::uint64_t    unk1A0;  // 1A0
    std::uint64_t    unk1A8;  // 1A8
    std::uint64_t    unk1B0;  // 1B0
    std::uint64_t    unk1B8;  // 1B8
    std::uint64_t    unk1C0;  // 1C0
    std::uint64_t    unk1C8;  // 1C8
    std::uint64_t    unk1D0;  // 1D0
    std::uint64_t    unk1D8;  // 1D8
    std::uint64_t    unk1E0;  // 1E0
    std::uint64_t    unk1E8;  // 1E8
    std::uint64_t    unk1F0;  // 1F0
    std::uint64_t    unk1F8;  // 1F8
    std::uint64_t    unk200;  // 200
    std::uint64_t    unk208;  // 208
    std::uint64_t    unk210;  // 210
    std::uint64_t    unk218;  // 218
    std::uint64_t    unk220;  // 220
    std::uint64_t    unk228;  // 228
    std::uint64_t    unk230;  // 230
    std::uint64_t    unk238;  // 238
    std::uint64_t    unk240;  // 240
    std::uint64_t    unk248;  // 248
    std::uint64_t    unk250;  // 250
    std::uint64_t    unk258;  // 258
    std::uint64_t    unk260;  // 260
    std::uint64_t    unk268;  // 268
    std::uint64_t    unk270;  // 270
    std::uint64_t    unk278;  // 278
    std::uint64_t    unk280;  // 280
    std::uint64_t    unk288;  // 288
    std::uint64_t    unk290;  // 290
    PartitionOutput* input;   // 298
    PartitionOutput* output;  // 2A0
};

struct PartitionTriangles
{
    void* vertexBuffer;
    void* indexBuffer;
    std::uint64_t vertexDesc;
    std::uint32_t refCount;
    std::uint32_t unk1C;
    std::uint64_t format;
    std::uint16_t* data;
};

struct PartitionHeap;
extern unsigned PartitionHeapState;
extern PartitionHeap PartitionStorage;
extern void PartitionInitialize(PartitionHeap*, unsigned*);
extern void* PartitionAllocate(PartitionHeap*, std::size_t, unsigned, bool);
extern void PartitionRelease(void*, std::size_t);

// A view of a triangle buffer: how the buffer is laid out and where its indices are. It has its own small block, which
// Open takes from the partition heap and Close gives back.
struct PartitionBuffer
{
    static PartitionBuffer* Open(const PartitionTriangles& source)
    {
        if (PartitionHeapState != 2) {
            PartitionInitialize(&PartitionStorage, &PartitionHeapState);
        }
        auto* view = static_cast<PartitionBuffer*>(PartitionAllocate(&PartitionStorage, sizeof(PartitionBuffer), 0, false));
        view->format = source.format;
        view->data = source.data;
        return view;
    }

    void Close() { PartitionRelease(this, sizeof(PartitionBuffer)); }

    std::uint64_t format;
    std::uint16_t* data;
};

class Partition
{
public:
    void SaveBinary(PartitionStream& stream);
    unsigned indexCount() const;

    std::uint64_t format;
    std::uint16_t* bones;
    float* weights;
    std::uint16_t* vertexMap;
    std::uint8_t* boneIndices;
    std::uint16_t* indices;
    std::uint16_t* stripLengths;
    std::uint16_t vertexCount;
    std::uint16_t triangleCount;
    std::uint16_t boneCount;
    std::uint16_t stripCount;
    std::uint16_t weightsPerVertex;
    std::uint8_t detail;
    bool globalBuffer;
    PartitionTriangles* triangles;
};
