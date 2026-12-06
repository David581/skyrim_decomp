// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// ExtraDataListMore_02: GUESS(low); standin ExtraDataList external-ctor setter EH shard
// 0x15f5a0 ExtraDataListMore_02_ns::ExtraDataList::Op_15f5a0
// CI hash: 0x15f5a0 ?Op_15f5a0@ExtraDataList@ExtraDataListMore_02_ns@@QEAAPEAUEx_15f5a0@2@PEAX@Z
// 0x15fcb0 ExtraDataListMore_02_ns::ExtraDataList::Op_15fcb0
// CI hash: 0x15fcb0 ?Op_15fcb0@ExtraDataList@ExtraDataListMore_02_ns@@QEAAPEAUEx_15fcb0@2@XZ
// 0x160400 ExtraDataListMore_02_ns::ExtraDataList::Op_160400
// CI hash: 0x160400 ?Op_160400@ExtraDataList@ExtraDataListMore_02_ns@@QEAAXE@Z
// 0x161520 ExtraDataListMore_02_ns::ExtraDataList::Op_161520
// CI hash: 0x161520 ?Op_161520@ExtraDataList@ExtraDataListMore_02_ns@@QEAAXPEAX@Z
// 0x163b50 ExtraDataListMore_02_ns::ExtraDataList::Op_163b50
// CI hash: 0x163b50 ?Op_163b50@ExtraDataList@ExtraDataListMore_02_ns@@QEAAXPEAX@Z
// 0x16e2d0 ExtraDataListMore_02_ns::ExtraDataList::Op_16e2d0
// CI hash: 0x16e2d0 ?Op_16e2d0@ExtraDataList@ExtraDataListMore_02_ns@@QEAAPEAUEx_16e2d0@2@XZ
// 0x170f10 ExtraDataListMore_02_ns::ExtraDataList::Op_170f10
// CI hash: 0x170f10 ?Op_170f10@ExtraDataList@ExtraDataListMore_02_ns@@QEAAXXZ
// 0x171180 ExtraDataListMore_02_ns::ExtraDataList::Op_171180
// CI hash: 0x171180 ?Op_171180@ExtraDataList@ExtraDataListMore_02_ns@@QEAAXPEAX@Z
// 0x171280 ExtraDataListMore_02_ns::ExtraDataList::Op_171280
// CI hash: 0x171280 ?Op_171280@ExtraDataList@ExtraDataListMore_02_ns@@QEAAPEAUEx_171280@2@XZ
// 0x15ffd0 ExtraDataListMore_02_ns::ExtraDataList::Op_15ffd0
// CI hash: 0x15ffd0 ?Op_15ffd0@ExtraDataList@ExtraDataListMore_02_ns@@QEAAXH@Z
// 0x160760 ExtraDataListMore_02_ns::ExtraDataList::Op_160760
// CI hash: 0x160760 ?Op_160760@ExtraDataList@ExtraDataListMore_02_ns@@QEAAXG@Z
// 0x16e140 ExtraDataListMore_02_ns::ExtraDataList::Op_16e140
// CI hash: 0x16e140 ?Op_16e140@ExtraDataList@ExtraDataListMore_02_ns@@QEAAXPEAX@Z
// 0x1739a0 ExtraDataListMore_02_ns::ExtraDataList::Op_1739a0
// CI hash: 0x1739a0 ?Op_1739a0@ExtraDataList@ExtraDataListMore_02_ns@@QEAAXPEB_K@Z

#include "ExtraDataListMore_02.h"

namespace ExtraDataListMore_02_ns {

Ex_15f5a0* ExtraDataList::Op_15f5a0(void* val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_15f5a0*>(GetByType(0xeu));
    if (!ex) { ex = new Ex_15f5a0(val); Add(ex); }
    return ex;
}

Ex_15fcb0* ExtraDataList::Op_15fcb0() {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_15fcb0*>(GetByType(0xdu));
    if (ex) return ex;
    ex = new Ex_15fcb0(); Add(ex);
    return ex;
}

void ExtraDataList::Op_160400(std::uint8_t val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_160400*>(GetByType(0x1fu));
    if (!ex) Add(new Ex_160400(val)); else ex->v = val;
}

void ExtraDataList::Op_161520(void* val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    if (!val) return;
    auto* ex = static_cast<Ex_161520*>(GetByType(0x15u));
    if (ex) ex->v = val; else Add(new Ex_161520(val));
}

void ExtraDataList::Op_163b50(void* val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_163b50*>(GetByType(0x4cu));
    if (!ex) Add(new Ex_163b50(val)); else ex->v = val;
}

Ex_16e2d0* ExtraDataList::Op_16e2d0() {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_16e2d0*>(GetByType(0x87u));
    if (!ex) { ex = new Ex_16e2d0(); Add(ex); }
    return ex;
}

void ExtraDataList::Op_170f10() {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    if (!GetByType(0x5bu)) Add(new Ex_170f10());
}

void ExtraDataList::Op_171180(void* val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_171180*>(GetByType(0x5bu));
    if (!ex) { ex = new Ex_171180(); Add(ex); }
    if (!val) ex->flag30 = 1;
    ex->p28 = val;
}

Ex_171280* ExtraDataList::Op_171280() {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_171280*>(GetByType(0x5cu));
    if (!ex) { ex = new Ex_171280(); Add(ex); }
    return ex;
}

void ExtraDataList::Op_15ffd0(std::int32_t val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_15ffd0*>(GetByType(0x23u));
    if (ex) {
        if (val == -1) Remove(ex, true);
        else ex->v = val;
    } else if (val != -1) Add(new Ex_15ffd0(val));
}

void ExtraDataList::Op_160760(std::uint16_t val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_160760*>(GetByType(0x24u));
    if (val > 1u) {
        if (ex) ex->v = val; else Add(new Ex_160760(val));
    } else if (ex) Remove(ex, true);
}

void ExtraDataList::Op_16e140(void* val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_16e140*>(GetByType(0x84u));
    if (!ex) {
        if (val) Add(new Ex_16e140(val));
    } else if (!val) {
        Remove(ex, true);
    }
}

void ExtraDataList::Op_1739a0(const std::uint64_t* val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_1739a0*>(GetByType(0xa9u));
    if (ex) {
        if (!*val) Remove(ex, true);
    } else if (*val) Add(new Ex_1739a0(val));
}

} // namespace ExtraDataListMore_02_ns
