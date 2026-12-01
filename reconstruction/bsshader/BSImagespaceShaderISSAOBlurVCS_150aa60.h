// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSImagespaceShaderISSAOBlurVCS, Function150aa60, ShaderDesc, field00, field08, field10, field18, field20, field28, kShaderData0, kShaderData1, kShaderData2, kShaderData3: GUESS(low)
#pragma once

#include <cstddef>

extern const char kShaderData0[];
extern const char kShaderData1[];
extern const char kShaderData2[];
extern const char kShaderData3[];

struct ShaderDesc
{
    const char* field00;
    const char* field08;
    const char* field10;
    const char* field18;
    const char* field20;
    const char* field28;
};

static_assert(offsetof(ShaderDesc, field00) == 0x00, "ShaderDesc::field00 offset");
static_assert(offsetof(ShaderDesc, field08) == 0x08, "ShaderDesc::field08 offset");
static_assert(offsetof(ShaderDesc, field10) == 0x10, "ShaderDesc::field10 offset");
static_assert(offsetof(ShaderDesc, field18) == 0x18, "ShaderDesc::field18 offset");
static_assert(offsetof(ShaderDesc, field20) == 0x20, "ShaderDesc::field20 offset");
static_assert(offsetof(ShaderDesc, field28) == 0x28, "ShaderDesc::field28 offset");

class BSImagespaceShaderISSAOBlurVCS
{
public:
    ShaderDesc Function150aa60();
};
