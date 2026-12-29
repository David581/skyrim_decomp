// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbbaf60, Objbbaf60::Functionbbaf60, a_arg1, Objbbaf60::unk00, Objbbaf60::unk08, Objbbaf60::unk10, Objbbaf60::unk18, Objbbaf60::unk20, Objbbaf60::unk28, Objbbaf60::unk30, Objbbaf60::unk38, Objbbaf60::unk40, Objbbaf60::unk48, Objbbaf60::unk50, Objbbaf60::unk58, Objbbaf60::unk60, PtrAbbaf60, PtrAbbaf60::Vfunc00, PtrAbbaf60::Vfunc01, PtrAbbaf60::Vfunc02, PtrAbbaf60::Vfunc03, PtrAbbaf60::Vfunc04, PtrAbbaf60::Vfunc05, PtrAbbaf60::Vfunc06, PtrAbbaf60::Vfunc07, PtrAbbaf60::Vfunc08, PtrAbbaf60::Vfunc09, PtrAbbaf60::Vfunc0A, PtrAbbaf60::Vfunc0B, PtrBbbaf60, PtrBbbaf60::Vfunc00, PtrBbbaf60::Vfunc01, PtrBbbaf60::Vfunc02, PtrBbbaf60::Vfunc03, PtrBbbaf60::Vfunc04, PtrBbbaf60::Vfunc05, PtrBbbaf60::Vfunc06, PtrBbbaf60::Vfunc07, PtrBbbaf60::Vfunc08, PtrBbbaf60::Vfunc09, PtrBbbaf60::Vfunc0A, PtrBbbaf60::Vfunc0B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbbaf60;
struct PtrBbbaf60;

struct PtrAbbaf60
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B(std::uint64_t);  // 0B

};

struct PtrBbbaf60
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B(std::uint64_t);  // 0B

};

// A partial view of the class that owns the function.
class Objbbaf60
{
public:
    void Functionbbaf60(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    PtrAbbaf60* unk50;  // 50
    std::uint64_t unk58;  // 58
    PtrBbbaf60* unk60;  // 60
};
