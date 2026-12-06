// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// ExtraDataListSetters_02: GUESS(low); standin ExtraDataList Remove setter EH shard
// 0x16b0a0 ExtraDataListSetters_02_ns::ExtraDataList::Set_16b0a0
// CI hash: 0x16b0a0 ?Set_16b0a0@ExtraDataList@ExtraDataListSetters_02_ns@@QEAAXPEAX@Z
// 0x16be60 ExtraDataListSetters_02_ns::ExtraDataList::Set_16be60
// CI hash: 0x16be60 ?Set_16be60@ExtraDataList@ExtraDataListSetters_02_ns@@QEAAXPEAX@Z
// 0x16bfa0 ExtraDataListSetters_02_ns::ExtraDataList::Set_16bfa0
// CI hash: 0x16bfa0 ?Set_16bfa0@ExtraDataList@ExtraDataListSetters_02_ns@@QEAAXPEAX@Z
// 0x16c0e0 ExtraDataListSetters_02_ns::ExtraDataList::Set_16c0e0
// CI hash: 0x16c0e0 ?Set_16c0e0@ExtraDataList@ExtraDataListSetters_02_ns@@QEAAXPEAX@Z
// 0x16d880 ExtraDataListSetters_02_ns::ExtraDataList::Set_16d880
// CI hash: 0x16d880 ?Set_16d880@ExtraDataList@ExtraDataListSetters_02_ns@@QEAAXPEAX@Z
// 0x16f570 ExtraDataListSetters_02_ns::ExtraDataList::Set_16f570
// CI hash: 0x16f570 ?Set_16f570@ExtraDataList@ExtraDataListSetters_02_ns@@QEAAXPEAX@Z
// 0x16f6c0 ExtraDataListSetters_02_ns::ExtraDataList::Set_16f6c0
// CI hash: 0x16f6c0 ?Set_16f6c0@ExtraDataList@ExtraDataListSetters_02_ns@@QEAAXPEAX@Z
// 0x16f810 ExtraDataListSetters_02_ns::ExtraDataList::Set_16f810
// CI hash: 0x16f810 ?Set_16f810@ExtraDataList@ExtraDataListSetters_02_ns@@QEAAXPEAX@Z
// 0x16f960 ExtraDataListSetters_02_ns::ExtraDataList::Set_16f960
// CI hash: 0x16f960 ?Set_16f960@ExtraDataList@ExtraDataListSetters_02_ns@@QEAAXPEAX@Z
// 0x164010 ExtraDataListSetters_02_ns::ExtraDataList::Set_164010
// CI hash: 0x164010 ?Set_164010@ExtraDataList@ExtraDataListSetters_02_ns@@QEAAX_NM@Z
// 0x163a10 ExtraDataListSetters_02_ns::ExtraDataList::Set_163a10
// CI hash: 0x163a10 ?Set_163a10@ExtraDataList@ExtraDataListSetters_02_ns@@QEAAXPEAXI@Z

#include "ExtraDataListSetters_02.h"

namespace ExtraDataListSetters_02_ns {

void ExtraDataList::Set_16b0a0(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (auto* ex = GetByType(0x72u)) Remove(ex, true);
    if (val) { auto* n = new Ex_16b0a0(); n->v = val; Add(n); }
}

void ExtraDataList::Set_16be60(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (auto* ex = GetByType(0x73u)) Remove(ex, true);
    if (val) { auto* n = new Ex_16be60(); n->v = val; Add(n); }
}

void ExtraDataList::Set_16bfa0(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (auto* ex = GetByType(0x77u)) Remove(ex, true);
    if (val) { auto* n = new Ex_16bfa0(); n->v = val; Add(n); }
}

void ExtraDataList::Set_16c0e0(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (auto* ex = GetByType(0x6eu)) Remove(ex, true);
    if (val) { auto* n = new Ex_16c0e0(); n->v = val; Add(n); }
}

void ExtraDataList::Set_16d880(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (auto* ex = GetByType(0x6bu)) Remove(ex, true);
    if (val) { auto* n = new Ex_16d880(); n->v = val; Add(n); }
}

void ExtraDataList::Set_16f570(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_16f570*>(GetByType(0x7u));
    if (!val) {
        if (ex) Remove(ex, true);
        return;
    }
    if (!ex) {
        auto* n = new Ex_16f570(val);
        Add(n);
    } else {
        ex->v = val;
    }
}

void ExtraDataList::Set_16f6c0(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_16f6c0*>(GetByType(0x7du));
    if (!val) {
        if (ex) Remove(ex, true);
        return;
    }
    if (!ex) {
        auto* n = new Ex_16f6c0(val);
        Add(n);
    } else {
        ex->v = val;
    }
}

void ExtraDataList::Set_16f810(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_16f810*>(GetByType(0x8u));
    if (!val) {
        if (ex) Remove(ex, true);
    } else if (!ex) {
        auto* n = new Ex_16f810(val);
        Add(n);
    } else {
        ex->v = val;
    }
}

void ExtraDataList::Set_16f960(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_16f960*>(GetByType(0x56u));
    if (!val) {
        if (ex) Remove(ex, true);
        return;
    }
    if (!ex) {
        auto* n = new Ex_16f960(val);
        Add(n);
    } else {
        ex->v = val;
    }
}

void ExtraDataList::Set_164010(bool enable, float val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_164010*>(GetByType(0x47u));
    if (enable) {
        if (!ex) { ex = new Ex_164010(val); Add(ex); }
        ex->v = val;
    } else if (ex) {
        Remove(ex, true);
    }
}

void ExtraDataList::Set_163a10(void* a, std::uint32_t b) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_163a10*>(GetByType(0x95u));
    if (a) {
        if (!ex) { ex = new Ex_163a10(); Add(ex); }
        ex->a = a;
        ex->b = b;
    } else if (ex) {
        Remove(ex, true);
    }
}

} // namespace ExtraDataListSetters_02_ns
