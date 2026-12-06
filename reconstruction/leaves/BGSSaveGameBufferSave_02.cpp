// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BGSSaveGameBufferSave_02: GUESS(low); standin BGSSaveGameBuffer::SaveDataEndian structured serializer shard
// 0x220c80 BGSSaveGameBufferSave_02_ns::SaveAddF_220c80
// CI hash: 0x220c80 ?SaveAddF_220c80@BGSSaveGameBufferSave_02_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@M@Z
// 0x3ab010 BGSSaveGameBufferSave_02_ns::SaveBits_3ab010
// CI hash: 0x3ab010 ?SaveBits_3ab010@BGSSaveGameBufferSave_02_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x3ae840 BGSSaveGameBufferSave_02_ns::SaveTagged_3ae840
// CI hash: 0x3ae840 ?SaveTagged_3ae840@BGSSaveGameBufferSave_02_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x6e2a40 BGSSaveGameBufferSave_02_ns::SaveArr3_6e2a40
// CI hash: 0x6e2a40 ?SaveArr3_6e2a40@BGSSaveGameBufferSave_02_ns@@YAXPEAIPEAUBGSSaveGameBuffer@1@@Z
// 0x736e90 BGSSaveGameBufferSave_02_ns::SaveTimePair_736e90
// CI hash: 0x736e90 ?SaveTimePair_736e90@BGSSaveGameBufferSave_02_ns@@YAXPEAMPEAUBGSSaveGameBuffer@1@@Z
// 0x736f90 BGSSaveGameBufferSave_02_ns::SaveTimeOne_736f90
// CI hash: 0x736f90 ?SaveTimeOne_736f90@BGSSaveGameBufferSave_02_ns@@YAXPEAMPEAUBGSSaveGameBuffer@1@@Z
// 0x763fd0 BGSSaveGameBufferSave_02_ns::SaveGlobals_763fd0
// CI hash: 0x763fd0 ?SaveGlobals_763fd0@BGSSaveGameBufferSave_02_ns@@YAXPEAUBGSSaveGameBuffer@1@@Z
// 0x7af8c0 BGSSaveGameBufferSave_02_ns::SaveSubBytes_7af8c0
// CI hash: 0x7af8c0 ?SaveSubBytes_7af8c0@BGSSaveGameBufferSave_02_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x809080 BGSSaveGameBufferSave_02_ns::SaveFloats_809080
// CI hash: 0x809080 ?SaveFloats_809080@BGSSaveGameBufferSave_02_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x95f8a0 BGSSaveGameBufferSave_02_ns::SaveOptByte_95f8a0
// CI hash: 0x95f8a0 ?SaveOptByte_95f8a0@BGSSaveGameBufferSave_02_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x9873a0 BGSSaveGameBufferSave_02_ns::SaveGlobalArr_9873a0
// CI hash: 0x9873a0 ?SaveGlobalArr_9873a0@BGSSaveGameBufferSave_02_ns@@YAXPEAUBGSSaveGameBuffer@1@@Z

#include "BGSSaveGameBufferSave_02.h"

namespace BGSSaveGameBufferSave_02_ns {

void SaveAddF_220c80(void* obj, BGSSaveGameBuffer* buf, float delta) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    float v = delta + *reinterpret_cast<float*>(raw + 0x6C);
    buf->SaveU32(&v);
    std::uint8_t b = *(raw + 0x68);
    buf->SaveU8(&b);
    buf->SaveU32(raw + 0x50);
    buf->SaveU32(raw + 0x54);
    buf->SaveU32(raw + 0x78);
}

void SaveBits_3ab010(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    std::uint8_t b = *(raw + 0x14) & 1u;
    buf->SaveU8(&b);
    b = (*(raw + 0x14) >> 1) & 1u;
    buf->SaveU8(&b);
}

void SaveTagged_3ae840(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveU32(raw);
    if (*reinterpret_cast<std::uint32_t*>(raw) == 0u) {
        Tail_639b00(buf, *reinterpret_cast<void* const*>(raw + 8), 0u);
    } else {
        buf->SaveU32(raw + 8);
    }
}

void SaveArr3_6e2a40(std::uint32_t* arr, BGSSaveGameBuffer* buf) {
    std::uint32_t n = 3u;
    buf->SaveU32(&n);
    for (int i = 0; i < 3; ++i) buf->SaveU32(&arr[i]);
}

void SaveTimePair_736e90(float* pair, BGSSaveGameBuffer* buf) {
    float v = pair[0];
    if (!(v >= FLT_MAX) && v > -FLT_MAX) v -= g_timeOffset_324430c;
    buf->SaveU32(&v);
    buf->SaveU32(&pair[1]);
}

void SaveTimeOne_736f90(float* val, BGSSaveGameBuffer* buf) {
    float v = *val;
    if (!(v >= FLT_MAX) && v > -FLT_MAX) v -= g_timeOffset_324430c;
    buf->SaveU32(&v);
}

void SaveGlobals_763fd0(BGSSaveGameBuffer* buf) {
    buf->SaveU32(&g_u32_3244a84);
    std::uint8_t b = g_u8_3244a81;
    buf->SaveU8(&b);
    b = g_u8_20b7160;
    buf->SaveU8(&b);
    b = g_u8_3244a82;
    buf->SaveU8(&b);
    buf->SaveU32(&g_u32_3244a88);
}

void SaveSubBytes_7af8c0(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    std::uint8_t b = (*reinterpret_cast<ByteAt10* const*>(raw + 0x180))->val10;
    buf->SaveU8(&b);
    b = (*reinterpret_cast<ByteAt10* const*>(raw + 0x1B8))->val10;
    buf->SaveU8(&b);
    b = (*reinterpret_cast<ByteAt10* const*>(raw + 0x1C0))->val10;
    buf->SaveU8(&b);
    buf->SaveBytes2(raw + 0x4C);
    std::uint8_t b2 = (*reinterpret_cast<ByteAt1B* const*>(raw + 0x1A0))->val1B;
    buf->SaveU8(&b2);
}

void SaveFloats_809080(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    float v = *reinterpret_cast<float*>(raw + 0x80);
    buf->SaveU32(&v);
    v = *reinterpret_cast<float*>(raw + 0x84);
    buf->SaveU32(&v);
}

void SaveOptByte_95f8a0(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    std::uint8_t b = 1u;
    if (auto* p = *reinterpret_cast<ByteAt10* const*>(raw + 0x68)) b = p->val10;
    buf->SaveU8(&b);
    buf->SaveU8(raw + 0x81);
}

void SaveGlobalArr_9873a0(BGSSaveGameBuffer* buf) {
    std::uint32_t n = g_arr_3258a98.count;
    std::uint32_t v = 0u;
    buf->SaveU32(&n);
    for (std::uint32_t i = 0; i < n; ++i) {
        v = g_arr_3258a98.data[i];
        buf->SaveU32(&v);
    }
}

} // namespace BGSSaveGameBufferSave_02_ns
