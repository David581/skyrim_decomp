// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1172d50 BSScaleformImageLoader::~BSScaleformImageLoader
// CI hash: 0x1172d50 ??1BSScaleformImageLoader@@UEAA@XZ
// Adapted bodies: none
#include "GFxFontCacheManager_1172d50.h"

// Owner is BSScaleformImageLoader (not GFxFontCacheManager): CrashLogger PDB identifies
// this destructor as BSScaleformImageLoader::dtor_impl, and it destroys the texture table
// at offset 0x20 before chaining through the GFxImageLoader base to GRefCountImplCore's
// destructor.
BSScaleformImageLoader::~BSScaleformImageLoader() {}
