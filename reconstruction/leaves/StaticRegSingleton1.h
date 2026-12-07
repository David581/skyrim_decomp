// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// RegKeyString: GUESS(low) STANDIN; a placeholder for the engine fixed-string key the registration takes; its one member and signatures are guesses
#pragma once
#include <cstddef>
#include <cstdint>

struct RegKeyString {
    const char* data;
    RegKeyString(const char* s);
    RegKeyString& operator=(const RegKeyString& rhs);
    ~RegKeyString();
};
struct RegMgr {
    std::uint64_t unk00;
    void* mapField;
};

// RULE-EXCEPTION: R20, the image's unwind data treats this call as non-throwing; noexcept says so, the real declaration is unknown
RegMgr* GetMgr_450ac0() noexcept;
// RULE-EXCEPTION: R20, the call passes the address of a stack copy of the object pointer; the parameter's real type is unknown
void Register_4502c0(void* mapField, RegKeyString* key, void* const& val, std::uint32_t* out);
struct RegRoot_454880 {
    virtual ~RegRoot_454880();
};
extern const char Str_18453d8[];
extern RegKeyString g_str_31e91e0;
// RULE-EXCEPTION: R20, the image's unwind data treats this call as non-throwing; noexcept says so, the real declaration is unknown
RegMgr* GetMgr_45d250() noexcept;
// RULE-EXCEPTION: R20, the call passes the address of a stack copy of the object pointer; the parameter's real type is unknown
void Register_45c9f0(void* mapField, RegKeyString* key, void* const& val, std::uint32_t* out);
struct RegRoot_45cbe0 {
    virtual ~RegRoot_45cbe0();
};
extern const char Str_1b58de4[];
extern RegKeyString g_str_31eadf8;
struct RegRoot_45eb20 {
    virtual ~RegRoot_45eb20();
};
extern const char Str_18c8830[];
extern RegKeyString g_str_31ec680;
struct RegRoot_461710 {
    virtual ~RegRoot_461710();
};
extern const char Str_1b544b0[];
extern RegKeyString g_str_31ec698;
struct RegRoot_4624c0 {
    virtual ~RegRoot_4624c0();
};
extern const char Str_18c8850[];
extern RegKeyString g_str_31ec6c0;
struct RegRoot_4642b0 {
    virtual ~RegRoot_4642b0();
};
extern const char Str_18c8838[];
extern RegKeyString g_str_31ec6f8;
struct RegRoot_465130 {
    virtual ~RegRoot_465130();
};
extern const char Str_18c885c[];
extern RegKeyString g_str_31ec720;
struct RegRoot_467b60 {
    virtual ~RegRoot_467b60();
};
extern const char Str_18c8860[];
extern RegKeyString g_str_31ec758;
struct RegRoot_469460 {
    virtual ~RegRoot_469460();
};
extern const char Str_18c8868[];
extern RegKeyString g_str_31ec780;
struct RegRoot_46cfd0 {
    virtual ~RegRoot_46cfd0();
};
extern const char Str_184e274[];
extern RegKeyString g_str_31ec798;
struct RegRoot_472290 {
    virtual ~RegRoot_472290();
};
extern const char Str_1862784[];
extern RegKeyString g_str_31ec7f0;
struct RegRoot_4722a0 {
    virtual ~RegRoot_4722a0();
};
extern const char Str_18cc648[];
extern RegKeyString g_str_31ec7f8;
struct RegRoot_473070 {
    virtual ~RegRoot_473070();
};
extern const char Str_1862710[];
extern RegKeyString g_str_31ec818;
struct RegRoot_473e30 {
    virtual ~RegRoot_473e30();
};
extern const char Str_18c887c[];
extern RegKeyString g_str_31ec828;
struct RegRoot_4745a0 {
    virtual ~RegRoot_4745a0();
};
extern const char Str_18c8888[];
extern RegKeyString g_str_31ec840;
struct RegRoot_476780 {
    virtual ~RegRoot_476780();
};
extern const char Str_18c88a0[];
extern RegKeyString g_str_31ec870;
struct RegRoot_477540 {
    virtual ~RegRoot_477540();
};
extern const char Str_18cdfd0[];
extern RegKeyString g_str_31ec888;
struct RegRoot_477550 {
    virtual ~RegRoot_477550();
};
extern const char Str_18ce040[];
extern RegKeyString g_str_31ec890;
struct RegRoot_47d250 {
    virtual ~RegRoot_47d250();
};
extern const char Str_18cf178[];
extern RegKeyString g_str_31ec8e0;
struct RegRoot_482a60 {
    virtual ~RegRoot_482a60();
};
extern const char Str_18c88d0[];
extern RegKeyString g_str_31ec908;
struct RegRoot_483580 {
    virtual ~RegRoot_483580();
};
extern const char Str_184cf48[];
extern RegKeyString g_str_31ec920;
struct RegRoot_485180 {
    virtual ~RegRoot_485180();
};
extern const char Str_1845408[];
extern RegKeyString g_str_31ec938;
struct RegRoot_487990 {
    virtual ~RegRoot_487990();
};
extern const char Str_18a80e8[];
extern RegKeyString g_str_31ec950;
struct RegRoot_4879a0 {
    virtual ~RegRoot_4879a0();
};
extern const char Str_18a80d0[];
extern RegKeyString g_str_31ec958;
struct RegRoot_489e80 {
    virtual ~RegRoot_489e80();
};
extern const char Str_1862ab0[];
extern RegKeyString g_str_31ec970;

struct RegMid_4546e0 : RegRoot_454880 {
    RegMid_4546e0() {
        std::uint32_t tmp;
        Register_4502c0(&GetMgr_450ac0()->mapField, &g_str_31e91e0, this, &tmp);
    }
};
struct RegSingle_4546e0 : RegMid_4546e0 {
    RegSingle_4546e0() : RegMid_4546e0() {}
};

struct RegMid_45c6e0 : RegRoot_45cbe0 {
    RegMid_45c6e0() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31eadf8, this, &tmp);
    }
};
struct RegSingle_45c6e0 : RegMid_45c6e0 {
    RegSingle_45c6e0() : RegMid_45c6e0() {}
};

struct RegMid_45da70 : RegRoot_45eb20 {
    RegMid_45da70() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec680, this, &tmp);
    }
};
struct RegSingle_45da70 : RegMid_45da70 {
    RegSingle_45da70() : RegMid_45da70() {}
};

struct RegMid_45f160 : RegRoot_461710 {
    RegMid_45f160() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec698, this, &tmp);
    }
};
struct RegSingle_45f160 : RegMid_45f160 {
    RegSingle_45f160() : RegMid_45f160() {}
};

struct RegMid_461d30 : RegRoot_4624c0 {
    RegMid_461d30() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec6c0, this, &tmp);
    }
};
struct RegSingle_461d30 : RegMid_461d30 {
    RegSingle_461d30() : RegMid_461d30() {}
};

struct RegMid_462d20 : RegRoot_4642b0 {
    RegMid_462d20() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec6f8, this, &tmp);
    }
};
struct RegSingle_462d20 : RegMid_462d20 {
    RegSingle_462d20() : RegMid_462d20() {}
};

struct RegMid_4648d0 : RegRoot_465130 {
    RegMid_4648d0() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec720, this, &tmp);
    }
};
struct RegSingle_4648d0 : RegMid_4648d0 {
    RegSingle_4648d0() : RegMid_4648d0() {}
};

struct RegMid_465730 : RegRoot_467b60 {
    RegMid_465730() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec758, this, &tmp);
    }
};
struct RegSingle_465730 : RegMid_465730 {
    RegSingle_465730() : RegMid_465730() {}
};

struct RegMid_468940 : RegRoot_469460 {
    RegMid_468940() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec780, this, &tmp);
    }
};
struct RegSingle_468940 : RegMid_468940 {
    RegSingle_468940() : RegMid_468940() {}
};

struct RegMid_469890 : RegRoot_46cfd0 {
    RegMid_469890() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec798, this, &tmp);
    }
};
struct RegSingle_469890 : RegMid_469890 {
    RegSingle_469890() : RegMid_469890() {}
};

struct RegMid_46f040 : RegRoot_472290 {
    RegMid_46f040() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec7f0, this, &tmp);
    }
};
struct RegSingle_46f040 : RegMid_46f040 {
    RegSingle_46f040() : RegMid_46f040() {}
};

struct RegMid_46f710 : RegRoot_4722a0 {
    RegMid_46f710() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec7f8, this, &tmp);
    }
};
struct RegSingle_46f710 : RegMid_46f710 {
    RegSingle_46f710() : RegMid_46f710() {}
};

struct RegMid_472ef0 : RegRoot_473070 {
    RegMid_472ef0() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec818, this, &tmp);
    }
};
struct RegSingle_472ef0 : RegMid_472ef0 {
    RegSingle_472ef0() : RegMid_472ef0() {}
};

struct RegMid_473540 : RegRoot_473e30 {
    RegMid_473540() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec828, this, &tmp);
    }
};
struct RegSingle_473540 : RegMid_473540 {
    RegSingle_473540() : RegMid_473540() {}
};

struct RegMid_474160 : RegRoot_4745a0 {
    RegMid_474160() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec840, this, &tmp);
    }
};
struct RegSingle_474160 : RegMid_474160 {
    RegSingle_474160() : RegMid_474160() {}
};

struct RegMid_475e30 : RegRoot_476780 {
    RegMid_475e30() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec870, this, &tmp);
    }
};
struct RegSingle_475e30 : RegMid_475e30 {
    RegSingle_475e30() : RegMid_475e30() {}
};

struct RegMid_476bd0 : RegRoot_477540 {
    RegMid_476bd0() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec888, this, &tmp);
    }
};
struct RegSingle_476bd0 : RegMid_476bd0 {
    RegSingle_476bd0() : RegMid_476bd0() {}
};

struct RegMid_476db0 : RegRoot_477550 {
    RegMid_476db0() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec890, this, &tmp);
    }
};
struct RegSingle_476db0 : RegMid_476db0 {
    RegSingle_476db0() : RegMid_476db0() {}
};

struct RegMid_47d0e0 : RegRoot_47d250 {
    RegMid_47d0e0() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec8e0, this, &tmp);
    }
};
struct RegSingle_47d0e0 : RegMid_47d0e0 {
    RegSingle_47d0e0() : RegMid_47d0e0() {}
};

struct RegMid_47dcb0 : RegRoot_482a60 {
    RegMid_47dcb0() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec908, this, &tmp);
    }
};
struct RegSingle_47dcb0 : RegMid_47dcb0 {
    RegSingle_47dcb0() : RegMid_47dcb0() {}
};

struct RegMid_483380 : RegRoot_483580 {
    RegMid_483380() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec920, this, &tmp);
    }
};
struct RegSingle_483380 : RegMid_483380 {
    RegSingle_483380() : RegMid_483380() {}
};

struct RegMid_483a90 : RegRoot_485180 {
    RegMid_483a90() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec938, this, &tmp);
    }
};
struct RegSingle_483a90 : RegMid_483a90 {
    RegSingle_483a90() : RegMid_483a90() {}
};

struct RegMid_486090 : RegRoot_487990 {
    RegMid_486090() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec950, this, &tmp);
    }
};
struct RegSingle_486090 : RegMid_486090 {
    RegSingle_486090() : RegMid_486090() {}
};

struct RegMid_486700 : RegRoot_4879a0 {
    RegMid_486700() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec958, this, &tmp);
    }
};
struct RegSingle_486700 : RegMid_486700 {
    RegSingle_486700() : RegMid_486700() {}
};

struct RegMid_4882b0 : RegRoot_489e80 {
    RegMid_4882b0() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec970, this, &tmp);
    }
};
struct RegSingle_4882b0 : RegMid_4882b0 {
    RegSingle_4882b0() : RegMid_4882b0() {}
};

struct StaticRegSingleton1 {
    static void Op4546e0();
    static void Op45c6e0();
    static void Op45da70();
    static void Op45f160();
    static void Op461d30();
    static void Op462d20();
    static void Op4648d0();
    static void Op465730();
    static void Op468940();
    static void Op469890();
    static void Op46f040();
    static void Op46f710();
    static void Op472ef0();
    static void Op473540();
    static void Op474160();
    static void Op475e30();
    static void Op476bd0();
    static void Op476db0();
    static void Op47d0e0();
    static void Op47dcb0();
    static void Op483380();
    static void Op483a90();
    static void Op486090();
    static void Op486700();
    static void Op4882b0();
};
