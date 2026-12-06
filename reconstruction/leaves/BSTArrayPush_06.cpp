// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from the pinned image listing; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below
// BSTArrayPush_06: GUESS(low) STANDIN; marker type for one shard of array push instantiations (heap_ptr)
// 0x9731a0 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0x9731a0 ?Push@?$HeapArray@PEAUElem_9731a0@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_9731a0@2@@Z
// 0x975700 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0x975700 ?Push@?$HeapArray@PEAUElem_975700@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_975700@2@@Z
// 0x986300 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0x986300 ?Push@?$HeapArray@PEAUElem_986300@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_986300@2@@Z
// 0x9a4b10 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0x9a4b10 ?Push@?$HeapArray@PEAUElem_9a4b10@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_9a4b10@2@@Z
// 0x9c2b40 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0x9c2b40 ?Push@?$HeapArray@PEAUElem_9c2b40@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_9c2b40@2@@Z
// 0x9f0f10 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0x9f0f10 ?Push@?$HeapArray@PEAUElem_9f0f10@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_9f0f10@2@@Z
// 0x9f0f80 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0x9f0f80 ?Push@?$HeapArray@PEAUElem_9f0f80@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_9f0f80@2@@Z
// 0xcdeba0 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0xcdeba0 ?Push@?$HeapArray@PEAUElem_cdeba0@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_cdeba0@2@@Z
// 0xce1d10 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0xce1d10 ?Push@?$HeapArray@PEAUElem_ce1d10@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_ce1d10@2@@Z
// 0xceb670 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0xceb670 ?Push@?$HeapArray@PEAUElem_ceb670@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_ceb670@2@@Z
// 0xeca890 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0xeca890 ?Push@?$HeapArray@PEAUElem_eca890@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_eca890@2@@Z
// 0xed0dc0 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0xed0dc0 ?Push@?$HeapArray@PEAUElem_ed0dc0@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_ed0dc0@2@@Z
// 0xed0e30 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0xed0e30 ?Push@?$HeapArray@PEAUElem_ed0e30@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_ed0e30@2@@Z
// 0xed0ea0 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0xed0ea0 ?Push@?$HeapArray@PEAUElem_ed0ea0@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_ed0ea0@2@@Z
// 0x14c8b30 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0x14c8b30 ?Push@?$HeapArray@PEAUElem_14c8b30@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_14c8b30@2@@Z
// 0x14c8ba0 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0x14c8ba0 ?Push@?$HeapArray@PEAUElem_14c8ba0@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_14c8ba0@2@@Z
// 0x1509b50 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0x1509b50 ?Push@?$HeapArray@PEAUElem_1509b50@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_1509b50@2@@Z
// 0x15967f0 BSTArrayPush_06_ns::HeapArray::Push
// CI hash: 0x15967f0 ?Push@?$HeapArray@PEAUElem_15967f0@BSTArrayPush_06_ns@@@BSTArrayPush_06_ns@@QEAAIAEBQEAUElem_15967f0@2@@Z

#include "BSTArrayPush_06.h"

namespace BSTArrayPush_06_ns {

template <class T>
unsigned HeapArray<T>::Push(const T& value) {
    unsigned index = Reserve(HeapArrayFunctor(this), this->capacity, sizeof(T));
    if (index != ~0u) {
        CopyRange(this->data + index, &value, 1u);
    }
    return index;
}

template unsigned HeapArray<Elem_9731a0*>::Push(Elem_9731a0* const&);
template unsigned HeapArray<Elem_975700*>::Push(Elem_975700* const&);
template unsigned HeapArray<Elem_986300*>::Push(Elem_986300* const&);
template unsigned HeapArray<Elem_9a4b10*>::Push(Elem_9a4b10* const&);
template unsigned HeapArray<Elem_9c2b40*>::Push(Elem_9c2b40* const&);
template unsigned HeapArray<Elem_9f0f10*>::Push(Elem_9f0f10* const&);
template unsigned HeapArray<Elem_9f0f80*>::Push(Elem_9f0f80* const&);
template unsigned HeapArray<Elem_cdeba0*>::Push(Elem_cdeba0* const&);
template unsigned HeapArray<Elem_ce1d10*>::Push(Elem_ce1d10* const&);
template unsigned HeapArray<Elem_ceb670*>::Push(Elem_ceb670* const&);
template unsigned HeapArray<Elem_eca890*>::Push(Elem_eca890* const&);
template unsigned HeapArray<Elem_ed0dc0*>::Push(Elem_ed0dc0* const&);
template unsigned HeapArray<Elem_ed0e30*>::Push(Elem_ed0e30* const&);
template unsigned HeapArray<Elem_ed0ea0*>::Push(Elem_ed0ea0* const&);
template unsigned HeapArray<Elem_14c8b30*>::Push(Elem_14c8b30* const&);
template unsigned HeapArray<Elem_14c8ba0*>::Push(Elem_14c8ba0* const&);
template unsigned HeapArray<Elem_1509b50*>::Push(Elem_1509b50* const&);
template unsigned HeapArray<Elem_15967f0*>::Push(Elem_15967f0* const&);

} // namespace BSTArrayPush_06_ns
