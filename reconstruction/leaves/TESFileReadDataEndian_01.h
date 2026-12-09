// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing
// TESFileReadDataEndian_01: GUESS(low) STANDIN; standin TESFile::ReadData endian-swap reader shard
// TESFile, TESFile::ReadData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial stand-in layout
// FloatPair8, Tri32, Swap32, Swap16, Swap32At, Swap16At: GUESS(low) STANDIN; stand-in helper types and byte-swap helpers
// Swap32 and Swap16 are one-line wrappers of the byte-swap intrinsics, written for this unit. The origin check finds
// the same one-line bodies under the same names in the sibling files below; nothing was taken from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/math/swepttransform/hkswepttransformutil.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/bsdismemberskininstance_o2_variant.cpp
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp
#pragma once

#include <cstdint>
#include <intrin.h>

struct TESFileReadDataEndian_01 {};

namespace TESFileReadDataEndian_01_ns {

inline void Swap32(std::uint32_t& v) {
    v = _byteswap_ulong(v); // big-endian byte swap
}
inline void Swap16(std::uint16_t& v) {
    v = _byteswap_ushort(v); // big-endian byte swap
}
inline void Swap32At(std::uint8_t* p) {
    auto* q = reinterpret_cast<unsigned long*>(p);
    *q = _byteswap_ulong(*q); // big-endian byte swap
}
inline void Swap16At(std::uint8_t* p) {
    auto* q = reinterpret_cast<unsigned short*>(p);
    *q = _byteswap_ushort(*q); // big-endian byte swap
}

struct TESFile {
    std::uint8_t unk_0[0x2A0];
    std::uint32_t currentChunkSize;
    std::uint8_t unk_2a4[0x45];
    bool swapEndian;
    bool ReadData(void* dst, std::uint32_t size);
};
struct FloatPair8 { std::uint64_t unk_0; float a; float b; };
struct Tri32 { std::uint32_t a; std::uint32_t b; std::uint32_t c; };

bool ReadU16_17a260(TESFile* file, std::uint16_t* out);
bool ReadU16_3eaa30(TESFile* file, std::uint16_t* out);
struct ChunkData_25d530 { std::uint32_t field_0; };
bool ReadStruct_25d530(TESFile* file, ChunkData_25d530* out);
struct ChunkData_26a730 { std::uint32_t field_0; };
bool ReadStruct_26a730(TESFile* file, ChunkData_26a730* out);
struct ChunkData_452e40 { std::uint32_t field_0; };
bool ReadStruct_452e40(TESFile* file, ChunkData_452e40* out);
struct ChunkData_45c9a0 { std::uint32_t field_0; };
bool ReadStruct_45c9a0(TESFile* file, ChunkData_45c9a0* out);
struct ChunkData_3e2e30 { std::uint32_t field_0; std::uint8_t unk_4[0x4]; };
bool ReadStruct_3e2e30(TESFile* file, ChunkData_3e2e30* out);
struct ChunkData_3ae960 { std::uint8_t unk_0[0x4]; std::uint32_t field_4; };
bool ReadStruct_3ae960(TESFile* file, ChunkData_3ae960* out);
struct ChunkData_3e21a0 { std::uint16_t field_0; std::uint8_t unk_2[0x2]; };
bool ReadStruct_3e21a0(TESFile* file, ChunkData_3e21a0* out);
struct ChunkData_32c620 { std::uint8_t unk_0[0x4]; std::uint16_t field_4; };
bool ReadStruct_32c620(TESFile* file, ChunkData_32c620* out);
struct ChunkData_48cc80 { std::uint32_t field_0; std::uint32_t field_4; };
bool ReadStruct_48cc80(TESFile* file, ChunkData_48cc80* out);
struct ChunkData_3ca810 { std::uint8_t unk_0[0x8]; std::uint32_t field_8; std::uint8_t unk_c[0x4]; std::uint32_t field_10; };
bool ReadStruct_3ca810(TESFile* file, ChunkData_3ca810* out);
struct ChunkData_148d00 { std::uint32_t field_0; std::uint32_t field_4; std::uint32_t field_8; };
bool ReadStruct_148d00(TESFile* file, ChunkData_148d00* out);
struct ChunkData_148d70 { std::uint32_t field_0; std::uint32_t field_4; std::uint32_t field_8; };
bool ReadStruct_148d70(TESFile* file, ChunkData_148d70* out);
struct ChunkData_393910 { std::uint32_t field_0; std::uint32_t field_4; std::uint32_t field_8; };
bool ReadStruct_393910(TESFile* file, ChunkData_393910* out);
struct ChunkData_328f70 { std::uint16_t field_0; std::uint16_t field_2; std::uint8_t unk_4[0xa]; };
bool ReadStruct_328f70(TESFile* file, ChunkData_328f70* out);
struct ChunkData_3f3770 { std::uint16_t field_0; std::uint16_t field_2; };
bool ReadStruct_3f3770(TESFile* file, ChunkData_3f3770* out);
struct ChunkData_3dd3d0 { std::uint16_t field_0; std::uint8_t unk_2[0x2]; std::uint32_t field_4; std::uint32_t field_8; };
bool ReadStruct_3dd3d0(TESFile* file, ChunkData_3dd3d0* out);
struct ChunkData_17a390 { std::uint32_t field_0; std::uint32_t field_4; std::uint32_t field_8; std::uint32_t field_c; std::uint8_t unk_10[0x4]; };
bool ReadStruct_17a390(TESFile* file, ChunkData_17a390* out);
struct ChunkData_26a4e0 { std::uint32_t field_0; std::uint32_t field_4; std::uint32_t field_8; std::uint32_t field_c; };
bool ReadStruct_26a4e0(TESFile* file, ChunkData_26a4e0* out);
struct ChunkData_45c850 { std::uint32_t field_0; std::uint32_t field_4; std::uint16_t field_8; std::uint16_t field_a; std::uint8_t unk_c[0x4]; };
bool ReadStruct_45c850(TESFile* file, ChunkData_45c850* out);
struct ChunkData_45c8f0 { std::uint32_t field_0; std::uint32_t field_4; std::uint16_t field_8; std::uint16_t field_a; };
bool ReadStruct_45c8f0(TESFile* file, ChunkData_45c8f0* out);
struct ChunkData_3ca680 { std::uint8_t unk_0[0x24]; std::uint16_t field_24; std::uint16_t field_26; std::uint16_t field_28; std::uint8_t unk_2a[0x2]; std::uint32_t field_2c; std::uint8_t unk_30[0x4]; };
bool ReadStruct_3ca680(TESFile* file, ChunkData_3ca680* out);
struct ChunkData_26a570 { std::uint32_t field_0; std::uint32_t field_4; std::uint32_t field_8; std::uint32_t field_c; std::uint32_t field_10; std::uint32_t field_14; std::uint32_t field_18; std::uint32_t field_1c; };
bool ReadStruct_26a570(TESFile* file, ChunkData_26a570* out);
struct ChunkData_26a780 { std::uint32_t field_0; std::uint32_t field_4; std::uint32_t field_8; std::uint32_t field_c; std::uint32_t field_10; std::uint32_t field_14; std::uint32_t field_18; std::uint32_t field_1c; };
bool ReadStruct_26a780(TESFile* file, ChunkData_26a780* out);
struct ChunkData_26a640 { std::uint32_t field_0; std::uint32_t field_4; std::uint32_t field_8; std::uint32_t field_c; std::uint32_t field_10; std::uint32_t field_14; std::uint32_t field_18; std::uint32_t field_1c; std::uint32_t field_20; std::uint32_t field_24; };
bool ReadStruct_26a640(TESFile* file, ChunkData_26a640* out);
struct ChunkData_3b5c50 { std::uint8_t unk_0[0x2]; std::uint16_t field_2; std::uint16_t field_4; std::uint16_t field_6; std::uint16_t field_8; std::uint8_t unk_a[0x2]; std::uint32_t field_c; std::uint16_t field_10; std::uint16_t field_12; };
bool ReadStruct_3b5c50(TESFile* file, ChunkData_3b5c50* out);
struct ChunkData_321a50 { std::uint32_t field_0; std::uint32_t field_4; std::uint32_t field_8; std::uint32_t field_c; std::uint32_t field_10; std::uint32_t field_14; std::uint32_t field_18; std::uint32_t field_1c; std::uint32_t field_20; std::uint32_t field_24; std::uint32_t field_28; std::uint32_t field_2c; std::uint32_t field_30; };
bool ReadStruct_321a50(TESFile* file, ChunkData_321a50* out);
bool ReadPair_38e340(FloatPair8* out, TESFile* file);
bool ReadTri2_29bee0(TESFile* file, Tri32* arr, std::uint32_t count);
bool ReadTri3_1eba40(TESFile* file, Tri32* arr, std::uint32_t count);
bool ReadTri3_29bf50(TESFile* file, Tri32* arr, std::uint32_t count);
} // namespace TESFileReadDataEndian_01_ns
