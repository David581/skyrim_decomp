// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// ExtraReflectorRefs: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// Clear: GUESS(low); the release order and the context constant are read from the pinned listing
// 0x183bc0 ExtraReflectorRefs::GetType
// 0x183940 ExtraReflectorRefs::Clear
#include "ExtraReflectorRefs.h"
#include "../../bscore/AutoMemContext.h"
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint32_t ExtraReflectorRefs::GetType() const
{
    return 0x62;
}

// kClearContext: GUESS(low); value observed in the pinned listing
constexpr std::uint32_t kClearContext = 0x61;

// Release the reflector list under the memory-context guard the original uses for it.
void ExtraReflectorRefs::Clear()
{
    AutoMemContext context(kClearContext);
    ExtraReflectorRefArray& list = refs;
    if (list.data) {
        list.Clear();
        list.size = 0;
    }
}
