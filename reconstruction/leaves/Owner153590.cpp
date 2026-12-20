// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x153590 Owner153590::Function153590
#include "Owner153590.h"
Form153590* Owner153590::Function153590(std::uint32_t a_type)
{
    const std::uint32_t formType = 0x80u + (a_type == 0x0Bu ? 1u : 0u);
    Form153590* form = Function154440(formType);
    if (form && form->formType == 0x80u)
    {
        return form;
    }
    return nullptr;
}
