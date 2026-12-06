// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG array allocator-functor interface).
// Code origin: original reconstruction from the pinned image listing; the allocator functor interface follows the CommonLibSSE-NG declaration labelled below
// BSTArrayPush_07: GUESS(low) STANDIN; marker type for one shard of array push instantiations (heap_u32)
// 0x17e070 BSTArrayPush_07_ns::HeapArray::Push
// CI hash: 0x17e070 ?Push@?$HeapArray@UElem_17e070@BSTArrayPush_07_ns@@@BSTArrayPush_07_ns@@QEAAIAEBUElem_17e070@2@@Z
// 0x78bb20 BSTArrayPush_07_ns::HeapArray::Push
// CI hash: 0x78bb20 ?Push@?$HeapArray@UElem_78bb20@BSTArrayPush_07_ns@@@BSTArrayPush_07_ns@@QEAAIAEBUElem_78bb20@2@@Z
// 0x804e50 BSTArrayPush_07_ns::HeapArray::Push
// CI hash: 0x804e50 ?Push@?$HeapArray@UElem_804e50@BSTArrayPush_07_ns@@@BSTArrayPush_07_ns@@QEAAIAEBUElem_804e50@2@@Z

#include "BSTArrayPush_07.h"

namespace BSTArrayPush_07_ns {

template <class T>
unsigned HeapArray<T>::Push(const T& value) {
    unsigned index = Reserve(HeapArrayFunctor(this), this->capacity, sizeof(T));
    if (index != ~0u) {
        CopyRange(this->data + index, &value, 1u);
    }
    return index;
}

template unsigned HeapArray<Elem_17e070>::Push(const Elem_17e070&);
template unsigned HeapArray<Elem_78bb20>::Push(const Elem_78bb20&);
template unsigned HeapArray<Elem_804e50>::Push(const Elem_804e50&);

} // namespace BSTArrayPush_07_ns
