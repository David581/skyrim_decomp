// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// ExtraDataListMore_01: GUESS(low); standin ExtraDataList inline-ctor setter EH shard
// 0x169500 ExtraDataListMore_01_ns::ExtraDataList::Op_169500
// CI hash: 0x169500 ?Op_169500@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXE@Z
// 0x16da20 ExtraDataListMore_01_ns::ExtraDataList::Op_16da20
// CI hash: 0x16da20 ?Op_16da20@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXPEAX@Z
// 0x1701c0 ExtraDataListMore_01_ns::ExtraDataList::Op_1701c0
// CI hash: 0x1701c0 ?Op_1701c0@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXE@Z
// 0x160860 ExtraDataListMore_01_ns::ExtraDataList::Op_160860
// CI hash: 0x160860 ?Op_160860@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXM@Z
// 0x160960 ExtraDataListMore_01_ns::ExtraDataList::Op_160960
// CI hash: 0x160960 ?Op_160960@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXM@Z
// 0x161dd0 ExtraDataListMore_01_ns::ExtraDataList::Op_161dd0
// CI hash: 0x161dd0 ?Op_161dd0@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXI@Z
// 0x163840 ExtraDataListMore_01_ns::ExtraDataList::Op_163840
// CI hash: 0x163840 ?Op_163840@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXE@Z
// 0x1627a0 ExtraDataListMore_01_ns::ExtraDataList::Op_1627a0
// CI hash: 0x1627a0 ?Op_1627a0@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXPEBUForm14@2@@Z
// 0x169a90 ExtraDataListMore_01_ns::ExtraDataList::Op_169a90
// CI hash: 0x169a90 ?Op_169a90@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXXZ
// 0x16d700 ExtraDataListMore_01_ns::ExtraDataList::Op_16d700
// CI hash: 0x16d700 ?Op_16d700@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXPEAX@Z
// 0x16fc20 ExtraDataListMore_01_ns::ExtraDataList::Op_16fc20
// CI hash: 0x16fc20 ?Op_16fc20@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXPEBUPair10@2@@Z
// 0x173db0 ExtraDataListMore_01_ns::ExtraDataList::Op_173db0
// CI hash: 0x173db0 ?Op_173db0@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXPEAX@Z
// 0x173f10 ExtraDataListMore_01_ns::ExtraDataList::Op_173f10
// CI hash: 0x173f10 ?Op_173f10@ExtraDataList@ExtraDataListMore_01_ns@@QEAAXPEAX@Z

#include "ExtraDataListMore_01.h"

namespace ExtraDataListMore_01_ns {

void ExtraDataList::Op_169500(std::uint8_t val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_169500*>(GetByType(0x4du));
    if (ex) ex->v = val; else Add(new Ex_169500(val));
}

void ExtraDataList::Op_16da20(void* val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_16da20*>(GetByType(0x6cu));
    if (ex) ex->v = val; else Add(new Ex_16da20(val));
}

void ExtraDataList::Op_1701c0(std::uint8_t val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_1701c0*>(GetByType(0x54u));
    if (ex) ex->v = val; else Add(new Ex_1701c0(val));
}

void ExtraDataList::Op_160860(float val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_160860*>(GetByType(0x27u));
    if (ex) ex->v = val; else Add(new Ex_160860(val));
}

void ExtraDataList::Op_160960(float val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_160960*>(GetByType(0x28u));
    if (ex) ex->v = val; else Add(new Ex_160960(val));
}

void ExtraDataList::Op_161dd0(std::uint32_t val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_161dd0*>(GetByType(0x2eu));
    if (!ex) { auto* n = new Ex_161dd0(static_cast<std::uint16_t>(val)); Add(n); } else ex->v = static_cast<std::uint16_t>(val);
}

void ExtraDataList::Op_163840(std::uint8_t val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_163840*>(GetByType(0x49u));
    if (!ex) { auto* n = new Ex_163840(val); Add(n); } else ex->v = val;
}

void ExtraDataList::Op_1627a0(const Form14* val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_1627a0*>(GetByType(0x8eu));
    if (!ex) { auto* n = new Ex_1627a0(val->formID); Add(n); } else ex->v = val->formID;
}

void ExtraDataList::Op_169a90() {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    if (!GetByType(0x93u)) Add(new Ex_169a90());
}

void ExtraDataList::Op_16d700(void* val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    if (val) Add(new Ex_16d700(val));
}

void ExtraDataList::Op_16fc20(const Pair10* val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    if (!GetByType(0x57u)) Add(new Ex_16fc20(val->b, val->a));
}

void ExtraDataList::Op_173db0(void* val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_173db0*>(GetByType(0xaau));
    if (val) {
        if (!ex) { ex = new Ex_173db0(); Add(ex); }
        ex->a = val;
    } else if (ex) {
        ex->a = nullptr;
    }
}

void ExtraDataList::Op_173f10(void* val) {
    ScopedMemCtx memCtx(0x61u); BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_173f10*>(GetByType(0xaau));
    if (val) {
        if (!ex) { ex = new Ex_173f10(); Add(ex); }
        ex->a = val;
    } else if (ex) {
        ex->a = nullptr;
    }
}

} // namespace ExtraDataListMore_01_ns
