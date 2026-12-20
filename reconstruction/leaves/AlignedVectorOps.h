// Source exposure: mixed (pinned image listings and project naming hints).
// Code origin: original from local analysis. Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// AlignedVectorOps, AlignedVectorRecord, VectorState: GUESS(low); descriptive names and partial layouts.
#pragma once
#include <intrin.h>

namespace VectorState
{
    using Row = __m128;
    using Byte = unsigned char;

    template<unsigned Offset, unsigned Count>
    struct Rows
    {
        Byte unknown[Offset];
        Row rows[Count];
    };

    struct Pair { Row rows[2]; };
    struct Matrix { Row rows[3]; };

    struct Flagged
    {
        Byte unknown[0x85];
        Byte secondary;
        Byte gap[10];
        Row value;
        unsigned scalar;
        Byte primary;
    };
    struct FlaggedSnapshot
    {
        Byte unknown[0x10];
        Row value;
        unsigned scalar;
        Byte primary;
        Byte secondary;
    };

    struct Parameters
    {
        Byte unknown[0x60];
        Row value;
        unsigned first;
        unsigned second;
        Byte gap[9];
        Byte flag;
    };
    struct ParameterSnapshot
    {
        Byte unknown[0x10];
        Row value;
        unsigned first;
        unsigned second;
        Byte flag;
    };

    struct Basis
    {
        Byte unknown[0x64];
        unsigned mode;
        Byte gap[0x18];
        Matrix matrix;
        unsigned first;
        unsigned second;
    };
    struct BasisSnapshot
    {
        Byte unknown[0x10];
        Matrix matrix;
        unsigned mode;
        unsigned first;
        unsigned second;
    };

    struct Setting
    {
        Byte unknown[0xc6];
        Byte flag;
        Byte gap[9];
        Row value;
        unsigned scalar;
    };
    struct SettingSnapshot
    {
        Byte unknown[0x10];
        Row value;
        unsigned scalar;
        Byte flag;
    };

    struct Diagonal
    {
        Byte unknown[0xd0];
        float x, y, z;
    };
    struct OffsetTable
    {
        Byte unknown[0x14];
        short offset;
    };
    struct TimedValue
    {
        Byte unknown[0x24];
        float time;
        Byte gap[8];
        Row value;
    };
    struct RecordHeader
    {
        void* link;
        unsigned count;
        unsigned flags;

        RecordHeader() : link(nullptr), count(0), flags(0x80000000u) {}
    };
}

struct AlignedVectorRecord
{
    VectorState::RecordHeader header;
    VectorState::Row value;
    short x, y, z;

    AlignedVectorRecord(short x, short y, short z, const VectorState::Row* value);
};

class AlignedVectorOps
{
public:
    static void ReadVectorad4140(const VectorState::Rows<0x20, 1>* state, VectorState::Row* out);
    static void ReadVectorad4150(const VectorState::Rows<0x30, 1>* state, VectorState::Row* out);
    static void Saveb06660(const VectorState::Flagged* state, VectorState::FlaggedSnapshot* out);
    static void Restoreb06690(VectorState::Flagged* state, const VectorState::FlaggedSnapshot* in);
    static void Saveb06900(const VectorState::Rows<0x50, 2>* state, VectorState::Rows<0x10, 2>* out);
    static void Restoreb06920(VectorState::Rows<0x50, 2>* state, const VectorState::Rows<0x10, 2>* in);
    static void ResetParametersb06a60(VectorState::Parameters* state);
    static void Saveb06b50(const VectorState::Parameters* state, VectorState::ParameterSnapshot* out);
    static void Restoreb06b80(VectorState::Parameters* state, const VectorState::ParameterSnapshot* in);
    static void Saveb06d60(const VectorState::Rows<0x50, 1>* state, VectorState::Rows<0x10, 1>* out);
    static void Restoreb06d70(VectorState::Rows<0x50, 1>* state, const VectorState::Rows<0x10, 1>* in);
    static void Saveb06fa0(const VectorState::Rows<0x50, 1>* state, VectorState::Rows<0x10, 1>* out);
    static void Restoreb06fb0(VectorState::Rows<0x50, 1>* state, const VectorState::Rows<0x10, 1>* in);
    static void ResetBasisb07130(VectorState::Basis* state);
    static void Saveb07280(const VectorState::Basis* state, VectorState::BasisSnapshot* out);
    static void Restoreb072c0(VectorState::Basis* state, const VectorState::BasisSnapshot* in);
    static void LoadRelativePairb107e0(VectorState::Rows<0x50, 2>* state, const void*, const VectorState::OffsetTable* const* table);
    static void Saveb10850(const VectorState::Rows<0x50, 2>* state, VectorState::Rows<0x10, 2>* out);
    static void Restoreb10870(VectorState::Rows<0x50, 2>* state, const VectorState::Rows<0x10, 2>* in);
    static void ResetSettingb13af0(VectorState::Setting* state);
    static void Saveb144d0(const VectorState::Setting* state, VectorState::SettingSnapshot* out);
    static void Restoreb14500(VectorState::Setting* state, const VectorState::SettingSnapshot* in);
    static void Saveb19350(const VectorState::Rows<0x80, 1>* state, VectorState::Rows<0x10, 1>* out);
    static void Restoreb19370(VectorState::Rows<0x80, 1>* state, const VectorState::Rows<0x10, 1>* in);
    static void ClearPairb36ad0(const void*, const void*, const void*, VectorState::Pair* out);
    static void ClearVectorb37110(const void*, VectorState::Row* out);
    static void ReadVectorb374c0(const VectorState::Rows<0x30, 1>* state, VectorState::Row* out);
    static void ClearVectorb3a920(const void*, const void*, VectorState::Row* out);
    static void ClearVectorb3a980(const void*, VectorState::Row* out);
    static VectorState::Row* ReadFourthLaneb3a9a0(const VectorState::Rows<0x20, 1>* state, VectorState::Row* out);
    static void ClearVectorb3ae40(const void*, VectorState::Row* out);
    static VectorState::Pair* CopyPairb3b820(const VectorState::Rows<0x30, 2>* state, VectorState::Pair* out);
    static void ReadVectorb450c0(const VectorState::Rows<0x30, 1>* state, VectorState::Row* out);
    static void ReadPairb4eb80(const VectorState::Rows<0xf0, 2>* state, VectorState::Pair* out);
    static void ClearMatrixb67030(const void*, VectorState::Matrix* out);
    static void ClearMatrixb67060(const void*, VectorState::Matrix* out);
    static void ClearMatrixb67090(const void*, VectorState::Matrix* out);
    static void ClearMatrixb670b0(const void*, VectorState::Matrix* out);
    static void SetUniformMinimumb690a0(VectorState::Diagonal* state, const VectorState::Matrix* in);
    static void BuildDiagonalb690d0(const VectorState::Diagonal* state, VectorState::Matrix* out);
    static void BuildDiagonalb69100(const VectorState::Diagonal* state, VectorState::Matrix* out);
    static void BuildDiagonalb694c0(const VectorState::Diagonal* state, VectorState::Matrix* out);
    static void SetUniformMinimumb69980(VectorState::Diagonal* state, const VectorState::Matrix* in);
    static void BuildDiagonalb699b0(const VectorState::Diagonal* state, VectorState::Matrix* out);
    static void BuildDiagonalb699e0(const VectorState::Diagonal* state, VectorState::Matrix* out);
    static VectorState::Row* CopyVectorb86b50(const VectorState::Row* value, VectorState::Row* out);
    static void WriteMatrixb86bc0(VectorState::Rows<0x40, 3>* state, const VectorState::Matrix* in);
    static void ReadVectorsc12550(const VectorState::Rows<0x80, 2>* state, VectorState::Row* first, VectorState::Row* second);
    static void ResetTimedValuecc32e0(VectorState::TimedValue* state);
};
