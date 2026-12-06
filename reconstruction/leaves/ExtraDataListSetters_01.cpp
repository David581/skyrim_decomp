// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// ExtraDataListSetters_01: GUESS(low); standin ExtraDataList RemoveByType setter EH shard
// 0x166d20 ExtraDataListSetters_01_ns::ExtraDataList::Set_166d20
// CI hash: 0x166d20 ?Set_166d20@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXPEAX@Z
// 0x166e70 ExtraDataListSetters_01_ns::ExtraDataList::Set_166e70
// CI hash: 0x166e70 ?Set_166e70@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXPEAX@Z
// 0x166fc0 ExtraDataListSetters_01_ns::ExtraDataList::Set_166fc0
// CI hash: 0x166fc0 ?Set_166fc0@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXPEAX@Z
// 0x16a4f0 ExtraDataListSetters_01_ns::ExtraDataList::Set_16a4f0
// CI hash: 0x16a4f0 ?Set_16a4f0@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXPEAX@Z
// 0x16a640 ExtraDataListSetters_01_ns::ExtraDataList::Set_16a640
// CI hash: 0x16a640 ?Set_16a640@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXPEAX@Z
// 0x172010 ExtraDataListSetters_01_ns::ExtraDataList::Set_172010
// CI hash: 0x172010 ?Set_172010@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXAEBI@Z
// 0x172180 ExtraDataListSetters_01_ns::ExtraDataList::Set_172180
// CI hash: 0x172180 ?Set_172180@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXAEBI@Z
// 0x1722f0 ExtraDataListSetters_01_ns::ExtraDataList::Set_1722f0
// CI hash: 0x1722f0 ?Set_1722f0@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXAEBI@Z
// 0x169f70 ExtraDataListSetters_01_ns::ExtraDataList::Set_169f70
// CI hash: 0x169f70 ?Set_169f70@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXAEBI@Z
// 0x16a220 ExtraDataListSetters_01_ns::ExtraDataList::Set_16a220
// CI hash: 0x16a220 ?Set_16a220@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXPEAX@Z
// 0x169940 ExtraDataListSetters_01_ns::ExtraDataList::Set_169940
// CI hash: 0x169940 ?Set_169940@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXPEAX@Z
// 0x165cf0 ExtraDataListSetters_01_ns::ExtraDataList::Set_165cf0
// CI hash: 0x165cf0 ?Set_165cf0@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXAEBI@Z
// 0x165660 ExtraDataListSetters_01_ns::ExtraDataList::Set_165660
// CI hash: 0x165660 ?Set_165660@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXAEBI@Z
// 0x171580 ExtraDataListSetters_01_ns::ExtraDataList::Set_171580
// CI hash: 0x171580 ?Set_171580@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXPEAX@Z
// 0x171ee0 ExtraDataListSetters_01_ns::ExtraDataList::Set_171ee0
// CI hash: 0x171ee0 ?Set_171ee0@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXGI@Z
// 0x171690 ExtraDataListSetters_01_ns::ExtraDataList::Set_171690
// CI hash: 0x171690 ?Set_171690@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXPEAXI@Z
// 0x173170 ExtraDataListSetters_01_ns::ExtraDataList::Set_173170
// CI hash: 0x173170 ?Set_173170@ExtraDataList@ExtraDataListSetters_01_ns@@QEAAXPEAXGE@Z

#include "ExtraDataListSetters_01.h"

namespace ExtraDataListSetters_01_ns {

void ExtraDataList::Set_166d20(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (val) {
        auto* ex = static_cast<Ex_166d20*>(GetByType(0x8bu));
        if (ex) ex->v = val;
        else { auto* n = new Ex_166d20(); n->v = val; Add(n); }
    } else RemoveByType(0x8bu);
}

void ExtraDataList::Set_166e70(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (val) {
        auto* ex = static_cast<Ex_166e70*>(GetByType(0x3au));
        if (ex) ex->v = val;
        else { auto* n = new Ex_166e70(); n->v = val; Add(n); }
    } else RemoveByType(0x3au);
}

void ExtraDataList::Set_166fc0(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (val) {
        auto* ex = static_cast<Ex_166fc0*>(GetByType(0x90u));
        if (ex) ex->v = val;
        else { auto* n = new Ex_166fc0(); n->v = val; Add(n); }
    } else RemoveByType(0x90u);
}

void ExtraDataList::Set_16a4f0(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (val) {
        auto* ex = static_cast<Ex_16a4f0*>(GetByType(0x63u));
        if (ex) ex->v = val;
        else { auto* n = new Ex_16a4f0(); n->v = val; Add(n); }
    } else RemoveByType(0x63u);
}

void ExtraDataList::Set_16a640(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (val) {
        auto* ex = static_cast<Ex_16a640*>(GetByType(0x60u));
        if (ex) ex->v = val;
        else { auto* n = new Ex_16a640(); n->v = val; Add(n); }
    } else RemoveByType(0x60u);
}

void ExtraDataList::Set_172010(const std::uint32_t& val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (val == g_invalidHandle) {
        RemoveByType(0x7bu);
    } else {
        auto* ex = static_cast<Ex_172010*>(GetByType(0x7bu));
        if (!ex) { auto* n = new Ex_172010(val); Add(n); }
        else ex->h = val;
    }
}

void ExtraDataList::Set_172180(const std::uint32_t& val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (val == g_invalidHandle) {
        RemoveByType(0xa4u);
    } else {
        auto* ex = static_cast<Ex_172180*>(GetByType(0xa4u));
        if (!ex) { auto* n = new Ex_172180(val); Add(n); }
        else ex->h = val;
    }
}

void ExtraDataList::Set_1722f0(const std::uint32_t& val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (val == g_invalidHandle) {
        RemoveByType(0x9du);
    } else {
        auto* ex = static_cast<Ex_1722f0*>(GetByType(0x9du));
        if (!ex) { auto* n = new Ex_1722f0(val); Add(n); }
        else ex->h = val;
    }
}

void ExtraDataList::Set_169f70(const std::uint32_t& val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (val != g_invalidHandle) {
        auto* ex = static_cast<Ex_169f70*>(GetByType(0x43u));
        if (ex) ex->h = val;
        else { auto* n = new Ex_169f70(); n->h = val; Add(n); }
    } else RemoveByType(0x43u);
}

void ExtraDataList::Set_16a220(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (val) {
        auto* ex = static_cast<Ex_16a220*>(GetByType(0x89u));
        if (ex) ex->v = val;
        else { auto* n = new Ex_16a220(val); n->v = val; Add(n); }
    } else RemoveByType(0x89u);
}

void ExtraDataList::Set_169940(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    auto* ex = static_cast<Ex_169940*>(GetByType(0x92u));
    if (!ex) {
        if (val) Add(new Ex_169940(val));
    } else if (val) {
        ex->v = val;
    } else {
        RemoveByType(0x92u);
    }
}

void ExtraDataList::Set_165cf0(const std::uint32_t& val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (val != 0u) {
        auto* ex = static_cast<Ex_165cf0*>(GetByType(0xacu));
        if (ex) ex->h = val;
        else { auto* n = new Ex_165cf0(); n->h = val; Add(n); }
    } else RemoveByType(0xacu);
}

void ExtraDataList::Set_165660(const std::uint32_t& val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (val != 0u) {
        auto* ex = static_cast<Ex_165660*>(GetByType(0x36u));
        if (ex) ex->h = val;
        else { auto* n = new Ex_165660(); n->h = val; Add(n); }
    } else RemoveByType(0x36u);
}

void ExtraDataList::Set_171580(void* val) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (!val) { RemoveByType(0x65u); return; }
    auto* ex = static_cast<Ex_171580*>(GetByType(0x65u));
    if (ex) ex->v = val;
    else Add(new Ex_171580(val));
}

void ExtraDataList::Set_171ee0(std::uint16_t b, std::uint32_t a) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (!b && !a) {
        RemoveByType(0x9fu);
    } else {
        auto* ex = static_cast<Ex_171ee0*>(GetByType(0x9fu));
        if (!ex) { ex = new Ex_171ee0(); Add(ex); }
        ex->b = b;
        ex->a = a;
    }
}

void ExtraDataList::Set_171690(void* a, std::uint32_t b) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (a && b) {
        auto* ex = static_cast<Ex_171690*>(GetByType(0x6au));
        if (ex) { ex->a = a; ex->b = b; }
        else { auto* n = new Ex_171690(a, b); Add(n); }
        return;
    }
    RemoveByType(0x6au);
}

void ExtraDataList::Set_173170(void* a, std::uint16_t b, std::uint8_t c) {
    ScopedMemCtx memCtx(0x61u);
    BSWriteLockGuard guard(lock);
    if (!a) {
        RemoveByType(0x9bu);
    } else {
        auto* ex = static_cast<Ex_173170*>(GetByType(0x9bu));
        if (ex) { ex->a = a; ex->b = b; ex->c = c; }
        else Add(new Ex_173170(a, b, c));
    }
}

} // namespace ExtraDataListSetters_01_ns
