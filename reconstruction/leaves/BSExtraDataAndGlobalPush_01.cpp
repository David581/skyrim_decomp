// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSExtraDataAndGlobalPush_01: GUESS(low); standin BSExtraData alloc ctor and global BSTArray::Push EH shard
// 0x181b00 BSExtraDataAndGlobalPush_01_ns::Extra_181b00::Extra_181b00
// CI hash: 0x181b00 ??0Extra_181b00@BSExtraDataAndGlobalPush_01_ns@@QEAA@XZ
// 0x182610 BSExtraDataAndGlobalPush_01_ns::Extra_182610::Extra_182610
// CI hash: 0x182610 ??0Extra_182610@BSExtraDataAndGlobalPush_01_ns@@QEAA@XZ
// 0x186b80 BSExtraDataAndGlobalPush_01_ns::Extra_186b80::Extra_186b80
// CI hash: 0x186b80 ??0Extra_186b80@BSExtraDataAndGlobalPush_01_ns@@QEAA@XZ
// 0x1891c0 BSExtraDataAndGlobalPush_01_ns::Extra_1891c0::Extra_1891c0
// CI hash: 0x1891c0 ??0Extra_1891c0@BSExtraDataAndGlobalPush_01_ns@@QEAA@XZ
// 0x11d6f0 BSExtraDataAndGlobalPush_01_ns::GlobalPush_11d6f0
// CI hash: 0x11d6f0 ?GlobalPush_11d6f0@BSExtraDataAndGlobalPush_01_ns@@YAIPEAXAEB_K@Z
// 0x12aaf0 BSExtraDataAndGlobalPush_01_ns::GlobalPush_12aaf0
// CI hash: 0x12aaf0 ?GlobalPush_12aaf0@BSExtraDataAndGlobalPush_01_ns@@YAIPEAXAEB_K@Z
// 0x153890 BSExtraDataAndGlobalPush_01_ns::GlobalPush_153890
// CI hash: 0x153890 ?GlobalPush_153890@BSExtraDataAndGlobalPush_01_ns@@YAIPEAX@Z
// 0x65c6c0 BSExtraDataAndGlobalPush_01_ns::GlobalPush_65c6c0
// CI hash: 0x65c6c0 ?GlobalPush_65c6c0@BSExtraDataAndGlobalPush_01_ns@@YAXPEAURef28@1@@Z

#include "BSExtraDataAndGlobalPush_01.h"

namespace BSExtraDataAndGlobalPush_01_ns {

Extra_181b00::Extra_181b00() { sub = new Sub16(); }

Extra_182610::Extra_182610() { sub = new Sub16(); }

Extra_186b80::Extra_186b80() { sub = new Sub16(); }

Extra_1891c0::Extra_1891c0() { sub = new Sub38(); }

unsigned GlobalPush_11d6f0(void*, const std::uint64_t& val) {
    unsigned idx = g_arr_11d6f0.Reserve(HeapFunctor(&g_arr_11d6f0), g_arr_11d6f0.capacity, sizeof(std::uint64_t));
    if (idx != ~0u) ConstructRange(g_arr_11d6f0.data + idx, &val, 1u);
    return idx;
}

unsigned GlobalPush_12aaf0(void*, const std::uint64_t& val) {
    unsigned idx = g_arr_12aaf0.Reserve(HeapFunctor(&g_arr_12aaf0), g_arr_12aaf0.capacity, sizeof(std::uint64_t));
    if (idx != ~0u) ConstructRange(g_arr_12aaf0.data + idx, &val, 1u);
    return idx;
}

unsigned GlobalPush_153890(void* val) {
    unsigned idx = g_arr_153890.Reserve(HeapFunctor(&g_arr_153890), g_arr_153890.capacity, sizeof(void*));
    if (idx != ~0u) g_arr_153890.data[idx] = val;
    return idx + 0x64u;
}

void GlobalPush_65c6c0(Ref28* val) {
    unsigned idx = g_arr_65c6c0.Reserve(HeapFunctor(&g_arr_65c6c0), g_arr_65c6c0.capacity, sizeof(Ref28*));
    if (idx != ~0u) {
        g_arr_65c6c0.data[idx] = val;
        if (val) _InterlockedIncrement(&val->refCount); // atomic refcount increment
    }
}

} // namespace BSExtraDataAndGlobalPush_01_ns
