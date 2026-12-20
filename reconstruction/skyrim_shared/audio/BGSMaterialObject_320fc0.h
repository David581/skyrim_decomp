// Source exposure: mixed (community headers, CrashLogger PDB names, and the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// Adapted bodies: none in this unit; the shared header it includes names its own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMaterialObject, BGSMaterialObject::~BGSMaterialObject, BGSMaterialObject::ClearData, BGSMaterialObject::Load, BGSMaterialObject::EnsureLoaded, BGSMaterialObject::FILE_DATA, BGSMaterialObject::FILE_DATA::buffer, BGSMaterialObject::FILE_DATA::bufferSize, BGSMaterialObject::fileData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMaterialObject::BGSMaterialObject: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names it ctor
// BSMaterialObject, BSMaterialObject::~BSMaterialObject, BSMaterialObject::EnsureLoaded, BSMaterialObject::directionalData, BSMaterialObject::properties: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMaterialObject::DIRECTIONAL_DATA, ::falloffScale, ::falloffBias, ::noiseUVScale, ::materialUVScale, ::ProjectionDir, ::normalDampener, ::singlePassColor, ::singlePass, ::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG's flags enumeration is a plain 32-bit word here
// NiPoint3, NiPoint3::x, ::y, ::z, NiColor, NiColor::red, ::green, ::blue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiRefObject::_refCount, NiProperty, NiPointer, NiPointer::_ptr, NiPointer::~NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, ::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel, TESModel::~TESModel, TESModel::GetModel, TESModel::SetModel, TESModel::GetAsModelTextureSwap, TESModelTextureSwap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::~TESForm, TESForm::InitializeData, TESForm::ClearData, TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, TESForm::RemoveChange, TESForm::FindInFileFast, TESForm::CheckSaveGame, TESForm::SaveGame, TESForm::LoadGame, TESForm::InitLoadGame, TESForm::FinishLoadGame, TESForm::Revert, TESForm::InitItemImpl, TESForm::GetDescriptionOwnerFile, TESForm::GetSavedFormType, TESForm::GetFormDetailedString, TESForm::GetKnown, TESForm::GetRandomAnim, TESForm::GetPlayable, TESForm::IsHeadingMarker, TESForm::GetDangerous, TESForm::QHasCurrents, TESForm::GetObstacle, TESForm::QIsLODLandObject, TESForm::GetOnLocalMap, TESForm::GetMustUpdate, TESForm::SetOnLocalMap, TESForm::GetIgnoredBySandbox, TESForm::SetDelete, TESForm::SetAltered, TESForm::SaveObjectBound, TESForm::LoadObjectBound, TESForm::IsBoundObject, TESForm::IsObject, TESForm::IsMagicItem, TESForm::IsWater, TESForm::AsReference1, TESForm::AsReference2, TESForm::GetRefCount, TESForm::GetTextForParsedSubTag, TESForm::Copy, TESForm::BelongsInGroup, TESForm::CreateGroupData, TESForm::GetFormEditorID, TESForm::SetFormEditorID, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormBuffer, BGSSaveFormBuffer, BSFixedString, FORM, FORM_GROUP, FormType, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::Allocate, MemoryManager::Deallocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase, BSTArrayBase::BSTArrayBase, BSTArrayBase::IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, IAllocatorFunctor::~IAllocatorFunctor, BSTArrayBase::_size, BSTArrayHeapAllocator, BSTArrayHeapAllocator::BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoScrapBuffer: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// AutoScrapBuffer::QPtr, AutoScrapBuffer::ptr_, BSTArrayBase::~BSTArrayBase, BSTArrayBase::PreparePush, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unk0C: GUESS(low)
// PropertyArray, PropertyArray::Clear, FileDataArray, FileDataArray::Clear, FileDataArray::PushBack, FileDataArray::Functor, Functor::array: GUESS(low) STANDIN
// MemoryManager::EnsureInit, g_memoryManager, g_memoryManagerState, GetMemoryManager, AllocMem: GUESS(low)
// TESForm::PrepareLoad, TESForm::LoadScriptData, TESForm::SetInitialized, TESModel::LoadModelChunk, ReadDirectionalData, BGSMaterialObject::LoadFileChunk, BSMaterialObject::DIRECTIONAL_DATA::unk34, TESFile::chunkSize, TESModel::unk08, TESForm::unk1B, TESForm::unk1C, TESFile::unk000, TESFile::unk2A4, kNoSlot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/AutoMemContext.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
struct FORM;
struct FORM_GROUP;
enum class FormType : int;
class TESFile;
class TESModelTextureSwap;
class TESObjectREFR;

class TESFile
{
public:
    std::int32_t GetCurrentSubRecordType();
    bool         SeekNextSubrecord();
    bool         ReadData(void* a_buf, std::uint32_t a_size);

    std::uint8_t  unk000[0x2A0];  // 000
    std::uint32_t chunkSize;      // 2A0
    std::uint8_t  unk2A4[0x4C];   // 2A4
};
static_assert(offsetof(TESFile, chunkSize) == 0x2A0, "TESFile::chunkSize offset");

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
    void  Deallocate(void* a_mem, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// Returns the global memory manager, initializing it on first use.
inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.EnsureInit(&g_memoryManagerState);
    }
    return &g_memoryManager;
}

// Allocates an unaligned block from the memory manager.
inline void* AllocMem(std::size_t a_size)
{
    return GetMemoryManager()->Allocate(a_size, 0, false);
}

class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);
    ~AutoScrapBuffer();

    // Returns the scratch block pointer.
    void* QPtr() const noexcept { return ptr_; }

private:
    void* ptr_;
};
static_assert(sizeof(AutoScrapBuffer) == 0x8, "AutoScrapBuffer size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Drops one reference and deletes the object when it was the last.
    void DecRefCount()
    {
        // atomic reference count decrement for intrusive smart pointer release
        std::uint32_t count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: NG declares the count volatile; it changes only through interlocked intrinsics
    volatile long _refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiProperty : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    // Decrements the reference count and deletes the target on the last release.
    ~NiPointer()
    {
        if (_ptr == nullptr) {
            return;
        }
        _ptr->DecRefCount();
    }

    T* _ptr;  // 00
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

// The allocator half of an array: data pointer and capacity.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();
    void Free();

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// PreparePush returns this when no slot could be made.
constexpr std::uint32_t kNoSlot = 0xFFFFFFFFu;

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) = 0;  // 01
        virtual void Deallocate() = 0;  // 02
        // Virtual base destructor for the allocator callback interface.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();
    ~BSTArrayBase();
    std::uint32_t PreparePush(IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t _size;  // 00
};

// The property list of a material object: reference-counted pointers.
class PropertyArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Releases every property, frees the block and empties the list.
    void Clear()
    {
        NiPointer<NiProperty>* elems = static_cast<NiPointer<NiProperty>*>(_data);
        if (elems) {
            const std::uint32_t count = _size;
            for (std::uint32_t i = 0; i < count; ++i) {
                elems[i].~NiPointer();
            }
            Free();
            _size = 0;
        }
    }
};
static_assert(sizeof(PropertyArray) == 0x18, "PropertyArray size");

class BSMaterialObject
{
public:
    struct DIRECTIONAL_DATA
    {
        float         falloffScale;     // 00
        float         falloffBias;      // 04
        float         noiseUVScale;     // 08
        float         materialUVScale;  // 0C
        NiPoint3      ProjectionDir;    // 10
        float         normalDampener;   // 1C
        NiColor       singlePassColor;  // 20
        std::int32_t  singlePass;       // 2C
        std::uint32_t flags;            // 30
        std::uint32_t unk34;            // 34

        // Sets the default projection parameters; the trailing word stays unset.
        DIRECTIONAL_DATA() :
            falloffScale(0.4f),
            falloffBias(0.4f),
            noiseUVScale(512.0f),
            materialUVScale(512.0f),
            ProjectionDir{ 0.0f, 0.0f, -1.0f },
            normalDampener(1.0f),
            singlePassColor{ 0.0f, 0.0f, 0.0f },
            singlePass(0),
            flags(0)
        {}
    };
    static_assert(sizeof(DIRECTIONAL_DATA) == 0x38, "DIRECTIONAL_DATA size");

    // The directional data and the empty property list set their own defaults.
    BSMaterialObject() {}

    virtual ~BSMaterialObject();  // 00
    virtual void EnsureLoaded();  // 01

    DIRECTIONAL_DATA directionalData;  // 08
    PropertyArray    properties;       // 40
};
static_assert(sizeof(BSMaterialObject) == 0x58, "BSMaterialObject size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                           // 00
    virtual void InitializeDataComponent() = 0;             // 01
    virtual void ClearDataComponent() = 0;                  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);   // 03
};

class TESModel : public BaseFormComponent
{
public:
    TESModel();
    ~TESModel() override;                                        // 00
    void InitializeDataComponent() override;                     // 01
    void ClearDataComponent() override;                          // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;       // 03
    virtual const char*          GetModel() const;               // 04
    virtual void                 SetModel(const char* a_model);  // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();        // 06

    void LoadModelChunk(TESFile* a_mod);

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESForm : public BaseFormComponent
{
public:
    TESForm();
    ~TESForm() override;                                                       // 00
    void InitializeDataComponent() override;                                   // 01
    void ClearDataComponent() override;                                        // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;                     // 03
    virtual void           InitializeData();                                   // 04
    virtual void           ClearData();                                        // 05
    virtual bool           Load(TESFile* a_mod);                               // 06
    virtual bool           LoadPartial(TESFile* a_mod);                        // 07
    virtual bool           LoadEdit(TESFile* a_mod);                           // 08
    virtual TESForm*       CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool           AddChange(std::uint32_t a_changeFlags);             // 0A
    virtual void           RemoveChange(std::uint32_t a_changeFlags);          // 0B
    virtual bool           FindInFileFast(TESFile* a_mod);                     // 0C
    virtual bool           CheckSaveGame(BGSSaveFormBuffer* a_buf);            // 0D
    virtual void           SaveGame(BGSSaveFormBuffer* a_buf);                 // 0E
    virtual void           LoadGame(BGSLoadFormBuffer* a_buf);                 // 0F
    virtual void           InitLoadGame(BGSLoadFormBuffer* a_buf);             // 10
    virtual void           FinishLoadGame(BGSLoadFormBuffer* a_buf);           // 11
    virtual void           Revert(BGSLoadFormBuffer* a_buf);                   // 12
    virtual void           InitItemImpl();                                     // 13
    virtual TESFile*       GetDescriptionOwnerFile() const;                    // 14
    virtual FormType       GetSavedFormType() const;                           // 15
    virtual void           GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual bool           GetKnown() const;                                   // 17
    virtual bool           GetRandomAnim() const;                              // 18
    virtual bool           GetPlayable() const;                                // 19
    virtual bool           IsHeadingMarker() const;                            // 1A
    virtual bool           GetDangerous() const;                               // 1B
    virtual bool           QHasCurrents() const;                               // 1C
    virtual bool           GetObstacle() const;                                // 1D
    virtual bool           QIsLODLandObject() const;                           // 1E
    virtual bool           GetOnLocalMap() const;                              // 1F
    virtual bool           GetMustUpdate() const;                              // 20
    virtual void           SetOnLocalMap(bool a_set);                          // 21
    virtual bool           GetIgnoredBySandbox() const;                        // 22
    virtual void           SetDelete(bool a_set);                              // 23
    virtual void           SetAltered(bool a_set);                             // 24
    virtual void           SaveObjectBound();                                  // 25
    virtual void           LoadObjectBound(TESFile* a_mod);                    // 26
    virtual bool           IsBoundObject() const;                              // 27
    virtual bool           IsObject() const;                                   // 28
    virtual bool           IsMagicItem() const;                                // 29
    virtual bool           IsWater() const;                                    // 2A
    virtual TESObjectREFR* AsReference1();                                     // 2B
    virtual const TESObjectREFR* AsReference2() const;                         // 2C
    virtual std::uint32_t  GetRefCount() const;                                // 2D
    virtual const char*    GetTextForParsedSubTag(const BSFixedString& a_tag) const;  // 2E
    virtual void           Copy(TESForm* a_srcForm);                           // 2F
    virtual bool           BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void           CreateGroupData(FORM* a_form, FORM_GROUP* a_group); // 31
    virtual const char*    GetFormEditorID() const;                            // 32
    virtual bool           SetFormEditorID(const char* a_str);                 // 33

    bool PrepareLoad(TESFile& a_mod);
    void LoadScriptData(TESFile* a_mod);
    void SetInitialized(bool a_set);

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

bool ReadDirectionalData(TESFile* a_mod, BSMaterialObject::DIRECTIONAL_DATA* a_data);

class BGSMaterialObject :
    public TESForm,          // 00
    public TESModel,         // 20
    public BSMaterialObject  // 48
{
public:
    struct FILE_DATA
    {
        // Starts without an allocated block.
        FILE_DATA() : buffer(nullptr) {}
        // Returns the block to the memory manager.
        ~FILE_DATA() { GetMemoryManager()->Deallocate(buffer, false); }

        char*         buffer;      // 00
        std::uint32_t bufferSize;  // 08
    };
    static_assert(sizeof(FILE_DATA) == 0x10, "FILE_DATA size");

    // The raw DNAM blocks of the form.
    class FileDataArray : public BSTArrayHeapAllocator, public BSTArrayBase
    {
    public:
        struct Functor : public BSTArrayBase::IAllocatorFunctor
        {
            // Binds this functor to the owning FileDataArray.
            explicit Functor(FileDataArray* a_array) : array(a_array) {}
            bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
            bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override;
            void Deallocate() override;
            // Restores the base vtable on teardown.
            ~Functor() override {}

            FileDataArray* array;  // 08
        };

        // Empties the list through the out-of-line helper.
        ~FileDataArray() { Clear(true); }

        void Clear(bool a_free);

        // Appends a copy of a block record.
        void PushBack(const FILE_DATA& a_value)
        {
            const std::uint32_t idx = PreparePush(Functor(this), _capacity, sizeof(FILE_DATA));
            if (idx != kNoSlot) {
                new (static_cast<FILE_DATA*>(_data) + idx) FILE_DATA(a_value);
            }
        }
    };
    static_assert(sizeof(FileDataArray) == 0x18, "FileDataArray size");

    BGSMaterialObject();
    ~BGSMaterialObject() override;  // 00

    void ClearData() override;           // 05
    bool Load(TESFile* a_mod) override;  // 06

    void EnsureLoaded() override;  // BSMaterialObject 01

    // Reads one DNAM raw block from the file and appends it to fileData.
    void LoadFileChunk(TESFile* a_mod)
    {
        FILE_DATA data;
        data.bufferSize = a_mod->chunkSize;
        if (data.bufferSize != 0) {
            data.buffer = static_cast<char*>(AllocMem(data.bufferSize));
            a_mod->ReadData(data.buffer, data.bufferSize);
            fileData.PushBack(data);
            data.buffer = nullptr;
        }
    }

    FileDataArray fileData;  // A0
};
static_assert(offsetof(BGSMaterialObject, fileData) == 0xA0, "BGSMaterialObject::fileData offset");
static_assert(sizeof(BGSMaterialObject) == 0xB8, "BGSMaterialObject size");
