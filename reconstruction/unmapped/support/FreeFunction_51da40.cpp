// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x51da40 Function51da40
// CI hash: 0x51da40 ?Function51da40@@YAXPEAUQueuePool51da40@@PEAUDispatcher51da40@@PEAX@Z
#include "FreeFunction_51da40.h"

// guess: same code shape as exemplar 0x429e50 with other references, constants or member offsets; its role here is not established.
void Function51da40(QueuePool51da40* a_pool, Dispatcher51da40* a_dispatcher, void* a_arg3)
{
    std::uint32_t uiSlot;
    std::uint32_t uiNext;
    do {
        uiSlot = a_pool->uiIndex;
        uiNext = (uiSlot + 1) & 7;
    } while (static_cast<std::uint32_t>(_InterlockedCompareExchange(  // several threads claim queue slots atomically
                 reinterpret_cast<volatile long*>(&a_pool->uiIndex),
                 static_cast<long>(uiNext),
                 static_cast<long>(uiSlot))) != uiSlot);

    QueueNode51da40* pList = nullptr;
    QueueNode51da40** ppTail = nullptr;
    QueueSlot51da40* pQueue = &a_pool->queues[uiSlot];
    if (pQueue->PopAll(pList, ppTail)) {
        QueueNode51da40* pMoreHead = nullptr;
        QueueNode51da40** ppMoreTail = nullptr;
        while (pQueue->PopAll(pMoreHead, ppMoreTail)) {
            *ppTail = pMoreHead;
            ppTail = ppMoreTail;
        }
        pQueue->Call429b70(&pList, a_arg3);
        QueueNode51da40* pNode = pList;
        while (pNode) {
            QueueNode51da40* pNext = pNode->pNext;
            pNode->pNext = nullptr;
            Dispatcher51da40::Call42e930(a_dispatcher->pObj, pNode);
            QueueSub51da40* pSub = a_dispatcher->pSub;
            if (pSub) {
                pSub->VFunc1();
            }
            ++a_dispatcher->uiCount;
            pNode = pNext;
        }
    }
}
