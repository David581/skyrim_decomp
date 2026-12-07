// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// EventSourceAddInl_03: GUESS(low) STANDIN; stand-in event-source listener-add shard
// EventSource, Listener, Lock, GuardInl, LockedArray, Acquire, Unlock, Allocate, Reallocate, Deallocate, Move, Reserve, ConstructRange, Find, Push, Erase, AddListener, RemoveListener, Dispatch, OnEvent, listeners, pendingAdds, pendingRemoves, lock, dispatching, owner, count: GUESS(low) STANDIN; partial stand-in types, methods, and fields
// 0x9f5270 EventSourceAddInl_03_ns::EventSource::AddListener
// CI hash: 0x9f5270 ?AddListener@?$EventSource@UEvent_9f5270@EventSourceAddInl_03_ns@@@EventSourceAddInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9f5270@EventSourceAddInl_03_ns@@@2@@Z
// 0x9f53e0 EventSourceAddInl_03_ns::EventSource::AddListener
// CI hash: 0x9f53e0 ?AddListener@?$EventSource@UEvent_9f53e0@EventSourceAddInl_03_ns@@@EventSourceAddInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9f53e0@EventSourceAddInl_03_ns@@@2@@Z
// 0x9f5550 EventSourceAddInl_03_ns::EventSource::AddListener
// CI hash: 0x9f5550 ?AddListener@?$EventSource@UEvent_9f5550@EventSourceAddInl_03_ns@@@EventSourceAddInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9f5550@EventSourceAddInl_03_ns@@@2@@Z
// 0x9f56c0 EventSourceAddInl_03_ns::EventSource::AddListener
// CI hash: 0x9f56c0 ?AddListener@?$EventSource@UEvent_9f56c0@EventSourceAddInl_03_ns@@@EventSourceAddInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9f56c0@EventSourceAddInl_03_ns@@@2@@Z
// 0x9f5830 EventSourceAddInl_03_ns::EventSource::AddListener
// CI hash: 0x9f5830 ?AddListener@?$EventSource@UEvent_9f5830@EventSourceAddInl_03_ns@@@EventSourceAddInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9f5830@EventSourceAddInl_03_ns@@@2@@Z
// 0x9f59a0 EventSourceAddInl_03_ns::EventSource::AddListener
// CI hash: 0x9f59a0 ?AddListener@?$EventSource@UEvent_9f59a0@EventSourceAddInl_03_ns@@@EventSourceAddInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9f59a0@EventSourceAddInl_03_ns@@@2@@Z
// 0x9f5b10 EventSourceAddInl_03_ns::EventSource::AddListener
// CI hash: 0x9f5b10 ?AddListener@?$EventSource@UEvent_9f5b10@EventSourceAddInl_03_ns@@@EventSourceAddInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9f5b10@EventSourceAddInl_03_ns@@@2@@Z
// 0x14cb0a0 EventSourceAddInl_03_ns::EventSource::AddListener
// CI hash: 0x14cb0a0 ?AddListener@?$EventSource@UEvent_14cb0a0@EventSourceAddInl_03_ns@@@EventSourceAddInl_03_ns@@QEAAXPEAU?$Listener@UEvent_14cb0a0@EventSourceAddInl_03_ns@@@2@@Z
// 0x14cb210 EventSourceAddInl_03_ns::EventSource::AddListener
// CI hash: 0x14cb210 ?AddListener@?$EventSource@UEvent_14cb210@EventSourceAddInl_03_ns@@@EventSourceAddInl_03_ns@@QEAAXPEAU?$Listener@UEvent_14cb210@EventSourceAddInl_03_ns@@@2@@Z

#include "EventSourceAddInl_03.h"

namespace EventSourceAddInl_03_ns {

template <class E>
void EventSource<E>::AddListener(Listener<E>* sink) {
    if (!sink) return;
    GuardInl guard(lock);
    if (dispatching) {
        if (pendingAdds.Find(sink) == ~0u) pendingAdds.Push(sink);
    } else {
        if (listeners.Find(sink) == ~0u) listeners.Push(sink);
    }
    unsigned index = pendingRemoves.Find(sink);
    if (index != ~0u) pendingRemoves.Erase(index);
}

template void EventSource<Event_9f5270>::AddListener(Listener<Event_9f5270>*);
template void EventSource<Event_9f53e0>::AddListener(Listener<Event_9f53e0>*);
template void EventSource<Event_9f5550>::AddListener(Listener<Event_9f5550>*);
template void EventSource<Event_9f56c0>::AddListener(Listener<Event_9f56c0>*);
template void EventSource<Event_9f5830>::AddListener(Listener<Event_9f5830>*);
template void EventSource<Event_9f59a0>::AddListener(Listener<Event_9f59a0>*);
template void EventSource<Event_9f5b10>::AddListener(Listener<Event_9f5b10>*);
template void EventSource<Event_14cb0a0>::AddListener(Listener<Event_14cb0a0>*);
template void EventSource<Event_14cb210>::AddListener(Listener<Event_14cb210>*);

} // namespace EventSourceAddInl_03_ns
