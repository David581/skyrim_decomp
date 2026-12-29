// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xa6efd0 Functiona6efd0
// CI hash: 0xa6efd0 ?Functiona6efd0@@YA_NPEAUOwner_a6efd0@@AEBVJsonValue_a6efd0@@@Z
#include "FreeFunction_a6efd0.h"

// Whether a name is the one of the catalog's own header entry. This is the comparison behind the string's operator==, which would
// first have to measure the key; the key's text is not repeated here, only its length.
inline bool IsCatalogKey(const std::string& a_name)
{
    return std::_Traits_equal<std::char_traits<char>>(a_name.data(), a_name.size(), g_catalogKey_19b3e78, kCatalogKeyLength);
}

// Hands every member of the catalog but its own header entry on; tells whether one of them was taken.
bool Functiona6efd0(Owner_a6efd0* a_owner, const JsonValue_a6efd0& a_catalog)
{
    bool taken = false;
    if (!a_catalog.IsEmpty()) {
        const std::vector<std::string> names = a_catalog.GetMemberNames();
        for (std::uint32_t i = 0; i < names.size(); ++i) {
            const std::string name = names[i];
            if (!IsCatalogKey(name)) {
                if (Functiona6f1c0(a_owner, name.c_str(), a_catalog.GetMember(names[i]))) {
                    taken = true;
                }
            }
        }
    }
    return taken;
}
