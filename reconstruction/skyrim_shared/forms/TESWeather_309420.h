// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWeather, TESWeather::ClearData, TESWeather::WeatherSound, TESWeather::WeatherSound::soundFormID, TESWeather::WeatherSound::type, TESWeather::cloudTextures, TESWeather::sounds, TESWeather::skyStatics, TESWeather::aurora, TESForm, TESForm::ClearData, TESForm::InitializeData, TESTexture1024, TESModel, BSSimpleList, BSSimpleList::Node, BSSimpleList::Node::item, BSSimpleList::Node::next, BSTArray::data, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PDB note: CrashLogger PDB prototype for 0x309420 lists void (BGSMusicType*), which disagrees with TESWeather::ClearData().
// TESForm, TESTexture1024, TESModel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray: CRASHLOGGER_PDB(59818@2026.10.24)
// ClearNodes, ClearArray_ce0ed0, ClearTexture, ClearModel, Unk_01, Unk_02, Unk_03, unk08, unk10, unk14, unk220, unk7D0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void InitializeData();
    virtual void ClearData();  // callee at 0x1e36b0, not compared here

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESTexture1024
{
public:
    virtual ~TESTexture1024();
    virtual void Unk_01();
    virtual void ClearTexture();  // slot 2

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESTexture1024) == 0x10, "TESTexture1024 size");

class TESModel
{
public:
    virtual ~TESModel();
    virtual void Unk_01();
    virtual void ClearModel();  // slot 2

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        void ClearNodes(void (*a_delete)(Node*, void*), void* a_data);  // callee at 0x309f90, not compared here
        ~Node()
        {
            ClearNodes(nullptr, nullptr);
        }

        T item;      // 00
        Node* next;  // 08
    };

    Node head;  // 00
};

template <class T>
class BSTArray
{
public:
    void ClearArray_ce0ed0();  // callee at 0xce0ed0, not compared here

    T* data;             // 00
    std::uint64_t unk08; // 08
    std::uint32_t size;  // 10
    std::uint32_t unk14; // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class TESWeather : public TESForm
{
public:
    struct WeatherSound
    {
        std::uint32_t soundFormID;  // 00
        std::uint32_t type;         // 04
    };
    static_assert(sizeof(WeatherSound) == 0x8, "WeatherSound size");

    void ClearData() override;  // compared: 0x309420

    TESTexture1024 cloudTextures[32];              // 020
    std::uint8_t unk220[0x588];                    // 220
    BSSimpleList<WeatherSound*> sounds;            // 7A8
    BSTArray<void*> skyStatics;                    // 7B8
    std::uint8_t unk7D0[0xA8];                     // 7D0
    TESModel aurora;                               // 878
};
static_assert(sizeof(BSSimpleList<TESWeather::WeatherSound*>) == 0x10, "BSSimpleList size");
static_assert(offsetof(TESWeather, sounds) == 0x7A8, "sounds offset");
static_assert(offsetof(TESWeather, skyStatics) == 0x7B8, "skyStatics offset");
static_assert(offsetof(TESWeather, aurora) == 0x878, "aurora offset");
