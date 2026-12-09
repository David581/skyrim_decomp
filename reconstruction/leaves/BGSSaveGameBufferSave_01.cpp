// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below; through BGSSaveGameBufferSave_01.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// BGSSaveGameBufferSave_01: GUESS(low) STANDIN; standin BGSSaveGameBuffer::SaveDataEndian straight-line serializer shard
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian, GuardPackageData, BGSSceneActionTimer, FirstPersonState, ThirdPersonState: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial stand-in layouts
// 0x738570 BGSSaveGameBufferSave_01_ns::SaveRec_738570::Save
// CI hash: 0x738570 ?Save@SaveRec_738570@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x8ee6e0 BGSSaveGameBufferSave_01_ns::SaveRec_8ee6e0::Save
// CI hash: 0x8ee6e0 ?Save@SaveRec_8ee6e0@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x8710c0 BGSSaveGameBufferSave_01_ns::SaveRec_8710c0::Save
// CI hash: 0x8710c0 ?Save@SaveRec_8710c0@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x148070 BGSSaveGameBufferSave_01_ns::SaveRec_148070::Save
// CI hash: 0x148070 ?Save@SaveRec_148070@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x78ed10 BGSSaveGameBufferSave_01_ns::SaveRec_78ed10::Save
// CI hash: 0x78ed10 ?Save@SaveRec_78ed10@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x3ae090 BGSSaveGameBufferSave_01_ns::SaveRec_3ae090::Save
// CI hash: 0x3ae090 ?Save@SaveRec_3ae090@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x7bba70 BGSSaveGameBufferSave_01_ns::GuardPackageData::SaveGame
// CI hash: 0x7bba70 ?SaveGame@GuardPackageData@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x89b620 BGSSaveGameBufferSave_01_ns::SaveRec_89b620::Save
// CI hash: 0x89b620 ?Save@SaveRec_89b620@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x3ad210 BGSSaveGameBufferSave_01_ns::BGSSceneActionTimer::SaveBuffer
// CI hash: 0x3ad210 ?SaveBuffer@BGSSceneActionTimer@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x8130b0 BGSSaveGameBufferSave_01_ns::SaveRec_8130b0::Save
// CI hash: 0x8130b0 ?Save@SaveRec_8130b0@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x858930 BGSSaveGameBufferSave_01_ns::SaveRec_858930::Save
// CI hash: 0x858930 ?Save@SaveRec_858930@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x8f55f0 BGSSaveGameBufferSave_01_ns::FirstPersonState::WriteToStream
// CI hash: 0x8f55f0 ?WriteToStream@FirstPersonState@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x8fe0c0 BGSSaveGameBufferSave_01_ns::ThirdPersonState::WriteToStream
// CI hash: 0x8fe0c0 ?WriteToStream@ThirdPersonState@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x8bb640 BGSSaveGameBufferSave_01_ns::SaveRec_8bb640::Save
// CI hash: 0x8bb640 ?Save@SaveRec_8bb640@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x2a1070 BGSSaveGameBufferSave_01_ns::SaveRec_2a1070::Save
// CI hash: 0x2a1070 ?Save@SaveRec_2a1070@BGSSaveGameBufferSave_01_ns@@QEAAXPEAUBGSSaveGameBuffer@2@@Z
// 0x8bb960 BGSSaveGameBufferSave_01_ns::SavePtrVal_8bb960
// CI hash: 0x8bb960 ?SavePtrVal_8bb960@BGSSaveGameBufferSave_01_ns@@YAXPEAUOuterPtr@1@PEAUBGSSaveGameBuffer@1@@Z
// 0x55fd20 BGSSaveGameBufferSave_01_ns::SaveOff_55fd20
// CI hash: 0x55fd20 ?SaveOff_55fd20@BGSSaveGameBufferSave_01_ns@@YAXPEAXPEAUOffBuf120@1@PEAUBGSSaveGameBuffer@1@@Z

#include "BGSSaveGameBufferSave_01.h"

namespace BGSSaveGameBufferSave_01_ns {

void SaveRec_738570::Save(BGSSaveGameBuffer* buf) {
    buf->SaveU32(&field_0);
    buf->SaveU8(&field_4);
}

void SaveRec_8ee6e0::Save(BGSSaveGameBuffer* buf) {
    buf->SaveVec3(&vec_0);
    buf->SaveU32(&field_c);
}

void SaveRec_8710c0::Save(BGSSaveGameBuffer* buf) {
    buf->SaveU32(&field_0);
    buf->SaveU32(&field_4);
    Tail_736e90(&tail_8, buf);
}

void SaveRec_148070::Save(BGSSaveGameBuffer* buf) {
    buf->SaveU32(&field_0);
    buf->SaveU32(&field_8);
    buf->SaveU32(&field_4);
}

void SaveRec_78ed10::Save(BGSSaveGameBuffer* buf) {
    buf->SaveU32(&field_0);
    buf->SaveU32(&field_4);
    buf->SaveU32(&field_8);
}

void SaveRec_3ae090::Save(BGSSaveGameBuffer* buf) {
    buf->SaveU8(&field_12);
    buf->SaveU8(&field_11);
    buf->SaveU8(&field_10);
}

void GuardPackageData::SaveGame(BGSSaveGameBuffer* buf) {
    buf->SaveU32(&field_8);
    buf->SaveU32(&field_c);
    buf->SaveU8(&field_10);
}

void SaveRec_89b620::Save(BGSSaveGameBuffer* buf) {
    buf->SaveVec3(&vec_0);
    buf->SaveVec3(&vec_c);
    buf->SaveU32(&field_18);
}

void BGSSceneActionTimer::SaveBuffer(BGSSaveGameBuffer* buf) {
    buf->SaveU32(&field_24);
    buf->SaveU8(&field_29);
    buf->SaveU8(&field_28);
    Tail_3ab010(this, buf);
}

void SaveRec_8130b0::Save(BGSSaveGameBuffer* buf) {
    buf->SaveU8(&field_0);
    buf->SaveU8(&field_1);
    buf->SaveU8(&field_2);
    buf->SaveU8(&field_3);
}

void SaveRec_858930::Save(BGSSaveGameBuffer* buf) {
    buf->SaveU32(&field_0);
    buf->SaveU32(&field_4);
    buf->SaveU32(&field_8);
    buf->SaveU32(&field_c);
}

void FirstPersonState::WriteToStream(BGSSaveGameBuffer* buf) {
    buf->SaveU32(&field_68);
    buf->SaveU32(&field_6c);
    buf->SaveU32(&field_70);
    buf->SaveU8(&field_89);
    buf->SaveU8(&field_8a);
}

void ThirdPersonState::WriteToStream(BGSSaveGameBuffer* buf) {
    buf->SaveVec3(&vec_5c);
    buf->SaveU32(&field_74);
    buf->SaveVec2(&vec_d4);
    buf->SaveU8(&field_dc);
    buf->SaveU32(&field_84);
    Tail_639b90(buf, ptr_a8, 0u);
}

void SaveRec_8bb640::Save(BGSSaveGameBuffer* buf) {
    buf->SaveU32(&field_8);
    Tail_854fa0(buf, ptr_0);
}

void SaveRec_2a1070::Save(BGSSaveGameBuffer* buf) {
    buf->SaveVec3(&vec_0);
    Tail_639b00(buf, ptr_10, 0u);
}

void SavePtrVal_8bb960(OuterPtr* obj, BGSSaveGameBuffer* buf) {
    std::uint32_t v = obj->inner->val8;
    buf->SaveDataEndian(&v, 4u, 4u, 0u);
}

void SaveOff_55fd20(void*, OffBuf120* src, BGSSaveGameBuffer* buf) {
    buf->SaveDataEndian(src->base + src->off120 + 4, 4u, 4u, 0u);
}

} // namespace BGSSaveGameBufferSave_01_ns
