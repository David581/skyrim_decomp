// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from the pinned image listing; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below
// BSTArrayPush_09: GUESS(low) STANDIN; marker type for one shard of array push instantiations (scrap_u32)
// 0x78bab0 BSTArrayPush_09_ns::ScrapArray::Push
// CI hash: 0x78bab0 ?Push@?$ScrapArray@UElem_78bab0@BSTArrayPush_09_ns@@@BSTArrayPush_09_ns@@QEAAIAEBUElem_78bab0@2@@Z
// 0xcd2b70 BSTArrayPush_09_ns::ScrapArray::Push
// CI hash: 0xcd2b70 ?Push@?$ScrapArray@UElem_cd2b70@BSTArrayPush_09_ns@@@BSTArrayPush_09_ns@@QEAAIAEBUElem_cd2b70@2@@Z

#include "BSTArrayPush_09.h"

namespace BSTArrayPush_09_ns {

template <class T>
unsigned ScrapArray<T>::Push(const T& value) {
    unsigned index = Reserve(ScrapArrayFunctor(this), this->capacity, sizeof(T));
    if (index != ~0u) {
        CopyRange(this->data + index, &value, 1u);
    }
    return index;
}

template unsigned ScrapArray<Elem_78bab0>::Push(const Elem_78bab0&);
template unsigned ScrapArray<Elem_cd2b70>::Push(const Elem_cd2b70&);

} // namespace BSTArrayPush_09_ns
