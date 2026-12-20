// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd80f00 ResourceBinding::GetResourceData
// Adapted bodies: none
#include "ResourceBinding_d80f00.h"

// Copies the handle at index into out, taking a reference.
void ResourceBinding::GetResourceData(ResourceHandle* out, std::uint32_t index)
{
    if (!valid || index >= count) {
        ReportBadIndex(out, index);
        return;
    }
    ResourceHandle* entry = &entries[index];
    if (entry->resource) {
        entry->resource->AddRef();
    }
    if (out->resource) {
        out->resource->Release();
    }
    out->resource = entry->resource;
    out->aux = entry->aux;
}
