// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CompressedArchiveFile, Functioneb9ec0: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88: GUESS(low)
#pragma once

#include <cstdint>

class CompressedArchiveFile
{
public:
    virtual void unk00();  // 00
    virtual void unk08();  // 08
    virtual void unk10();  // 10
    virtual void unk18();  // 18
    virtual void unk20();  // 20
    virtual void unk28();  // 28
    virtual void unk30();  // 30
    virtual void unk38();  // 38
    virtual void unk40();  // 40
    virtual void unk48();  // 48
    virtual void unk50();  // 50
    virtual void unk58();  // 58
    virtual void unk60();  // 60
    virtual void unk68();  // 68
    virtual void unk70();  // 70
    virtual void unk78();  // 78
    virtual void unk80();  // 80
    virtual void unk88(std::int32_t a_zero, std::uint32_t a_value);  // 88

    void Functioneb9ec0(std::uint32_t a_value);
};
