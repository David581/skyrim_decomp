// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd311b0 AddToPrePassList
// Adapted bodies: none
#include "FreeFunction_d311b0.h"

// Adds the node to the list and re-adds marked ancestors ahead of their children.
void AddToPrePassList(Functiond311b0Node* node, Functiond311b0List* list)
{
    if (!node->IsInList()) {
        list->Add(node);
        node->SetInList();
        for (Functiond311b0Node* cur = node->parent; cur; cur = cur->parent) {
            Functiond311b0Node* marked = cur->AsMarked();
            if (marked && marked->IsInList()) {
                list->Remove(marked);
                marked->ClearInList();
                AddToPrePassList(marked, list);
                return;
            }
        }
    }
}
