// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from the pinned image listing; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below
// BSTArrayPush_08: GUESS(low) STANDIN; marker type for one shard of array push instantiations (scrap_ptr)
// 0x11a850 BSTArrayPush_08_ns::ScrapArray::Push
// CI hash: 0x11a850 ?Push@?$ScrapArray@PEAUElem_11a850@BSTArrayPush_08_ns@@@BSTArrayPush_08_ns@@QEAAIAEBQEAUElem_11a850@2@@Z
// 0x1c7340 BSTArrayPush_08_ns::ScrapArray::Push
// CI hash: 0x1c7340 ?Push@?$ScrapArray@PEAUElem_1c7340@BSTArrayPush_08_ns@@@BSTArrayPush_08_ns@@QEAAIAEBQEAUElem_1c7340@2@@Z
// 0x3baf10 BSTArrayPush_08_ns::ScrapArray::Push
// CI hash: 0x3baf10 ?Push@?$ScrapArray@PEAUElem_3baf10@BSTArrayPush_08_ns@@@BSTArrayPush_08_ns@@QEAAIAEBQEAUElem_3baf10@2@@Z
// 0x3cbfd0 BSTArrayPush_08_ns::ScrapArray::Push
// CI hash: 0x3cbfd0 ?Push@?$ScrapArray@PEAUElem_3cbfd0@BSTArrayPush_08_ns@@@BSTArrayPush_08_ns@@QEAAIAEBQEAUElem_3cbfd0@2@@Z
// 0x6bce30 BSTArrayPush_08_ns::ScrapArray::Push
// CI hash: 0x6bce30 ?Push@?$ScrapArray@PEAUElem_6bce30@BSTArrayPush_08_ns@@@BSTArrayPush_08_ns@@QEAAIAEBQEAUElem_6bce30@2@@Z
// 0x6efc70 BSTArrayPush_08_ns::ScrapArray::Push
// CI hash: 0x6efc70 ?Push@?$ScrapArray@PEAUElem_6efc70@BSTArrayPush_08_ns@@@BSTArrayPush_08_ns@@QEAAIAEBQEAUElem_6efc70@2@@Z
// 0x11b8a50 BSTArrayPush_08_ns::ScrapArray::Push
// CI hash: 0x11b8a50 ?Push@?$ScrapArray@PEAUElem_11b8a50@BSTArrayPush_08_ns@@@BSTArrayPush_08_ns@@QEAAIAEBQEAUElem_11b8a50@2@@Z

#include "BSTArrayPush_08.h"

namespace BSTArrayPush_08_ns {

template <class T>
unsigned ScrapArray<T>::Push(const T& value) {
    unsigned index = Reserve(ScrapArrayFunctor(this), this->capacity, sizeof(T));
    if (index != ~0u) {
        CopyRange(this->data + index, &value, 1u);
    }
    return index;
}

template unsigned ScrapArray<Elem_11a850*>::Push(Elem_11a850* const&);
template unsigned ScrapArray<Elem_1c7340*>::Push(Elem_1c7340* const&);
template unsigned ScrapArray<Elem_3baf10*>::Push(Elem_3baf10* const&);
template unsigned ScrapArray<Elem_3cbfd0*>::Push(Elem_3cbfd0* const&);
template unsigned ScrapArray<Elem_6bce30*>::Push(Elem_6bce30* const&);
template unsigned ScrapArray<Elem_6efc70*>::Push(Elem_6efc70* const&);
template unsigned ScrapArray<Elem_11b8a50*>::Push(Elem_11b8a50* const&);

} // namespace BSTArrayPush_08_ns
