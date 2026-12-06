// Source exposure: binary-analysis
// BGSSaveGameBufferSave_01: GUESS(low); standin BGSSaveGameBuffer::SaveDataEndian straight-line serializer shard
#pragma once

#include <cstdint>

struct BGSSaveGameBufferSave_01 {};

namespace BGSSaveGameBufferSave_01_ns {

struct BGSSaveGameBuffer {
    void SaveDataEndian(const void* data, std::uint32_t totalSize, std::uint32_t elemSize, std::uint32_t unk0);
    void SaveU32(const void* p) { SaveDataEndian(p, 4u, 4u, 0u); }
    void SaveU8(const void* p) { SaveDataEndian(p, 1u, 1u, 0u); }
    void SaveBytes2(const void* p) { SaveDataEndian(p, 2u, 1u, 0u); }
    void SaveVec2(const void* p) { SaveDataEndian(p, 8u, 4u, 0u); }
    void SaveVec3(const void* p) { SaveDataEndian(p, 12u, 4u, 0u); }
};
void Tail_854fa0(BGSSaveGameBuffer* buf, void* arg);
void Tail_639b00(BGSSaveGameBuffer* buf, void* arg, std::uint32_t flags);
void Tail_736e90(void* obj, BGSSaveGameBuffer* buf);
void Tail_3ab010(void* obj, BGSSaveGameBuffer* buf);
void Tail_639b90(BGSSaveGameBuffer* buf, void* arg, std::uint32_t flags);

struct Inner8 { std::uint64_t pad0; std::uint32_t val8; };
struct OuterPtr { Inner8* inner; };
struct OffBuf120 { std::uint8_t* base; std::uint8_t pad8[0x118]; std::uint32_t off120; };

void SaveSeq_738570(void* obj, BGSSaveGameBuffer* buf);
void SaveSeq_8ee6e0(void* obj, BGSSaveGameBuffer* buf);
void SaveSeq_8710c0(void* obj, BGSSaveGameBuffer* buf);
void SaveSeq_148070(void* obj, BGSSaveGameBuffer* buf);
void SaveSeq_78ed10(void* obj, BGSSaveGameBuffer* buf);
void SaveSeq_3ae090(void* obj, BGSSaveGameBuffer* buf);
void SaveSeq_7bba70(void* obj, BGSSaveGameBuffer* buf);
void SaveSeq_89b620(void* obj, BGSSaveGameBuffer* buf);
void SaveSeq_3ad210(void* obj, BGSSaveGameBuffer* buf);
void SaveSeq_8130b0(void* obj, BGSSaveGameBuffer* buf);
void SaveSeq_858930(void* obj, BGSSaveGameBuffer* buf);
void SaveSeq_8f55f0(void* obj, BGSSaveGameBuffer* buf);
void SaveSeq_8fe0c0(void* obj, BGSSaveGameBuffer* buf);
void SavePtrVal_8bb960(OuterPtr* obj, BGSSaveGameBuffer* buf);
void SaveOff_55fd20(void*, OffBuf120* src, BGSSaveGameBuffer* buf);
void SaveTail_8bb640(void* obj, BGSSaveGameBuffer* buf);
void SaveTail_2a1070(void* obj, BGSSaveGameBuffer* buf);
} // namespace BGSSaveGameBufferSave_01_ns
