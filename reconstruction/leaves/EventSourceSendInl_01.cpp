// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// EventSourceSendInl_01: GUESS(low) STANDIN; stand-in event-source dispatch shard
// EventSource, Listener, Lock, GuardInl, LockedArray, Acquire, Unlock, Allocate, Reallocate, Deallocate, Move, Reserve, ConstructRange, Find, Push, Erase, AddListener, RemoveListener, Dispatch, OnEvent, listeners, pendingAdds, pendingRemoves, lock, dispatching, owner, count: GUESS(low) STANDIN; partial stand-in types, methods, and fields
// 0x1b4e50 EventSourceSendInl_01_ns::EventSource::Dispatch
// CI hash: 0x1b4e50 ?Dispatch@?$EventSource@UEvent_1b4e50@EventSourceSendInl_01_ns@@@EventSourceSendInl_01_ns@@QEAAXPEBUEvent_1b4e50@2@@Z
// 0x1b50a0 EventSourceSendInl_01_ns::EventSource::Dispatch
// CI hash: 0x1b50a0 ?Dispatch@?$EventSource@UEvent_1b50a0@EventSourceSendInl_01_ns@@@EventSourceSendInl_01_ns@@QEAAXPEBUEvent_1b50a0@2@@Z
// 0x2d4c90 EventSourceSendInl_01_ns::EventSource::Dispatch
// CI hash: 0x2d4c90 ?Dispatch@?$EventSource@UEvent_2d4c90@EventSourceSendInl_01_ns@@@EventSourceSendInl_01_ns@@QEAAXPEBUEvent_2d4c90@2@@Z
// 0x2d4ee0 EventSourceSendInl_01_ns::EventSource::Dispatch
// CI hash: 0x2d4ee0 ?Dispatch@?$EventSource@UEvent_2d4ee0@EventSourceSendInl_01_ns@@@EventSourceSendInl_01_ns@@QEAAXPEBUEvent_2d4ee0@2@@Z
// 0x2d5130 EventSourceSendInl_01_ns::EventSource::Dispatch
// CI hash: 0x2d5130 ?Dispatch@?$EventSource@UEvent_2d5130@EventSourceSendInl_01_ns@@@EventSourceSendInl_01_ns@@QEAAXPEBUEvent_2d5130@2@@Z
// 0x2d5380 EventSourceSendInl_01_ns::EventSource::Dispatch
// CI hash: 0x2d5380 ?Dispatch@?$EventSource@UEvent_2d5380@EventSourceSendInl_01_ns@@@EventSourceSendInl_01_ns@@QEAAXPEBUEvent_2d5380@2@@Z
// 0x53d510 EventSourceSendInl_01_ns::EventSource::Dispatch
// CI hash: 0x53d510 ?Dispatch@?$EventSource@UEvent_53d510@EventSourceSendInl_01_ns@@@EventSourceSendInl_01_ns@@QEAAXPEBUEvent_53d510@2@@Z
// 0x53d760 EventSourceSendInl_01_ns::EventSource::Dispatch
// CI hash: 0x53d760 ?Dispatch@?$EventSource@UEvent_53d760@EventSourceSendInl_01_ns@@@EventSourceSendInl_01_ns@@QEAAXPEBUEvent_53d760@2@@Z
// 0x736230 EventSourceSendInl_01_ns::EventSource::Dispatch
// CI hash: 0x736230 ?Dispatch@?$EventSource@UEvent_736230@EventSourceSendInl_01_ns@@@EventSourceSendInl_01_ns@@QEAAXPEBUEvent_736230@2@@Z
// 0x736480 EventSourceSendInl_01_ns::EventSource::Dispatch
// CI hash: 0x736480 ?Dispatch@?$EventSource@UEvent_736480@EventSourceSendInl_01_ns@@@EventSourceSendInl_01_ns@@QEAAXPEBUEvent_736480@2@@Z
// 0x9f1940 EventSourceSendInl_01_ns::EventSource::Dispatch
// CI hash: 0x9f1940 ?Dispatch@?$EventSource@UEvent_9f1940@EventSourceSendInl_01_ns@@@EventSourceSendInl_01_ns@@QEAAXPEBUEvent_9f1940@2@@Z
// 0x14ca970 EventSourceSendInl_01_ns::EventSource::Dispatch
// CI hash: 0x14ca970 ?Dispatch@?$EventSource@UEvent_14ca970@EventSourceSendInl_01_ns@@@EventSourceSendInl_01_ns@@QEAAXPEBUEvent_14ca970@2@@Z

#include "EventSourceSendInl_01.h"

namespace EventSourceSendInl_01_ns {

template <class E>
void EventSource<E>::Dispatch(const E* event) {
    GuardInl guard(lock);
    const bool wasNotifying = dispatching;
    dispatching = true;
    if (!wasNotifying && pendingAdds.size) {
        for (Listener<E>*& sink : pendingAdds) {
            if (listeners.Find(sink) == ~0u) listeners.Push(sink);
        }
        pendingAdds.Clear();
    }
    if (listeners.size) {
        auto it = listeners.begin();
        auto end = listeners.end();
        unsigned control = 0;
        for (; end != it; ++it) {
            if (control) break;
            if (!pendingRemoves.size || pendingRemoves.Find(*it) == ~0u)
                control = (*it)->OnEvent(event, this);
        }
    }
    dispatching = wasNotifying;
    if (!wasNotifying && pendingRemoves.size) {
        for (Listener<E>*& sink : pendingRemoves) {
            const unsigned index = listeners.Find(sink);
            if (index != ~0u) listeners.Erase(index);
        }
        pendingRemoves.Clear();
    }
}

template void EventSource<Event_1b4e50>::Dispatch(const Event_1b4e50*);
template void EventSource<Event_1b50a0>::Dispatch(const Event_1b50a0*);
template void EventSource<Event_2d4c90>::Dispatch(const Event_2d4c90*);
template void EventSource<Event_2d4ee0>::Dispatch(const Event_2d4ee0*);
template void EventSource<Event_2d5130>::Dispatch(const Event_2d5130*);
template void EventSource<Event_2d5380>::Dispatch(const Event_2d5380*);
template void EventSource<Event_53d510>::Dispatch(const Event_53d510*);
template void EventSource<Event_53d760>::Dispatch(const Event_53d760*);
template void EventSource<Event_736230>::Dispatch(const Event_736230*);
template void EventSource<Event_736480>::Dispatch(const Event_736480*);
template void EventSource<Event_9f1940>::Dispatch(const Event_9f1940*);
template void EventSource<Event_14ca970>::Dispatch(const Event_14ca970*);

} // namespace EventSourceSendInl_01_ns
