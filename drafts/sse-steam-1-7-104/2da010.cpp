// Near miss: 90.09% | eh-frame
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the callee stand-ins are
// declared in the unit header; the scope guard follows the merged AutoMemContext users.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2da010 TESObjectCELL::Function2da010
// Adapted bodies: none known. The origin check reports AutoMemContext::AutoMemContext as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (AutoMemContext::AutoMemContext resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "include/2da010/TESObjectCELL_2da010.h"

namespace
{
    // The loaded-cell work's allocation-context guard; noexcept keeps the restore out of the
    // exception table, as the target's unwind data shows.
    class AutoMemContext
    {
    public:
        explicit AutoMemContext(std::uint32_t a_context) noexcept
            : _saved(g_memoryContext_tls_0x768)
        {
            g_memoryContext_tls_0x768 = a_context;
        }

        ~AutoMemContext() noexcept
        {
            g_memoryContext_tls_0x768 = _saved;
        }

    private:
        std::uint32_t _saved;
    };
}

// Guess: removes the reference handle from the loaded cell's unk100 list and releases the detached
// entry, under the cell's allocation context; an unloaded cell or an empty handle does nothing.
void TESObjectCELL::Function2da010(const BSPointerHandle& a_handle)
{
    AutoMemContext context(kCellMemoryContext);
    if (loadedData != nullptr) {
        Unk100Node* head = &loadedData->unk100;
        if (a_handle.handle != 0) {
            Unk100Node* next = head->next;
            if (next != nullptr || head->item.handle != 0) {
                Unk100Node* node = head;
                Unk100Node* prev = head;
                while (node != nullptr) {
                    if (node->item.handle == a_handle.handle) {
                        if (node == head) {
                            if (next != nullptr) {
                                head->next = next->next;
                                head->item.handle = next->item.handle;
                                next->next = nullptr;
                                node = next;
                                node->Function2dc830(1);
                                break;
                            }
                            head->item.handle = 0;
                            break;
                        }
                        prev->next = node->next;
                        node->next = nullptr;
                        node->Function2dc830(1);
                        break;
                    }
                    prev = node;
                    node = node->next;
                }
            }
        }
    }
}
