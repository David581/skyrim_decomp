// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community headers through EntryDB_246390.h).
// Code origin: original reconstruction from the pinned image listing; the queues are those of the included EntryDB_246390.h, whose NextQueue and PopFront are used as they are.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IEntryDB, PostFlushNotify, NotifyLoadDone: EXE_RTTI; the suffixed classes are views of them
// EntryQueue, EntryQueueRing: from the included header, labelled there
// IEntryDB_ecdbc0, PostFlushNotify_ecdbc0, NotifyLoadDone_ecdbc0, NotifyQueue_ecdbc0, NotifyRing_ecdbc0, DelayedNotifies_ecdbc0, VisitQueue, FlushNotifies, LoadFromOneQueue, g_onPending2079500: GUESS(low) STANDIN
// DoOnNotify, DoOnFinalize, Slot01, Slot02, Append, Add, kReady, kBusy, kFinished, state, pNext, notifies, owner, pFirst, ppTail, uiQueue, uiCount, queue, pNotify, previous: GUESS(low)
// a_owner, a_notify, a_index, a_first, a_tail, a_ring, a_visitor, a_done, E, Count, Visitor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "EntryDB_246390.h"

namespace BSResource
{
    class NotifyLoadDone_ecdbc0;

    // Wants to be told when the resources it waits for are there. The class is nested in IEntryDB in the original.
    class PostFlushNotify_ecdbc0
    {
    public:
        enum : long
        {
            kReady = 0,
            kBusy = 1,
            kFinished = 2
        };

        virtual ~PostFlushNotify_ecdbc0();  // 00
        virtual bool DoOnNotify() = 0;      // 01, true while it still waits
        virtual void DoOnFinalize() = 0;    // 02

        // volatile: threads claim the object with a compare-exchange
        volatile long           state;  // 08
        PostFlushNotify_ecdbc0* pNext;  // 10
    };
    static_assert(offsetof(PostFlushNotify_ecdbc0, pNext) == 0x10, "PostFlushNotify_ecdbc0::pNext offset");

    // The merged queue has no call that adds a whole list.
    struct NotifyQueue_ecdbc0 : EntryQueue<PostFlushNotify_ecdbc0>
    {
        void Append(PostFlushNotify_ecdbc0* a_first, PostFlushNotify_ecdbc0** a_tail);  // callee at 0xecde40
    };

    struct NotifyRing_ecdbc0 : EntryQueueRing<PostFlushNotify_ecdbc0, 8>
    {
        // Adds a list to one of the queues.
        void Append(PostFlushNotify_ecdbc0* a_first, PostFlushNotify_ecdbc0** a_tail, std::uint32_t a_index)
        {
            static_cast<NotifyQueue_ecdbc0&>(queues[a_index & 7]).Append(a_first, a_tail);
        }
    };

    // Takes everything out of the next queue in turn and hands it to a visitor.
    template <class E, std::uint32_t Count, class Visitor>
    void VisitQueue(EntryQueueRing<E, Count>& a_ring, Visitor& a_visitor)
    {
        std::uint32_t  uiQueue;
        EntryQueue<E>& queue = a_ring.NextQueue(uiQueue);
        if (queue.pHead) {
            E* pNotify = nullptr;
            while (queue.PopFront(pNotify)) {
                a_visitor(pNotify, uiQueue);
            }
        }
    }

    // The merged IEntryDB hides its queues and declares only the destructor slot.
    class IEntryDB_ecdbc0
    {
    public:
        virtual ~IEntryDB_ecdbc0();                                                // 00
        virtual void          Slot01();                                            // 01
        virtual void          Slot02();                                            // 02
        virtual std::uint32_t LoadFromOneQueue(NotifyLoadDone_ecdbc0* a_done) = 0;  // 03

        void FlushNotifies();  // compared: 0xecdbc0

        NotifyRing_ecdbc0 notifies;  // 08
    };
    static_assert(sizeof(IEntryDB_ecdbc0) == 0xD0, "IEntryDB_ecdbc0 size");
}

extern void (*g_onPending2079500)();  // data at 0x2079500

namespace BSResource
{
    // Notifies waiting objects and keeps those that still wait; its end puts them into the following queue.
    struct DelayedNotifies_ecdbc0
    {
        explicit DelayedNotifies_ecdbc0(IEntryDB_ecdbc0* a_owner) : owner(a_owner), pFirst(nullptr), ppTail(&pFirst), uiQueue(0), uiCount(0) {}

        ~DelayedNotifies_ecdbc0()
        {
            if (uiCount != 0) {
                owner->notifies.Append(pFirst, ppTail, uiQueue + 1);
                g_onPending2079500();
            }
        }

        // Adds an object to the list of those that still wait.
        void Add(PostFlushNotify_ecdbc0* a_notify)
        {
            *ppTail = a_notify;
            ppTail = &a_notify->pNext;
            ++uiCount;
        }

        void operator()(PostFlushNotify_ecdbc0* a_notify, std::uint32_t a_index)
        {
            // another thread may finish the object meanwhile
            const long previous = _InterlockedCompareExchange(&a_notify->state, PostFlushNotify_ecdbc0::kBusy, PostFlushNotify_ecdbc0::kReady);
            if (previous == PostFlushNotify_ecdbc0::kReady) {
                if (a_notify->DoOnNotify()) {
                    Add(a_notify);
                    _mm_mfence();  // the list is complete before the object is free again
                    a_notify->state = PostFlushNotify_ecdbc0::kReady;
                } else {
                    _mm_mfence();  // the notification is complete before the object is free again
                    a_notify->state = PostFlushNotify_ecdbc0::kReady;
                    a_notify->DoOnFinalize();
                }
            } else if (previous == PostFlushNotify_ecdbc0::kFinished) {
                a_notify->DoOnFinalize();
                _mm_mfence();  // other threads see the finished object
            }
            uiQueue = a_index;
        }

        IEntryDB_ecdbc0*         owner;    // 00
        PostFlushNotify_ecdbc0*  pFirst;   // 08
        PostFlushNotify_ecdbc0** ppTail;   // 10
        std::uint32_t            uiQueue;  // 18
        std::uint32_t            uiCount;  // 1C
    };
}
