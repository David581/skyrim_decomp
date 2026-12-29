// Source exposure: mixed (binary-analysis, community headers, sibling symbol data).
// Code origin: original reconstruction from the pinned image listing; the dispatch body is the one in the merged BSTEventSource.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSource, BSTEventSource::SendEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource::SendEvent: SYMBOLS(fo4-pdb); lists each instantiation of this template method (there named Notify) as its own function
// CI hash: 0x1b4e50 ?SendEvent@?$BSTEventSource@UEvent_1b4e50@@@@QEAAXPEBUEvent_1b4e50@@@Z
// CI hash: 0x1b50a0 ?SendEvent@?$BSTEventSource@UEvent_1b50a0@@@@QEAAXPEBUEvent_1b50a0@@@Z
// CI hash: 0x2d4c90 ?SendEvent@?$BSTEventSource@UEvent_2d4c90@@@@QEAAXPEBUEvent_2d4c90@@@Z
// CI hash: 0x2d4ee0 ?SendEvent@?$BSTEventSource@UEvent_2d4ee0@@@@QEAAXPEBUEvent_2d4ee0@@@Z
// CI hash: 0x2d5130 ?SendEvent@?$BSTEventSource@UEvent_2d5130@@@@QEAAXPEBUEvent_2d5130@@@Z
// CI hash: 0x2d5380 ?SendEvent@?$BSTEventSource@UEvent_2d5380@@@@QEAAXPEBUEvent_2d5380@@@Z
// CI hash: 0x53d510 ?SendEvent@?$BSTEventSource@UEvent_53d510@@@@QEAAXPEBUEvent_53d510@@@Z
// CI hash: 0x53d760 ?SendEvent@?$BSTEventSource@UEvent_53d760@@@@QEAAXPEBUEvent_53d760@@@Z
// CI hash: 0x736230 ?SendEvent@?$BSTEventSource@UEvent_736230@@@@QEAAXPEBUEvent_736230@@@Z
// CI hash: 0x736480 ?SendEvent@?$BSTEventSource@UEvent_736480@@@@QEAAXPEBUEvent_736480@@@Z
// CI hash: 0x9f1940 ?SendEvent@?$BSTEventSource@UEvent_9f1940@@@@QEAAXPEBUEvent_9f1940@@@Z
// CI hash: 0x14ca970 ?SendEvent@?$BSTEventSource@UEvent_14ca970@@@@QEAAXPEBUEvent_14ca970@@@Z
// 0x1b4e50 BSTEventSource<Event_1b4e50>::SendEvent
// 0x1b50a0 BSTEventSource<Event_1b50a0>::SendEvent
// 0x2d4c90 BSTEventSource<Event_2d4c90>::SendEvent
// 0x2d4ee0 BSTEventSource<Event_2d4ee0>::SendEvent
// 0x2d5130 BSTEventSource<Event_2d5130>::SendEvent
// 0x2d5380 BSTEventSource<Event_2d5380>::SendEvent
// 0x53d510 BSTEventSource<Event_53d510>::SendEvent
// 0x53d760 BSTEventSource<Event_53d760>::SendEvent
// 0x736230 BSTEventSource<Event_736230>::SendEvent
// 0x736480 BSTEventSource<Event_736480>::SendEvent
// 0x9f1940 BSTEventSource<Event_9f1940>::SendEvent
// 0x14ca970 BSTEventSource<Event_14ca970>::SendEvent

#include "EventSourceSendInl_01.h"

// These instantiations take the spin lock inside the dispatch; those in EventSourceSend_01 and EventSourceSend_02 call the constructor of the lock guard.
template void BSTEventSource<Event_1b4e50>::SendEvent(const Event_1b4e50*);
template void BSTEventSource<Event_1b50a0>::SendEvent(const Event_1b50a0*);
template void BSTEventSource<Event_2d4c90>::SendEvent(const Event_2d4c90*);
template void BSTEventSource<Event_2d4ee0>::SendEvent(const Event_2d4ee0*);
template void BSTEventSource<Event_2d5130>::SendEvent(const Event_2d5130*);
template void BSTEventSource<Event_2d5380>::SendEvent(const Event_2d5380*);
template void BSTEventSource<Event_53d510>::SendEvent(const Event_53d510*);
template void BSTEventSource<Event_53d760>::SendEvent(const Event_53d760*);
template void BSTEventSource<Event_736230>::SendEvent(const Event_736230*);
template void BSTEventSource<Event_736480>::SendEvent(const Event_736480*);
template void BSTEventSource<Event_9f1940>::SendEvent(const Event_9f1940*);
template void BSTEventSource<Event_14ca970>::SendEvent(const Event_14ca970*);
