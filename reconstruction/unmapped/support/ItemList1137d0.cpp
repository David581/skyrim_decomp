// Source exposure: binary-analysis
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x1273e0 (unmapped/support/ItemList1273e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1137d0 ItemList1137d0::~ItemList1137d0
// CI hash: 0x1137d0 ??1ItemList1137d0@@QEAA@XZ
#include "ItemList1137d0.h"

// Deletes every owned item in the vector and destroys the vector storage.
ItemList1137d0::~ItemList1137d0()
{
    for (int i = 0; static_cast<std::size_t>(i) < items.size(); ++i)
    {
        delete items[i];
    }
}
