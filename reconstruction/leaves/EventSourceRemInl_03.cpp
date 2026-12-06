// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// EventSourceRemInl_03: GUESS(low) STANDIN; stand-in event-source listener-remove shard
// EventSource, Listener, Lock, GuardInl, LockedArray, Acquire, Unlock, Allocate, Reallocate, Deallocate, Move, Reserve, ConstructRange, Find, Push, Erase, AddListener, RemoveListener, Dispatch, OnEvent, listeners, pendingAdds, pendingRemoves, lock, dispatching, owner, count: GUESS(low) STANDIN; partial stand-in types, methods, and fields
// 0x9fad30 EventSourceRemInl_03_ns::EventSource::RemoveListener
// CI hash: 0x9fad30 ?RemoveListener@?$EventSource@UEvent_9fad30@EventSourceRemInl_03_ns@@@EventSourceRemInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9fad30@EventSourceRemInl_03_ns@@@2@@Z
// 0x9faeb0 EventSourceRemInl_03_ns::EventSource::RemoveListener
// CI hash: 0x9faeb0 ?RemoveListener@?$EventSource@UEvent_9faeb0@EventSourceRemInl_03_ns@@@EventSourceRemInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9faeb0@EventSourceRemInl_03_ns@@@2@@Z
// 0x9fb030 EventSourceRemInl_03_ns::EventSource::RemoveListener
// CI hash: 0x9fb030 ?RemoveListener@?$EventSource@UEvent_9fb030@EventSourceRemInl_03_ns@@@EventSourceRemInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9fb030@EventSourceRemInl_03_ns@@@2@@Z
// 0x9fb1b0 EventSourceRemInl_03_ns::EventSource::RemoveListener
// CI hash: 0x9fb1b0 ?RemoveListener@?$EventSource@UEvent_9fb1b0@EventSourceRemInl_03_ns@@@EventSourceRemInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9fb1b0@EventSourceRemInl_03_ns@@@2@@Z
// 0x9fb330 EventSourceRemInl_03_ns::EventSource::RemoveListener
// CI hash: 0x9fb330 ?RemoveListener@?$EventSource@UEvent_9fb330@EventSourceRemInl_03_ns@@@EventSourceRemInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9fb330@EventSourceRemInl_03_ns@@@2@@Z
// 0x9fb4b0 EventSourceRemInl_03_ns::EventSource::RemoveListener
// CI hash: 0x9fb4b0 ?RemoveListener@?$EventSource@UEvent_9fb4b0@EventSourceRemInl_03_ns@@@EventSourceRemInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9fb4b0@EventSourceRemInl_03_ns@@@2@@Z
// 0x9fb630 EventSourceRemInl_03_ns::EventSource::RemoveListener
// CI hash: 0x9fb630 ?RemoveListener@?$EventSource@UEvent_9fb630@EventSourceRemInl_03_ns@@@EventSourceRemInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9fb630@EventSourceRemInl_03_ns@@@2@@Z
// 0x9fb7b0 EventSourceRemInl_03_ns::EventSource::RemoveListener
// CI hash: 0x9fb7b0 ?RemoveListener@?$EventSource@UEvent_9fb7b0@EventSourceRemInl_03_ns@@@EventSourceRemInl_03_ns@@QEAAXPEAU?$Listener@UEvent_9fb7b0@EventSourceRemInl_03_ns@@@2@@Z
// 0x14cda10 EventSourceRemInl_03_ns::EventSource::RemoveListener
// CI hash: 0x14cda10 ?RemoveListener@?$EventSource@UEvent_14cda10@EventSourceRemInl_03_ns@@@EventSourceRemInl_03_ns@@QEAAXPEAU?$Listener@UEvent_14cda10@EventSourceRemInl_03_ns@@@2@@Z
// 0x14cdb90 EventSourceRemInl_03_ns::EventSource::RemoveListener
// CI hash: 0x14cdb90 ?RemoveListener@?$EventSource@UEvent_14cdb90@EventSourceRemInl_03_ns@@@EventSourceRemInl_03_ns@@QEAAXPEAU?$Listener@UEvent_14cdb90@EventSourceRemInl_03_ns@@@2@@Z

#include "EventSourceRemInl_03.h"

namespace EventSourceRemInl_03_ns {

template <class E>
void EventSource<E>::RemoveListener(Listener<E>* sink) {
    if (!sink) return;
    GuardInl guard(lock);
    if (dispatching) {
        if (pendingRemoves.Find(sink) == ~0u) pendingRemoves.Push(sink);
    } else {
        unsigned index = listeners.Find(sink);
        if (index != ~0u) listeners.EraseOol(index, 1);
    }
    unsigned index = pendingAdds.Find(sink);
    if (index != ~0u) pendingAdds.Erase(index);
}

template void EventSource<Event_9fad30>::RemoveListener(Listener<Event_9fad30>*);
template void EventSource<Event_9faeb0>::RemoveListener(Listener<Event_9faeb0>*);
template void EventSource<Event_9fb030>::RemoveListener(Listener<Event_9fb030>*);
template void EventSource<Event_9fb1b0>::RemoveListener(Listener<Event_9fb1b0>*);
template void EventSource<Event_9fb330>::RemoveListener(Listener<Event_9fb330>*);
template void EventSource<Event_9fb4b0>::RemoveListener(Listener<Event_9fb4b0>*);
template void EventSource<Event_9fb630>::RemoveListener(Listener<Event_9fb630>*);
template void EventSource<Event_9fb7b0>::RemoveListener(Listener<Event_9fb7b0>*);
template void EventSource<Event_14cda10>::RemoveListener(Listener<Event_14cda10>*);
template void EventSource<Event_14cdb90>::RemoveListener(Listener<Event_14cdb90>*);

} // namespace EventSourceRemInl_03_ns
