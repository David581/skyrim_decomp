// Source exposure: mixed (the pinned image listing; the included headers, labelled there).
// Code origin: written from the pinned image listing, except SaveCollection in the header, which follows the merged bsscript/ConsoleFunctions_372510.cpp; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x654610 Function654610
// CI hash: 0x654610 ?Function654610@@YAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// context, event: GUESS(low)
// Adapted bodies: SaveCollection, from the merged bsscript/ConsoleFunctions_372510.cpp, in the header
#include "FreeFunction_654610.h"

// Takes the game down before the program ends: ends what still runs, then frees the one object of each manager.
void Function654610()
{
    g_object3230530->unk14 = false;
    Function66f680();
    g_flag20b64a0 = false;
    g_object219e5e8->Function197440();
    Function94dbf0();
    const std::uint32_t event = 2;
    Function662e10()->Function6629f0(&event);
    Function66f070();
    Function24a0f0();
    Function9a0020(false);
    Function9a0890();
    Function787b00();
    Function60e7f0();
    Functionebb630();
    Singleton219e570::GetSingleton()->Function782fa0();
    Function152bd80();
    Function7c51d0();
    Singleton31a5720::KillSDM();
    Singleton31df408::KillSDM();
    Function644660();
    Singleton21a36d0::KillSDM();
    Singleton3211948::KillSDM();
    Singleton3230a28::KillSDM();
    Function1d26b0();
    Function213cd0();
    Function2dd510();
    Function2cb780();
    Function3f1380();
    Function39f970();
    Singleton219e570::GetSingleton()->Function785670();
    g_menuSceneGraph = nullptr;
    g_menu3DSceneGraph = nullptr;
    {
        AutoMemContext context(6);
        Function11785a0();
    }
    if (g_object32303b8->unk100) {
        delete g_object31e0d80;
        g_object31e0d80 = nullptr;
    }
    Singleton21a36f0::KillSDM();
    Singleton31a5000::KillSDM();
    Function152f670();
    Function55a070();
    Function5e8720();
    Functioncca610()->Functionccae20();
    if (g_particleSystemManager) {
        g_particleSystemManager->SetParent(nullptr);
        g_particleSystemManager = nullptr;
    }
    Function105e2c0();
    Function3ff440();
    Singleton31a5698::KillSDM();
    {
        AutoMemContext context(0x4A);
        Singleton32113e8::KillSDM();
    }
    {
        AutoMemContext context(0x46);
        Singleton31dfb70::KillSDM();
        Singleton219e5c0::KillSDM();
        Singleton21a05c0::KillSDM();
        Singleton32309f8::KillSDM();
        Function24a0f0();
        Singleton3223e50::KillSDM();
        Singleton31e0140::KillSDM();
        Singleton3230018::KillSDM();
        Singleton3230a00::KillSDM();
        Singleton369b060::KillSDM();
        Singleton31dfd78::KillSDM();
        Function909da0();
    }
    Function1251f20();
    Singleton21a36e0::GetSingleton()->Function9d6f20();
    Function3969d0();
    g_object32303b8->unk08.Function664500(Singleton31df208::GetSingleton());
    g_object32303b8->unk08.Function664500(Singleton3230a10::GetSingleton());
    g_object32303b8->unk08.Function664500(Singleton21a05a8::GetSingleton());
    delete g_object32303b8;
    g_treeLODNode = nullptr;
    g_object3203538 = nullptr;
    g_object3203540 = nullptr;
    g_waterLODNode = nullptr;
    Singleton3211910::KillSDM();
    Singleton21a3df8::KillSDM();
    Singleton21a05d0::KillSDM();
    {
        AutoMemContext context(0x14);
        Singleton21a36e0::KillSDM();
    }
    {
        AutoMemContext context(0x4B);
        Singleton3230010::KillSDM();
        Singleton31df208::KillSDM();
        Singleton3230a18::KillSDM();
        Singleton32309f0::KillSDM();
        Singleton32309e8::KillSDM();
    }
    {
        AutoMemContext context(0x50);
        Singleton3230a20::KillSDM();
        Singleton3230a10::KillSDM();
        Singleton3230a08::KillSDM();
        Function6a7f30();
    }
    {
        AutoMemContext context(0x4E);
        Function4d45c0()->Function11f3000();
    }
    {
        AutoMemContext context(0x4F);
        Singleton21a05a8::KillSDM();
    }
    Function11745e0();
    Singleton219e5e0::KillSDM();
    Function8518a0();
    Function204490();
    Functionec3870()->Slot02();
    Singleton219e5d8::KillSDM();
    Singleton32309c0::KillSDM();
    Function2965b0();
    Function14d460();
    Singleton21a05f8::KillSDM();
    Function2b2a50();
    Function4b5de0();
    delete g_object3230530;
    g_object3230530 = nullptr;
    Functioncedf30();
    Singleton31a5690::KillSDM();
    Singleton32048d0::KillSDM();
    Singleton3204b30::KillSDM();
    // NOTE: original asks for the one collection twice, for itself and for the path it keeps.
    SaveCollection(CreateINIPrefSettingCollection(), CreateINIPrefSettingCollection()->GetSubKey());
    Function15623d0();
    Function1561200();
    delete g_object33016a0;
    Singleton21a05b8::KillSDM();
    Singleton31e0b68::KillSDM();
    Function63bfd0();
    Function63e510();
    {
        AutoMemContext context(0x46);
        Singleton21a05c8::KillSDM();
        Singleton21a05b0::KillSDM();
    }
    Function456550();
    Singleton3230a38::KillSDM();
    g_object3230a40 = nullptr;
    g_object3230a30 = nullptr;
    Singleton219e5c8::KillSDM();
    Singleton219e570::KillSDM();
    Function549be0();
    Function7d9aa0();
    Singleton31a57a0::KillSDM();
    Functioncca730();
    Function26d150();
    Function51d6f0();
    Singleton21a3700::KillSDM();
    Singleton21a36e8::KillSDM();
    Function3f0080();
    Function1a9660();
    Function516c90();
    g_object31a42f8 = nullptr;
    Singleton219dec8::KillSDM();
    Functionce91c0();
    Singleton219e5d0::KillSDM();
    Singleton3220820::KillSDM();
    Singleton3220818::KillSDM();
    BSTSingletonSDM<InstalledContent>::KillSDM();
    Singleton21a36f8::KillSDM();
    Singleton3220b68::KillSDM();
    Singleton3223e10::KillSDM();
    Singleton3223e00::KillSDM();
    Singleton3220e70::KillSDM();
    Function60f4b0();
    Singleton32049c0::KillSDM();
    Function1f6160();
    g_object31eca70.unk08.Clear();
    g_object31eca70.unk00 = 0;
    g_object31eca70.unk20.Clear();
    g_renderer3331f40.Function1008580();
    Functionfc8cf0();
    Functionfd6180();
    Function14e9f80(true);
    Function429020();
    Function2428a0();
    Singleton32309d8::KillSDM();
    Function1555be0();
    Function20dd20();
    Singleton3211b68::KillSDM();
    g_object31e7768 = nullptr;
    Function5596c0();
    Functionbc5100();
    Functionece330();
    Function159de50()->Slot01();
    Function3fd7e0();
    Function2a6f30();
    g_renderer3331f40.Function10085a0();
    Functioneaeb90();
    Function227c10();
    Functioneb0ed0();
    CoUninitialize();
    Functioneac470();
    if (std::strlen(g_text20b5b60) != 0) {
        Function909f90(g_text20b5b60);
    }
}
