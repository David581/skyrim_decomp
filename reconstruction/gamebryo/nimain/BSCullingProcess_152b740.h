// Source exposure: mixed (local pinned-image analysis and community PDB facts; sibling sources through the included AutoMemContext.h).
// Code origin: original reconstruction from the contributor-owned image.
// NiCullingProcess, BSCullingProcess, BSParabolicCullingProcess, BSGeometryListCullingProcess, CullDescriptor and their virtual functions: CRASHLOGGER_PDB(59818@2026.10.24)
// DispatchCullAndAccumulate, SetupCullingProcess, SubmitCullResults, SubmitCollectedGeometry, AccumulateGeometry, ClearCollectedGeometry, FlushAlphaGroupQueue: CRASHLOGGER_PDB(59818@2026.10.24)
// The other data members of the five types, and the classes that are only named here: CRASHLOGGER_PDB(59818@2026.10.24); lightData is typed after the parameter it is passed to
// SetupDeferredAppend: CRASHLOGGER_PDB(59818@2026.10.24); CullJob_SetupDeferredAppend there
// CullMode, kCullScene, kCullObjectList, kCullGeometryList, CullPass, kPassScene, kPassGeometryList, kCullingMemoryContext, ObjectArray, RunCullingProcess, unk54, parameter names: GUESS(low)
// from bscore/AutoMemContext.h: AutoMemContext and g_memoryContext_tls_0x768, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../generated/crashlogger_pdb/types/BSCPCullingType.h"
#include "../../generated/crashlogger_pdb/types/BSTArray_RE__NiPointer_RE__NiAVObject_f418c101.h"
#include "../../generated/crashlogger_pdb/types/BSTArray_void_9eb8914c_e1846db0.h"
#include "../../generated/crashlogger_pdb/types/NiFrustum.h"
#include "../../generated/crashlogger_pdb/types/NiFrustumPlanes.h"
#include "../../generated/crashlogger_pdb/types/NiPlane.h"
#include "../../generated/crashlogger_pdb/types/NiPoint3.h"

struct BSCompoundFrustum;
struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBound;
struct BSMultiBoundNode;
struct BSOcclusionPlane;
struct BSPortalGraphEntry;
struct BSSegmentedTriShape;
struct BSShaderAccumulator;
struct BSSubIndexTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiBound;
struct NiCamera;
struct NiGeometry;
struct NiNode;
struct NiParticles;
struct NiRTTI;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriShape;
struct NiTriStrips;
struct NiVisibleArray;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;

using ObjectArray = BSTArray_RE__NiPointer_RE__NiAVObject_f418c101;

// The allocation context used while culling.
constexpr std::uint32_t kCullingMemoryContext = 0x20;

// Where the objects to cull come from.
enum CullMode
{
    kCullScene = 0,         // the scene below the root
    kCullObjectList = 1,    // a list of objects
    kCullGeometryList = 2,  // the geometry collected earlier
};

// Which culling process runs and what happens to its result.
enum CullPass
{
    kPassScene = 0,         // a shared process; accumulated at once
    kPassGeometryList = 1,  // the descriptor's own process; keeps its geometry
};

class NiCullingProcess
{
public:
    virtual NiRTTI*                       GetRTTI();                          // 00
    virtual NiNode*                       GetAsNiNode();                      // 01
    virtual NiSwitchNode*                 GetAsNiSwitchNode();                // 02
    virtual BSFadeNode*                   GetAsBSFadeNode();                  // 03
    virtual BSMultiBoundNode*             GetAsBSMultiBoundNode();            // 04
    virtual BSGeometry*                   GetAsBSGeometry();                  // 05
    virtual NiTriStrips*                  GetAsNiTriStrips();                 // 06
    virtual BSTriShape*                   GetAsBSTriShape();                  // 07
    virtual BSSegmentedTriShape*          GetAsBSSegmentedTriShape();         // 08
    virtual BSSubIndexTriShape*           GetAsBSSubIndexTriShape();          // 09
    virtual BSDynamicTriShape*            GetAsBSDynamicTriShape();           // 0A
    virtual NiGeometry*                   GetAsNiGeometry();                  // 0B
    virtual NiTriBasedGeom*               GetAsNiTriBasedGeom();              // 0C
    virtual NiTriShape*                   GetAsNiTriShape();                  // 0D
    virtual NiParticles*                  GetAsNiParticles();                 // 0E
    virtual BSLines*                      GetAsBSLines();                     // 0F
    virtual bhkNiCollisionObject*         GetAsBhkNiCollisionObject();        // 10
    virtual bhkBlendCollisionObject*      GetAsBhkBlendCollisionObject();     // 11
    virtual bhkAttachmentCollisionObject* GetAsBhkAttachmentCollisionObject();  // 12
    virtual bhkRigidBody*                 GetAsBhkRigidBody();                // 13
    virtual bhkLimitedHingeConstraint*    GetAsBhkLimitedHingeConstraint();   // 14
    virtual ~NiCullingProcess();                                              // 15
    virtual void Process1(NiAVObject* a_object, std::int32_t a_alphaGroupIndex);                        // 16
    virtual void Process2(NiCamera* a_camera, NiAVObject* a_scene, NiVisibleArray* a_visibleSet);       // 17
    virtual void AppendVirtual(BSGeometry* a_geometry, std::int32_t a_alphaGroupIndex);                 // 18

    bool            useVirtualAppend;         // 008
    NiVisibleArray* visibleSet;               // 010
    NiCamera*       camera;                   // 018
    NiFrustum       frustum;                  // 020
    NiFrustumPlanes planes;                   // 03C
    NiFrustumPlanes customCullPlanes;         // 0AC
    bool            cameraRelatedUpdates;     // 11C
    bool            updateAccumulateFlag;     // 11D
    bool            ignorePreprocess;         // 11E
    bool            doCustomCullPlanes;       // 11F
    bool            enablePlaneOptimization;  // 120
    std::uint8_t    unk121;                   // 121
};
static_assert(offsetof(NiCullingProcess, customCullPlanes) == 0xAC, "customCullPlanes offset");
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");

class BSCullingProcess : public NiCullingProcess
{
public:
    explicit BSCullingProcess(NiVisibleArray* a_visibleSet);  // callee at 0xfed6e0
    ~BSCullingProcess() override;                             // 15, called at exit, 0xfed8e0

    virtual void AppendNonAccum(NiAVObject* a_object, std::int32_t a_alphaGroupIndex);  // 19
    virtual bool TestBaseVisibility1(BSMultiBound* a_bound);                            // 1A
    virtual bool TestBaseVisibility2(BSOcclusionPlane* a_plane);                        // 1B
    virtual bool TestBaseVisibility3(NiBound* a_bound);                                 // 1C

    void SubmitCullResults(ObjectArray* a_objects, NiCamera* a_camera, bool a_checkHidden, bool a_useJobs);  // callee at 0xfee650
    void AccumulateGeometry(BSShaderAccumulator* a_accumulator);                                             // callee at 0xfee1d0
    void ClearCollectedGeometry();                                                                           // callee at 0xfee050
    void FlushAlphaGroupQueue();                                                                             // callee at 0xfee400

    ObjectArray                      objectArray;          // 00128
    std::uint8_t                     cullQueue[0x30020];   // 00140
    std::uint8_t                     roomSharedMap[0x30];  // 30160
    BSPortalGraphEntry*              portalGraphEntry;     // 30190
    BSCPCullingType                  cullMode;             // 30198
    BSCompoundFrustum*               compoundFrustum;      // 301A0
    BSCPCullingType                  cullModeStack[10];    // 301A8
    std::uint32_t                    cullModeStackIndex;   // 301D0
    bool                             recurseToGeometry;    // 301D4
    bool                             isGroupingAlphas;     // 301D5
    BSTArray_void_9eb8914c_e1846db0  alphaGroups;          // 301D8
    std::int32_t                     alphaGroupIndex;      // 301F0
    std::uint32_t                    alphaGroupStopIndex;  // 301F4
};
static_assert(offsetof(BSCullingProcess, portalGraphEntry) == 0x30190, "portalGraphEntry offset");
static_assert(offsetof(BSCullingProcess, alphaGroups) == 0x301D8, "alphaGroups offset");
static_assert(sizeof(BSCullingProcess) == 0x301F8, "BSCullingProcess size");

// Culls for one half of a paraboloid shadow map.
class BSParabolicCullingProcess : public BSCullingProcess
{
public:
    explicit BSParabolicCullingProcess(NiVisibleArray* a_visibleSet);  // callee at 0x15868e0
    ~BSParabolicCullingProcess() override;                             // 15, called at exit, 0x1586980

    float                unk301F8;                   // 301F8
    BSShaderAccumulator* backHemisphereAccumulator;  // 30200
    NiPlane              equatorialPlane;            // 30208
    NiPoint3             lightPosition;              // 30218
    float                lightRadius;                // 30224
    NiCamera*            lightCamera;                // 30228
};
static_assert(offsetof(BSParabolicCullingProcess, lightCamera) == 0x30228, "lightCamera offset");
static_assert(sizeof(BSParabolicCullingProcess) == 0x30230, "BSParabolicCullingProcess size");

// Keeps the visible geometry in a list instead of accumulating it.
class BSGeometryListCullingProcess : public BSCullingProcess
{
public:
    void SubmitCollectedGeometry(BSCullingProcess* a_submitter, bool a_useJobs);  // callee at 0xff5c90

    std::int32_t lightIndex;  // 301F8
};
static_assert(sizeof(BSGeometryListCullingProcess) == 0x30200, "BSGeometryListCullingProcess size");

// What to cull and where to collect the result.
struct CullDescriptor
{
    void DispatchCullAndAccumulate(std::int32_t a_mode, std::int32_t a_pass);  // compared: 0x152b740
    void SetupDeferredAppend(std::int32_t a_mode, std::int32_t a_pass);        // compared: 0x152b930

    BSShaderAccumulator*          accumulator;          // 00
    BSShaderAccumulator*          unk08;                // 08
    NiCamera*                     camera;               // 10
    BSCompoundFrustum*            unk18;                // 18
    NiFrustum*                    unk20;                // 20
    BSPortalGraphEntry*           unk28;                // 28
    BSGeometryListCullingProcess* geometryListProcess;  // 30
    NiFrustumPlanes*              unk38;                // 38
    NiAVObject*                   sceneRoot;            // 40
    ObjectArray*                  lightData;            // 48
    std::int32_t                  unk50;                // 50
    float                         unk54;                // 54
    std::int32_t                  renderTargetIndex;    // 58
    bool                          ringSelect;           // 5C
    std::uint8_t                  unk5D;                // 5D
    bool                          unk5E;                // 5E
    bool                          unk5F;                // 5F
    bool                          unk60;                // 60
    bool                          unk61;                // 61
    bool                          unk62;                // 62
};
static_assert(offsetof(CullDescriptor, sceneRoot) == 0x40, "sceneRoot offset");
static_assert(offsetof(CullDescriptor, ringSelect) == 0x5C, "ringSelect offset");
static_assert(offsetof(CullDescriptor, unk61) == 0x61, "unk61 offset");
static_assert(sizeof(CullDescriptor) == 0x68, "CullDescriptor size");

// Applies the descriptor to the process the pass uses, and returns that process.
BSCullingProcess* SetupCullingProcess(std::int32_t a_pass, CullDescriptor* a_descriptor, BSCullingProcess* a_process);  // callee at 0x152be10

// Culls the source the mode selects with the given process.
inline void RunCullingProcess(BSCullingProcess* a_process, std::int32_t a_mode, NiCamera* a_camera, NiAVObject* a_scene,
    ObjectArray* a_objects, bool a_checkHidden, BSGeometryListCullingProcess* a_geometryList, bool a_useJobs = false)
{
    if (a_mode == kCullScene) {
        if (a_camera && a_scene) {
            a_process->Process2(a_camera, a_scene, nullptr);
        }
    } else if (a_mode == kCullObjectList) {
        a_process->SubmitCullResults(a_objects, a_camera, a_checkHidden, a_useJobs);
    } else if (a_mode == kCullGeometryList) {
        a_geometryList->SubmitCollectedGeometry(a_process, a_useJobs);
    }
}
