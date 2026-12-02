// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectTREE, TESObjectTREE::InitItemImpl, TESProduceForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESProduceForm::InitProduce, TESObjectTREE::SetFormFlag, ::formFlags, ::produceForm, ::unk00, ::unk08, ::unk14, ::unk18, ::unk20, ::unk28, ::unk30, ::unk38, ::unk40, ::unk48, ::unk50, ::unk58, ::unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectTREE;

class TESProduceForm {
public:
    void InitProduce(TESObjectTREE* a_owner);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESProduceForm) == 0x20, "TESProduceForm size");

class TESObjectTREE {
public:
    void InitItemImpl();
    void SetFormFlag(bool a_set);

    std::uint64_t  unk00;        // 00
    std::uint64_t  unk08;        // 08
    std::uint32_t  formFlags;    // 10
    std::uint32_t  unk14;        // 14
    std::uint64_t  unk18;        // 18
    std::uint64_t  unk20;        // 20
    std::uint64_t  unk28;        // 28
    std::uint64_t  unk30;        // 30
    std::uint64_t  unk38;        // 38
    std::uint64_t  unk40;        // 40
    std::uint64_t  unk48;        // 48
    std::uint64_t  unk50;        // 50
    std::uint64_t  unk58;        // 58
    std::uint64_t  unk60;        // 60
    TESProduceForm produceForm;  // 68
};
static_assert(offsetof(TESObjectTREE, formFlags) == 0x10, "formFlags offset");
static_assert(offsetof(TESObjectTREE, produceForm) == 0x68, "produceForm offset");
