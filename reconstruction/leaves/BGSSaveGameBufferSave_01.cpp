// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BGSSaveGameBufferSave_01: GUESS(low); standin BGSSaveGameBuffer::SaveDataEndian straight-line serializer shard
// 0x738570 BGSSaveGameBufferSave_01_ns::SaveSeq_738570
// CI hash: 0x738570 ?SaveSeq_738570@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x8ee6e0 BGSSaveGameBufferSave_01_ns::SaveSeq_8ee6e0
// CI hash: 0x8ee6e0 ?SaveSeq_8ee6e0@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x8710c0 BGSSaveGameBufferSave_01_ns::SaveSeq_8710c0
// CI hash: 0x8710c0 ?SaveSeq_8710c0@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x148070 BGSSaveGameBufferSave_01_ns::SaveSeq_148070
// CI hash: 0x148070 ?SaveSeq_148070@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x78ed10 BGSSaveGameBufferSave_01_ns::SaveSeq_78ed10
// CI hash: 0x78ed10 ?SaveSeq_78ed10@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x3ae090 BGSSaveGameBufferSave_01_ns::SaveSeq_3ae090
// CI hash: 0x3ae090 ?SaveSeq_3ae090@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x7bba70 BGSSaveGameBufferSave_01_ns::SaveSeq_7bba70
// CI hash: 0x7bba70 ?SaveSeq_7bba70@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x89b620 BGSSaveGameBufferSave_01_ns::SaveSeq_89b620
// CI hash: 0x89b620 ?SaveSeq_89b620@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x3ad210 BGSSaveGameBufferSave_01_ns::SaveSeq_3ad210
// CI hash: 0x3ad210 ?SaveSeq_3ad210@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x8130b0 BGSSaveGameBufferSave_01_ns::SaveSeq_8130b0
// CI hash: 0x8130b0 ?SaveSeq_8130b0@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x858930 BGSSaveGameBufferSave_01_ns::SaveSeq_858930
// CI hash: 0x858930 ?SaveSeq_858930@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x8f55f0 BGSSaveGameBufferSave_01_ns::SaveSeq_8f55f0
// CI hash: 0x8f55f0 ?SaveSeq_8f55f0@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x8fe0c0 BGSSaveGameBufferSave_01_ns::SaveSeq_8fe0c0
// CI hash: 0x8fe0c0 ?SaveSeq_8fe0c0@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x8bb960 BGSSaveGameBufferSave_01_ns::SavePtrVal_8bb960
// CI hash: 0x8bb960 ?SavePtrVal_8bb960@BGSSaveGameBufferSave_01_ns@@YAXPEAUOuterPtr@1@PEAUBGSSaveGameBuffer@1@@Z
// 0x55fd20 BGSSaveGameBufferSave_01_ns::SaveOff_55fd20
// CI hash: 0x55fd20 ?SaveOff_55fd20@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUOffBuf120@1@PEAUBGSSaveGameBuffer@1@@Z
// 0x8bb640 BGSSaveGameBufferSave_01_ns::SaveTail_8bb640
// CI hash: 0x8bb640 ?SaveTail_8bb640@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z
// 0x2a1070 BGSSaveGameBufferSave_01_ns::SaveTail_2a1070
// CI hash: 0x2a1070 ?SaveTail_2a1070@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUBGSSaveGameBuffer@1@@Z

#include "BGSSaveGameBufferSave_01.h"

namespace BGSSaveGameBufferSave_01_ns {

void SaveSeq_738570(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveU32(raw);
    buf->SaveU8(raw + 0x4);
}

void SaveSeq_8ee6e0(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveVec3(raw);
    buf->SaveU32(raw + 0xc);
}

void SaveSeq_8710c0(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveU32(raw);
    buf->SaveU32(raw + 0x4);
    Tail_736e90(raw + 8, buf);
}

void SaveSeq_148070(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveU32(raw);
    buf->SaveU32(raw + 0x8);
    buf->SaveU32(raw + 0x4);
}

void SaveSeq_78ed10(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveU32(raw);
    buf->SaveU32(raw + 0x4);
    buf->SaveU32(raw + 0x8);
}

void SaveSeq_3ae090(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveU8(raw + 0x12);
    buf->SaveU8(raw + 0x11);
    buf->SaveU8(raw + 0x10);
}

void SaveSeq_7bba70(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveU32(raw + 0x8);
    buf->SaveU32(raw + 0xc);
    buf->SaveU8(raw + 0x10);
}

void SaveSeq_89b620(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveVec3(raw);
    buf->SaveVec3(raw + 0xc);
    buf->SaveU32(raw + 0x18);
}

void SaveSeq_3ad210(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveU32(raw + 0x24);
    buf->SaveU8(raw + 0x29);
    buf->SaveU8(raw + 0x28);
    Tail_3ab010(obj, buf);
}

void SaveSeq_8130b0(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveU8(raw);
    buf->SaveU8(raw + 0x1);
    buf->SaveU8(raw + 0x2);
    buf->SaveU8(raw + 0x3);
}

void SaveSeq_858930(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveU32(raw);
    buf->SaveU32(raw + 0x4);
    buf->SaveU32(raw + 0x8);
    buf->SaveU32(raw + 0xc);
}

void SaveSeq_8f55f0(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveU32(raw + 0x68);
    buf->SaveU32(raw + 0x6c);
    buf->SaveU32(raw + 0x70);
    buf->SaveU8(raw + 0x89);
    buf->SaveU8(raw + 0x8a);
}

void SaveSeq_8fe0c0(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveVec3(raw + 0x5c);
    buf->SaveU32(raw + 0x74);
    buf->SaveVec2(raw + 0xd4);
    buf->SaveU8(raw + 0xdc);
    buf->SaveU32(raw + 0x84);
    Tail_639b90(buf, *reinterpret_cast<void* const*>(raw + 0xA8), 0u);
}

void SavePtrVal_8bb960(OuterPtr* obj, BGSSaveGameBuffer* buf) {
    std::uint32_t v = obj->inner->val8;
    buf->SaveDataEndian(&v, 4u, 4u, 0u);
}

void SaveOff_55fd20(void*, OffBuf120* src, BGSSaveGameBuffer* buf) {
    buf->SaveDataEndian(src->base + src->off120 + 4, 4u, 4u, 0u);
}

void SaveTail_8bb640(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveDataEndian(raw + 8, 4u, 4u, 0u);
    Tail_854fa0(buf, *reinterpret_cast<void* const*>(raw));
}

void SaveTail_2a1070(void* obj, BGSSaveGameBuffer* buf) {
    auto* raw = static_cast<std::uint8_t*>(obj);
    buf->SaveDataEndian(raw, 12u, 4u, 0u);
    Tail_639b00(buf, *reinterpret_cast<void* const*>(raw + 0x10), 0u);
}

} // namespace BGSSaveGameBufferSave_01_ns
