// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// ArrayInsert_01: GUESS(low) STANDIN; stand-in dynamic-array insert EH shard
// 0x190100 ArrayInsert_01_ns::ArrIns_190100::Insert
// CI hash: 0x190100 ?Insert@ArrIns_190100@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x1ecb90 ArrayInsert_01_ns::ArrIns_1ecb90::Insert
// CI hash: 0x1ecb90 ?Insert@ArrIns_1ecb90@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x398500 ArrayInsert_01_ns::ArrIns_398500::Insert
// CI hash: 0x398500 ?Insert@ArrIns_398500@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x3aa740 ArrayInsert_01_ns::ArrIns_3aa740::Insert
// CI hash: 0x3aa740 ?Insert@ArrIns_3aa740@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x3afd90 ArrayInsert_01_ns::ArrIns_3afd90::Insert
// CI hash: 0x3afd90 ?Insert@ArrIns_3afd90@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x3cc9d0 ArrayInsert_01_ns::ArrIns_3cc9d0::Insert
// CI hash: 0x3cc9d0 ?Insert@ArrIns_3cc9d0@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x427000 ArrayInsert_01_ns::ArrIns_427000::Insert
// CI hash: 0x427000 ?Insert@ArrIns_427000@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x4c3980 ArrayInsert_01_ns::ArrIns_4c3980::Insert
// CI hash: 0x4c3980 ?Insert@ArrIns_4c3980@ArrayInsert_01_ns@@QEAA_NIAEBI@Z
// 0x4df690 ArrayInsert_01_ns::ArrIns_4df690::Insert
// CI hash: 0x4df690 ?Insert@ArrIns_4df690@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x535ae0 ArrayInsert_01_ns::ArrIns_535ae0::Insert
// CI hash: 0x535ae0 ?Insert@ArrIns_535ae0@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x539920 ArrayInsert_01_ns::ArrIns_539920::Insert
// CI hash: 0x539920 ?Insert@ArrIns_539920@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x62eac0 ArrayInsert_01_ns::ArrIns_62eac0::Insert
// CI hash: 0x62eac0 ?Insert@ArrIns_62eac0@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x861340 ArrayInsert_01_ns::ArrIns_861340::Insert
// CI hash: 0x861340 ?Insert@ArrIns_861340@ArrayInsert_01_ns@@QEAA_NIAEBI@Z
// 0x86f400 ArrayInsert_01_ns::ArrIns_86f400::Insert
// CI hash: 0x86f400 ?Insert@ArrIns_86f400@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x9053f0 ArrayInsert_01_ns::ArrIns_9053f0::Insert
// CI hash: 0x9053f0 ?Insert@ArrIns_9053f0@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x90d5b0 ArrayInsert_01_ns::ArrIns_90d5b0::Insert
// CI hash: 0x90d5b0 ?Insert@ArrIns_90d5b0@ArrayInsert_01_ns@@QEAA_NIAEBI@Z
// 0x964350 ArrayInsert_01_ns::ArrIns_964350::Insert
// CI hash: 0x964350 ?Insert@ArrIns_964350@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0x9879f0 ArrayInsert_01_ns::ArrIns_9879f0::Insert
// CI hash: 0x9879f0 ?Insert@ArrIns_9879f0@ArrayInsert_01_ns@@QEAA_NIAEBI@Z
// 0xa77780 ArrayInsert_01_ns::ArrIns_a77780::Insert
// CI hash: 0xa77780 ?Insert@ArrIns_a77780@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z
// 0xcf2a40 ArrayInsert_01_ns::ArrIns_cf2a40::Insert
// CI hash: 0xcf2a40 ?Insert@ArrIns_cf2a40@ArrayInsert_01_ns@@QEAA_NIAEBI@Z
// 0x1569a60 ArrayInsert_01_ns::ArrIns_1569a60::Insert
// CI hash: 0x1569a60 ?Insert@ArrIns_1569a60@ArrayInsert_01_ns@@QEAA_NIAEB_K@Z

#include "ArrayInsert_01.h"

namespace ArrayInsert_01_ns {

bool ArrIns_190100::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_1ecb90::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_398500::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_3aa740::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_3afd90::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_3cc9d0::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17efb40_10fca0(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_427000::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_4c3980::Insert(unsigned idx, const std::uint32_t& val) {
    bool ok = ReserveAt(InsFunctor_17efb40_10fca0(this), data, capacity, idx, sizeof(std::uint32_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_4df690::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17efb40_10fca0(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_535ae0::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_539920::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_62eac0::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_861340::Insert(unsigned idx, const std::uint32_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint32_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_86f400::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_9053f0::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_90d5b0::Insert(unsigned idx, const std::uint32_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint32_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_964350::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_9879f0::Insert(unsigned idx, const std::uint32_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint32_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_a77780::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_cf2a40::Insert(unsigned idx, const std::uint32_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint32_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

bool ArrIns_1569a60::Insert(unsigned idx, const std::uint64_t& val) {
    bool ok = ReserveAt(InsFunctor_17e16e8_10fd00(this), data, capacity, idx, sizeof(std::uint64_t));
    if (ok) ConstructRange(data + idx, &val, 1u);
    return ok;
}

} // namespace ArrayInsert_01_ns
