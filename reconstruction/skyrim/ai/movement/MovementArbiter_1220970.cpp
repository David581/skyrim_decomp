// Source exposure: mixed (the pinned image listing; through MovementArbiter_1220970.h, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x1220970 MovementArbiter::Function1220970
// CI hash: 0x1220970 ?Function1220970@MovementArbiter@@SAXEPEAX@Z
// Adapted bodies: none
#include "MovementArbiter_1220970.h"

#include <cstddef>

namespace {

struct SingletonContainer {
    void Insert(const std::uint8_t* a_key, void* a_value, void** a_out);
};

struct SingletonHolder {
    std::uint64_t unk00;
    SingletonContainer container;
};
static_assert(offsetof(SingletonHolder, container) == 0x08, "SingletonHolder::container offset");

SingletonHolder* GetSingleton();

}  // namespace

// Fetches the singleton container at offset 0x08 and forwards the byte key,
// pointer argument, and a local out-parameter to its member helper.
void MovementArbiter::Function1220970(std::uint8_t a_key, void* a_value) {
    void* out;
    GetSingleton()->container.Insert(&a_key, a_value, &out);
}
