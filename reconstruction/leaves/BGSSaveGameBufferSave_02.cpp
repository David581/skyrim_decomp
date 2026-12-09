// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below; through BGSSaveGameBufferSave_02.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// BGSSaveGameBufferSave_02: GUESS(low) STANDIN; standin BGSSaveGameBuffer::SaveDataEndian structured serializer shard
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian, NiControllerSequence, BGSSceneAction, PlayerControls, MenuControls: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial stand-in layouts
// NiControllerSequence::SaveState, PlayerControls::SaveState: GUESS(low); inferred stand-in method names (PDB has unnamed sub-functions)
// 0x220c80 BGSSaveGameBufferSave_02_ns::NiControllerSequence::SaveState
// CI hash: 0x220c80 ?SaveState@NiControllerSequence@BGSSaveGameBufferSave_02_ns@@QEAAXPEAUBGSSaveGameBuffer@2@M@Z
// 0x3ab010 BGSSaveGameBufferSave_02_ns::BGSSceneAction::SaveBuffer
// CI hash: 0x3ab010 ?SaveBuffer@BGSSceneAction@BGSSaveGameBufferSave_02_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x3ae840 BGSSaveGameBufferSave_02_ns::TaggedSave_3ae840::Save
// CI hash: 0x3ae840 ?Save@TaggedSave_3ae840@BGSSaveGameBufferSave_02_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x7af8c0 BGSSaveGameBufferSave_02_ns::PlayerControls::SaveState
// CI hash: 0x7af8c0 ?SaveState@PlayerControls@BGSSaveGameBufferSave_02_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x809080 BGSSaveGameBufferSave_02_ns::FloatPairSave_809080::Save
// CI hash: 0x809080 ?Save@FloatPairSave_809080@BGSSaveGameBufferSave_02_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x95f8a0 BGSSaveGameBufferSave_02_ns::MenuControls::SaveGame
// CI hash: 0x95f8a0 ?SaveGame@MenuControls@BGSSaveGameBufferSave_02_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x6e2a40 BGSSaveGameBufferSave_02_ns::SaveArr3_6e2a40
// CI hash: 0x6e2a40 ?SaveArr3_6e2a40@BGSSaveGameBufferSave_02_ns@@YAXPEAIPEAUBGSSaveGameBuffer@1@@Z
// 0x736e90 BGSSaveGameBufferSave_02_ns::SaveTimePair_736e90
// CI hash: 0x736e90 ?SaveTimePair_736e90@BGSSaveGameBufferSave_02_ns@@YAXPEAMPEAUBGSSaveGameBuffer@1@@Z
// 0x736f90 BGSSaveGameBufferSave_02_ns::SaveTimeOne_736f90
// CI hash: 0x736f90 ?SaveTimeOne_736f90@BGSSaveGameBufferSave_02_ns@@YAXPEAMPEAUBGSSaveGameBuffer@1@@Z
// 0x763fd0 BGSSaveGameBufferSave_02_ns::SaveGlobals_763fd0
// CI hash: 0x763fd0 ?SaveGlobals_763fd0@BGSSaveGameBufferSave_02_ns@@YAXPEAUBGSSaveGameBuffer@1@@Z
// 0x9873a0 BGSSaveGameBufferSave_02_ns::SaveGlobalArr_9873a0
// CI hash: 0x9873a0 ?SaveGlobalArr_9873a0@BGSSaveGameBufferSave_02_ns@@YAXPEAUBGSSaveGameBuffer@1@@Z

#include "BGSSaveGameBufferSave_02.h"

namespace BGSSaveGameBufferSave_02_ns {

void NiControllerSequence::SaveState(BGSSaveGameBuffer* buf, float delta) {
    float v = delta + field_6c;
    buf->SaveU32(&v);
    std::uint8_t b = field_68;
    buf->SaveU8(&b);
    buf->SaveU32(&field_50);
    buf->SaveU32(&field_54);
    buf->SaveU32(&field_78);
}

void BGSSceneAction::SaveBuffer(BGSSaveGameBuffer* buf) {
    std::uint8_t b = flags_14 & 1u;
    buf->SaveU8(&b);
    b = (flags_14 >> 1) & 1u;
    buf->SaveU8(&b);
}

void TaggedSave_3ae840::Save(BGSSaveGameBuffer* buf) {
    buf->SaveU32(&kind_0);
    if (kind_0 == 0u) {
        Tail_639b00(buf, value_8, 0u);
    } else {
        buf->SaveU32(&value_8);
    }
}

void PlayerControls::SaveState(BGSSaveGameBuffer* buf) {
    std::uint8_t b = ptr_180->val10;
    buf->SaveU8(&b);
    b = ptr_1b8->val10;
    buf->SaveU8(&b);
    b = ptr_1c0->val10;
    buf->SaveU8(&b);
    buf->SaveBytes2(field_4c);
    std::uint8_t b2 = ptr_1a0->val1B;
    buf->SaveU8(&b2);
}

void FloatPairSave_809080::Save(BGSSaveGameBuffer* buf) {
    float v = field_80;
    buf->SaveU32(&v);
    v = field_84;
    buf->SaveU32(&v);
}

void MenuControls::SaveGame(BGSSaveGameBuffer* buf) {
    std::uint8_t b = 1u;
    if (ptr_68) b = ptr_68->val10;
    buf->SaveU8(&b);
    buf->SaveU8(&field_81);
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
