// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original conditional sized-deallocator template, and original class declarations whose deleting destructors the compiler generates.
// CleanupDeallocators2, methods and callees: GUESS(low) STANDIN
// PathingRequest, PathingRequest::PathingRequest, PathingRequest::~PathingRequest: EXE_RTTI
// PathingRequestFlee, PathingRequestOptimalLocation, PathingRequestRotate, PathingRequestStopMoving: EXE_RTTI
// PathingRequestFlee::~PathingRequestFlee, PathingRequestOptimalLocation::~PathingRequestOptimalLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequestRotate::~PathingRequestRotate, PathingRequestStopMoving::~PathingRequestStopMoving: CRASHLOGGER_PDB(59818@2026.10.24)
// Subclass constructors, unknown08, unknown100: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

extern "C" void CleanupTarget652600(void* object);
extern "C" void CleanupTarget740690(void* object);
extern "C" void DeallocatorTarget15a743c(void* object, unsigned long long size);

struct CleanupDeallocators2
{
    static void* Delete661e20(void* object, unsigned int flags);
    static void* Delete769500(void* object, unsigned int flags);
};

// Base of the pathing requests; its constructor and destructor live in another unit.
class PathingRequest
{
public:
    PathingRequest();
    virtual ~PathingRequest();

    std::uint8_t unknown08[0xF8];  // 08
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// Sizes come from the sized delete in each deleting destructor.
class PathingRequestFlee : public PathingRequest
{
public:
    PathingRequestFlee();

    std::uint8_t unknown100[0x8];  // 100
};
static_assert(sizeof(PathingRequestFlee) == 0x108, "PathingRequestFlee size");

class PathingRequestOptimalLocation : public PathingRequest
{
public:
    PathingRequestOptimalLocation();

    std::uint8_t unknown100[0x10];  // 100
};
static_assert(sizeof(PathingRequestOptimalLocation) == 0x110, "PathingRequestOptimalLocation size");

class PathingRequestRotate : public PathingRequest
{
public:
    PathingRequestRotate();
};
static_assert(sizeof(PathingRequestRotate) == 0x100, "PathingRequestRotate size");

class PathingRequestStopMoving : public PathingRequest
{
public:
    PathingRequestStopMoving();
};
static_assert(sizeof(PathingRequestStopMoving) == 0x100, "PathingRequestStopMoving size");
