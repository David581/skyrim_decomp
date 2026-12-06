// Source exposure: binary-analysis
// BGSSaveGameBufferSave_02: GUESS(low); standin BGSSaveGameBuffer::SaveDataEndian structured serializer shard
#pragma once

#include <cfloat>
#include <cstdint>

struct BGSSaveGameBufferSave_02 {};

namespace BGSSaveGameBufferSave_02_ns {

struct BGSSaveGameBuffer {
    void SaveDataEndian(const void* data, std::uint32_t totalSize, std::uint32_t elemSize, std::uint32_t unk0);
    void SaveU32(const void* p) { SaveDataEndian(p, 4u, 4u, 0u); }
    void SaveU8(const void* p) { SaveDataEndian(p, 1u, 1u, 0u); }
    void SaveBytes2(const void* p) { SaveDataEndian(p, 2u, 1u, 0u); }
    void SaveVec2(const void* p) { SaveDataEndian(p, 8u, 4u, 0u); }
    void SaveVec3(const void* p) { SaveDataEndian(p, 12u, 4u, 0u); }
};
void Tail_639b00(BGSSaveGameBuffer* buf, void* arg, std::uint32_t flags);

extern float g_timeOffset_324430c;
extern std::uint32_t g_u32_3244a84;
extern std::uint8_t g_u8_3244a81;
extern std::uint8_t g_u8_20b7160;
extern std::uint8_t g_u8_3244a82;
extern std::uint32_t g_u32_3244a88;
struct GlobalArr987 { std::uint32_t* data; std::uint64_t pad8; std::uint32_t count; };
extern GlobalArr987 g_arr_3258a98;
struct ByteAt10 { std::uint8_t pad0[0x10]; std::uint8_t val10; };
struct ByteAt1B { std::uint8_t pad0[0x1B]; std::uint8_t val1B; };

void SaveAddF_220c80(void* obj, BGSSaveGameBuffer* buf, float delta);
void SaveBits_3ab010(void* obj, BGSSaveGameBuffer* buf);
void SaveTagged_3ae840(void* obj, BGSSaveGameBuffer* buf);
void SaveArr3_6e2a40(std::uint32_t* arr, BGSSaveGameBuffer* buf);
void SaveTimePair_736e90(float* pair, BGSSaveGameBuffer* buf);
void SaveTimeOne_736f90(float* val, BGSSaveGameBuffer* buf);
void SaveGlobals_763fd0(BGSSaveGameBuffer* buf);
void SaveSubBytes_7af8c0(void* obj, BGSSaveGameBuffer* buf);
void SaveFloats_809080(void* obj, BGSSaveGameBuffer* buf);
void SaveOptByte_95f8a0(void* obj, BGSSaveGameBuffer* buf);
void SaveGlobalArr_9873a0(BGSSaveGameBuffer* buf);
} // namespace BGSSaveGameBufferSave_02_ns
