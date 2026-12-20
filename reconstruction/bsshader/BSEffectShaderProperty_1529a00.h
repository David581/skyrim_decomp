// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSShaderProperty, BSEffectShaderProperty, RenderPassArray: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderProperty::~BSShaderProperty, BSShaderProperty::SetFlag, BSShaderProperty::LinkMaterial: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEffectShaderProperty::ctor, BSEffectShaderProperty::emittanceColor, BSEffectShaderProperty::shadowMapOrMaskRenderPassList: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderPassArray::head, RenderPassArray::unk08, kZBufferTest, kZBufferWrite: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColor, BSShaderMaterial, BSRenderPass: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ShaderFlagBit, defaultEffectMaterial, RenderPassArray::~RenderPassArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiColor;
class BSShaderMaterial;
class BSRenderPass;

// Shader property flags by bit index; the names follow the PDB's flag mask of the same bit.
enum class ShaderFlagBit : std::uint32_t
{
    kZBufferTest = 31,
    kZBufferWrite = 32
};

// A list of render passes; it owns them and frees them on destruction.
class RenderPassArray
{
public:
    RenderPassArray() :
        head(nullptr),
        unk08(0)
    {
    }
    ~RenderPassArray();  // callee at 0x14e8530

    BSRenderPass* head;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(RenderPassArray) == 0x10, "RenderPassArray size");

// The material the effect shader property starts out with.
extern BSShaderMaterial* defaultEffectMaterial;

// A partial view: only the constructor, destructor and the two helpers the constructor calls.
class BSShaderProperty
{
public:
    BSShaderProperty();           // callee at 0x14e7590
    virtual ~BSShaderProperty();  // 00; callee at 0x14e7640

    void LinkMaterial(BSShaderMaterial* a_material, bool a_unk);  // callee at 0x14e8000
    void SetFlag(ShaderFlagBit a_flag, bool a_set);              // callee at 0x14e7ef0

    std::uint8_t unk08[0x80];  // 08
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    // Starts with the default effect material and depth testing and writing on.
    BSEffectShaderProperty();  // compared: 0x1529a00

    NiColor*        emittanceColor;                 // 88
    RenderPassArray shadowMapOrMaskRenderPassList;  // 90
};
static_assert(offsetof(BSEffectShaderProperty, shadowMapOrMaskRenderPassList) == 0x90, "the pass list sits at 0x90");
static_assert(sizeof(BSEffectShaderProperty) == 0xA0, "BSEffectShaderProperty size");
