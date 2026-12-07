// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// FreeHash_eaca30, MapBase_52ee50, unk08, buckets, unk_tail, RemoveAll, MapBase_636b20, MapBase_769430, MapBase_ee9150, MapBase_ee91b0, MapBase_ee9210, MapBase_f02a00, MapBase_f7de50, MapBase_feced0, MapBase_fecf30, HashMapDeletingDtor, Delete_52ee50, Delete_636b20, Delete_769430, Delete_ee9150, Delete_ee91b0, Delete_ee9210, Delete_f02a00, Delete_f7de50, Delete_feced0, Delete_fecf30: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>

void FreeHash_eaca30(void* p);

struct MapBase_52ee50 {
    std::uint8_t unk08[0x8];
    void* buckets;
    std::uint8_t unk_tail[0x8];
    void RemoveAll();
    MapBase_52ee50();
    virtual ~MapBase_52ee50() { RemoveAll(); FreeHash_eaca30(buckets); }
};

struct MapBase_636b20 {
    std::uint8_t unk08[0x8];
    void* buckets;
    std::uint8_t unk_tail[0x8];
    void RemoveAll();
    MapBase_636b20();
    virtual ~MapBase_636b20() { RemoveAll(); FreeHash_eaca30(buckets); }
};

struct MapBase_769430 {
    std::uint8_t unk08[0x8];
    void* buckets;
    std::uint8_t unk_tail[0x8];
    void RemoveAll();
    MapBase_769430();
    virtual ~MapBase_769430() { RemoveAll(); FreeHash_eaca30(buckets); }
};

struct MapBase_ee9150 {
    std::uint8_t unk08[0x8];
    void* buckets;
    std::uint8_t unk_tail[0x8];
    void RemoveAll();
    MapBase_ee9150();
    virtual ~MapBase_ee9150() { RemoveAll(); FreeHash_eaca30(buckets); }
};

struct MapBase_ee91b0 {
    std::uint8_t unk08[0x8];
    void* buckets;
    std::uint8_t unk_tail[0x8];
    void RemoveAll();
    MapBase_ee91b0();
    virtual ~MapBase_ee91b0() { RemoveAll(); FreeHash_eaca30(buckets); }
};

struct MapBase_ee9210 {
    std::uint8_t unk08[0x8];
    void* buckets;
    std::uint8_t unk_tail[0x8];
    void RemoveAll();
    MapBase_ee9210();
    virtual ~MapBase_ee9210() { RemoveAll(); FreeHash_eaca30(buckets); }
};

struct MapBase_f02a00 {
    std::uint8_t unk08[0x8];
    void* buckets;
    std::uint8_t unk_tail[0x8];
    void RemoveAll();
    MapBase_f02a00();
    virtual ~MapBase_f02a00() { RemoveAll(); FreeHash_eaca30(buckets); }
};

struct MapBase_f7de50 {
    std::uint8_t unk08[0x8];
    void* buckets;
    std::uint8_t unk_tail[0x8];
    void RemoveAll();
    MapBase_f7de50();
    virtual ~MapBase_f7de50() { RemoveAll(); FreeHash_eaca30(buckets); }
};

struct MapBase_feced0 {
    std::uint8_t unk08[0x8];
    void* buckets;
    std::uint8_t unk_tail[0x8];
    void RemoveAll();
    MapBase_feced0();
    virtual ~MapBase_feced0() { RemoveAll(); FreeHash_eaca30(buckets); }
};

struct MapBase_fecf30 {
    std::uint8_t unk08[0x8];
    void* buckets;
    std::uint8_t unk_tail[0x8];
    void RemoveAll();
    MapBase_fecf30();
    virtual ~MapBase_fecf30() { RemoveAll(); FreeHash_eaca30(buckets); }
};

struct HashMapDeletingDtor {
    static void Delete_52ee50(MapBase_52ee50* p);
    static void Delete_636b20(MapBase_636b20* p);
    static void Delete_769430(MapBase_769430* p);
    static void Delete_ee9150(MapBase_ee9150* p);
    static void Delete_ee91b0(MapBase_ee91b0* p);
    static void Delete_ee9210(MapBase_ee9210* p);
    static void Delete_f02a00(MapBase_f02a00* p);
    static void Delete_f7de50(MapBase_f7de50* p);
    static void Delete_feced0(MapBase_feced0* p);
    static void Delete_fecf30(MapBase_fecf30* p);
};
