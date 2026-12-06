// Source exposure: binary-analysis
// TESFileReadDataEndian_01: GUESS(low); standin TESFile::ReadData endian-swap reader shard
#pragma once

#include <cstdint>
#include <intrin.h>

struct TESFileReadDataEndian_01 {};

namespace TESFileReadDataEndian_01_ns {

inline void Swap32At(std::uint8_t* p) {
    auto* q = reinterpret_cast<unsigned long*>(p);
    *q = _byteswap_ulong(*q); // big-endian byte swap
}
inline void Swap16At(std::uint8_t* p) {
    auto* q = reinterpret_cast<unsigned short*>(p);
    *q = _byteswap_ushort(*q); // big-endian byte swap
}

struct TESFile {
    std::uint8_t pad0[0x2A0];
    std::uint32_t currentChunkSize;
    std::uint8_t pad2A4[0x45];
    bool swapEndian;
    bool ReadData(void* dst, std::uint32_t size);
};
struct FloatPair8 { std::uint64_t pad0; float a; float b; };
struct Tri32 { std::uint32_t a; std::uint32_t b; std::uint32_t c; };

bool ReadU16_17a260(TESFile* file, std::uint16_t* out);
bool ReadU16_3eaa30(TESFile* file, std::uint16_t* out);
bool ReadStruct_25d530(TESFile* file, void* out);
bool ReadStruct_26a730(TESFile* file, void* out);
bool ReadStruct_452e40(TESFile* file, void* out);
bool ReadStruct_45c9a0(TESFile* file, void* out);
bool ReadStruct_3e2e30(TESFile* file, void* out);
bool ReadStruct_3ae960(TESFile* file, void* out);
bool ReadStruct_3e21a0(TESFile* file, void* out);
bool ReadStruct_32c620(TESFile* file, void* out);
bool ReadStruct_48cc80(TESFile* file, void* out);
bool ReadStruct_3ca810(TESFile* file, void* out);
bool ReadStruct_148d00(TESFile* file, void* out);
bool ReadStruct_148d70(TESFile* file, void* out);
bool ReadStruct_393910(TESFile* file, void* out);
bool ReadStruct_328f70(TESFile* file, void* out);
bool ReadStruct_3f3770(TESFile* file, void* out);
bool ReadStruct_3dd3d0(TESFile* file, void* out);
bool ReadStruct_17a390(TESFile* file, void* out);
bool ReadStruct_26a4e0(TESFile* file, void* out);
bool ReadStruct_45c850(TESFile* file, void* out);
bool ReadStruct_45c8f0(TESFile* file, void* out);
bool ReadStruct_3ca680(TESFile* file, void* out);
bool ReadStruct_26a570(TESFile* file, void* out);
bool ReadStruct_26a780(TESFile* file, void* out);
bool ReadStruct_26a640(TESFile* file, void* out);
bool ReadStruct_3b5c50(TESFile* file, void* out);
bool ReadStruct_321a50(TESFile* file, void* out);
bool ReadPair_38e340(FloatPair8* out, TESFile* file);
bool ReadTri2_29bee0(TESFile* file, Tri32* arr, std::uint32_t count);
bool ReadTri3_1eba40(TESFile* file, Tri32* arr, std::uint32_t count);
bool ReadTri3_29bf50(TESFile* file, Tri32* arr, std::uint32_t count);
} // namespace TESFileReadDataEndian_01_ns
