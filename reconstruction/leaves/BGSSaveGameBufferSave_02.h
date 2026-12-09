// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing
// BGSSaveGameBufferSave_02: GUESS(low) STANDIN; standin BGSSaveGameBuffer::SaveDataEndian structured serializer shard
// GlobalArr987, ByteAt10, ByteAt1B, TaggedSave_3ae840, FloatPairSave_809080: GUESS(low) STANDIN; stand-in helper layouts
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian, NiControllerSequence, BGSSceneAction, PlayerControls, MenuControls: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial stand-in layouts
// NiControllerSequence::SaveState, PlayerControls::SaveState: GUESS(low); inferred stand-in method names (PDB has unnamed sub-functions)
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
struct GlobalArr987 { std::uint32_t* data; std::uint64_t unk_8; std::uint32_t count; };
extern GlobalArr987 g_arr_3258a98;
struct ByteAt10 { std::uint8_t unk_0[0x10]; std::uint8_t val10; };
struct ByteAt1B { std::uint8_t unk_0[0x1B]; std::uint8_t val1B; };

// NiControllerSequence: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; SaveState is a stand-in guess and the binary takes (BGSSaveGameBuffer*, float) beyond the 1-arg PDB hint
struct NiControllerSequence { std::uint8_t unk_0[0x50]; std::uint32_t field_50; std::uint32_t field_54; std::uint8_t unk_58[0x10]; std::uint8_t field_68; std::uint8_t unk_69[0x3]; float field_6c; std::uint8_t unk_70[0x8]; std::uint32_t field_78; void SaveState(BGSSaveGameBuffer* buf, float delta); };
// BGSSceneAction::SaveBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
struct BGSSceneAction { std::uint8_t unk_0[0x14]; std::uint8_t flags_14; void SaveBuffer(BGSSaveGameBuffer* buf); };
struct TaggedSave_3ae840 { std::uint32_t kind_0; std::uint8_t unk_4[0x4]; void* value_8; void Save(BGSSaveGameBuffer* buf); };
// PlayerControls: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; SaveState is a stand-in guess
struct PlayerControls { std::uint8_t unk_0[0x4c]; std::uint8_t field_4c[2]; std::uint8_t unk_4e[0x132]; ByteAt10* ptr_180; std::uint8_t unk_188[0x18]; ByteAt1B* ptr_1a0; std::uint8_t unk_1a8[0x10]; ByteAt10* ptr_1b8; ByteAt10* ptr_1c0; void SaveState(BGSSaveGameBuffer* buf); };
struct FloatPairSave_809080 { std::uint8_t unk_0[0x80]; float field_80; float field_84; void Save(BGSSaveGameBuffer* buf); };
// MenuControls::SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
struct MenuControls { std::uint8_t unk_0[0x68]; ByteAt10* ptr_68; std::uint8_t unk_70[0x11]; std::uint8_t field_81; void SaveGame(BGSSaveGameBuffer* buf); };
void SaveArr3_6e2a40(std::uint32_t* arr, BGSSaveGameBuffer* buf);
void SaveTimePair_736e90(float* pair, BGSSaveGameBuffer* buf);
void SaveTimeOne_736f90(float* val, BGSSaveGameBuffer* buf);
void SaveGlobals_763fd0(BGSSaveGameBuffer* buf);
void SaveGlobalArr_9873a0(BGSSaveGameBuffer* buf);
} // namespace BGSSaveGameBufferSave_02_ns
