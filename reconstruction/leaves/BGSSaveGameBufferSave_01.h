// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing
// BGSSaveGameBufferSave_01: GUESS(low) STANDIN; standin BGSSaveGameBuffer::SaveDataEndian straight-line serializer shard
// Vec2F, Vec3F, Inner8, OuterPtr, OffBuf120: GUESS(low) STANDIN; stand-in helper layouts
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian, GuardPackageData, BGSSceneActionTimer, FirstPersonState, ThirdPersonState: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial stand-in layouts
#pragma once

#include <cstdint>

struct BGSSaveGameBufferSave_01 {};

namespace BGSSaveGameBufferSave_01_ns {

struct Vec2F { float x; float y; };
struct Vec3F { float x; float y; float z; };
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

struct Inner8 { std::uint64_t unk_0; std::uint32_t val8; };
struct OuterPtr { Inner8* inner; };
struct OffBuf120 { std::uint8_t* base; std::uint8_t unk_8[0x118]; std::uint32_t off120; };

struct SaveRec_738570 { std::uint32_t field_0; std::uint8_t field_4; void Save(BGSSaveGameBuffer* buf); };
struct SaveRec_8ee6e0 { Vec3F vec_0; std::uint32_t field_c; void Save(BGSSaveGameBuffer* buf); };
struct SaveRec_8710c0 { std::uint32_t field_0; std::uint32_t field_4; Vec2F tail_8; void Save(BGSSaveGameBuffer* buf); };
struct SaveRec_148070 { std::uint32_t field_0; std::uint32_t field_4; std::uint32_t field_8; void Save(BGSSaveGameBuffer* buf); };
struct SaveRec_78ed10 { std::uint32_t field_0; std::uint32_t field_4; std::uint32_t field_8; void Save(BGSSaveGameBuffer* buf); };
struct SaveRec_3ae090 { std::uint8_t unk_0[0x10]; std::uint8_t field_10; std::uint8_t field_11; std::uint8_t field_12; void Save(BGSSaveGameBuffer* buf); };
// GuardPackageData::SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
struct GuardPackageData { std::uint8_t unk_0[0x8]; std::uint32_t field_8; std::uint32_t field_c; std::uint8_t field_10; void SaveGame(BGSSaveGameBuffer* buf); };
struct SaveRec_89b620 { Vec3F vec_0; Vec3F vec_c; std::uint32_t field_18; void Save(BGSSaveGameBuffer* buf); };
// BGSSceneActionTimer::SaveBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
struct BGSSceneActionTimer { std::uint8_t unk_0[0x24]; std::uint32_t field_24; std::uint8_t field_28; std::uint8_t field_29; void SaveBuffer(BGSSaveGameBuffer* buf); };
struct SaveRec_8130b0 { std::uint8_t field_0; std::uint8_t field_1; std::uint8_t field_2; std::uint8_t field_3; void Save(BGSSaveGameBuffer* buf); };
struct SaveRec_858930 { std::uint32_t field_0; std::uint32_t field_4; std::uint32_t field_8; std::uint32_t field_c; void Save(BGSSaveGameBuffer* buf); };
// FirstPersonState::WriteToStream: CRASHLOGGER_PDB(59818@2026.10.24)
struct FirstPersonState { std::uint8_t unk_0[0x68]; std::uint32_t field_68; std::uint32_t field_6c; std::uint32_t field_70; std::uint8_t unk_74[0x15]; std::uint8_t field_89; std::uint8_t field_8a; void WriteToStream(BGSSaveGameBuffer* buf); };
// ThirdPersonState::WriteToStream: CRASHLOGGER_PDB(59818@2026.10.24)
struct ThirdPersonState { std::uint8_t unk_0[0x5c]; Vec3F vec_5c; std::uint8_t unk_68[0xc]; std::uint32_t field_74; std::uint8_t unk_78[0xc]; std::uint32_t field_84; std::uint8_t unk_88[0x20]; void* ptr_a8; std::uint8_t unk_b0[0x24]; Vec2F vec_d4; std::uint8_t field_dc; void WriteToStream(BGSSaveGameBuffer* buf); };
struct SaveRec_8bb640 { void* ptr_0; std::uint32_t field_8; void Save(BGSSaveGameBuffer* buf); };
struct SaveRec_2a1070 { Vec3F vec_0; std::uint8_t unk_c[0x4]; void* ptr_10; void Save(BGSSaveGameBuffer* buf); };
void SavePtrVal_8bb960(OuterPtr* obj, BGSSaveGameBuffer* buf);
void SaveOff_55fd20(void*, OffBuf120* src, BGSSaveGameBuffer* buf);
} // namespace BGSSaveGameBufferSave_01_ns
