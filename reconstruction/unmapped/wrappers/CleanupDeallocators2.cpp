// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original conditional sized-deallocator template, and original class declarations whose deleting destructors the compiler generates.
// CleanupDeallocators2, methods and callees: GUESS(low) STANDIN
// Adapted bodies: none
// 0x4f5070 PathingRequestFlee::~PathingRequestFlee
// CI hash: 0x4f5070 ??_GPathingRequestFlee@@UEAAPEAXI@Z
// 0x4f8e20 PathingRequestOptimalLocation::~PathingRequestOptimalLocation
// CI hash: 0x4f8e20 ??_GPathingRequestOptimalLocation@@UEAAPEAXI@Z
// 0x4f9100 PathingRequestRotate::~PathingRequestRotate
// CI hash: 0x4f9100 ??_GPathingRequestRotate@@UEAAPEAXI@Z
// 0x4f96f0 PathingRequestStopMoving::~PathingRequestStopMoving
// CI hash: 0x4f96f0 ??_GPathingRequestStopMoving@@UEAAPEAXI@Z
// 0x661e20 CleanupDeallocators2::Delete661e20
// CI hash: 0x661e20 ?Delete661e20@CleanupDeallocators2@@SAPEAXPEAXI@Z
// 0x769500 CleanupDeallocators2::Delete769500
// CI hash: 0x769500 ?Delete769500@CleanupDeallocators2@@SAPEAXPEAXI@Z
#include "CleanupDeallocators2.h"

// Not compared: defined so that each class's vftable and deleting destructor are emitted here.
PathingRequestFlee::PathingRequestFlee() = default;
PathingRequestOptimalLocation::PathingRequestOptimalLocation() = default;
PathingRequestRotate::PathingRequestRotate() = default;
PathingRequestStopMoving::PathingRequestStopMoving() = default;

void* CleanupDeallocators2::Delete661e20(void* object, unsigned int flags)
{
    CleanupTarget652600(object);
    if ((flags & 1u) != 0u)
    {
        DeallocatorTarget15a743c(object, 624ull);
    }
    return object;
}

void* CleanupDeallocators2::Delete769500(void* object, unsigned int flags)
{
    CleanupTarget740690(object);
    if ((flags & 1u) != 0u)
    {
        DeallocatorTarget15a743c(object, 3056ull);
    }
    return object;
}
