// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Source exposure: mixed (pinned image listings and project naming hints).
// Code origin: original from local analysis. Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// AlignedVectorOps, AlignedVectorRecord, VectorState: GUESS(low); descriptive names and partial layouts.
// Cookbook: 0xad4140 51
// CI hash: 0xad4140 ?ReadVectorad4140@AlignedVectorOps@@SAXPEBU?$Rows@$0CA@$00@VectorState@@PEAT__m128@@@Z
// CI hash: 0xad4150 ?ReadVectorad4150@AlignedVectorOps@@SAXPEBU?$Rows@$0DA@$00@VectorState@@PEAT__m128@@@Z
// CI hash: 0xb06660 ?Saveb06660@AlignedVectorOps@@SAXPEBUFlagged@VectorState@@PEAUFlaggedSnapshot@3@@Z
// CI hash: 0xb06690 ?Restoreb06690@AlignedVectorOps@@SAXPEAUFlagged@VectorState@@PEBUFlaggedSnapshot@3@@Z
// CI hash: 0xb06900 ?Saveb06900@AlignedVectorOps@@SAXPEBU?$Rows@$0FA@$01@VectorState@@PEAU?$Rows@$0BA@$01@3@@Z
// CI hash: 0xb06920 ?Restoreb06920@AlignedVectorOps@@SAXPEAU?$Rows@$0FA@$01@VectorState@@PEBU?$Rows@$0BA@$01@3@@Z
// CI hash: 0xb06a60 ?ResetParametersb06a60@AlignedVectorOps@@SAXPEAUParameters@VectorState@@@Z
// CI hash: 0xb06b50 ?Saveb06b50@AlignedVectorOps@@SAXPEBUParameters@VectorState@@PEAUParameterSnapshot@3@@Z
// CI hash: 0xb06b80 ?Restoreb06b80@AlignedVectorOps@@SAXPEAUParameters@VectorState@@PEBUParameterSnapshot@3@@Z
// CI hash: 0xb06d60 ?Saveb06d60@AlignedVectorOps@@SAXPEBU?$Rows@$0FA@$00@VectorState@@PEAU?$Rows@$0BA@$00@3@@Z
// CI hash: 0xb06d70 ?Restoreb06d70@AlignedVectorOps@@SAXPEAU?$Rows@$0FA@$00@VectorState@@PEBU?$Rows@$0BA@$00@3@@Z
// CI hash: 0xb06fa0 ?Saveb06fa0@AlignedVectorOps@@SAXPEBU?$Rows@$0FA@$00@VectorState@@PEAU?$Rows@$0BA@$00@3@@Z
// CI hash: 0xb06fb0 ?Restoreb06fb0@AlignedVectorOps@@SAXPEAU?$Rows@$0FA@$00@VectorState@@PEBU?$Rows@$0BA@$00@3@@Z
// CI hash: 0xb07130 ?ResetBasisb07130@AlignedVectorOps@@SAXPEAUBasis@VectorState@@@Z
// CI hash: 0xb07280 ?Saveb07280@AlignedVectorOps@@SAXPEBUBasis@VectorState@@PEAUBasisSnapshot@3@@Z
// CI hash: 0xb072c0 ?Restoreb072c0@AlignedVectorOps@@SAXPEAUBasis@VectorState@@PEBUBasisSnapshot@3@@Z
// CI hash: 0xb107e0 ?LoadRelativePairb107e0@AlignedVectorOps@@SAXPEAU?$Rows@$0FA@$01@VectorState@@PEBXPEBQEBUOffsetTable@3@@Z
// CI hash: 0xb10850 ?Saveb10850@AlignedVectorOps@@SAXPEBU?$Rows@$0FA@$01@VectorState@@PEAU?$Rows@$0BA@$01@3@@Z
// CI hash: 0xb10870 ?Restoreb10870@AlignedVectorOps@@SAXPEAU?$Rows@$0FA@$01@VectorState@@PEBU?$Rows@$0BA@$01@3@@Z
// CI hash: 0xb13af0 ?ResetSettingb13af0@AlignedVectorOps@@SAXPEAUSetting@VectorState@@@Z
// CI hash: 0xb144d0 ?Saveb144d0@AlignedVectorOps@@SAXPEBUSetting@VectorState@@PEAUSettingSnapshot@3@@Z
// CI hash: 0xb14500 ?Restoreb14500@AlignedVectorOps@@SAXPEAUSetting@VectorState@@PEBUSettingSnapshot@3@@Z
// CI hash: 0xb19350 ?Saveb19350@AlignedVectorOps@@SAXPEBU?$Rows@$0IA@$00@VectorState@@PEAU?$Rows@$0BA@$00@3@@Z
// CI hash: 0xb19370 ?Restoreb19370@AlignedVectorOps@@SAXPEAU?$Rows@$0IA@$00@VectorState@@PEBU?$Rows@$0BA@$00@3@@Z
// CI hash: 0xb36ad0 ?ClearPairb36ad0@AlignedVectorOps@@SAXPEBX00PEAUPair@VectorState@@@Z
// CI hash: 0xb37110 ?ClearVectorb37110@AlignedVectorOps@@SAXPEBXPEAT__m128@@@Z
// CI hash: 0xb374c0 ?ReadVectorb374c0@AlignedVectorOps@@SAXPEBU?$Rows@$0DA@$00@VectorState@@PEAT__m128@@@Z
// CI hash: 0xb3a920 ?ClearVectorb3a920@AlignedVectorOps@@SAXPEBX0PEAT__m128@@@Z
// CI hash: 0xb3a980 ?ClearVectorb3a980@AlignedVectorOps@@SAXPEBXPEAT__m128@@@Z
// CI hash: 0xb3a9a0 ?ReadFourthLaneb3a9a0@AlignedVectorOps@@SAPEAT__m128@@PEBU?$Rows@$0CA@$00@VectorState@@PEAT2@@Z
// CI hash: 0xb3ae40 ?ClearVectorb3ae40@AlignedVectorOps@@SAXPEBXPEAT__m128@@@Z
// CI hash: 0xb3b820 ?CopyPairb3b820@AlignedVectorOps@@SAPEAUPair@VectorState@@PEBU?$Rows@$0DA@$01@3@PEAU23@@Z
// CI hash: 0xb450c0 ?ReadVectorb450c0@AlignedVectorOps@@SAXPEBU?$Rows@$0DA@$00@VectorState@@PEAT__m128@@@Z
// CI hash: 0xb4eb80 ?ReadPairb4eb80@AlignedVectorOps@@SAXPEBU?$Rows@$0PA@$01@VectorState@@PEAUPair@3@@Z
// CI hash: 0xb67030 ?ClearMatrixb67030@AlignedVectorOps@@SAXPEBXPEAUMatrix@VectorState@@@Z
// CI hash: 0xb67060 ?ClearMatrixb67060@AlignedVectorOps@@SAXPEBXPEAUMatrix@VectorState@@@Z
// CI hash: 0xb67090 ?ClearMatrixb67090@AlignedVectorOps@@SAXPEBXPEAUMatrix@VectorState@@@Z
// CI hash: 0xb670b0 ?ClearMatrixb670b0@AlignedVectorOps@@SAXPEBXPEAUMatrix@VectorState@@@Z
// CI hash: 0xb690a0 ?SetUniformMinimumb690a0@AlignedVectorOps@@SAXPEAUDiagonal@VectorState@@PEBUMatrix@3@@Z
// CI hash: 0xb690d0 ?BuildDiagonalb690d0@AlignedVectorOps@@SAXPEBUDiagonal@VectorState@@PEAUMatrix@3@@Z
// CI hash: 0xb69100 ?BuildDiagonalb69100@AlignedVectorOps@@SAXPEBUDiagonal@VectorState@@PEAUMatrix@3@@Z
// CI hash: 0xb694c0 ?BuildDiagonalb694c0@AlignedVectorOps@@SAXPEBUDiagonal@VectorState@@PEAUMatrix@3@@Z
// CI hash: 0xb69980 ?SetUniformMinimumb69980@AlignedVectorOps@@SAXPEAUDiagonal@VectorState@@PEBUMatrix@3@@Z
// CI hash: 0xb699b0 ?BuildDiagonalb699b0@AlignedVectorOps@@SAXPEBUDiagonal@VectorState@@PEAUMatrix@3@@Z
// CI hash: 0xb699e0 ?BuildDiagonalb699e0@AlignedVectorOps@@SAXPEBUDiagonal@VectorState@@PEAUMatrix@3@@Z
// CI hash: 0xb86b50 ?CopyVectorb86b50@AlignedVectorOps@@SAPEAT__m128@@PEBT2@PEAT2@@Z
// CI hash: 0xb86bc0 ?WriteMatrixb86bc0@AlignedVectorOps@@SAXPEAU?$Rows@$0EA@$02@VectorState@@PEBUMatrix@3@@Z
// CI hash: 0xbf5460 ??0AlignedVectorRecord@@QEAA@FFFPEBT__m128@@@Z
// CI hash: 0xc12550 ?ReadVectorsc12550@AlignedVectorOps@@SAXPEBU?$Rows@$0IA@$01@VectorState@@PEAT__m128@@1@Z
// CI hash: 0xcc32e0 ?ResetTimedValuecc32e0@AlignedVectorOps@@SAXPEAUTimedValue@VectorState@@@Z
// 0xad4140 AlignedVectorOps::ReadVectorad4140
// 0xad4150 AlignedVectorOps::ReadVectorad4150
// 0xb06660 AlignedVectorOps::Saveb06660
// 0xb06690 AlignedVectorOps::Restoreb06690
// 0xb06900 AlignedVectorOps::Saveb06900
// 0xb06920 AlignedVectorOps::Restoreb06920
// 0xb06a60 AlignedVectorOps::ResetParametersb06a60
// 0xb06b50 AlignedVectorOps::Saveb06b50
// 0xb06b80 AlignedVectorOps::Restoreb06b80
// 0xb06d60 AlignedVectorOps::Saveb06d60
// 0xb06d70 AlignedVectorOps::Restoreb06d70
// 0xb06fa0 AlignedVectorOps::Saveb06fa0
// 0xb06fb0 AlignedVectorOps::Restoreb06fb0
// 0xb07130 AlignedVectorOps::ResetBasisb07130
// 0xb07280 AlignedVectorOps::Saveb07280
// 0xb072c0 AlignedVectorOps::Restoreb072c0
// 0xb107e0 AlignedVectorOps::LoadRelativePairb107e0
// 0xb10850 AlignedVectorOps::Saveb10850
// 0xb10870 AlignedVectorOps::Restoreb10870
// 0xb13af0 AlignedVectorOps::ResetSettingb13af0
// 0xb144d0 AlignedVectorOps::Saveb144d0
// 0xb14500 AlignedVectorOps::Restoreb14500
// 0xb19350 AlignedVectorOps::Saveb19350
// 0xb19370 AlignedVectorOps::Restoreb19370
// 0xb36ad0 AlignedVectorOps::ClearPairb36ad0
// 0xb37110 AlignedVectorOps::ClearVectorb37110
// 0xb374c0 AlignedVectorOps::ReadVectorb374c0
// 0xb3a920 AlignedVectorOps::ClearVectorb3a920
// 0xb3a980 AlignedVectorOps::ClearVectorb3a980
// 0xb3a9a0 AlignedVectorOps::ReadFourthLaneb3a9a0
// 0xb3ae40 AlignedVectorOps::ClearVectorb3ae40
// 0xb3b820 AlignedVectorOps::CopyPairb3b820
// 0xb450c0 AlignedVectorOps::ReadVectorb450c0
// 0xb4eb80 AlignedVectorOps::ReadPairb4eb80
// 0xb67030 AlignedVectorOps::ClearMatrixb67030
// 0xb67060 AlignedVectorOps::ClearMatrixb67060
// 0xb67090 AlignedVectorOps::ClearMatrixb67090
// 0xb670b0 AlignedVectorOps::ClearMatrixb670b0
// 0xb690a0 AlignedVectorOps::SetUniformMinimumb690a0
// 0xb690d0 AlignedVectorOps::BuildDiagonalb690d0
// 0xb69100 AlignedVectorOps::BuildDiagonalb69100
// 0xb694c0 AlignedVectorOps::BuildDiagonalb694c0
// 0xb69980 AlignedVectorOps::SetUniformMinimumb69980
// 0xb699b0 AlignedVectorOps::BuildDiagonalb699b0
// 0xb699e0 AlignedVectorOps::BuildDiagonalb699e0
// 0xb86b50 AlignedVectorOps::CopyVectorb86b50
// 0xb86bc0 AlignedVectorOps::WriteMatrixb86bc0
// 0xbf5460 AlignedVectorRecord::AlignedVectorRecord
// 0xc12550 AlignedVectorOps::ReadVectorsc12550
// 0xcc32e0 AlignedVectorOps::ResetTimedValuecc32e0
#include "AlignedVectorOps.h"

using namespace VectorState;

static inline Row ZeroRow()
{
    // Clear all four lanes, including unused matrix padding.
    return _mm_setzero_ps();
}

void AlignedVectorOps::ReadVectorad4140(const Rows<0x20, 1>* state, Row* out)
{
    *out = state->rows[0];
}

void AlignedVectorOps::ReadVectorad4150(const Rows<0x30, 1>* state, Row* out)
{
    *out = state->rows[0];
}

void AlignedVectorOps::Saveb06660(const Flagged* state, FlaggedSnapshot* out)
{
    out->value = state->value;
    out->scalar = state->scalar;
    out->primary = state->primary;
    out->secondary = state->secondary;
}

void AlignedVectorOps::Restoreb06690(Flagged* state, const FlaggedSnapshot* in)
{
    state->value = in->value;
    state->scalar = in->scalar;
    state->primary = in->primary;
    state->secondary = in->secondary;
}

void AlignedVectorOps::Saveb06900(const Rows<0x50, 2>* state, Rows<0x10, 2>* out)
{
    out->rows[0] = state->rows[0];
    out->rows[1] = state->rows[1];
}

void AlignedVectorOps::Restoreb06920(Rows<0x50, 2>* state, const Rows<0x10, 2>* in)
{
    state->rows[0] = in->rows[0];
    state->rows[1] = in->rows[1];
}

void AlignedVectorOps::ResetParametersb06a60(Parameters* state)
{
    state->value = ZeroRow();
    state->first = 0;
    state->second = 0;
    state->flag = 0;
}

void AlignedVectorOps::Saveb06b50(const Parameters* state, ParameterSnapshot* out)
{
    out->value = state->value;
    out->first = state->first;
    out->second = state->second;
    out->flag = state->flag;
}

void AlignedVectorOps::Restoreb06b80(Parameters* state, const ParameterSnapshot* in)
{
    state->value = in->value;
    state->first = in->first;
    state->second = in->second;
    state->flag = in->flag;
}

void AlignedVectorOps::Saveb06d60(const Rows<0x50, 1>* state, Rows<0x10, 1>* out)
{
    out->rows[0] = state->rows[0];
}

void AlignedVectorOps::Restoreb06d70(Rows<0x50, 1>* state, const Rows<0x10, 1>* in)
{
    state->rows[0] = in->rows[0];
}

void AlignedVectorOps::Saveb06fa0(const Rows<0x50, 1>* state, Rows<0x10, 1>* out)
{
    out->rows[0] = state->rows[0];
}

void AlignedVectorOps::Restoreb06fb0(Rows<0x50, 1>* state, const Rows<0x10, 1>* in)
{
    state->rows[0] = in->rows[0];
}

void AlignedVectorOps::ResetBasisb07130(Basis* state)
{
    state->mode = 0;
    state->matrix.rows[0] = ZeroRow();
    state->first = 0;
    state->second = 0;
    state->matrix.rows[1] = ZeroRow();
    state->matrix.rows[2] = ZeroRow();
}

void AlignedVectorOps::Saveb07280(const Basis* state, BasisSnapshot* out)
{
    out->matrix.rows[0] = state->matrix.rows[0];
    out->matrix.rows[1] = state->matrix.rows[1];
    out->matrix.rows[2] = state->matrix.rows[2];
    out->mode = state->mode;
    out->first = state->first;
    out->second = state->second;
}

void AlignedVectorOps::Restoreb072c0(Basis* state, const BasisSnapshot* in)
{
    state->matrix.rows[0] = in->matrix.rows[0];
    state->matrix.rows[1] = in->matrix.rows[1];
    state->matrix.rows[2] = in->matrix.rows[2];
    state->mode = in->mode;
    state->first = in->first;
    state->second = in->second;
}

void AlignedVectorOps::LoadRelativePairb107e0(Rows<0x50, 2>* state, const void*, const OffsetTable* const* table)
{
    // The first store can change the table or its relative offset.
    const auto source = [table]() {
        const auto base = reinterpret_cast<const Byte*>(*table);
        return reinterpret_cast<const Pair*>(base + (*table)->offset);
    };
    state->rows[0] = source()->rows[0];
    state->rows[1] = source()->rows[1];
}

void AlignedVectorOps::Saveb10850(const Rows<0x50, 2>* state, Rows<0x10, 2>* out)
{
    out->rows[0] = state->rows[0];
    out->rows[1] = state->rows[1];
}

void AlignedVectorOps::Restoreb10870(Rows<0x50, 2>* state, const Rows<0x10, 2>* in)
{
    state->rows[0] = in->rows[0];
    state->rows[1] = in->rows[1];
}

void AlignedVectorOps::ResetSettingb13af0(Setting* state)
{
    state->scalar = 0;
    state->value = ZeroRow();
    state->flag = 0;
}

void AlignedVectorOps::Saveb144d0(const Setting* state, SettingSnapshot* out)
{
    out->value = state->value;
    out->scalar = state->scalar;
    out->flag = state->flag;
}

void AlignedVectorOps::Restoreb14500(Setting* state, const SettingSnapshot* in)
{
    state->value = in->value;
    state->scalar = in->scalar;
    state->flag = in->flag;
}

void AlignedVectorOps::Saveb19350(const Rows<0x80, 1>* state, Rows<0x10, 1>* out)
{
    out->rows[0] = state->rows[0];
}

void AlignedVectorOps::Restoreb19370(Rows<0x80, 1>* state, const Rows<0x10, 1>* in)
{
    state->rows[0] = in->rows[0];
}

void AlignedVectorOps::ClearPairb36ad0(const void*, const void*, const void*, Pair* out)
{
    out->rows[0] = ZeroRow();
    out->rows[1] = ZeroRow();
}

void AlignedVectorOps::ClearVectorb37110(const void*, Row* out)
{
    *out = ZeroRow();
}

void AlignedVectorOps::ReadVectorb374c0(const Rows<0x30, 1>* state, Row* out)
{
    *out = state->rows[0];
}

void AlignedVectorOps::ClearVectorb3a920(const void*, const void*, Row* out)
{
    *out = ZeroRow();
}

void AlignedVectorOps::ClearVectorb3a980(const void*, Row* out)
{
    *out = ZeroRow();
}

Row* AlignedVectorOps::ReadFourthLaneb3a9a0(const Rows<0x20, 1>* state, Row* out)
{
    *out = ZeroRow();
    out->m128_f32[3] = state->rows[0].m128_f32[0];
    return out;
}

void AlignedVectorOps::ClearVectorb3ae40(const void*, Row* out)
{
    *out = ZeroRow();
}

Pair* AlignedVectorOps::CopyPairb3b820(const Rows<0x30, 2>* state, Pair* out)
{
    out->rows[0] = state->rows[0];
    out->rows[1] = state->rows[1];
    return out;
}

void AlignedVectorOps::ReadVectorb450c0(const Rows<0x30, 1>* state, Row* out)
{
    *out = state->rows[0];
}

void AlignedVectorOps::ReadPairb4eb80(const Rows<0xf0, 2>* state, Pair* out)
{
    out->rows[0] = state->rows[0];
    out->rows[1] = state->rows[1];
}

void AlignedVectorOps::ClearMatrixb67030(const void*, Matrix* out)
{
    out->rows[0] = ZeroRow();
    out->rows[1] = ZeroRow();
    out->rows[2] = ZeroRow();
}

void AlignedVectorOps::ClearMatrixb67060(const void*, Matrix* out)
{
    out->rows[0] = ZeroRow();
    out->rows[1] = ZeroRow();
    out->rows[2] = ZeroRow();
}

void AlignedVectorOps::ClearMatrixb67090(const void*, Matrix* out)
{
    out->rows[0] = ZeroRow();
    out->rows[1] = ZeroRow();
    out->rows[2] = ZeroRow();
}

void AlignedVectorOps::ClearMatrixb670b0(const void*, Matrix* out)
{
    out->rows[0] = ZeroRow();
    out->rows[1] = ZeroRow();
    out->rows[2] = ZeroRow();
}

void AlignedVectorOps::SetUniformMinimumb690a0(Diagonal* state, const Matrix* in)
{
    const float x = in->rows[0].m128_f32[0];
    const float y = in->rows[1].m128_f32[1];
    const float z = in->rows[2].m128_f32[2];
    const float xy = y < x ? y : x;
    const float minimum = xy < z ? xy : z;
    state->x = minimum;
    state->y = minimum;
    state->z = minimum;
}

void AlignedVectorOps::BuildDiagonalb690d0(const Diagonal* state, Matrix* out)
{
    const float scale = state->x;
    out->rows[0] = ZeroRow();
    out->rows[1] = ZeroRow();
    out->rows[2] = ZeroRow();
    out->rows[0].m128_f32[0] = scale;
    out->rows[1].m128_f32[1] = scale;
    out->rows[2].m128_f32[2] = scale;
}

void AlignedVectorOps::BuildDiagonalb69100(const Diagonal* state, Matrix* out)
{
    const float scale = state->x;
    out->rows[0] = ZeroRow();
    out->rows[1] = ZeroRow();
    out->rows[2] = ZeroRow();
    out->rows[0].m128_f32[0] = scale;
    out->rows[1].m128_f32[1] = scale;
    out->rows[2].m128_f32[2] = scale;
}

void AlignedVectorOps::BuildDiagonalb694c0(const Diagonal* state, Matrix* out)
{
    const float x = state->x;
    const float y = state->y;
    const float z = state->z;
    out->rows[0] = ZeroRow();
    out->rows[1] = ZeroRow();
    out->rows[2] = ZeroRow();
    out->rows[0].m128_f32[0] = x;
    out->rows[1].m128_f32[1] = y;
    out->rows[2].m128_f32[2] = z;
}

void AlignedVectorOps::SetUniformMinimumb69980(Diagonal* state, const Matrix* in)
{
    const float x = in->rows[0].m128_f32[0];
    const float y = in->rows[1].m128_f32[1];
    const float z = in->rows[2].m128_f32[2];
    const float xy = y < x ? y : x;
    const float minimum = xy < z ? xy : z;
    state->x = minimum;
    state->y = minimum;
    state->z = minimum;
}

void AlignedVectorOps::BuildDiagonalb699b0(const Diagonal* state, Matrix* out)
{
    const float scale = state->x;
    out->rows[0] = ZeroRow();
    out->rows[1] = ZeroRow();
    out->rows[2] = ZeroRow();
    out->rows[0].m128_f32[0] = scale;
    out->rows[1].m128_f32[1] = scale;
    out->rows[2].m128_f32[2] = scale;
}

void AlignedVectorOps::BuildDiagonalb699e0(const Diagonal* state, Matrix* out)
{
    const float scale = state->x;
    out->rows[0] = ZeroRow();
    out->rows[1] = ZeroRow();
    out->rows[2] = ZeroRow();
    out->rows[0].m128_f32[0] = scale;
    out->rows[1].m128_f32[1] = scale;
    out->rows[2].m128_f32[2] = scale;
}

Row* AlignedVectorOps::CopyVectorb86b50(const Row* value, Row* out)
{
    *out = *value;
    return out;
}

void AlignedVectorOps::WriteMatrixb86bc0(Rows<0x40, 3>* state, const Matrix* in)
{
    state->rows[0] = in->rows[0];
    state->rows[1] = in->rows[1];
    state->rows[2] = in->rows[2];
}

AlignedVectorRecord::AlignedVectorRecord(short x, short y, short z, const Row* value)
{
    this->x = x;
    this->y = y;
    this->z = z;
    this->value = *value;
}

void AlignedVectorOps::ReadVectorsc12550(const Rows<0x80, 2>* state, Row* first, Row* second)
{
    *first = state->rows[0];
    *second = state->rows[1];
}

void AlignedVectorOps::ResetTimedValuecc32e0(TimedValue* state)
{
    state->time = -1.0f;
    state->value = ZeroRow();
}
