// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlayerInfo | VTable: 0x24b3730 (7 virtual slots) | type_info 0x24b38b0 | sizeof: 0x4f0 (1264 bytes)
// C++ name: PlayerInfo
// Inheritance (RTTI primary bases): PlayerInfo -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlayerInfo : public Sexy_RtObject {
public:
    // Member Fields (115 RtClass / accessed offsets):
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    int32_t v; // +0xc8 (PlayerInfo :: long, default=9)
    void* n; // +0xd0 (PlayerInfo :: std::wstring)
    char* n_data; // +0xe0 (PlayerInfo::n.__data_ :: char*)
    uint32_t rs; // +0xe8 (PlayerInfo :: unsigned long, default=0)
    int32_t i; // +0xec (PlayerInfo :: long, default=0)
    void* l; // +0xf0 (PlayerInfo :: std::string, default="")
    char* l_data; // +0x100 (PlayerInfo::l.__data_ :: char*)
    bool mfd; // +0x108 (PlayerInfo :: bool, default=false)
    uint32_t lsc; // +0x10c (PlayerInfo :: unsigned long, default=0)
    uint64_t ltfet; // +0x118 (PlayerInfo :: unsigned __int64, default=18446744073709552000)
    int32_t tc; // +0x120 (PlayerInfo :: long, default=0)
    int32_t c; // +0x124 (PlayerInfo :: long, default=0)
    int32_t s; // +0x128 (PlayerInfo :: long, default=0)
    int32_t g; // +0x12c (PlayerInfo :: long, default=0)
    int32_t t; // +0x130 (PlayerInfo :: long, default=0)
    int32_t m; // +0x134 (PlayerInfo :: long, default=0)
    int32_t pf; // +0x138 (PlayerInfo :: long, default=0)
    int32_t zs; // +0x13c (PlayerInfo :: long, default=0)
    int32_t pt; // +0x140 (PlayerInfo :: long, default=0)
    uint32_t rzw; // +0x144 (PlayerInfo :: unsigned long, default=0)
    uint32_t rza; // +0x148 (PlayerInfo :: unsigned long, default=0)
    uint32_t rzc; // +0x14c (PlayerInfo :: unsigned long, default=0)
    int64_t rzd; // +0x150 (PlayerInfo :: std::vector<long>, default=[])
    int64_t rzd_end; // +0x158 (PlayerInfo::rzd.__end_ :: int64_t)
    int64_t tei; // +0x168 (PlayerInfo :: std::vector<ThymedEventInfo>)
    int64_t tei_end; // +0x170 (PlayerInfo::tei.__end_ :: int64_t)
    int64_t p; // +0x188 (PlayerInfo :: std::vector<long>, default=[])
    int64_t p_end; // +0x190 (PlayerInfo::p.__end_ :: int64_t)
    int64_t kz; // +0x1a0 (PlayerInfo :: std::vector<long>, default=[])
    int64_t kz_end; // +0x1a8 (PlayerInfo::kz.__end_ :: int64_t)
    int64_t wm; // +0x1b8 (PlayerInfo :: std::vector<SavedWorldMapEventData>, default=[])
    int64_t wm_end; // +0x1c0 (PlayerInfo::wm.__end_ :: int64_t)
    int64_t wmed; // +0x1d0 (PlayerInfo :: std::vector<WorldCompletionData>, default=[])
    int64_t wmed_end; // +0x1d8 (PlayerInfo::wmed.__end_ :: int64_t)
    int64_t gf; // +0x1e8 (PlayerInfo :: std::vector<long>, default=[])
    int64_t gf_end; // +0x1f0 (PlayerInfo::gf.__end_ :: int64_t)
    int32_t tp; // +0x200 (PlayerInfo :: long, default=0)
    int64_t ne; // +0x208 (PlayerInfo :: std::vector<long>, default=[])
    int64_t ne_end; // +0x210 (PlayerInfo::ne.__end_ :: int64_t)
    int64_t ct; // +0x220 (PlayerInfo :: std::vector<long>, default=[])
    int64_t ct_end; // +0x228 (PlayerInfo::ct.__end_ :: int64_t)
    int64_t dri; // +0x238 (PlayerInfo :: std::vector<DangerRoomInfo>, default=[])
    uint8_t hter; // +0x250 (PlayerInfo :: unsigned char, default=0)
    int64_t fnet; // +0x258 (PlayerInfo :: std::vector<long>, default=[])
    int64_t fnet_end; // +0x260 (PlayerInfo::fnet.__end_ :: int64_t)
    int64_t cos; // +0x270 (PlayerInfo :: std::vector<long>, default=[])
    int64_t cos_end; // +0x278 (PlayerInfo::cos.__end_ :: int64_t)
    int64_t wsk; // +0x288 (PlayerInfo :: std::vector<WorldSpecificKeys>, default=[])
    int64_t wsk_end; // +0x290 (PlayerInfo::wsk.__end_ :: int64_t)
    int64_t pr; // +0x2a0 (PlayerInfo :: std::vector<PowerupRecord>, default=[])
    int64_t pr_end; // +0x2a8 (PlayerInfo::pr.__end_ :: int64_t)
    int64_t tyi; // +0x2b8 (PlayerInfo :: TreasureYetiInfo, default={"wml":"none","lst":-1,"nst":-1})
    int64_t ptr_2c8; // +0x2c8
    bool um; // +0x2e0 (PlayerInfo :: bool, default=false)
    float lmz; // +0x2e4 (PlayerInfo :: float, default=1)
    bool izg; // +0x2e8 (PlayerInfo :: bool, default=false)
    void* lizg; // +0x2f0 (PlayerInfo :: std::string, default="")
    char* lizg_data; // +0x300 (PlayerInfo::lizg.__data_ :: char*)
    int32_t hclod; // +0x308 (PlayerInfo :: long, default=0)
    int32_t hal; // +0x30c (PlayerInfo :: long, default=0)
    int32_t nrfhalod; // +0x310 (PlayerInfo :: long, default=0)
    int32_t alod; // +0x314 (PlayerInfo :: long, default=0)
    int32_t cclod; // +0x318 (PlayerInfo :: long, default=0)
    int32_t spi; // +0x31c (PlayerInfo :: long, default=0)
    uint64_t alodet; // +0x320 (PlayerInfo :: unsigned __int64, default=0)
    bool rplod; // +0x328 (PlayerInfo :: bool, default=false)
    int32_t alodar; // +0x32c (PlayerInfo :: long, default=0)
    int64_t dli; // +0x330 (PlayerInfo :: DifficultyLevelInfo, default={"l":4,"s":0,"r":[]})
    int64_t ptr_340; // +0x340
    int64_t ptr_348; // +0x348
    int32_t mcs; // +0x358 (PlayerInfo :: long, default=0)
    int64_t pli; // +0x360 (PlayerInfo :: std::vector<PlantBoostInfo>, default=[])
    int64_t pbi_end; // +0x368 (PlayerInfo::pbi.__end_ :: int64_t)
    int64_t gpi; // +0x378 (PlayerInfo :: std::vector<GrowingPlantInfo>, default=[])
    int64_t gpi_end; // +0x380 (PlayerInfo::gpi.__end_ :: int64_t)
    int64_t fpi; // +0x390 (PlayerInfo :: std::vector<FullGrownPlantInfo>, default=[])
    int64_t fpi_end; // +0x398 (PlayerInfo::fpi.__end_ :: int64_t)
    int64_t upsi; // +0x3a8 (PlayerInfo :: std::vector<long>, default=[])
    int64_t upsi_end; // +0x3b0 (PlayerInfo::upsi.__end_ :: int64_t)
    uint64_t zgb; // +0x3c0 (PlayerInfo :: unsigned __int64, default=0)
    int32_t spr; // +0x3c8 (PlayerInfo :: long, default=0)
    int32_t cntpg; // +0x3cc (PlayerInfo :: long, default=0)
    uint64_t sid; // +0x3d0 (PlayerInfo :: unsigned __int64, default=0)
    int32_t sc; // +0x3d8 (PlayerInfo :: long, default=0)
    bool suasgp; // +0x3dc (PlayerInfo :: bool, default=false)
    uint64_t rid; // +0x3e0 (PlayerInfo :: unsigned __int64, default=0)
    uint64_t rsid; // +0x3e8 (PlayerInfo :: unsigned __int64)
    uint64_t rpd0; // +0x3f0 (PlayerInfo :: unsigned __int64, default=0)
    uint64_t rpd1; // +0x3f8 (PlayerInfo :: unsigned __int64, default=0)
    uint64_t rpd2; // +0x400 (PlayerInfo :: unsigned __int64, default=0)
    uint64_t rznt; // +0x408 (PlayerInfo :: unsigned __int64, default=0)
    int32_t rzfc; // +0x410 (PlayerInfo :: long, default=0)
    int64_t ptr_418; // +0x418
    int64_t ptr_420; // +0x420
    int64_t ap; // +0x430 (PlayerInfo :: std::vector<ArcadePackProgress>, default=[])
    int64_t ap_end; // +0x438 (PlayerInfo::ap.__end_ :: int64_t)
    int64_t puc; // +0x448 (PlayerInfo :: std::vector<PowerUpCollectionProgress>, default=[])
    int64_t puc_end; // +0x450 (PlayerInfo::puc.__end_ :: int64_t)
    int64_t cqi; // +0x460 (PlayerInfo :: std::vector<QuestProfileInfo>, default=[])
    int64_t cqi_end; // +0x468 (PlayerInfo::cqi.__end_ :: int64_t)
    int64_t qlgi; // +0x478 (PlayerInfo :: std::vector<QuestLimitingGroupPickInfo>, default=[])
    int64_t qlgi_end; // +0x480 (PlayerInfo::qlgi.__end_ :: int64_t)
    int64_t plis; // +0x490 (PlayerInfo :: std::vector<PlantLevelInfo>, default=[])
    int64_t plis_end; // +0x498 (PlayerInfo::plis.__end_ :: int64_t)
    int64_t apcpids; // +0x4a8 (PlayerInfo :: std::set<std::string>)
    int64_t apcpids_end; // +0x4b0 (PlayerInfo::apcpids.__end_ :: int64_t)
    int64_t cli; // +0x4c0 (PlayerInfo :: std::vector<CalendarLoginInfo>, default=[])
    int64_t cli_end; // +0x4c8 (PlayerInfo::cli.__end_ :: int64_t)
    uint64_t ldco; // +0x4d8 (PlayerInfo :: unsigned __int64, default=0)
    uint64_t cllt; // +0x4e0 (PlayerInfo :: unsigned __int64, default=0)
    uint64_t cllst; // +0x4e8 (PlayerInfo :: unsigned __int64, default=0)

    // vtable[0] @ 0x1238040 (104 bytes, 26 instructions)
    // strings: ["PlayerInfo"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e200));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e200) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlayerInfo", call_1_2, &PlayerInfo_construct_0x12380a8);
            WorldSpecificKeys_registerClass_0x12380e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e200));
        }
        return x0;
        // 0x1238040..0x12380a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1238adc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1238adc..0x1238ae4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9ef050 (1084 bytes, 271 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlayerInfo;
        x0 = (int64_t)(this->cli);
        if (x0 != 0) {
            this->cli_end = x0;
            operator_delete@plt(x0);
        }
        sub_5c95e4(&this->apcpids, this->apcpids_end);
        x0 = (int64_t)(this->plis);
        if (x0 != 0) {
            this->plis_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->qlgi);
        if (x0 != 0) {
            this->qlgi_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->cqi);
        if (x0 != 0) {
            this->cqi_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->puc);
        if (x21 != 0) {
            x20 = (int64_t)(this->puc_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->puc);
                goto loc_9ef0f8;
            }
            x0 = (int64_t)(x21);
            loc_9ef0f8:
            this->puc_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ap);
        if (x21 != 0) {
            x20 = (int64_t)(this->ap_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->ap);
                goto loc_9ef138;
            }
            x0 = (int64_t)(x21);
            loc_9ef138:
            this->ap_end = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_418);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_420);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_418);
                goto loc_9ef190;
            }
            x0 = (int64_t)(x20);
            loc_9ef190:
            this->ptr_420 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->upsi);
        if (x0 != 0) {
            this->upsi_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->fpi);
        if (x0 != 0) {
            this->fpi_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->gpi);
        if (x0 != 0) {
            this->gpi_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->pli);
        if (x20 != 0) {
            x8 = (int64_t)(this->pbi_end);
            if (x8 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                    x21 = (int64_t)((x8 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->pli);
                goto loc_9ef208;
            }
            x0 = (int64_t)(x20);
            loc_9ef208:
            this->pbi_end = x20;
            operator_delete@plt(x0);
        }
        this->dli = &vtable_DifficultyLevelInfo;
        x0 = (int64_t)(this->ptr_340);
        if (x0 != 0) {
            this->ptr_348 = x0;
            operator_delete@plt(x0);
        }
        if (((this->lizg) & 1) == 0) {
            if (((this->tyi) & 1) != 0) goto loc_9ef3e8;
            loc_9ef240: // loop header
            x20 = (int64_t)(this->pr);
            if (x20 != 0) goto loc_9ef3f8;
            loc_9ef248: // loop header
            x20 = (int64_t)(this->wsk);
            if (x20 != 0) goto loc_9ef440;
            loc_9ef250: // loop header
            x0 = (int64_t)(this->cos);
            if (x0 != 0) {
                loc_9ef258: // loop header
                this->cos_end = x0;
                operator_delete@plt(x0);
            }
            loc_9ef260: // loop header
            x0 = (int64_t)(this->fnet);
            if (x0 != 0) {
                this->fnet_end = x0;
                operator_delete@plt(x0);
            }
            sub_9f16e0(&this->dri);
            x0 = (int64_t)(this->ct);
            if (x0 != 0) {
                this->ct_end = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->ne);
            if (x0 != 0) {
                this->ne_end = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->gf);
            if (x0 != 0) {
                this->gf_end = x0;
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(this->wmed);
            if (x20 != 0) {
                x0 = (int64_t)(x20);
                x8 = (int64_t)(this->wmed_end);
                if (x8 != x0) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                        x21 = (int64_t)((x8 - 40));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x8) - 0x18) = x0;
                            operator_delete@plt(x0);
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(this->wmed);
                }
                this->wmed_end = x20;
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(this->wm);
            if (x20 != 0) {
                x0 = (int64_t)(x20);
                x8 = (int64_t)(this->wm_end);
                if (x8 != x0) {
                    do {
                        x21 = (int64_t)((x8 - 48));
                        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(this->wm);
                }
                this->wm_end = x20;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->kz);
            if (x0 != 0) {
                this->kz_end = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->p);
            if (x0 != 0) {
                this->p_end = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->tei);
            if (x0 != 0) {
                this->tei_end = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->rzd);
            if (x0 != 0) {
                this->rzd_end = x0;
                operator_delete@plt(x0);
            }
            if (((this->l) & 1) != 0) {
                operator_delete@plt(this->l_data);
            }
            if (((this->n) & 1) != 0) {
                operator_delete@plt(this->n_data);
            }
            this->ptr_a0 = &vtable_NameMapperBase;
            sub_5ac5a0((this + 168), this->ptr_b0);
            if (((this->u8_88) & 1) != 0) {
                operator_delete@plt(this->ptr_98);
            }
            sub_8c7880((this + 16));
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->lizg_data);
        if (((this->tyi) & 1) == 0) goto loc_9ef240;
        loc_9ef3e8:
        operator_delete@plt(this->ptr_2c8);
        x20 = (int64_t)(this->pr);
        if (x20 == 0) goto loc_9ef248;
        loc_9ef3f8:
        x8 = (int64_t)(this->pr_end);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->pr);
            goto loc_9ef430;
        }
        x0 = (int64_t)(x20);
        loc_9ef430:
        this->pr_end = x20;
        operator_delete@plt(x0);
        x20 = (int64_t)(this->wsk);
        if (x20 == 0) goto loc_9ef250;
        loc_9ef440:
        x8 = (int64_t)(this->wsk_end);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->wsk);
            goto loc_9ef478;
        }
        x0 = (int64_t)(x20);
        loc_9ef478:
        this->wsk_end = x20;
        operator_delete@plt(x0);
        x0 = (int64_t)(this->cos);
        if (x0 != 0) goto loc_9ef258;
        goto loc_9ef260;
        // 0x9ef050..0x9ef48c: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 108 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x124d284 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlayerInfo_vfunc_2_0x9ef050(this);
        return operator_delete@plt(this);
        // 0x124d284..0x124d2a8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x123e498 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = Sexy_RtObject_vfunc_6_0x163a0f4(this);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((x19) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10))) != 0) {
                sub_147c648((this + 160), &this->kz);
            }
        }
        return (((int32_t)x19) & 1);
        // 0x123e498..0x123e4e8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8c7880 (352 bytes, 88 instructions, role=helper_d1, classCallers=712)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_8c78e4;
            }
            x0 = (int64_t)(x20);
            loc_8c78e4:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_8c792c;
            }
            x0 = (int64_t)(x20);
            loc_8c792c:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_8c7974;
            }
            x0 = (int64_t)(x20);
            loc_8c7974:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 == x20) goto loc_8c79c8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_8c79cc;
        }
        return x0;
        loc_8c79c8:
        x0 = (int64_t)(x20);
        loc_8c79cc:
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        return operator_delete@plt(x0);
        // 0x8c7880..0x8c79e0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x9f16e0 (212 bytes, 53 instructions, role=helper_d1, classCallers=712)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f16e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_9f1798;
            do {
                x22 = (int64_t)((x21 - 104));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 8));
                            x8 = (int64_t)((x8 - 16));
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_9f1748;
                    }
                    x0 = (int64_t)(x23);
                    loc_9f1748:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x38) = x0;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f179c;
        }
        return x0;
        loc_9f1798:
        x0 = (int64_t)(x20);
        loc_9f179c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x9f16e0..0x9f17b4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x10b082c (36 bytes, 9 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b082c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 4;
        *(int64_t*)(arg0) = &vtable_DifficultyLevelInfo;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x10b082c..0x10b0850: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1237fd8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PlayerInfo_getRtClass_0x1237fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e200));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e200) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlayerInfo", call_1_2, &PlayerInfo_construct_0x12380a8);
            WorldSpecificKeys_registerClass_0x12380e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e200));
        }
        return x0;
        // 0x1237fd8..0x1238040: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12380a8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto PlayerInfo_construct_0x12380a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1264);
        sub_123d9e8();
        return call_0_1;
        // 0x12380a8..0x12380e8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12380e8 (2548 bytes, 637 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto WorldSpecificKeys_registerClass_0x12380e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SavedWorldMapEventData";
                x0->vfunc_5(sp, &SavedWorldMapEventData_buildSymbols_0x1238ae4, 48, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("WorldEventCompletionData") + 0x10);
                *(__int128*)(call_6_1) = *(__int128*)("WorldEventCompletionData");
                *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
                x19->vfunc_5(sp, &WorldEventCompletionData_buildSymbols_0x1238d70, 2, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "WorldCompletionData";
                x0->vfunc_5(sp, &WorldCompletionData_buildSymbols_0x1238e30, 40, 0);
            }
        }
        auto call_12_1 = sub_1624024();
        if (call_12_1 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                sso_0 = "PowerupRecord";
                x0->vfunc_5(sp, &PowerupRecord_buildSymbols_0x1239010, 32, 0);
            }
        }
        auto call_16_1 = sub_1624024();
        if (call_16_1 != 0) {
            auto call_17_1 = sub_162413c();
            x0 = (int64_t)(call_17_1);
            if (x0 != 0) {
                sso_0 = "WorldSpecificKeys";
                x0->vfunc_5(sp, &WorldSpecificKeys_buildSymbols_0x123914c, 32, 0);
            }
        }
        auto call_20_1 = sub_1624024();
        if (call_20_1 != 0) {
            auto call_21_1 = sub_162413c();
            x0 = (int64_t)(call_21_1);
            if (x0 != 0) {
                sso_0 = "PresentRecord";
                x0->vfunc_5(sp, &PresentRecord_buildSymbols_0x1239298, 40, 0);
            }
        }
        auto call_24_1 = sub_1624024();
        if (call_24_1 != 0) {
            auto call_25_1 = sub_162413c();
            x0 = (int64_t)(call_25_1);
            if (x0 != 0) {
                sso_0 = "DangerRoomInfo";
                x0->vfunc_5(sp, &DangerRoomInfo_buildSymbols_0x12394d8, 104, 0);
            }
        }
        auto call_28_1 = sub_1624024();
        if (call_28_1 != 0) {
            auto call_29_1 = sub_162413c();
            x0 = (int64_t)(call_29_1);
            if (x0 != 0) {
                sso_0 = "TreasureYetiInfo";
                x0->vfunc_5(sp, &TreasureYetiInfo_buildSymbols_0x1239988, 40, 0);
            }
        }
        auto call_32_1 = sub_1624024();
        if (call_32_1 != 0) {
            auto call_33_1 = sub_162413c();
            x0 = (int64_t)(call_33_1);
            if (x0 != 0) {
                sso_0 = "QuestProfileInfo";
                x0->vfunc_5(sp, &QuestProfileInfo_buildSymbols_0x1239b38, 16, 0);
            }
        }
        auto call_36_1 = sub_1624024();
        if (call_36_1 != 0) {
            auto call_37_1 = sub_162413c();
            x19 = (int64_t)(call_37_1);
            if (x19 != 0) {
                auto call_38_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_38_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_38_1) + 0xa) = *(__int128*)((char*)("QuestLimitingGroupPickInfo") + 0xa);
                *(__int128*)(call_38_1) = *(__int128*)("QuestLimitingGroupPickInfo");
                *(uint8_t*)((char*)(call_38_1) + 0x1a) = 0;
                x19->vfunc_5(sp, &QuestLimitingGroupPickInfo_buildSymbols_0x1239cb0, 16, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_40_1 = sub_1624024();
        if (call_40_1 != 0) {
            auto call_41_1 = sub_162413c();
            x0 = (int64_t)(call_41_1);
            if (x0 != 0) {
                sso_0 = "DifficultyLevelInfo";
                x0->vfunc_5(sp, &DifficultyLevelInfo_buildSymbols_0x1239dcc, 40, 0);
            }
        }
        auto call_44_1 = sub_1624024();
        if (call_44_1 != 0) {
            auto call_45_1 = sub_162413c();
            x0 = (int64_t)(call_45_1);
            if (x0 != 0) {
                sso_0 = "GrowingPlantInfo";
                x0->vfunc_5(sp, &GrowingPlantInfo_buildSymbols_0x1239f94, 40, 0);
            }
        }
        auto call_48_1 = sub_1624024();
        if (call_48_1 != 0) {
            auto call_49_1 = sub_162413c();
            x0 = (int64_t)(call_49_1);
            if (x0 != 0) {
                sso_0 = "FullGrownPlantInfo";
                x0->vfunc_5(sp, &FullGrownPlantInfo_buildSymbols_0x123a28c, 8, 0);
            }
        }
        auto call_52_1 = sub_1624024();
        if (call_52_1 != 0) {
            auto call_53_1 = sub_162413c();
            x0 = (int64_t)(call_53_1);
            if (x0 != 0) {
                sso_0 = "PlantBoostInfo";
                x0->vfunc_5(sp, &PlantBoostInfo_buildSymbols_0x123a3a8, 48, 0);
            }
        }
        auto call_56_1 = sub_1624024();
        if (call_56_1 != 0) {
            auto call_57_1 = sub_162413c();
            x0 = (int64_t)(call_57_1);
            if (x0 != 0) {
                sso_0 = "ArcadeLevelProgress";
                x0->vfunc_5(sp, &ArcadeLevelProgress_buildSymbols_0x123a628, 24, 0);
            }
        }
        auto call_60_1 = sub_1624024();
        if (call_60_1 != 0) {
            auto call_61_1 = sub_162413c();
            x0 = (int64_t)(call_61_1);
            if (x0 != 0) {
                sso_0 = "ArcadePackProgress";
                x0->vfunc_5(sp, &ArcadePackProgress_buildSymbols_0x123a7a0, 40, 0);
            }
        }
        auto call_64_1 = sub_1624024();
        if (call_64_1 != 0) {
            auto call_65_1 = sub_162413c();
            x0 = (int64_t)(call_65_1);
            if (x0 != 0) {
                sso_0 = "PowerUpProgress";
                x0->vfunc_5(sp, &PowerUpProgress_buildSymbols_0x123a92c, 16, 0);
            }
        }
        auto call_68_1 = sub_1624024();
        if (call_68_1 != 0) {
            auto call_69_1 = sub_162413c();
            x19 = (int64_t)(call_69_1);
            if (x19 != 0) {
                auto call_70_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_70_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_70_1) + 0x9) = *(__int128*)((char*)("PowerUpCollectionProgress") + 0x9);
                *(__int128*)(call_70_1) = *(__int128*)("PowerUpCollectionProgress");
                *(uint8_t*)((char*)(call_70_1) + 0x19) = 0;
                x19->vfunc_5(sp, &PowerUpCollectionProgress_buildSymbols_0x123aa48, 40, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_72_1 = sub_1624024();
        if (call_72_1 != 0) {
            auto call_73_1 = sub_162413c();
            x0 = (int64_t)(call_73_1);
            if (x0 != 0) {
                sso_0 = "PlantLevelInfo";
                x0->vfunc_5(sp, &PlantLevelInfo_buildSymbols_0x123abdc, 16, 0);
            }
        }
        auto call_76_1 = sub_1624024();
        if (call_76_1 != 0) {
            auto call_77_1 = sub_162413c();
            x0 = (int64_t)(call_77_1);
            if (x0 != 0) {
                sso_0 = "CalendarLoginInfo";
                x0->vfunc_5(sp, &CalendarLoginInfo_buildSymbols_0x123adb0, 16, 0);
            }
        }
        auto call_80_1 = sub_1624024();
        if (call_80_1 != 0) {
            auto call_81_1 = sub_162413c();
            x0 = (int64_t)(call_81_1);
            if (x0 != 0) {
                sso_0 = "ThymedEventInfo";
                x0->vfunc_5(sp, &ThymedEventInfo_buildSymbols_0x123afe8, 24, 0);
            }
        }
        auto call_84_1 = sub_1624024();
        x0 = (int64_t)(call_84_1);
        if (x0 != 0) {
            auto call_85_1 = sub_162413c();
            x0 = (int64_t)(call_85_1);
            if (x0 != 0) {
                sso_0 = "PlayerInfo";
                auto vcall_86_1 = x0->vfunc_5(sp, &PlayerInfo_buildSymbols_0x123b1cc, 1264, 0);
                x0 = (int64_t)(vcall_86_1);
            }
        }
        return x0;
        // 0x12380e8..0x1238adc: 637 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 114 basic blocks (20 unwind)
    }

    // helper @ 0x1238ae4 (652 bytes, 163 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto SavedWorldMapEventData_buildSymbols_0x1238ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 22274;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 17666;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, sp, 2, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 21250;
        local_2 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 17154;
        local_2 = 0;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_6_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 19970;
        local_2 = 0;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 12, vcall_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 18178;
        local_2 = 0;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, sp, 16, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x1238ae4..0x1238d70: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x1238d70 (192 bytes, 48 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto WorldEventCompletionData_buildSymbols_0x1238d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 26882;
        auto vcall_0_1 = arg0->vfunc_7(7, 2);
        auto vcall_0_2 = arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        x0 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1238d70..0x1238e30: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1238e30 (480 bytes, 120 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto WorldCompletionData_buildSymbols_0x1238e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30466;
        local_22 = 0;
        auto vcall_0_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 25858;
        local_22 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("std::vector<WorldEventCompletionData>") + 0x1d);
        *(__int128*)(call_2_1) = *(__int128*)("std::vector<WorldEventCompletionData>");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("std::vector<WorldEventCompletionData>") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
        auto call_2_2 = sub_124d2a8(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 8, call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 29186;
        local_22 = 0;
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_20, 32, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x1238e30..0x1239010: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1239010 (316 bytes, 79 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PowerupRecord_buildSymbols_0x1239010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 28162;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 26882;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1239010..0x123914c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123914c (332 bytes, 83 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto WorldSpecificKeys_buildSymbols_0x123914c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_3 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 4;
        local_10 = 0;
        local_1 = 28279;
        local_3 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 25451;
        local_3 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x123914c..0x1239298: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1239298 (576 bytes, 144 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PresentRecord_buildSymbols_0x1239298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "PresentTableName";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        local_0 = 0;
        local_10 = 0;
        local_0 = 8;
        auto vcall_2_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "TimeAwarded";
        auto vcall_4_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, sp, 28, vcall_4_1);
        sso_0 = "TimeOpened";
        auto vcall_6_1 = arg0->vfunc_7(7, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 32, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x1239298..0x12394d8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x12394d8 (1200 bytes, 300 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto DangerRoomInfo_buildSymbols_0x12394d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_21 = 0, local_23 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 4;
        local_30 = 0;
        local_21 = 28279;
        local_23 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 27747;
        local_23 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 24, vcall_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 27752;
        local_23 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 28, vcall_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x6f636670;
        auto vcall_6_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_20, 32, vcall_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 27650;
        auto vcall_8_1 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, &local_20, 34, vcall_8_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 25203;
        local_20 = 4;
        local_30 = 0;
        local_23 = 0;
        std::string sso_8 = "std::vector<int>";
        auto call_10_1 = sub_5cfcd0(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 40, call_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 29556;
        local_23 = 0;
        auto vcall_14_1 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, &local_20, 64, vcall_14_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 27760;
        local_23 = 0;
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 72, vcall_16_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 29288;
        local_23 = 0;
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 76, vcall_18_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 28008;
        local_23 = 0;
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &local_20, 77, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        if (((local_20) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x12394d8..0x1239988: 300 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (8 unwind)
    }

    // helper @ 0x1239988 (432 bytes, 108 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto TreasureYetiInfo_buildSymbols_0x1239988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 6;
        local_10 = 0;
        local_1 = 0x6c6d77;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 6;
        local_1 = 0x74736c;
        auto vcall_2_1 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 6;
        local_1 = 0x74736e;
        auto vcall_4_1 = arg0->vfunc_7(6, 8);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 32, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x1239988..0x1239b38: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1239b38 (376 bytes, 94 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto QuestProfileInfo_buildSymbols_0x1239b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 26882;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 29442;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 29698;
        local_2 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 8);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x1239b38..0x1239cb0: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1239cb0 (284 bytes, 71 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto QuestLimitingGroupPickInfo_buildSymbols_0x1239cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 26882;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 27650;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 8);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 8, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1239cb0..0x1239dcc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1239f94 (760 bytes, 190 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto GrowingPlantInfo_buildSymbols_0x1239f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_2 = 0, local_3 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 28674;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 29698;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, sp, 8, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 27394;
        local_2 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 16, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 29442;
        local_2 = 0;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 20, vcall_6_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 29810;
        local_3 = 0;
        auto vcall_8_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, sp, 24, vcall_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 29042;
        local_3 = 0;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 28, vcall_10_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 26370;
        local_2 = 0;
        auto vcall_12_1 = arg0->vfunc_7(7, 1);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 32, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x1239f94..0x123a28c: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x123a28c (284 bytes, 71 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto FullGrownPlantInfo_buildSymbols_0x123a28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 28674;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 25346;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x123a28c..0x123a3a8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123a3a8 (640 bytes, 160 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PlantBoostInfo_buildSymbols_0x123a3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 28674;
        local_22 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 25346;
        local_22 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 4, vcall_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 24834;
        local_22 = 0;
        auto vcall_4_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_8 = 0;
        local_8 = 36;
        local_20 = 0;
        local_28 = 0;
        local_20 = 25090;
        local_30 = 0;
        local_22 = 0;
        std::string sso_8 = "std::vector<int32>";
        auto call_6_1 = sub_5cfcd0(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 16, call_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 29698;
        local_22 = 0;
        auto vcall_10_1 = arg0->vfunc_7(6, 8);
        auto vcall_10_2 = arg0->vfunc_13(arg1, &local_20, 40, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x123a3a8..0x123a628: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x123abdc (468 bytes, 117 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PlantLevelInfo_buildSymbols_0x123abdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 28674;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 27650;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 30722;
        local_2 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 27906;
        local_2 = 0;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x123abdc..0x123adb0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x123adb0 (568 bytes, 142 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto CalendarLoginInfo_buildSymbols_0x123adb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 25346;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 6;
        local_21 = 0x6c6d63;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 4, vcall_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 6;
        local_21 = 0x6c6c63;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 29804;
        local_8 = 0;
        local_8 = 34;
        local_20 = 4;
        local_30 = 0;
        std::string sso_8 = "CalendarLoginType";
        auto call_6_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_20, 12, call_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x123adb0..0x123afe8: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x123afe8 (484 bytes, 121 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto ThymedEventInfo_buildSymbols_0x123afe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_2 = 0, local_3 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 25346;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 25858;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 25187;
        local_3 = 0;
        auto vcall_4_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 25953;
        local_3 = 0;
        auto vcall_6_1 = arg0->vfunc_7(7, 8);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 16, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x123afe8..0x123b1cc: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x123b1cc (10268 bytes, 2567 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PlayerInfo_buildSymbols_0x123b1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_71 = 0, local_78 = 0, local_80 = 0, local_81 = 0, local_83 = 0, local_90 = 0, local_91 = 0, local_92 = 0, local_93 = 0, local_95 = 0, local_97 = 0, local_98 = 0, local_a0 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e200));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x200) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlayerInfo", call_1_2, &PlayerInfo_construct_0x12380a8);
            WorldSpecificKeys_registerClass_0x12380e8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x200) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("PlayerInfo", call_3_2, &PlayerInfo_construct_0x12380a8);
            WorldSpecificKeys_registerClass_0x12380e8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 30210;
        local_92 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 200, vcall_4_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 28162;
        local_92 = 0;
        auto vcall_6_1 = arg0->vfunc_7(5, 1);
        auto vcall_6_2 = arg0->vfunc_10(1, vcall_6_1, 0);
        arg0->vfunc_13(arg1, &local_90, 208, vcall_6_2);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 4;
        local_91 = 29554;
        local_93 = 0;
        auto vcall_8_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_90, 232, vcall_8_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 26882;
        local_92 = 0;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 236, vcall_10_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 27650;
        local_92 = 0;
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &local_90, 240, vcall_12_2);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x64666d;
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_90, 264, vcall_14_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x63736c;
        auto vcall_16_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_90, 268, vcall_16_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 10;
        local_91 = 0x6566746c;
        local_95 = 116;
        auto vcall_18_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 280, vcall_18_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 4;
        local_91 = 25460;
        local_93 = 0;
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 288, vcall_20_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 25346;
        local_92 = 0;
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 292, vcall_22_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 29442;
        local_92 = 0;
        auto vcall_24_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 296, vcall_24_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 26370;
        local_92 = 0;
        auto vcall_26_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 300, vcall_26_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 29698;
        local_92 = 0;
        auto vcall_28_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 304, vcall_28_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 27906;
        local_92 = 0;
        auto vcall_30_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 308, vcall_30_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 4;
        local_91 = 26224;
        local_93 = 0;
        auto vcall_32_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 312, vcall_32_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 4;
        local_91 = 29562;
        local_93 = 0;
        auto vcall_34_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 316, vcall_34_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 4;
        local_91 = 29808;
        local_93 = 0;
        auto vcall_36_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 320, vcall_36_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x696574;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_38_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_38_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_38_1) + 0xc) = *(__int128*)((char*)("std::vector<ThymedEventInfo>") + 0xc);
        *(__int128*)(call_38_1) = *(__int128*)("std::vector<ThymedEventInfo>");
        *(uint8_t*)((char*)(call_38_1) + 0x1c) = 0;
        auto call_38_2 = sub_124e7c8(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 360, call_38_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_70 = 0;
        local_78 = 0;
        local_70 = 36;
        local_90 = 0;
        local_98 = 0;
        local_90 = 28674;
        local_a0 = 0;
        local_92 = 0;
        local_80 = 0;
        local_81 = 15922;
        *(__int128*)(&local_60) = *(__int128*)("std::vector<int32>");
        std::string sso_70 = "std::vector<int32>";
        auto call_42_1 = sub_5cfcd0(arg0, &sso_70);
        arg0->vfunc_13(arg1, &local_90, 392, call_42_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_91 = 31339;
        local_70 = 0;
        local_78 = 0;
        local_70 = 36;
        local_90 = 4;
        local_a0 = 0;
        local_93 = 0;
        local_80 = 0;
        local_81 = 15922;
        *(__int128*)(&local_71) = *(__int128*)(&local_60);
        local_83 = 0;
        auto call_46_1 = sub_5cfcd0(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 416, call_46_1);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 4;
        local_91 = 28023;
        local_93 = 0;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_50_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_50_1) + 0x20) = 24948;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_50_1) = *(__int128*)("std::vector<SavedWorldMapEventData>");
        *(__int128*)((char*)(call_50_1) + 0x10) = *(__int128*)((char*)("std::vector<SavedWorldMapEventData>") + 0x10);
        *(uint8_t*)((char*)(call_50_1) + 0x23) = 0;
        auto call_50_2 = sub_124ed3c(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 440, call_50_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x64656d77;
        local_95 = 0;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_54_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_54_1);
        *(uint8_t*)((char*)(call_54_1) + 0x20) = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_54_1) = *(__int128*)("std::vector<WorldCompletionData>");
        *(__int128*)((char*)(call_54_1) + 0x10) = *(__int128*)((char*)("std::vector<WorldCompletionData>") + 0x10);
        auto call_54_2 = sub_124f288(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 464, call_54_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_91 = 26215;
        local_70 = 0;
        local_78 = 0;
        local_70 = 36;
        local_90 = 4;
        local_a0 = 0;
        local_93 = 0;
        local_80 = 0;
        local_81 = 15922;
        *(__int128*)(&local_71) = *(__int128*)(&local_60);
        local_83 = 0;
        auto call_58_1 = sub_5cfcd0(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 488, call_58_1);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 4;
        local_91 = 28788;
        local_93 = 0;
        auto vcall_62_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 0x200, vcall_62_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_91 = 25966;
        local_70 = 0;
        local_78 = 0;
        local_70 = 36;
        local_90 = 4;
        local_a0 = 0;
        local_93 = 0;
        local_80 = 0;
        local_81 = 15922;
        *(__int128*)(&local_71) = *(__int128*)(&local_60);
        local_83 = 0;
        auto call_64_1 = sub_5cfcd0(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 520, call_64_1);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_91 = 29795;
        local_90 = 4;
        local_a0 = 0;
        local_93 = 0;
        sso_70 = "std::vector<int>";
        auto call_68_1 = sub_5cfcd0(arg0, &sso_70);
        arg0->vfunc_13(arg1, &local_90, 544, call_68_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x697264;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_72_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_72_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_72_1) + 0xb) = *(__int128*)((char*)("std::vector<DangerRoomInfo>") + 0xb);
        *(__int128*)(call_72_1) = *(__int128*)("std::vector<DangerRoomInfo>");
        *(uint8_t*)((char*)(call_72_1) + 0x1b) = 0;
        auto call_72_2 = sub_124f7dc(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 568, call_72_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x72657468;
        local_95 = 0;
        auto vcall_76_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_90, 592, vcall_76_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_91 = 0x74656e66;
        local_70 = 0;
        local_78 = 0;
        local_70 = 36;
        local_90 = 8;
        local_a0 = 0;
        local_95 = 0;
        local_80 = 0;
        local_81 = 15922;
        *(__int128*)(&local_71) = *(__int128*)(&local_60);
        local_83 = 0;
        auto call_78_1 = sub_5cfcd0(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 600, call_78_1);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_91 = 0x736f63;
        local_70 = 0;
        local_78 = 0;
        local_70 = 36;
        local_90 = 6;
        local_a0 = 0;
        local_80 = 0;
        local_81 = 15922;
        *(__int128*)(&local_71) = *(__int128*)(&local_60);
        local_83 = 0;
        auto call_82_1 = sub_5cfcd0(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 624, call_82_1);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x6b7377;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_86_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_86_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_86_1) + 0xe) = *(__int128*)((char*)("std::vector<WorldSpecificKeys>") + 0xe);
        *(__int128*)(call_86_1) = *(__int128*)("std::vector<WorldSpecificKeys>");
        *(uint8_t*)((char*)(call_86_1) + 0x1e) = 0;
        auto call_86_2 = sub_124feb4(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 648, call_86_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 4;
        local_91 = 29296;
        local_93 = 0;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_90_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_90_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_90_1) + 0xa) = *(__int128*)((char*)("std::vector<PowerupRecord>") + 0xa);
        *(__int128*)(call_90_1) = *(__int128*)("std::vector<PowerupRecord>");
        *(uint8_t*)((char*)(call_90_1) + 0x1a) = 0;
        auto call_90_2 = sub_12503ec(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 672, call_90_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_91 = 0x697974;
        local_90 = 6;
        local_a0 = 0;
        sso_70 = "TreasureYetiInfo";
        auto call_94_1 = sub_161b22c(arg0, &sso_70);
        arg0->vfunc_13(arg1, &local_90, 696, call_94_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x696270;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_98_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_98_1);
        *(__int128*)((char*)(call_98_1) + 0xb) = *(__int128*)((char*)("std::vector<PlantBoostInfo>") + 0xb);
        *(__int128*)(&local_30) = *(__int128*)("std::vector<PlantBoostInfo>");
        *(__int128*)(&local_40) = *(__int128*)((char*)("std::vector<PlantBoostInfo>") + 0xb);
        *(__int128*)(&local_70) = *(__int128*)(&local_50);
        *(__int128*)(call_98_1) = *(__int128*)("std::vector<PlantBoostInfo>");
        *(uint8_t*)((char*)(call_98_1) + 0x1b) = 0;
        auto call_98_2 = sub_125092c(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 864, call_98_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x697067;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_102_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_102_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_102_1) + 0xd) = *(__int128*)((char*)("std::vector<GrowingPlantInfo>") + 0xd);
        *(__int128*)(call_102_1) = *(__int128*)("std::vector<GrowingPlantInfo>");
        *(uint8_t*)((char*)(call_102_1) + 0x1d) = 0;
        auto call_102_2 = sub_1250e94(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 888, call_102_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x697066;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_106_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_106_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_106_1) + 0xf) = *(__int128*)((char*)("std::vector<FullGrownPlantInfo>") + 0xf);
        *(__int128*)(call_106_1) = *(__int128*)("std::vector<FullGrownPlantInfo>");
        *(uint8_t*)((char*)(call_106_1) + 0x1f) = 0;
        auto call_106_2 = sub_125135c(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 912, call_106_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_91 = 0x69737075;
        local_70 = 0;
        local_78 = 0;
        local_70 = 36;
        local_90 = 8;
        local_a0 = 0;
        local_95 = 0;
        local_80 = 0;
        local_81 = 15922;
        *(__int128*)(&local_71) = *(__int128*)(&local_60);
        local_83 = 0;
        auto call_110_1 = sub_5cfcd0(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 936, call_110_1);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x62677a;
        auto vcall_114_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 0x3c0, vcall_114_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x727073;
        auto vcall_116_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 968, vcall_116_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 10;
        local_91 = 0x70746e63;
        local_95 = 103;
        auto vcall_118_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 972, vcall_118_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x696c70;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_120_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_120_1);
        *(uint8_t*)((char*)(call_120_1) + 0x1b) = 0;
        *(__int128*)(&local_70) = *(__int128*)(&local_50);
        *(__int128*)((char*)(call_120_1) + 0xb) = *(__int128*)(&local_40);
        *(__int128*)(call_120_1) = *(__int128*)(&local_30);
        auto call_120_2 = sub_125092c(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 864, call_120_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 4;
        local_91 = 28021;
        local_93 = 0;
        auto vcall_124_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_90, 736, vcall_124_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x7a6d6c;
        auto vcall_126_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_90, 740, vcall_126_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x677a69;
        auto vcall_128_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_90, 744, vcall_128_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x677a696c;
        local_95 = 0;
        auto vcall_130_1 = arg0->vfunc_7(4, 1);
        auto vcall_130_2 = arg0->vfunc_10(0, vcall_130_1, 0);
        arg0->vfunc_13(arg1, &local_90, 752, vcall_130_2);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 10;
        local_91 = 0x6f6c6368;
        local_95 = 100;
        auto vcall_132_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 776, vcall_132_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x6c6168;
        auto vcall_134_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 780, vcall_134_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 16;
        local_91 = 0x646f6c616866726e;
        auto vcall_136_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 784, vcall_136_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x646f6c61;
        local_95 = 0;
        auto vcall_138_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 788, vcall_138_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 10;
        local_91 = 0x6f6c6363;
        local_95 = 100;
        auto vcall_140_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 792, vcall_140_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x697073;
        auto vcall_142_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 796, vcall_142_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_98 = 0;
        local_a0 = 0;
        local_90 = 12;
        local_95 = 29797;
        local_91 = 0x646f6c61;
        local_97 = 0;
        auto vcall_144_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 800, vcall_144_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 10;
        local_91 = 0x6f6c7072;
        local_95 = 100;
        auto vcall_146_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_90, 808, vcall_146_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_98 = 0;
        local_a0 = 0;
        local_90 = 12;
        local_95 = 29281;
        local_91 = 0x646f6c61;
        local_97 = 0;
        auto vcall_148_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 812, vcall_148_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x73636d;
        auto vcall_150_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 856, vcall_150_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_91 = 0x696c64;
        local_70 = 0;
        local_78 = 0;
        local_70 = 38;
        local_90 = 6;
        local_a0 = 0;
        sso_70 = "DifficultyLevelInfo";
        auto call_152_1 = sub_161b22c(arg0, &sso_70);
        arg0->vfunc_13(arg1, &local_90, 816, call_152_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 4;
        local_91 = 28769;
        local_93 = 0;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_156_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_156_1);
        *(__int128*)((char*)(call_156_1) + 0xf) = *(__int128*)((char*)("std::vector<ArcadePackProgress>") + 0xf);
        *(__int128*)(call_156_1) = *(__int128*)("std::vector<ArcadePackProgress>");
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_156_1) + 0x1f) = 0;
        auto call_156_2 = sub_125181c(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 1072, call_156_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x637570;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_160_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_160_1);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_160_1) + 0x1e) = *(int64_t*)((char*)("std::vector<PowerUpCollectionProgress>") + 0x1e);
        *(__int128*)(call_160_1) = *(__int128*)("std::vector<PowerUpCollectionProgress>");
        *(__int128*)((char*)(call_160_1) + 0x10) = *(__int128*)((char*)("std::vector<PowerUpCollectionProgress>") + 0x10);
        *(uint8_t*)((char*)(call_160_1) + 0x26) = 0;
        auto call_160_2 = sub_1251d70(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 1096, call_160_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x697163;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_164_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_164_1);
        *(__int128*)((char*)(call_164_1) + 0xd) = *(__int128*)((char*)("std::vector<QuestProfileInfo>") + 0xd);
        *(__int128*)(call_164_1) = *(__int128*)("std::vector<QuestProfileInfo>");
        *(__int128*)(&local_70) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_164_1) + 0x1d) = 0;
        auto call_164_2 = sub_12522c4(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 1120, call_164_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x69676c71;
        local_95 = 0;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_168_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_168_1);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_168_1) + 0x1f) = *(int64_t*)((char*)("std::vector<QuestLimitingGroupPickInfo>") + 0x1f);
        *(__int128*)(call_168_1) = *(__int128*)("std::vector<QuestLimitingGroupPickInfo>");
        *(__int128*)((char*)(call_168_1) + 0x10) = *(__int128*)((char*)("std::vector<QuestLimitingGroupPickInfo>") + 0x10);
        *(uint8_t*)((char*)(call_168_1) + 0x27) = 0;
        auto call_168_2 = sub_1252850(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 1144, call_168_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x73696c70;
        local_95 = 0;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_172_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_172_1);
        *(__int128*)((char*)(call_172_1) + 0xb) = *(__int128*)((char*)("std::vector<PlantLevelInfo>") + 0xb);
        *(__int128*)(call_172_1) = *(__int128*)("std::vector<PlantLevelInfo>");
        *(__int128*)(&local_70) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_172_1) + 0x1b) = 0;
        auto call_172_2 = sub_1252ddc(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 1168, call_172_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_91 = 0x73646970637061;
        local_70 = 0;
        local_78 = 0;
        local_70 = 42;
        local_90 = 14;
        local_a0 = 0;
        sso_70 = "std::set<std::string>";
        auto call_176_1 = sub_1253324(arg0, &sso_70);
        arg0->vfunc_13(arg1, &local_90, 1192, call_176_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 4;
        local_91 = 25459;
        local_93 = 0;
        auto vcall_180_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 984, vcall_180_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x646973;
        auto vcall_182_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 976, vcall_182_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_98 = 0;
        local_a0 = 0;
        local_90 = 12;
        local_95 = 28775;
        local_91 = 0x73617573;
        local_97 = 0;
        auto vcall_184_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_90, 988, vcall_184_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x646972;
        auto vcall_186_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 0x3e0, vcall_186_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x64697372;
        local_95 = 0;
        auto vcall_188_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 1000, vcall_188_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x777a72;
        auto vcall_190_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_90, 324, vcall_190_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x617a72;
        auto vcall_192_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_90, 328, vcall_192_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x637a72;
        auto vcall_194_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_90, 332, vcall_194_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_91 = 0x647a72;
        local_70 = 0;
        local_78 = 0;
        local_70 = 36;
        local_90 = 6;
        local_a0 = 0;
        local_80 = 0;
        local_81 = 15922;
        *(__int128*)(&local_71) = *(__int128*)(&local_60);
        local_83 = 0;
        auto call_196_1 = sub_5cfcd0(arg0, &local_70);
        arg0->vfunc_13(arg1, &local_90, 336, call_196_1);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x30647072;
        local_95 = 0;
        auto vcall_200_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 0x3f0, vcall_200_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x31647072;
        local_95 = 0;
        auto vcall_202_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 0x3f8, vcall_202_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x32647072;
        local_95 = 0;
        auto vcall_204_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 0x400, vcall_204_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x746e7a72;
        local_95 = 0;
        auto vcall_206_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 1032, vcall_206_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x63667a72;
        local_95 = 0;
        auto vcall_208_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_90, 1040, vcall_208_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x6f63646c;
        local_95 = 0;
        auto vcall_210_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 1240, vcall_210_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        local_91 = 0x746c6c63;
        local_95 = 0;
        auto vcall_212_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 1248, vcall_212_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 10;
        local_91 = 0x736c6c63;
        local_95 = 116;
        auto vcall_214_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_90, 1256, vcall_214_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 6;
        local_91 = 0x696c63;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_216_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_216_1);
        *(__int128*)((char*)(call_216_1) + 0xe) = *(__int128*)((char*)("std::vector<CalendarLoginInfo>") + 0xe);
        *(__int128*)(call_216_1) = *(__int128*)("std::vector<CalendarLoginInfo>");
        *(__int128*)(&local_70) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_216_1) + 0x1e) = 0;
        auto call_216_2 = sub_12537e8(arg0, &local_70);
        auto vcall_216_3 = arg0->vfunc_13(arg1, &local_90, 1216, call_216_2);
        x0 = (int64_t)(vcall_216_3);
        if (((local_70) & 1) != 0) {
            auto call_217_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_217_1);
        }
        if (((local_90) & 1) != 0) {
            auto call_219_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_219_1);
        }
        return x0;
        // 0x123b1cc..0x123d9e8: 2567 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 325 basic blocks (91 unwind)
    }

    // helper @ 0x123d9e8 (1564 bytes, 391 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123d9e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_PlayerInfo;
        *(uint8_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c) = 0;
        *(int64_t*)((char*)(arg0) + 0x14) = 0;
        memset@plt((arg0 + 40), 0, 120);
        sub_14665c4((arg0 + 160), (arg0 + 416));
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int32_t*)((char*)((arg0 + 0xd0)) - 0x8) = 9;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        sub_5b5b84((arg0 + 0xd0), "-", 9);
        *(int64_t*)((char*)(arg0) + 0xf4) = 0;
        *(int64_t*)((char*)(arg0) + 0xec) = 0;
        *(int64_t*)((char*)(arg0) + 0xfc) = 0;
        *(int64_t*)((arg0 + 257)) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        memset@plt((arg0 + 392), 0, 120);
        memset@plt((arg0 + 520), 0, 72);
        memset@plt((arg0 + 600), 0, 120);
        *(uint8_t*)((char*)(arg0) + 0x2b8) = 8;
        *(int32_t*)((arg0 + 697)) = 0x656e6f6e;
        *(uint8_t*)((char*)(arg0) + 0x2bd) = 0;
        *(int64_t*)((char*)(arg0) + 0x2d8) = 0xffffffffffffffff;
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0xffffffffffffffff;
        *(int64_t*)((char*)(arg0) + 0x300) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        sub_10b082c((arg0 + 816));
        *(int64_t*)((char*)(arg0) + 0x4b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x4b0) = 0;
        memset@plt((arg0 + 864), 0, 96);
        memset@plt((arg0 + 1048), 0, 144);
        *(int64_t*)((char*)(arg0) + 0x4a8) = (arg0 + 1200);
        *(int64_t*)((char*)(arg0) + 0x4d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x4c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x4c0) = 0;
        auto call_0_11 = sub_123e004(arg0);
        return call_0_11;
        // 0x123d9e8..0x123e004: 391 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 114 basic blocks (4 unwind)
    }

    // helper @ 0x123e004 (800 bytes, 200 instructions, role=helper_d2, classCallers=712)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x3d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x3d0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x3dc) = 0;
        *(int64_t*)((char*)(arg0) + 0x3e0) = 0;
        *(int32_t*)((char*)(arg0) + 0x180) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x2e0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int32_t*)((char*)(arg0) + 0x14c) = 0;
        *(__int128*)((arg0 + 316)) = 0.0;
        *(__int128*)((arg0 + 300)) = 0.0;
        *(int64_t*)((arg0 + 292)) = 0;
        *(__int128*)((char*)(arg0) + 0x3f0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x400) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x410) = 0;
        *(__int128*)((arg0 + 1240)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x4e8) = 0;
        *(int32_t*)((char*)(arg0) + 0x2e4) = 0x3f800000;
        *(double*)((char*)(arg0) + 0x3c8) = 0.0f;
        *(uint8_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x260) = *(int64_t*)((char*)(arg0) + 0x258);
        *(double*)((arg0 + 268)) = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x118) = 0xffffffffffffffff;
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = *(int64_t*)((char*)(arg0) + 0x188);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
        if (x8 != x20) {
            do {
                x21 = (int64_t)((x8 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x1c0) = x20;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        if (x8 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                x20 = (int64_t)((x8 - 40));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x18) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x1d8) = x21;
        *(int32_t*)((char*)(arg0) + 0x200) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = *(int64_t*)((char*)(arg0) + 0x1e8);
        *(int64_t*)((char*)(arg0) + 0x210) = *(int64_t*)((char*)(arg0) + 0x208);
        *(int64_t*)((char*)(arg0) + 0x228) = *(int64_t*)((char*)(arg0) + 0x220);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x290));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x290) = x20;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x2a8) = x22;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
        if (x21 != x20) {
            do {
                x22 = (int64_t)((x21 - 104));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 8));
                            x8 = (int64_t)((x8 - 16));
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_123e1d8;
                    }
                    x0 = (int64_t)(x23);
                    loc_123e1d8:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x38) = x0;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x240) = x20;
        *(int64_t*)((char*)(arg0) + 0x278) = *(int64_t*)((char*)(arg0) + 0x270);
        *(int64_t*)((char*)(arg0) + 0x380) = *(int64_t*)((char*)(arg0) + 0x378);
        *(int64_t*)((char*)(arg0) + 0x398) = *(int64_t*)((char*)(arg0) + 0x390);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf0))) & 1) == 0) {
            *(uint16_t*)((char*)(arg0) + 0xf0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x100)) = 0;
            *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x32c) = 0;
        *(int32_t*)((char*)(arg0) + 0x358) = 0;
        *(__int128*)((arg0 + 776)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x320) = 0;
        *(int64_t*)((char*)(arg0) + 0x318) = 0;
        *(uint8_t*)((char*)(arg0) + 0x328) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x368));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x360));
        if (x8 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                x20 = (int64_t)((x8 - 48));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x18) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x368) = x21;
        *(int64_t*)((char*)(arg0) + 0x3c0) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x438));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x430));
        if (x20 != x22) {
            do {
                ((RtObject*)((x20 - 0x28)))->vfunc_0();
                x20 = (int64_t)((x20 - 0x28));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x438) = x22;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x450));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x448));
        if (x20 != x21) {
            loc_123e2d8: // loop header
            ((RtObject*)((x20 - 0x28)))->vfunc_0();
            x20 = (int64_t)((x20 - 0x28));
            if (x21 != x20) goto loc_123e2d8;
        }
        *(int64_t*)((char*)(arg0) + 0x450) = x21;
        *(int64_t*)((char*)(arg0) + 0x468) = *(int64_t*)((char*)(arg0) + 0x460);
        *(int64_t*)((char*)(arg0) + 0x480) = *(int64_t*)((char*)(arg0) + 0x478);
        *(int64_t*)((char*)(arg0) + 0x498) = *(int64_t*)((char*)(arg0) + 0x490);
        return sub_123e324(arg0);
        // 0x123e004..0x123e324: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // helper @ 0x123e324 (372 bytes, 93 instructions, role=helper_d3, classCallers=712)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = *(int64_t*)((char*)(arg0) + 0x168);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x20 = (int64_t)((arg0 + 360));
        x24 = 0;
        x26 = 0xaaaaaaaaaaaaaaab;
        x28 = 24;
        loc_123e36c:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x170) = (*(int64_t*)((char*)(arg0) + 0x170) + 24);
            if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(1)) goto loc_123e364;
            goto loc_123e474;
        }
        int64_t prev_x8_5 = x8;
        x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(x20))) >> 3) * x26) + 1));
        x21 = (int64_t)(*(int64_t*)(x20));
        x22 = (int64_t)((prev_x8_5 - *(int64_t*)(x20)));
        x23 = (int64_t)((((int64_t)((prev_x8_5 - *(int64_t*)(x20))) >> 3) * x26));
        if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaaa)) {
            x9 = (int64_t)((((int64_t)((x9 - x21)) >> 3) * x26));
            x27 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x27 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x27 == 0) goto loc_123e46c;
            }
            auto call_8_1 = operator_new@plt(((x27 + (x27 << 1)) << 3));
            x0 = (int64_t)(call_8_1);
            loc_123e404: // loop header
            auto v9_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 2);
            auto v9_2 = (v9_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(int64_t*)((x0 + (x23 * x28))) = 0;
            *(int32_t*)((char*)((x0 + (x23 * x28))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x23 * x28))) + 0x10) = 0;
            int64_t prev_x23_9 = x23;
            x23 = (int64_t)(((x0 + (x23 * x28)) + (v9_2 * x28)));
            x25 = (int64_t)(((x0 + (prev_x23_9 * x28)) + 24));
            x27 = (int64_t)((x0 + (x27 * x28)));
            if (x22 >= 1) {
                auto call_10_1 = memcpy@plt(x23, x21, x22);
                x0 = (int64_t)(call_10_1);
            }
            *(int64_t*)((char*)(arg0) + 0x168) = x23;
            *(int64_t*)((char*)(arg0) + 0x170) = x25;
            *(int64_t*)((char*)(arg0) + 0x178) = x27;
            if (x21 != 0) {
                auto call_12_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_12_1);
            }
            if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(1)) goto loc_123e364;
            loc_123e474:
            return x0;
        }
        throw_length_error_0x5ac8b8(x20);
        loc_123e364: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_123e36c;
        loc_123e46c:
        x0 = 0;
        goto loc_123e404;
        // 0x123e324..0x123e498: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x124d2a8 (212 bytes, 53 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124d2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_WorldEventCompletionData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x124d2a8..0x124d37c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x124e7c8 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124e7c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ThymedEventInfo;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x124e7c8..0x124e89c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x124ed3c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124ed3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_SavedWorldMapEventData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x124ed3c..0x124ee10: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x124f288 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124f288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_WorldCompletionData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x124f288..0x124f35c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x124f7dc (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124f7dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_DangerRoomInfo;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x124f7dc..0x124f8b0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x124feb4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124feb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_WorldSpecificKeys;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x124feb4..0x124ff88: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12503ec (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12503ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PowerupRecord;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x12503ec..0x12504c0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x125092c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125092c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantBoostInfo;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x125092c..0x1250a00: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1250e94 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1250e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_GrowingPlantInfo;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1250e94..0x1250f68: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x125135c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125135c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_FullGrownPlantInfo;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x125135c..0x1251430: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x125181c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125181c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ArcadePackProgress;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x125181c..0x12518f0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1251d70 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1251d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PowerUpCollectionProgress;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1251d70..0x1251e44: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12522c4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12522c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_QuestProfileInfo;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x12522c4..0x1252398: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1252850 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1252850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_QuestLimitingGroupPickInfo;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1252850..0x1252924: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1252ddc (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1252ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantLevelInfo;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1252ddc..0x1252eb0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1253324 (248 bytes, 62 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1253324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_7(4, 1);
        auto vcall_0_3 = arg0->vfunc_10(0, vcall_0_2, 0);
        auto call_0_4 = operator_new@plt(8);
        *(int64_t*)(call_0_4) = &vtable_Reflection_RCustomType_TStdSetManipulator_std_string;
        auto vcall_0_5 = arg0->vfunc_10(7, vcall_0_3, call_0_4);
        x19 = (int64_t)(vcall_0_5);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1253324..0x125341c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12537e8 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12537e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CalendarLoginInfo;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x12537e8..0x12538bc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x14665c4 (90244 bytes, 22561 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14665c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_61 = 0, local_65 = 0, local_67 = 0, local_68 = 0, local_69 = 0, local_70 = 0, local_80 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieAlmanac;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = arg1;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x6c6169726f747574;
        local_69 = 0;
        auto call_0_1 = sub_5ad2bc((arg0 + 8), &local_80, &local_60);
        x20 = (int64_t)((arg0 + 8));
        x21 = (int64_t)(*(int64_t*)(call_0_1));
        x22 = (int64_t)(call_0_1);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 1;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        std::string sso_60 = "tutorial_armor1";
        auto call_7_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_7_1));
        x22 = (int64_t)(call_7_1);
        if (x21 == 0) {
            auto call_8_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_8_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 2;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_armor2";
        auto call_14_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_14_1));
        x22 = (int64_t)(call_14_1);
        if (x21 == 0) {
            auto call_15_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_15_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 3;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_flag";
        auto call_21_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_21_1));
        x22 = (int64_t)(call_21_1);
        if (x21 == 0) {
            auto call_22_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_22_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 4;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 10;
        local_61 = 0x6d6d756d;
        local_65 = 121;
        auto call_28_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_28_1));
        x22 = (int64_t)(call_28_1);
        if (x21 == 0) {
            auto call_29_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_29_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 5;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mummy_armor1";
        auto call_35_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_35_1));
        x22 = (int64_t)(call_35_1);
        if (x21 == 0) {
            auto call_36_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_36_1) + 0x38) = 0;
            *(int64_t*)(call_36_1) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_36_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_36_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_36_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_36_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 6;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mummy_armor2";
        auto call_42_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_42_1));
        x22 = (int64_t)(call_42_1);
        if (x21 == 0) {
            auto call_43_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_43_1) + 0x38) = 0;
            *(int64_t*)(call_43_1) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_43_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_43_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_43_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_43_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 7;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mummy_flag";
        auto call_49_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_49_1));
        x22 = (int64_t)(call_49_1);
        if (x21 == 0) {
            auto call_50_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_50_1) + 0x38) = 0;
            *(int64_t*)(call_50_1) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_50_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_50_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_50_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_50_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 8;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_almanac";
        auto call_56_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_56_1));
        x22 = (int64_t)(call_56_1);
        if (x21 == 0) {
            auto call_57_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_57_1) + 0x38) = 0;
            *(int64_t*)(call_57_1) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_57_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_57_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_57_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_57_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 9;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_onehump";
        auto call_63_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_63_1));
        x22 = (int64_t)(call_63_1);
        if (x21 == 0) {
            auto call_64_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_64_1) + 0x38) = 0;
            *(int64_t*)(call_64_1) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_64_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_64_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_64_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_64_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 10;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_twohump";
        auto call_70_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_70_1));
        x22 = (int64_t)(call_70_1);
        if (x21 == 0) {
            auto call_71_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_71_1) + 0x38) = 0;
            *(int64_t*)(call_71_1) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_71_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_71_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_71_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_71_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 11;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_manyhump";
        auto call_77_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_77_1));
        x22 = (int64_t)(call_77_1);
        if (x21 == 0) {
            auto call_78_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_78_1) + 0x38) = 0;
            *(int64_t*)(call_78_1) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_78_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_78_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_78_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_78_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 12;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_segment";
        auto call_84_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_84_1));
        x22 = (int64_t)(call_84_1);
        if (x21 == 0) {
            auto call_85_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_85_1) + 0x38) = 0;
            *(int64_t*)(call_85_1) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_85_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_85_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_85_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_85_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 13;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_onehump_touch";
        auto call_91_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_91_1));
        x22 = (int64_t)(call_91_1);
        if (x21 == 0) {
            auto call_92_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_92_1) + 0x38) = 0;
            *(int64_t*)(call_92_1) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_92_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_92_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_92_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_92_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 14;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_twohump_touch";
        auto call_98_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_98_1));
        x22 = (int64_t)(call_98_1);
        if (x21 == 0) {
            auto call_99_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_99_1) + 0x38) = 0;
            *(int64_t*)(call_99_1) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_99_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_99_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_99_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_99_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 15;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_manyhump_touch";
        auto call_105_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_105_1));
        x22 = (int64_t)(call_105_1);
        if (x21 == 0) {
            auto call_106_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_106_1) + 0x38) = 0;
            *(int64_t*)(call_106_1) = 0;
            *(int64_t*)((char*)(call_106_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_106_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_106_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_106_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_106_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_106_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 16;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_segment_touch";
        auto call_112_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_112_1));
        x22 = (int64_t)(call_112_1);
        if (x21 == 0) {
            auto call_113_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_113_1) + 0x38) = 0;
            *(int64_t*)(call_113_1) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_113_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_113_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_113_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_113_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 17;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x686f6172616870;
        auto call_119_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_119_1));
        x22 = (int64_t)(call_119_1);
        if (x21 == 0) {
            auto call_120_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_120_1) + 0x38) = 0;
            *(int64_t*)(call_120_1) = 0;
            *(int64_t*)((char*)(call_120_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_120_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_120_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_120_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_120_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_120_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 18;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 4;
        local_61 = 24946;
        auto call_126_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_126_1));
        x22 = (int64_t)(call_126_1);
        if (x21 == 0) {
            auto call_127_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_127_1) + 0x38) = 0;
            *(int64_t*)(call_127_1) = 0;
            *(int64_t*)((char*)(call_127_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_127_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_127_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_127_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_127_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_127_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 19;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tomb_raiser";
        auto call_133_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_133_1));
        x22 = (int64_t)(call_133_1);
        if (x21 == 0) {
            auto call_134_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_134_1) + 0x38) = 0;
            *(int64_t*)(call_134_1) = 0;
            *(int64_t*)((char*)(call_134_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_134_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_134_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_134_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_134_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_134_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 20;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x7265726f6c707865;
        local_69 = 0;
        auto call_140_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_140_1));
        x22 = (int64_t)(call_140_1);
        if (x21 == 0) {
            auto call_141_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_141_1) + 0x38) = 0;
            *(int64_t*)(call_141_1) = 0;
            *(int64_t*)((char*)(call_141_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_141_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_141_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_141_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_141_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_141_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 21;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 25972;
        local_61 = 0x61726970;
        local_67 = 0;
        auto call_147_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_147_1));
        x22 = (int64_t)(call_147_1);
        if (x21 == 0) {
            auto call_148_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_148_1) + 0x38) = 0;
            *(int64_t*)(call_148_1) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_148_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_148_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_148_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_148_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 22;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_armor1";
        auto call_154_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_154_1));
        x22 = (int64_t)(call_154_1);
        if (x21 == 0) {
            auto call_155_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_155_1) + 0x38) = 0;
            *(int64_t*)(call_155_1) = 0;
            *(int64_t*)((char*)(call_155_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_155_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_155_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_155_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_155_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_155_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 23;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_armor2";
        auto call_161_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_161_1));
        x22 = (int64_t)(call_161_1);
        if (x21 == 0) {
            auto call_162_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_162_1) + 0x38) = 0;
            *(int64_t*)(call_162_1) = 0;
            *(int64_t*)((char*)(call_162_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_162_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_162_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_162_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_162_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_162_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 24;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_flag";
        auto call_168_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_168_1));
        x22 = (int64_t)(call_168_1);
        if (x21 == 0) {
            auto call_169_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_169_1) + 0x38) = 0;
            *(int64_t*)(call_169_1) = 0;
            *(int64_t*)((char*)(call_169_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_169_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_169_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_169_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_169_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_169_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 25;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "barrelroller";
        auto call_175_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_175_1));
        x22 = (int64_t)(call_175_1);
        if (x21 == 0) {
            auto call_176_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_176_1) + 0x38) = 0;
            *(int64_t*)(call_176_1) = 0;
            *(int64_t*)((char*)(call_176_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_176_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_176_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_176_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_176_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_176_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 26;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 28271;
        local_61 = 0x6e6e6163;
        local_67 = 0;
        auto call_182_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_182_1));
        x22 = (int64_t)(call_182_1);
        if (x21 == 0) {
            auto call_183_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_183_1) + 0x38) = 0;
            *(int64_t*)(call_183_1) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_183_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_183_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_183_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_183_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 27;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_imp";
        auto call_189_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_189_1));
        x22 = (int64_t)(call_189_1);
        if (x21 == 0) {
            auto call_190_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_190_1) + 0x38) = 0;
            *(int64_t*)(call_190_1) = 0;
            *(int64_t*)((char*)(call_190_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_190_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_190_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_190_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_190_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_190_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 28;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x6c6c7567616573;
        auto call_196_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_196_1));
        x22 = (int64_t)(call_196_1);
        if (x21 == 0) {
            auto call_197_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_197_1) + 0x38) = 0;
            *(int64_t*)(call_197_1) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_197_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_197_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_197_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_197_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 29;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_captain";
        auto call_203_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_203_1));
        x22 = (int64_t)(call_203_1);
        if (x21 == 0) {
            auto call_204_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_204_1) + 0x38) = 0;
            *(int64_t*)(call_204_1) = 0;
            *(int64_t*)((char*)(call_204_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_204_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_204_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_204_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_204_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_204_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 30;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_captain_parrot";
        auto call_210_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_210_1));
        x22 = (int64_t)(call_210_1);
        if (x21 == 0) {
            auto call_211_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_211_1) + 0x38) = 0;
            *(int64_t*)(call_211_1) = 0;
            *(int64_t*)((char*)(call_211_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_211_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_211_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_211_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_211_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_211_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 31;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "swashbuckler";
        auto call_217_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_217_1));
        x22 = (int64_t)(call_217_1);
        if (x21 == 0) {
            auto call_218_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_218_1) + 0x38) = 0;
            *(int64_t*)(call_218_1) = 0;
            *(int64_t*)((char*)(call_218_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_218_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_218_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_218_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_218_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_218_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 32;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_barrel";
        auto call_224_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_224_1));
        x22 = (int64_t)(call_224_1);
        if (x21 == 0) {
            auto call_225_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_225_1) + 0x38) = 0;
            *(int64_t*)(call_225_1) = 0;
            *(int64_t*)((char*)(call_225_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_225_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_225_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_225_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_225_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_225_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 33;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 31087;
        local_61 = 0x62776f63;
        local_67 = 0;
        auto call_231_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_231_1));
        x22 = (int64_t)(call_231_1);
        if (x21 == 0) {
            auto call_232_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_232_1) + 0x38) = 0;
            *(int64_t*)(call_232_1) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_232_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_232_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_232_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_232_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 34;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cowboy_armor1";
        auto call_238_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_238_1));
        x22 = (int64_t)(call_238_1);
        if (x21 == 0) {
            auto call_239_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_239_1) + 0x38) = 0;
            *(int64_t*)(call_239_1) = 0;
            *(int64_t*)((char*)(call_239_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_239_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_239_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_239_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_239_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_239_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 35;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cowboy_armor2";
        auto call_245_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_245_1));
        x22 = (int64_t)(call_245_1);
        if (x21 == 0) {
            auto call_246_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_246_1) + 0x38) = 0;
            *(int64_t*)(call_246_1) = 0;
            *(int64_t*)((char*)(call_246_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_246_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_246_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_246_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_246_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_246_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 36;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cowboy_flag";
        auto call_252_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_252_1));
        x22 = (int64_t)(call_252_1);
        if (x21 == 0) {
            auto call_253_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_253_1) + 0x38) = 0;
            *(int64_t*)(call_253_1) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_253_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_253_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_253_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_253_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 37;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "prospector";
        auto call_259_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_259_1));
        x22 = (int64_t)(call_259_1);
        if (x21 == 0) {
            auto call_260_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_260_1) + 0x38) = 0;
            *(int64_t*)(call_260_1) = 0;
            *(int64_t*)((char*)(call_260_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_260_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_260_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_260_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_260_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_260_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 38;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "west_bullrider";
        auto call_266_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_266_1));
        x22 = (int64_t)(call_266_1);
        if (x21 == 0) {
            auto call_267_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_267_1) + 0x38) = 0;
            *(int64_t*)(call_267_1) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_267_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_267_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_267_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_267_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 39;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "west_bull";
        auto call_273_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_273_1));
        x22 = (int64_t)(call_273_1);
        if (x21 == 0) {
            auto call_274_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_274_1) + 0x38) = 0;
            *(int64_t*)(call_274_1) = 0;
            *(int64_t*)((char*)(call_274_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_274_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_274_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_274_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_274_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_274_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 40;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 28520;
        local_61 = 0x636e6f70;
        local_67 = 0;
        auto call_280_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_280_1));
        x22 = (int64_t)(call_280_1);
        if (x21 == 0) {
            auto call_281_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_281_1) + 0x38) = 0;
            *(int64_t*)(call_281_1) = 0;
            *(int64_t*)((char*)(call_281_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_281_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_281_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_281_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_281_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_281_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 41;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "poncho_no_plate";
        auto call_287_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_287_1));
        x22 = (int64_t)(call_287_1);
        if (x21 == 0) {
            auto call_288_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_288_1) + 0x38) = 0;
            *(int64_t*)(call_288_1) = 0;
            *(int64_t*)((char*)(call_288_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_288_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_288_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_288_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_288_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_288_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 42;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "poncho_plate";
        auto call_294_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_294_1));
        x22 = (int64_t)(call_294_1);
        if (x21 == 0) {
            auto call_295_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_295_1) + 0x38) = 0;
            *(int64_t*)(call_295_1) = 0;
            *(int64_t*)((char*)(call_295_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_295_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_295_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_295_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_295_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_295_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 43;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 10;
        local_61 = 0x6e616970;
        local_65 = 111;
        auto call_301_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_301_1));
        x22 = (int64_t)(call_301_1);
        if (x21 == 0) {
            auto call_302_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_302_1) + 0x38) = 0;
            *(int64_t*)(call_302_1) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_302_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_302_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_302_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_302_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 44;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "chicken_farmer";
        auto call_308_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_308_1));
        x22 = (int64_t)(call_308_1);
        if (x21 == 0) {
            auto call_309_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_309_1) + 0x38) = 0;
            *(int64_t*)(call_309_1) = 0;
            *(int64_t*)((char*)(call_309_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_309_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_309_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_309_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_309_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_309_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 45;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x6e656b63696863;
        auto call_315_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_315_1));
        x22 = (int64_t)(call_315_1);
        if (x21 == 0) {
            auto call_316_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_316_1) + 0x38) = 0;
            *(int64_t*)(call_316_1) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_316_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_316_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_316_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_316_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 46;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mech_cone";
        auto call_322_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_322_1));
        x22 = (int64_t)(call_322_1);
        if (x21 == 0) {
            auto call_323_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_323_1) + 0x38) = 0;
            *(int64_t*)(call_323_1) = 0;
            *(int64_t*)((char*)(call_323_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_323_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_323_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_323_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_323_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_323_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 47;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "football_mech";
        auto call_329_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_329_1));
        x22 = (int64_t)(call_329_1);
        if (x21 == 0) {
            auto call_330_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_330_1) + 0x38) = 0;
            *(int64_t*)(call_330_1) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_330_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_330_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_330_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_330_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 48;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "disco_mech";
        auto call_336_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_336_1));
        x22 = (int64_t)(call_336_1);
        if (x21 == 0) {
            auto call_337_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_337_1) + 0x38) = 0;
            *(int64_t*)(call_337_1) = 0;
            *(int64_t*)((char*)(call_337_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_337_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_337_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_337_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_337_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_337_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 49;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 25970;
        local_61 = 0x75747566;
        local_67 = 0;
        auto call_343_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_343_1));
        x22 = (int64_t)(call_343_1);
        if (x21 == 0) {
            auto call_344_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_344_1) + 0x38) = 0;
            *(int64_t*)(call_344_1) = 0;
            *(int64_t*)((char*)(call_344_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_344_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_344_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_344_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_344_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_344_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 50;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_armor1";
        auto call_350_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_350_1));
        x22 = (int64_t)(call_350_1);
        if (x21 == 0) {
            auto call_351_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_351_1) + 0x38) = 0;
            *(int64_t*)(call_351_1) = 0;
            *(int64_t*)((char*)(call_351_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_351_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_351_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_351_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_351_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_351_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 51;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_armor2";
        auto call_357_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_357_1));
        x22 = (int64_t)(call_357_1);
        if (x21 == 0) {
            auto call_358_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_358_1) + 0x38) = 0;
            *(int64_t*)(call_358_1) = 0;
            *(int64_t*)((char*)(call_358_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_358_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_358_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_358_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_358_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_358_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 52;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_flag";
        auto call_364_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_364_1));
        x22 = (int64_t)(call_364_1);
        if (x21 == 0) {
            auto call_365_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_365_1) + 0x38) = 0;
            *(int64_t*)(call_365_1) = 0;
            *(int64_t*)((char*)(call_365_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_365_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_365_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_365_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_365_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_365_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 53;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_jetpack";
        auto call_371_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_371_1));
        x22 = (int64_t)(call_371_1);
        if (x21 == 0) {
            auto call_372_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_372_1) + 0x38) = 0;
            *(int64_t*)(call_372_1) = 0;
            *(int64_t*)((char*)(call_372_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_372_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_372_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_372_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_372_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_372_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 54;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_gargantuar";
        auto call_378_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_378_1));
        x22 = (int64_t)(call_378_1);
        if (x21 == 0) {
            auto call_379_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_379_1) + 0x38) = 0;
            *(int64_t*)(call_379_1) = 0;
            *(int64_t*)((char*)(call_379_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_379_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_379_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_379_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_379_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_379_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 55;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_imp";
        auto call_385_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_385_1));
        x22 = (int64_t)(call_385_1);
        if (x21 == 0) {
            auto call_386_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_386_1) + 0x38) = 0;
            *(int64_t*)(call_386_1) = 0;
            *(int64_t*)((char*)(call_386_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_386_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_386_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_386_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_386_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_386_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 56;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cleopatra";
        auto call_392_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_392_1));
        x22 = (int64_t)(call_392_1);
        if (x21 == 0) {
            auto call_393_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_393_1) + 0x38) = 0;
            *(int64_t*)(call_393_1) = 0;
            *(int64_t*)((char*)(call_393_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_393_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_393_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_393_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_393_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_393_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 57;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "treasureyeti";
        auto call_399_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_399_1));
        x22 = (int64_t)(call_399_1);
        if (x21 == 0) {
            auto call_400_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_400_1) + 0x38) = 0;
            *(int64_t*)(call_400_1) = 0;
            *(int64_t*)((char*)(call_400_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_400_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_400_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_400_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_400_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_400_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 58;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_protector";
        auto call_406_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_406_1));
        x22 = (int64_t)(call_406_1);
        if (x21 == 0) {
            auto call_407_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_407_1) + 0x38) = 0;
            *(int64_t*)(call_407_1) = 0;
            *(int64_t*)((char*)(call_407_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_407_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_407_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_407_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_407_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_407_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 59;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 8;
        local_61 = 0x6b726164;
        local_65 = 0;
        auto call_413_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_413_1));
        x22 = (int64_t)(call_413_1);
        if (x21 == 0) {
            auto call_414_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_414_1) + 0x38) = 0;
            *(int64_t*)(call_414_1) = 0;
            *(int64_t*)((char*)(call_414_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_414_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_414_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_414_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_414_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_414_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 60;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_armor1";
        auto call_420_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_420_1));
        x22 = (int64_t)(call_420_1);
        if (x21 == 0) {
            auto call_421_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_421_1) + 0x38) = 0;
            *(int64_t*)(call_421_1) = 0;
            *(int64_t*)((char*)(call_421_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_421_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_421_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_421_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_421_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_421_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 61;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_armor2";
        auto call_427_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_427_1));
        x22 = (int64_t)(call_427_1);
        if (x21 == 0) {
            auto call_428_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_428_1) + 0x38) = 0;
            *(int64_t*)(call_428_1) = 0;
            *(int64_t*)((char*)(call_428_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_428_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_428_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_428_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_428_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_428_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 62;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_flag";
        auto call_434_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_434_1));
        x22 = (int64_t)(call_434_1);
        if (x21 == 0) {
            auto call_435_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_435_1) + 0x38) = 0;
            *(int64_t*)(call_435_1) = 0;
            *(int64_t*)((char*)(call_435_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_435_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_435_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_435_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_435_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_435_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 63;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_64";
        auto call_441_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_441_1));
        x22 = (int64_t)(call_441_1);
        if (x21 == 0) {
            auto call_442_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_442_1) + 0x38) = 0;
            *(int64_t*)(call_442_1) = 0;
            *(int64_t*)((char*)(call_442_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_442_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_442_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_442_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_442_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_442_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 64;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_65";
        auto call_448_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_448_1));
        x22 = (int64_t)(call_448_1);
        if (x21 == 0) {
            auto call_449_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_449_1) + 0x38) = 0;
            *(int64_t*)(call_449_1) = 0;
            *(int64_t*)((char*)(call_449_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_449_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_449_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_449_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_449_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_449_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 65;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_blacksmith";
        auto call_455_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_455_1));
        x22 = (int64_t)(call_455_1);
        if (x21 == 0) {
            auto call_456_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_456_1) + 0x38) = 0;
            *(int64_t*)(call_456_1) = 0;
            *(int64_t*)((char*)(call_456_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_456_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_456_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_456_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_456_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_456_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 66;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_future";
        auto call_462_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_462_1));
        x22 = (int64_t)(call_462_1);
        if (x21 == 0) {
            auto call_463_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_463_1) + 0x38) = 0;
            *(int64_t*)(call_463_1) = 0;
            *(int64_t*)((char*)(call_463_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_463_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_463_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_463_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_463_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_463_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 67;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_egypt";
        auto call_469_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_469_1));
        x22 = (int64_t)(call_469_1);
        if (x21 == 0) {
            auto call_470_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_470_1) + 0x38) = 0;
            *(int64_t*)(call_470_1) = 0;
            *(int64_t*)((char*)(call_470_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_470_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_470_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_470_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_470_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_470_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 68;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_69";
        auto call_476_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_476_1));
        x22 = (int64_t)(call_476_1);
        if (x21 == 0) {
            auto call_477_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_477_1) + 0x38) = 0;
            *(int64_t*)(call_477_1) = 0;
            *(int64_t*)((char*)(call_477_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_477_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_477_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_477_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_477_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_477_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 69;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_armor3";
        auto call_483_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_483_1));
        x22 = (int64_t)(call_483_1);
        if (x21 == 0) {
            auto call_484_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_484_1) + 0x38) = 0;
            *(int64_t*)(call_484_1) = 0;
            *(int64_t*)((char*)(call_484_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_484_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_484_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_484_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_484_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_484_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 70;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x706d695f6b726164;
        local_69 = 0;
        auto call_490_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_490_1));
        x22 = (int64_t)(call_490_1);
        if (x21 == 0) {
            auto call_491_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_491_1) + 0x38) = 0;
            *(int64_t*)(call_491_1) = 0;
            *(int64_t*)((char*)(call_491_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_491_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_491_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_491_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_491_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_491_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 71;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_72";
        auto call_497_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_497_1));
        x22 = (int64_t)(call_497_1);
        if (x21 == 0) {
            auto call_498_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_498_1) + 0x38) = 0;
            *(int64_t*)(call_498_1) = 0;
            *(int64_t*)((char*)(call_498_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_498_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_498_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_498_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_498_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_498_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 72;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_73";
        auto call_504_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_504_1));
        x22 = (int64_t)(call_504_1);
        if (x21 == 0) {
            auto call_505_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_505_1) + 0x38) = 0;
            *(int64_t*)(call_505_1) = 0;
            *(int64_t*)((char*)(call_505_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_505_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_505_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_505_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_505_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_505_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 73;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_74";
        auto call_511_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_511_1));
        x22 = (int64_t)(call_511_1);
        if (x21 == 0) {
            auto call_512_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_512_1) + 0x38) = 0;
            *(int64_t*)(call_512_1) = 0;
            *(int64_t*)((char*)(call_512_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_512_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_512_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_512_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_512_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_512_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 74;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_wizard";
        auto call_518_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_518_1));
        x22 = (int64_t)(call_518_1);
        if (x21 == 0) {
            auto call_519_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_519_1) + 0x38) = 0;
            *(int64_t*)(call_519_1) = 0;
            *(int64_t*)((char*)(call_519_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_519_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_519_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_519_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_519_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_519_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 75;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_76";
        auto call_525_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_525_1));
        x22 = (int64_t)(call_525_1);
        if (x21 == 0) {
            auto call_526_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_526_1) + 0x38) = 0;
            *(int64_t*)(call_526_1) = 0;
            *(int64_t*)((char*)(call_526_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_526_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_526_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_526_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_526_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_526_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 76;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "egypt_gargantuar";
        auto call_532_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_532_1));
        x22 = (int64_t)(call_532_1);
        if (x21 == 0) {
            auto call_533_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_533_1) + 0x38) = 0;
            *(int64_t*)(call_533_1) = 0;
            *(int64_t*)((char*)(call_533_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_533_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_533_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_533_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_533_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_533_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 77;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_gargantuar";
        auto call_539_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_539_1));
        x22 = (int64_t)(call_539_1);
        if (x21 == 0) {
            auto call_540_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_540_1) + 0x38) = 0;
            *(int64_t*)(call_540_1) = 0;
            *(int64_t*)((char*)(call_540_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_540_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_540_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_540_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_540_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_540_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 78;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cowboy_gargantuar";
        auto call_546_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_546_1));
        x22 = (int64_t)(call_546_1);
        if (x21 == 0) {
            auto call_547_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_547_1) + 0x38) = 0;
            *(int64_t*)(call_547_1) = 0;
            *(int64_t*)((char*)(call_547_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_547_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_547_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_547_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_547_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_547_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 79;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_gargantuar";
        auto call_553_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_553_1));
        x22 = (int64_t)(call_553_1);
        if (x21 == 0) {
            auto call_554_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_554_1) + 0x38) = 0;
            *(int64_t*)(call_554_1) = 0;
            *(int64_t*)((char*)(call_554_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_554_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_554_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_554_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_554_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_554_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 80;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_imp";
        auto call_560_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_560_1));
        x22 = (int64_t)(call_560_1);
        if (x21 == 0) {
            auto call_561_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_561_1) + 0x38) = 0;
            *(int64_t*)(call_561_1) = 0;
            *(int64_t*)((char*)(call_561_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_561_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_561_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_561_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_561_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_561_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 81;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "egypt_imp";
        auto call_567_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_567_1));
        x22 = (int64_t)(call_567_1);
        if (x21 == 0) {
            auto call_568_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_568_1) + 0x38) = 0;
            *(int64_t*)(call_568_1) = 0;
            *(int64_t*)((char*)(call_568_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_568_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_568_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_568_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_568_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_568_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 82;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "holiday_imp";
        auto call_574_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_574_1));
        x22 = (int64_t)(call_574_1);
        if (x21 == 0) {
            auto call_575_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_575_1) + 0x38) = 0;
            *(int64_t*)(call_575_1) = 0;
            *(int64_t*)((char*)(call_575_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_575_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_575_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_575_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_575_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_575_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 83;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "holiday_gargantuar";
        auto call_581_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_581_1));
        x22 = (int64_t)(call_581_1);
        if (x21 == 0) {
            auto call_582_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_582_1) + 0x38) = 0;
            *(int64_t*)(call_582_1) = 0;
            *(int64_t*)((char*)(call_582_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_582_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_582_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_582_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_582_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_582_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 84;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 6;
        local_61 = 0x746570;
        auto call_588_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_588_1));
        x22 = (int64_t)(call_588_1);
        if (x21 == 0) {
            auto call_589_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_589_1) + 0x38) = 0;
            *(int64_t*)(call_589_1) = 0;
            *(int64_t*)((char*)(call_589_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_589_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_589_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_589_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_589_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_589_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 85;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_pirate";
        auto call_595_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_595_1));
        x22 = (int64_t)(call_595_1);
        if (x21 == 0) {
            auto call_596_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_596_1) + 0x38) = 0;
            *(int64_t*)(call_596_1) = 0;
            *(int64_t*)((char*)(call_596_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_596_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_596_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_596_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_596_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_596_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 86;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_cowboy";
        auto call_602_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_602_1));
        x22 = (int64_t)(call_602_1);
        if (x21 == 0) {
            auto call_603_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_603_1) + 0x38) = 0;
            *(int64_t*)(call_603_1) = 0;
            *(int64_t*)((char*)(call_603_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_603_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_603_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_603_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_603_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_603_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 87;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "leprachaun_imp";
        auto call_609_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_609_1));
        x22 = (int64_t)(call_609_1);
        if (x21 == 0) {
            auto call_610_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_610_1) + 0x38) = 0;
            *(int64_t*)(call_610_1) = 0;
            *(int64_t*)((char*)(call_610_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_610_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_610_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_610_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_610_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_610_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 88;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_imp";
        auto call_616_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_616_1));
        x22 = (int64_t)(call_616_1);
        if (x21 == 0) {
            auto call_617_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_617_1) + 0x38) = 0;
            *(int64_t*)(call_617_1) = 0;
            *(int64_t*)((char*)(call_617_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_617_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_617_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_617_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_617_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_617_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 89;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_gargantuar";
        auto call_623_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_623_1));
        x22 = (int64_t)(call_623_1);
        if (x21 == 0) {
            auto call_624_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_624_1) + 0x38) = 0;
            *(int64_t*)(call_624_1) = 0;
            *(int64_t*)((char*)(call_624_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_624_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_624_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_624_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_624_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_624_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 90;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_jetpack_disco";
        auto call_630_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_630_1));
        x22 = (int64_t)(call_630_1);
        if (x21 == 0) {
            auto call_631_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_631_1) + 0x38) = 0;
            *(int64_t*)(call_631_1) = 0;
            *(int64_t*)((char*)(call_631_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_631_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_631_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_631_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_631_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_631_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 91;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_imp_dragon";
        auto call_637_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_637_1));
        x22 = (int64_t)(call_637_1);
        if (x21 == 0) {
            auto call_638_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_638_1) + 0x38) = 0;
            *(int64_t*)(call_638_1) = 0;
            *(int64_t*)((char*)(call_638_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_638_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_638_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_638_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_638_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_638_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 92;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_gargantuar";
        auto call_644_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_644_1));
        x22 = (int64_t)(call_644_1);
        if (x21 == 0) {
            auto call_645_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_645_1) + 0x38) = 0;
            *(int64_t*)(call_645_1) = 0;
            *(int64_t*)((char*)(call_645_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_645_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_645_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_645_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_645_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_645_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 93;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_juggler";
        auto call_651_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_651_1));
        x22 = (int64_t)(call_651_1);
        if (x21 == 0) {
            auto call_652_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_652_1) + 0x38) = 0;
            *(int64_t*)(call_652_1) = 0;
            *(int64_t*)((char*)(call_652_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_652_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_652_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_652_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_652_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_652_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 94;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_king";
        auto call_658_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_658_1));
        x22 = (int64_t)(call_658_1);
        if (x21 == 0) {
            auto call_659_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_659_1) + 0x38) = 0;
            *(int64_t*)(call_659_1) = 0;
            *(int64_t*)((char*)(call_659_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_659_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_659_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_659_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_659_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_659_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 95;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_dark";
        auto call_665_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_665_1));
        x22 = (int64_t)(call_665_1);
        if (x21 == 0) {
            auto call_666_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_666_1) + 0x38) = 0;
            *(int64_t*)(call_666_1) = 0;
            *(int64_t*)((char*)(call_666_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_666_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_666_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_666_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_666_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_666_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 96;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_snorkel";
        auto call_672_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_672_1));
        x22 = (int64_t)(call_672_1);
        if (x21 == 0) {
            auto call_673_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_673_1) + 0x38) = 0;
            *(int64_t*)(call_673_1) = 0;
            *(int64_t*)((char*)(call_673_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_673_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_673_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_673_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_673_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_673_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 97;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_fastswimmer";
        auto call_679_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_679_1));
        x22 = (int64_t)(call_679_1);
        if (x21 == 0) {
            auto call_680_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_680_1) + 0x38) = 0;
            *(int64_t*)(call_680_1) = 0;
            *(int64_t*)((char*)(call_680_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_680_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_680_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_680_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_680_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_680_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 98;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 10;
        local_61 = 0x63616562;
        local_65 = 104;
        auto call_686_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_686_1));
        x22 = (int64_t)(call_686_1);
        if (x21 == 0) {
            auto call_687_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_687_1) + 0x38) = 0;
            *(int64_t*)(call_687_1) = 0;
            *(int64_t*)((char*)(call_687_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_687_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_687_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_687_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_687_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_687_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 99;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_armor1";
        auto call_693_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_693_1));
        x22 = (int64_t)(call_693_1);
        if (x21 == 0) {
            auto call_694_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_694_1) + 0x38) = 0;
            *(int64_t*)(call_694_1) = 0;
            *(int64_t*)((char*)(call_694_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_694_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_694_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_694_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_694_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_694_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 100;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_armor2";
        auto call_700_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_700_1));
        x22 = (int64_t)(call_700_1);
        if (x21 == 0) {
            auto call_701_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_701_1) + 0x38) = 0;
            *(int64_t*)(call_701_1) = 0;
            *(int64_t*)((char*)(call_701_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_701_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_701_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_701_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_701_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_701_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 101;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_flag";
        auto call_707_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_707_1));
        x22 = (int64_t)(call_707_1);
        if (x21 == 0) {
            auto call_708_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_708_1) + 0x38) = 0;
            *(int64_t*)(call_708_1) = 0;
            *(int64_t*)((char*)(call_708_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_708_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_708_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_708_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_708_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_708_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 102;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_imp";
        auto call_714_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_714_1));
        x22 = (int64_t)(call_714_1);
        if (x21 == 0) {
            auto call_715_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_715_1) + 0x38) = 0;
            *(int64_t*)(call_715_1) = 0;
            *(int64_t*)((char*)(call_715_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_715_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_715_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_715_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_715_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_715_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 103;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_gargantuar";
        auto call_721_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_721_1));
        x22 = (int64_t)(call_721_1);
        if (x21 == 0) {
            auto call_722_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_722_1) + 0x38) = 0;
            *(int64_t*)(call_722_1) = 0;
            *(int64_t*)((char*)(call_722_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_722_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_722_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_722_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_722_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_722_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 104;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_fem";
        auto call_728_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_728_1));
        x22 = (int64_t)(call_728_1);
        if (x21 == 0) {
            auto call_729_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_729_1) + 0x38) = 0;
            *(int64_t*)(call_729_1) = 0;
            *(int64_t*)((char*)(call_729_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_729_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_729_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_729_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_729_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_729_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 105;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_fem_armor1";
        auto call_735_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_735_1));
        x22 = (int64_t)(call_735_1);
        if (x21 == 0) {
            auto call_736_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_736_1) + 0x38) = 0;
            *(int64_t*)(call_736_1) = 0;
            *(int64_t*)((char*)(call_736_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_736_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_736_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_736_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_736_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_736_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 106;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_fem_armor2";
        auto call_742_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_742_1));
        x22 = (int64_t)(call_742_1);
        if (x21 == 0) {
            auto call_743_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_743_1) + 0x38) = 0;
            *(int64_t*)(call_743_1) = 0;
            *(int64_t*)((char*)(call_743_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_743_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_743_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_743_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_743_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_743_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 107;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_fisherman";
        auto call_749_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_749_1));
        x22 = (int64_t)(call_749_1);
        if (x21 == 0) {
            auto call_750_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_750_1) + 0x38) = 0;
            *(int64_t*)(call_750_1) = 0;
            *(int64_t*)((char*)(call_750_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_750_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_750_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_750_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_750_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_750_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 108;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_surfer";
        auto call_756_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_756_1));
        x22 = (int64_t)(call_756_1);
        if (x21 == 0) {
            auto call_757_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_757_1) + 0x38) = 0;
            *(int64_t*)(call_757_1) = 0;
            *(int64_t*)((char*)(call_757_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_757_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_757_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_757_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_757_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_757_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 109;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_octopus";
        auto call_763_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_763_1));
        x22 = (int64_t)(call_763_1);
        if (x21 == 0) {
            auto call_764_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_764_1) + 0x38) = 0;
            *(int64_t*)(call_764_1) = 0;
            *(int64_t*)((char*)(call_764_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_764_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_764_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_764_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_764_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_764_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 110;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "vase_gargantuar";
        auto call_770_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_770_1));
        x22 = (int64_t)(call_770_1);
        if (x21 == 0) {
            auto call_771_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_771_1) + 0x38) = 0;
            *(int64_t*)(call_771_1) = 0;
            *(int64_t*)((char*)(call_771_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_771_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_771_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_771_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_771_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_771_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 111;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "halloween";
        auto call_777_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_777_1));
        x22 = (int64_t)(call_777_1);
        if (x21 == 0) {
            auto call_778_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_778_1) + 0x38) = 0;
            *(int64_t*)(call_778_1) = 0;
            *(int64_t*)((char*)(call_778_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_778_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_778_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_778_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_778_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_778_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 112;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "halloween_armor1";
        auto call_784_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_784_1));
        x22 = (int64_t)(call_784_1);
        if (x21 == 0) {
            auto call_785_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_785_1) + 0x38) = 0;
            *(int64_t*)(call_785_1) = 0;
            *(int64_t*)((char*)(call_785_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_785_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_785_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_785_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_785_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_785_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 113;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "halloween_armor2";
        auto call_791_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_791_1));
        x22 = (int64_t)(call_791_1);
        if (x21 == 0) {
            auto call_792_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_792_1) + 0x38) = 0;
            *(int64_t*)(call_792_1) = 0;
            *(int64_t*)((char*)(call_792_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_792_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_792_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_792_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_792_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_792_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 114;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "halloween_flag";
        auto call_798_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_798_1));
        x22 = (int64_t)(call_798_1);
        if (x21 == 0) {
            auto call_799_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_799_1) + 0x38) = 0;
            *(int64_t*)(call_799_1) = 0;
            *(int64_t*)((char*)(call_799_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_799_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_799_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_799_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_799_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_799_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 115;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "halloween_imp";
        auto call_805_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_805_1));
        x22 = (int64_t)(call_805_1);
        if (x21 == 0) {
            auto call_806_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_806_1) + 0x38) = 0;
            *(int64_t*)(call_806_1) = 0;
            *(int64_t*)((char*)(call_806_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_806_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_806_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_806_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_806_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_806_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 116;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "halloween_gargantuar";
        auto call_812_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_812_1));
        x22 = (int64_t)(call_812_1);
        if (x21 == 0) {
            auto call_813_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_813_1) + 0x38) = 0;
            *(int64_t*)(call_813_1) = 0;
            *(int64_t*)((char*)(call_813_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_813_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_813_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_813_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_813_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_813_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 117;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_beach";
        auto call_819_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_819_1));
        x22 = (int64_t)(call_819_1);
        if (x21 == 0) {
            auto call_820_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_820_1) + 0x38) = 0;
            *(int64_t*)(call_820_1) = 0;
            *(int64_t*)((char*)(call_820_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_820_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_820_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_820_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_820_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_820_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 118;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight";
        auto call_826_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_826_1));
        x22 = (int64_t)(call_826_1);
        if (x21 == 0) {
            auto call_827_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_827_1) + 0x38) = 0;
            *(int64_t*)(call_827_1) = 0;
            *(int64_t*)((char*)(call_827_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_827_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_827_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_827_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_827_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_827_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 119;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight_armor1";
        auto call_833_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_833_1));
        x22 = (int64_t)(call_833_1);
        if (x21 == 0) {
            auto call_834_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_834_1) + 0x38) = 0;
            *(int64_t*)(call_834_1) = 0;
            *(int64_t*)((char*)(call_834_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_834_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_834_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_834_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_834_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_834_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 120;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight_armor2";
        auto call_840_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_840_1));
        x22 = (int64_t)(call_840_1);
        if (x21 == 0) {
            auto call_841_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_841_1) + 0x38) = 0;
            *(int64_t*)(call_841_1) = 0;
            *(int64_t*)((char*)(call_841_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_841_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_841_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_841_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_841_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_841_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 121;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight_flag";
        auto call_847_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_847_1));
        x22 = (int64_t)(call_847_1);
        if (x21 == 0) {
            auto call_848_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_848_1) + 0x38) = 0;
            *(int64_t*)(call_848_1) = 0;
            *(int64_t*)((char*)(call_848_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_848_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_848_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_848_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_848_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_848_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 122;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight_chefster";
        auto call_854_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_854_1));
        x22 = (int64_t)(call_854_1);
        if (x21 == 0) {
            auto call_855_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_855_1) + 0x38) = 0;
            *(int64_t*)(call_855_1) = 0;
            *(int64_t*)((char*)(call_855_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_855_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_855_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_855_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_855_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_855_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 123;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight_gobbler_king";
        auto call_861_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_861_1));
        x22 = (int64_t)(call_861_1);
        if (x21 == 0) {
            auto call_862_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_862_1) + 0x38) = 0;
            *(int64_t*)(call_862_1) = 0;
            *(int64_t*)((char*)(call_862_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_862_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_862_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_862_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_862_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_862_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 124;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight_turkey";
        auto call_868_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_868_1));
        x22 = (int64_t)(call_868_1);
        if (x21 == 0) {
            auto call_869_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_869_1) + 0x38) = 0;
            *(int64_t*)(call_869_1) = 0;
            *(int64_t*)((char*)(call_869_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_869_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_869_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_869_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_869_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_869_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 125;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus";
        auto call_875_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_875_1));
        x22 = (int64_t)(call_875_1);
        if (x21 == 0) {
            auto call_876_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_876_1) + 0x38) = 0;
            *(int64_t*)(call_876_1) = 0;
            *(int64_t*)((char*)(call_876_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_876_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_876_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_876_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_876_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_876_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 126;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_armor1";
        auto call_882_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_882_1));
        x22 = (int64_t)(call_882_1);
        if (x21 == 0) {
            auto call_883_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_883_1) + 0x38) = 0;
            *(int64_t*)(call_883_1) = 0;
            *(int64_t*)((char*)(call_883_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_883_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_883_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_883_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_883_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_883_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 127;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_armor2";
        auto call_889_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_889_1));
        x22 = (int64_t)(call_889_1);
        if (x21 == 0) {
            auto call_890_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_890_1) + 0x38) = 0;
            *(int64_t*)(call_890_1) = 0;
            *(int64_t*)((char*)(call_890_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_890_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_890_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_890_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_890_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_890_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 128;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_flag";
        auto call_896_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_896_1));
        x22 = (int64_t)(call_896_1);
        if (x21 == 0) {
            auto call_897_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_897_1) + 0x38) = 0;
            *(int64_t*)(call_897_1) = 0;
            *(int64_t*)((char*)(call_897_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_897_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_897_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_897_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_897_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_897_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 129;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_imp";
        auto call_903_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_903_1));
        x22 = (int64_t)(call_903_1);
        if (x21 == 0) {
            auto call_904_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_904_1) + 0x38) = 0;
            *(int64_t*)(call_904_1) = 0;
            *(int64_t*)((char*)(call_904_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_904_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_904_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_904_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_904_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_904_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 130;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_gargantuar";
        auto call_910_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_910_1));
        x22 = (int64_t)(call_910_1);
        if (x21 == 0) {
            auto call_911_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_911_1) + 0x38) = 0;
            *(int64_t*)(call_911_1) = 0;
            *(int64_t*)((char*)(call_911_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_911_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_911_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_911_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_911_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_911_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 131;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_917_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_917_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_917_1) + 0xf) = *(int64_t*)((char*)("feastivus_camel_onehump") + 0xf);
        *(__int128*)(call_917_1) = *(__int128*)("feastivus_camel_onehump");
        *(uint8_t*)((char*)(call_917_1) + 0x17) = 0;
        auto call_917_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_917_2));
        x22 = (int64_t)(call_917_2);
        if (x21 == 0) {
            auto call_918_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_918_1) + 0x38) = 0;
            *(int64_t*)(call_918_1) = 0;
            *(int64_t*)((char*)(call_918_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_918_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_918_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_918_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_918_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_918_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 132;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_924_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_924_1);
        *(int64_t*)((char*)(call_924_1) + 0xf) = *(int64_t*)((char*)("feastivus_camel_twohump") + 0xf);
        *(__int128*)(call_924_1) = *(__int128*)("feastivus_camel_twohump");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_924_1) + 0x17) = 0;
        auto call_924_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_924_2));
        x22 = (int64_t)(call_924_2);
        if (x21 == 0) {
            auto call_925_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_925_1) + 0x38) = 0;
            *(int64_t*)(call_925_1) = 0;
            *(int64_t*)((char*)(call_925_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_925_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_925_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_925_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_925_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_925_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 133;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_931_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_931_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_931_1) + 0x10) = *(int64_t*)((char*)("feastivus_camel_manyhump") + 0x10);
        *(__int128*)(call_931_1) = *(__int128*)("feastivus_camel_manyhump");
        *(uint8_t*)((char*)(call_931_1) + 0x18) = 0;
        auto call_931_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_931_2));
        x22 = (int64_t)(call_931_2);
        if (x21 == 0) {
            auto call_932_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_932_1) + 0x38) = 0;
            *(int64_t*)(call_932_1) = 0;
            *(int64_t*)((char*)(call_932_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_932_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_932_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_932_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_932_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_932_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 134;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_938_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_938_1);
        *(int64_t*)((char*)(call_938_1) + 0xf) = *(int64_t*)((char*)("feastivus_camel_segment") + 0xf);
        *(__int128*)(call_938_1) = *(__int128*)("feastivus_camel_segment");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_938_1) + 0x17) = 0;
        auto call_938_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_938_2));
        x22 = (int64_t)(call_938_2);
        if (x21 == 0) {
            auto call_939_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_939_1) + 0x38) = 0;
            *(int64_t*)(call_939_1) = 0;
            *(int64_t*)((char*)(call_939_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_939_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_939_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_939_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_939_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_939_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 135;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_swashbuckler";
        auto call_945_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_945_1));
        x22 = (int64_t)(call_945_1);
        if (x21 == 0) {
            auto call_946_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_946_1) + 0x38) = 0;
            *(int64_t*)(call_946_1) = 0;
            *(int64_t*)((char*)(call_946_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_946_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_946_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_946_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_946_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_946_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 136;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_poncho";
        auto call_952_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_952_1));
        x22 = (int64_t)(call_952_1);
        if (x21 == 0) {
            auto call_953_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_953_1) + 0x38) = 0;
            *(int64_t*)(call_953_1) = 0;
            *(int64_t*)((char*)(call_953_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_953_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_953_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_953_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_953_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_953_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 137;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_piano";
        auto call_959_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_959_1));
        x22 = (int64_t)(call_959_1);
        if (x21 == 0) {
            auto call_960_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_960_1) + 0x38) = 0;
            *(int64_t*)(call_960_1) = 0;
            *(int64_t*)((char*)(call_960_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_960_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_960_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_960_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_960_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_960_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 138;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 25959;
        local_61 = 0x61656369;
        local_67 = 0;
        auto call_966_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_966_1));
        x22 = (int64_t)(call_966_1);
        if (x21 == 0) {
            auto call_967_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_967_1) + 0x38) = 0;
            *(int64_t*)(call_967_1) = 0;
            *(int64_t*)((char*)(call_967_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_967_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_967_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_967_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_967_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_967_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 139;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_armor1";
        auto call_973_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_973_1));
        x22 = (int64_t)(call_973_1);
        if (x21 == 0) {
            auto call_974_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_974_1) + 0x38) = 0;
            *(int64_t*)(call_974_1) = 0;
            *(int64_t*)((char*)(call_974_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_974_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_974_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_974_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_974_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_974_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 140;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_armor2";
        auto call_980_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_980_1));
        x22 = (int64_t)(call_980_1);
        if (x21 == 0) {
            auto call_981_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_981_1) + 0x38) = 0;
            *(int64_t*)(call_981_1) = 0;
            *(int64_t*)((char*)(call_981_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_981_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_981_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_981_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_981_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_981_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 141;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_armor3";
        auto call_987_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_987_1));
        x22 = (int64_t)(call_987_1);
        if (x21 == 0) {
            auto call_988_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_988_1) + 0x38) = 0;
            *(int64_t*)(call_988_1) = 0;
            *(int64_t*)((char*)(call_988_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_988_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_988_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_988_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_988_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_988_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 142;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_flag";
        auto call_994_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_994_1));
        x22 = (int64_t)(call_994_1);
        if (x21 == 0) {
            auto call_995_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_995_1) + 0x38) = 0;
            *(int64_t*)(call_995_1) = 0;
            *(int64_t*)((char*)(call_995_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_995_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_995_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_995_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_995_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_995_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 143;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_hunter";
        auto call_1001_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1001_1));
        x22 = (int64_t)(call_1001_1);
        if (x21 == 0) {
            auto call_1002_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1002_1) + 0x38) = 0;
            *(int64_t*)(call_1002_1) = 0;
            *(int64_t*)((char*)(call_1002_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1002_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1002_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1002_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1002_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1002_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 144;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_imp";
        auto call_1008_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1008_1));
        x22 = (int64_t)(call_1008_1);
        if (x21 == 0) {
            auto call_1009_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1009_1) + 0x38) = 0;
            *(int64_t*)(call_1009_1) = 0;
            *(int64_t*)((char*)(call_1009_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1009_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1009_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1009_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1009_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1009_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 145;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_dodo";
        auto call_1015_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1015_1));
        x22 = (int64_t)(call_1015_1);
        if (x21 == 0) {
            auto call_1016_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1016_1) + 0x38) = 0;
            *(int64_t*)(call_1016_1) = 0;
            *(int64_t*)((char*)(call_1016_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1016_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1016_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1016_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1016_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1016_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 146;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_gargantuar";
        auto call_1022_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1022_1));
        x22 = (int64_t)(call_1022_1);
        if (x21 == 0) {
            auto call_1023_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1023_1) + 0x38) = 0;
            *(int64_t*)(call_1023_1) = 0;
            *(int64_t*)((char*)(call_1023_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1023_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1023_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1023_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1023_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1023_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 147;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_weaselhoarder";
        auto call_1029_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1029_1));
        x22 = (int64_t)(call_1029_1);
        if (x21 == 0) {
            auto call_1030_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1030_1) + 0x38) = 0;
            *(int64_t*)(call_1030_1) = 0;
            *(int64_t*)((char*)(call_1030_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1030_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1030_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1030_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1030_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1030_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 148;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_weasel";
        auto call_1036_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1036_1));
        x22 = (int64_t)(call_1036_1);
        if (x21 == 0) {
            auto call_1037_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1037_1) + 0x38) = 0;
            *(int64_t*)(call_1037_1) = 0;
            *(int64_t*)((char*)(call_1037_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1037_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1037_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1037_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1037_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1037_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 149;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_troglobite";
        auto call_1043_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1043_1));
        x22 = (int64_t)(call_1043_1);
        if (x21 == 0) {
            auto call_1044_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1044_1) + 0x38) = 0;
            *(int64_t*)(call_1044_1) = 0;
            *(int64_t*)((char*)(call_1044_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1044_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1044_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1044_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1044_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1044_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 150;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "valentines";
        auto call_1050_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1050_1));
        x22 = (int64_t)(call_1050_1);
        if (x21 == 0) {
            auto call_1051_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1051_1) + 0x38) = 0;
            *(int64_t*)(call_1051_1) = 0;
            *(int64_t*)((char*)(call_1051_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1051_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1051_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1051_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1051_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1051_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 151;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "valentines_armor1";
        auto call_1057_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1057_1));
        x22 = (int64_t)(call_1057_1);
        if (x21 == 0) {
            auto call_1058_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1058_1) + 0x38) = 0;
            *(int64_t*)(call_1058_1) = 0;
            *(int64_t*)((char*)(call_1058_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1058_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1058_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1058_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1058_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1058_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 152;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "valentines_armor2";
        auto call_1064_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1064_1));
        x22 = (int64_t)(call_1064_1);
        if (x21 == 0) {
            auto call_1065_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1065_1) + 0x38) = 0;
            *(int64_t*)(call_1065_1) = 0;
            *(int64_t*)((char*)(call_1065_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1065_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1065_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1065_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1065_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1065_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 153;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "valentines_flag";
        auto call_1071_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1071_1));
        x22 = (int64_t)(call_1071_1);
        if (x21 == 0) {
            auto call_1072_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1072_1) + 0x38) = 0;
            *(int64_t*)(call_1072_1) = 0;
            *(int64_t*)((char*)(call_1072_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1072_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1072_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1072_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1072_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1072_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 154;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "valentines_gargantuar";
        auto call_1078_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1078_1));
        x22 = (int64_t)(call_1078_1);
        if (x21 == 0) {
            auto call_1079_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1079_1) + 0x38) = 0;
            *(int64_t*)(call_1079_1) = 0;
            *(int64_t*)((char*)(call_1079_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1079_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1079_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1079_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1079_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1079_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 155;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "valentines_imp";
        auto call_1085_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1085_1));
        x22 = (int64_t)(call_1085_1);
        if (x21 == 0) {
            auto call_1086_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1086_1) + 0x38) = 0;
            *(int64_t*)(call_1086_1) = 0;
            *(int64_t*)((char*)(call_1086_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1086_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1086_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1086_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1086_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1086_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 156;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_iceage";
        auto call_1092_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1092_1));
        x22 = (int64_t)(call_1092_1);
        if (x21 == 0) {
            auto call_1093_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1093_1) + 0x38) = 0;
            *(int64_t*)(call_1093_1) = 0;
            *(int64_t*)((char*)(call_1093_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1093_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1093_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1093_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1093_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1093_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 157;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "leprachaun_dodo";
        auto call_1099_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1099_1));
        x22 = (int64_t)(call_1099_1);
        if (x21 == 0) {
            auto call_1100_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1100_1) + 0x38) = 0;
            *(int64_t*)(call_1100_1) = 0;
            *(int64_t*)((char*)(call_1100_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1100_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1100_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1100_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1100_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1100_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 158;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "stpatrick";
        auto call_1106_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1106_1));
        x22 = (int64_t)(call_1106_1);
        if (x21 == 0) {
            auto call_1107_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1107_1) + 0x38) = 0;
            *(int64_t*)(call_1107_1) = 0;
            *(int64_t*)((char*)(call_1107_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1107_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1107_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1107_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1107_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1107_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 159;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "stpatrick_armor1";
        auto call_1113_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1113_1));
        x22 = (int64_t)(call_1113_1);
        if (x21 == 0) {
            auto call_1114_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1114_1) + 0x38) = 0;
            *(int64_t*)(call_1114_1) = 0;
            *(int64_t*)((char*)(call_1114_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1114_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1114_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1114_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1114_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1114_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 160;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "stpatrick_armor2";
        auto call_1120_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1120_1));
        x22 = (int64_t)(call_1120_1);
        if (x21 == 0) {
            auto call_1121_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1121_1) + 0x38) = 0;
            *(int64_t*)(call_1121_1) = 0;
            *(int64_t*)((char*)(call_1121_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1121_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1121_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1121_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1121_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1121_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 161;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_impporter";
        auto call_1127_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1127_1));
        x22 = (int64_t)(call_1127_1);
        if (x21 == 0) {
            auto call_1128_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1128_1) + 0x38) = 0;
            *(int64_t*)(call_1128_1) = 0;
            *(int64_t*)((char*)(call_1128_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1128_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1128_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1128_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1128_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1128_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 162;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 26478;
        local_61 = 0x69727073;
        local_67 = 0;
        auto call_1134_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1134_1));
        x22 = (int64_t)(call_1134_1);
        if (x21 == 0) {
            auto call_1135_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1135_1) + 0x38) = 0;
            *(int64_t*)(call_1135_1) = 0;
            *(int64_t*)((char*)(call_1135_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1135_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1135_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1135_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1135_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1135_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 163;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_armor1";
        auto call_1141_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1141_1));
        x22 = (int64_t)(call_1141_1);
        if (x21 == 0) {
            auto call_1142_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1142_1) + 0x38) = 0;
            *(int64_t*)(call_1142_1) = 0;
            *(int64_t*)((char*)(call_1142_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1142_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1142_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1142_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1142_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1142_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 164;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_armor2";
        auto call_1148_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1148_1));
        x22 = (int64_t)(call_1148_1);
        if (x21 == 0) {
            auto call_1149_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1149_1) + 0x38) = 0;
            *(int64_t*)(call_1149_1) = 0;
            *(int64_t*)((char*)(call_1149_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1149_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1149_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1149_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1149_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1149_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 165;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_flag";
        auto call_1155_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1155_1));
        x22 = (int64_t)(call_1155_1);
        if (x21 == 0) {
            auto call_1156_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1156_1) + 0x38) = 0;
            *(int64_t*)(call_1156_1) = 0;
            *(int64_t*)((char*)(call_1156_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1156_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1156_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1156_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1156_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1156_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 166;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_camel_onehump";
        auto call_1162_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1162_1));
        x22 = (int64_t)(call_1162_1);
        if (x21 == 0) {
            auto call_1163_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1163_1) + 0x38) = 0;
            *(int64_t*)(call_1163_1) = 0;
            *(int64_t*)((char*)(call_1163_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1163_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1163_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1163_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1163_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1163_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 167;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_camel_twohump";
        auto call_1169_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1169_1));
        x22 = (int64_t)(call_1169_1);
        if (x21 == 0) {
            auto call_1170_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1170_1) + 0x38) = 0;
            *(int64_t*)(call_1170_1) = 0;
            *(int64_t*)((char*)(call_1170_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1170_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1170_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1170_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1170_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1170_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 168;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_camel_manyhump";
        auto call_1176_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1176_1));
        x22 = (int64_t)(call_1176_1);
        if (x21 == 0) {
            auto call_1177_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1177_1) + 0x38) = 0;
            *(int64_t*)(call_1177_1) = 0;
            *(int64_t*)((char*)(call_1177_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1177_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1177_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1177_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1177_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1177_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 169;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_camel_segment";
        auto call_1183_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1183_1));
        x22 = (int64_t)(call_1183_1);
        if (x21 == 0) {
            auto call_1184_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1184_1) + 0x38) = 0;
            *(int64_t*)(call_1184_1) = 0;
            *(int64_t*)((char*)(call_1184_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1184_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1184_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1184_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1184_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1184_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 170;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_wizard";
        auto call_1190_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1190_1));
        x22 = (int64_t)(call_1190_1);
        if (x21 == 0) {
            auto call_1191_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1191_1) + 0x38) = 0;
            *(int64_t*)(call_1191_1) = 0;
            *(int64_t*)((char*)(call_1191_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1191_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1191_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1191_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1191_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1191_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 171;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_poncho";
        auto call_1197_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1197_1));
        x22 = (int64_t)(call_1197_1);
        if (x21 == 0) {
            auto call_1198_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1198_1) + 0x38) = 0;
            *(int64_t*)(call_1198_1) = 0;
            *(int64_t*)((char*)(call_1198_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1198_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1198_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1198_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1198_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1198_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 172;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x7974696374736f6c;
        local_69 = 0;
        auto call_1204_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1204_1));
        x22 = (int64_t)(call_1204_1);
        if (x21 == 0) {
            auto call_1205_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1205_1) + 0x38) = 0;
            *(int64_t*)(call_1205_1) = 0;
            *(int64_t*)((char*)(call_1205_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1205_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1205_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1205_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1205_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1205_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 173;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_armor1";
        auto call_1211_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1211_1));
        x22 = (int64_t)(call_1211_1);
        if (x21 == 0) {
            auto call_1212_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1212_1) + 0x38) = 0;
            *(int64_t*)(call_1212_1) = 0;
            *(int64_t*)((char*)(call_1212_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1212_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1212_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1212_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1212_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1212_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 174;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_armor2";
        auto call_1218_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1218_1));
        x22 = (int64_t)(call_1218_1);
        if (x21 == 0) {
            auto call_1219_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1219_1) + 0x38) = 0;
            *(int64_t*)(call_1219_1) = 0;
            *(int64_t*)((char*)(call_1219_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1219_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1219_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1219_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1219_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1219_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 175;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_flag";
        auto call_1225_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1225_1));
        x22 = (int64_t)(call_1225_1);
        if (x21 == 0) {
            auto call_1226_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1226_1) + 0x38) = 0;
            *(int64_t*)(call_1226_1) = 0;
            *(int64_t*)((char*)(call_1226_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1226_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1226_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1226_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1226_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1226_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 176;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_excavator";
        auto call_1232_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1232_1));
        x22 = (int64_t)(call_1232_1);
        if (x21 == 0) {
            auto call_1233_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1233_1) + 0x38) = 0;
            *(int64_t*)(call_1233_1) = 0;
            *(int64_t*)((char*)(call_1233_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1233_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1233_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1233_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1233_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1233_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 177;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x7961646874726962;
        local_69 = 0;
        auto call_1239_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1239_1));
        x22 = (int64_t)(call_1239_1);
        if (x21 == 0) {
            auto call_1240_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1240_1) + 0x38) = 0;
            *(int64_t*)(call_1240_1) = 0;
            *(int64_t*)((char*)(call_1240_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1240_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1240_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1240_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1240_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1240_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 178;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_flag";
        auto call_1246_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1246_1));
        x22 = (int64_t)(call_1246_1);
        if (x21 == 0) {
            auto call_1247_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1247_1) + 0x38) = 0;
            *(int64_t*)(call_1247_1) = 0;
            *(int64_t*)((char*)(call_1247_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1247_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1247_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1247_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1247_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1247_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 179;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_barrel";
        auto call_1253_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1253_1));
        x22 = (int64_t)(call_1253_1);
        if (x21 == 0) {
            auto call_1254_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1254_1) + 0x38) = 0;
            *(int64_t*)(call_1254_1) = 0;
            *(int64_t*)((char*)(call_1254_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1254_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1254_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1254_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1254_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1254_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 180;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_gargantuar";
        auto call_1260_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1260_1));
        x22 = (int64_t)(call_1260_1);
        if (x21 == 0) {
            auto call_1261_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1261_1) + 0x38) = 0;
            *(int64_t*)(call_1261_1) = 0;
            *(int64_t*)((char*)(call_1261_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1261_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1261_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1261_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1261_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1261_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 181;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_pharaoh";
        auto call_1267_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1267_1));
        x22 = (int64_t)(call_1267_1);
        if (x21 == 0) {
            auto call_1268_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1268_1) + 0x38) = 0;
            *(int64_t*)(call_1268_1) = 0;
            *(int64_t*)((char*)(call_1268_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1268_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1268_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1268_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1268_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1268_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 182;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_juggler";
        auto call_1274_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1274_1));
        x22 = (int64_t)(call_1274_1);
        if (x21 == 0) {
            auto call_1275_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1275_1) + 0x38) = 0;
            *(int64_t*)(call_1275_1) = 0;
            *(int64_t*)((char*)(call_1275_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1275_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1275_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1275_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1275_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1275_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 183;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_troglobite";
        auto call_1281_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1281_1));
        x22 = (int64_t)(call_1281_1);
        if (x21 == 0) {
            auto call_1282_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1282_1) + 0x38) = 0;
            *(int64_t*)(call_1282_1) = 0;
            *(int64_t*)((char*)(call_1282_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1282_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1282_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1282_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1282_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1282_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 184;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_jetpack";
        auto call_1288_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1288_1));
        x22 = (int64_t)(call_1288_1);
        if (x21 == 0) {
            auto call_1289_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1289_1) + 0x38) = 0;
            *(int64_t*)(call_1289_1) = 0;
            *(int64_t*)((char*)(call_1289_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1289_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1289_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1289_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1289_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1289_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 185;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_jane";
        auto call_1295_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1295_1));
        x22 = (int64_t)(call_1295_1);
        if (x21 == 0) {
            auto call_1296_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1296_1) + 0x38) = 0;
            *(int64_t*)(call_1296_1) = 0;
            *(int64_t*)((char*)(call_1296_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1296_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1296_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1296_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1296_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1296_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 186;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_gargantuar";
        auto call_1302_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1302_1));
        x22 = (int64_t)(call_1302_1);
        if (x21 == 0) {
            auto call_1303_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1303_1) + 0x38) = 0;
            *(int64_t*)(call_1303_1) = 0;
            *(int64_t*)((char*)(call_1303_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1303_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1303_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1303_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1303_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1303_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 187;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_imp";
        auto call_1309_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1309_1));
        x22 = (int64_t)(call_1309_1);
        if (x21 == 0) {
            auto call_1310_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1310_1) + 0x38) = 0;
            *(int64_t*)(call_1310_1) = 0;
            *(int64_t*)((char*)(call_1310_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1310_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1310_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1310_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1310_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1310_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 188;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_lostpilot";
        auto call_1316_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1316_1));
        x22 = (int64_t)(call_1316_1);
        if (x21 == 0) {
            auto call_1317_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1317_1) + 0x38) = 0;
            *(int64_t*)(call_1317_1) = 0;
            *(int64_t*)((char*)(call_1317_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1317_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1317_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1317_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1317_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1317_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 189;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_bug";
        auto call_1323_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1323_1));
        x22 = (int64_t)(call_1323_1);
        if (x21 == 0) {
            auto call_1324_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1324_1) + 0x38) = 0;
            *(int64_t*)(call_1324_1) = 0;
            *(int64_t*)((char*)(call_1324_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1324_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1324_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1324_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1324_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1324_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 190;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_bug_armor1";
        auto call_1330_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1330_1));
        x22 = (int64_t)(call_1330_1);
        if (x21 == 0) {
            auto call_1331_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1331_1) + 0x38) = 0;
            *(int64_t*)(call_1331_1) = 0;
            *(int64_t*)((char*)(call_1331_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1331_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1331_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1331_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1331_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1331_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 191;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_bug_armor2";
        auto call_1337_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1337_1));
        x22 = (int64_t)(call_1337_1);
        if (x21 == 0) {
            auto call_1338_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1338_1) + 0x38) = 0;
            *(int64_t*)(call_1338_1) = 0;
            *(int64_t*)((char*)(call_1338_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1338_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1338_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1338_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1338_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1338_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 192;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_relichunter";
        auto call_1344_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1344_1));
        x22 = (int64_t)(call_1344_1);
        if (x21 == 0) {
            auto call_1345_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1345_1) + 0x38) = 0;
            *(int64_t*)(call_1345_1) = 0;
            *(int64_t*)((char*)(call_1345_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1345_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1345_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1345_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1345_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1345_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 193;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_crystalskull";
        auto call_1351_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1351_1));
        x22 = (int64_t)(call_1351_1);
        if (x21 == 0) {
            auto call_1352_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1352_1) + 0x38) = 0;
            *(int64_t*)(call_1352_1) = 0;
            *(int64_t*)((char*)(call_1352_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1352_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1352_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1352_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1352_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1352_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 194;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_lostcity";
        auto call_1358_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1358_1));
        x22 = (int64_t)(call_1358_1);
        if (x21 == 0) {
            auto call_1359_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1359_1) + 0x38) = 0;
            *(int64_t*)(call_1359_1) = 0;
            *(int64_t*)((char*)(call_1359_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1359_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1359_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1359_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1359_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1359_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 195;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_bug";
        auto call_1365_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1365_1));
        x22 = (int64_t)(call_1365_1);
        if (x21 == 0) {
            auto call_1366_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1366_1) + 0x38) = 0;
            *(int64_t*)(call_1366_1) = 0;
            *(int64_t*)((char*)(call_1366_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1366_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1366_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1366_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1366_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1366_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 196;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_bug_armor1";
        auto call_1372_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1372_1));
        x22 = (int64_t)(call_1372_1);
        if (x21 == 0) {
            auto call_1373_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1373_1) + 0x38) = 0;
            *(int64_t*)(call_1373_1) = 0;
            *(int64_t*)((char*)(call_1373_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1373_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1373_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1373_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1373_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1373_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 197;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_bug_armor2";
        auto call_1379_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1379_1));
        x22 = (int64_t)(call_1379_1);
        if (x21 == 0) {
            auto call_1380_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1380_1) + 0x38) = 0;
            *(int64_t*)(call_1380_1) = 0;
            *(int64_t*)((char*)(call_1380_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1380_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1380_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1380_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1380_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1380_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 198;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_basic";
        auto call_1386_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1386_1));
        x22 = (int64_t)(call_1386_1);
        if (x21 == 0) {
            auto call_1387_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1387_1) + 0x38) = 0;
            *(int64_t*)(call_1387_1) = 0;
            *(int64_t*)((char*)(call_1387_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1387_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1387_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1387_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1387_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1387_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 199;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_armor1";
        auto call_1393_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1393_1));
        x22 = (int64_t)(call_1393_1);
        if (x21 == 0) {
            auto call_1394_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1394_1) + 0x38) = 0;
            *(int64_t*)(call_1394_1) = 0;
            *(int64_t*)((char*)(call_1394_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1394_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1394_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1394_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1394_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1394_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 200;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_armor2";
        auto call_1400_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1400_1));
        x22 = (int64_t)(call_1400_1);
        if (x21 == 0) {
            auto call_1401_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1401_1) + 0x38) = 0;
            *(int64_t*)(call_1401_1) = 0;
            *(int64_t*)((char*)(call_1401_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1401_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1401_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1401_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1401_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1401_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 201;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_imp";
        auto call_1407_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1407_1));
        x22 = (int64_t)(call_1407_1);
        if (x21 == 0) {
            auto call_1408_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1408_1) + 0x38) = 0;
            *(int64_t*)(call_1408_1) = 0;
            *(int64_t*)((char*)(call_1408_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1408_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1408_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1408_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1408_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1408_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 202;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_gargantuar";
        auto call_1414_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1414_1));
        x22 = (int64_t)(call_1414_1);
        if (x21 == 0) {
            auto call_1415_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1415_1) + 0x38) = 0;
            *(int64_t*)(call_1415_1) = 0;
            *(int64_t*)((char*)(call_1415_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1415_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1415_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1415_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1415_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1415_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 203;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_flag";
        auto call_1421_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1421_1));
        x22 = (int64_t)(call_1421_1);
        if (x21 == 0) {
            auto call_1422_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1422_1) + 0x38) = 0;
            *(int64_t*)(call_1422_1) = 0;
            *(int64_t*)((char*)(call_1422_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1422_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1422_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1422_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1422_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1422_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 204;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x7365697468676965;
        local_69 = 0;
        auto call_1428_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1428_1));
        x22 = (int64_t)(call_1428_1);
        if (x21 == 0) {
            auto call_1429_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1429_1) + 0x38) = 0;
            *(int64_t*)(call_1429_1) = 0;
            *(int64_t*)((char*)(call_1429_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1429_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1429_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1429_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1429_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1429_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 205;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_armor1";
        auto call_1435_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1435_1));
        x22 = (int64_t)(call_1435_1);
        if (x21 == 0) {
            auto call_1436_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1436_1) + 0x38) = 0;
            *(int64_t*)(call_1436_1) = 0;
            *(int64_t*)((char*)(call_1436_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1436_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1436_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1436_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1436_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1436_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 206;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_armor2";
        auto call_1442_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1442_1));
        x22 = (int64_t)(call_1442_1);
        if (x21 == 0) {
            auto call_1443_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1443_1) + 0x38) = 0;
            *(int64_t*)(call_1443_1) = 0;
            *(int64_t*)((char*)(call_1443_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1443_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1443_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1443_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1443_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1443_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 207;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_flag";
        auto call_1449_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1449_1));
        x22 = (int64_t)(call_1449_1);
        if (x21 == 0) {
            auto call_1450_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1450_1) + 0x38) = 0;
            *(int64_t*)(call_1450_1) = 0;
            *(int64_t*)((char*)(call_1450_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1450_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1450_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1450_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1450_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1450_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 208;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_gargantuar";
        auto call_1456_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1456_1));
        x22 = (int64_t)(call_1456_1);
        if (x21 == 0) {
            auto call_1457_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1457_1) + 0x38) = 0;
            *(int64_t*)(call_1457_1) = 0;
            *(int64_t*)((char*)(call_1457_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1457_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1457_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1457_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1457_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1457_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 209;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_imp";
        auto call_1463_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1463_1));
        x22 = (int64_t)(call_1463_1);
        if (x21 == 0) {
            auto call_1464_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1464_1) + 0x38) = 0;
            *(int64_t*)(call_1464_1) = 0;
            *(int64_t*)((char*)(call_1464_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1464_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1464_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1464_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1464_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1464_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 210;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_punk";
        auto call_1470_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1470_1));
        x22 = (int64_t)(call_1470_1);
        if (x21 == 0) {
            auto call_1471_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1471_1) + 0x38) = 0;
            *(int64_t*)(call_1471_1) = 0;
            *(int64_t*)((char*)(call_1471_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1471_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1471_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1471_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1471_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1471_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 211;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_mc";
        auto call_1477_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1477_1));
        x22 = (int64_t)(call_1477_1);
        if (x21 == 0) {
            auto call_1478_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1478_1) + 0x38) = 0;
            *(int64_t*)(call_1478_1) = 0;
            *(int64_t*)((char*)(call_1478_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1478_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1478_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1478_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1478_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1478_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 212;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_glitter";
        auto call_1484_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1484_1));
        x22 = (int64_t)(call_1484_1);
        if (x21 == 0) {
            auto call_1485_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1485_1) + 0x38) = 0;
            *(int64_t*)(call_1485_1) = 0;
            *(int64_t*)((char*)(call_1485_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1485_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1485_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1485_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1485_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1485_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 213;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_boombox";
        auto call_1491_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1491_1));
        x22 = (int64_t)(call_1491_1);
        if (x21 == 0) {
            auto call_1492_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1492_1) + 0x38) = 0;
            *(int64_t*)(call_1492_1) = 0;
            *(int64_t*)((char*)(call_1492_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1492_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1492_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1492_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1492_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1492_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 214;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_breakdancer";
        auto call_1498_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1498_1));
        x22 = (int64_t)(call_1498_1);
        if (x21 == 0) {
            auto call_1499_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1499_1) + 0x38) = 0;
            *(int64_t*)(call_1499_1) = 0;
            *(int64_t*)((char*)(call_1499_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1499_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1499_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1499_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1499_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1499_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 215;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_arcade";
        auto call_1505_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1505_1));
        x22 = (int64_t)(call_1505_1);
        if (x21 == 0) {
            auto call_1506_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1506_1) + 0x38) = 0;
            *(int64_t*)(call_1506_1) = 0;
            *(int64_t*)((char*)(call_1506_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1506_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1506_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1506_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1506_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1506_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 216;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_8bit";
        auto call_1512_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1512_1));
        x22 = (int64_t)(call_1512_1);
        if (x21 == 0) {
            auto call_1513_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1513_1) + 0x38) = 0;
            *(int64_t*)(call_1513_1) = 0;
            *(int64_t*)((char*)(call_1513_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1513_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1513_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1513_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1513_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1513_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 217;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_8bit_armor1";
        auto call_1519_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1519_1));
        x22 = (int64_t)(call_1519_1);
        if (x21 == 0) {
            auto call_1520_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1520_1) + 0x38) = 0;
            *(int64_t*)(call_1520_1) = 0;
            *(int64_t*)((char*)(call_1520_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1520_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1520_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1520_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1520_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1520_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 218;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_8bit_armor2";
        auto call_1526_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1526_1));
        x22 = (int64_t)(call_1526_1);
        if (x21 == 0) {
            auto call_1527_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1527_1) + 0x38) = 0;
            *(int64_t*)(call_1527_1) = 0;
            *(int64_t*)((char*)(call_1527_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1527_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1527_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1527_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1527_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1527_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 219;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_eighties";
        auto call_1533_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1533_1));
        x22 = (int64_t)(call_1533_1);
        if (x21 == 0) {
            auto call_1534_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1534_1) + 0x38) = 0;
            *(int64_t*)(call_1534_1) = 0;
            *(int64_t*)((char*)(call_1534_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1534_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1534_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1534_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1534_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1534_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 220;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 8;
        local_61 = 0x6f6e6964;
        local_65 = 0;
        auto call_1540_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1540_1));
        x22 = (int64_t)(call_1540_1);
        if (x21 == 0) {
            auto call_1541_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1541_1) + 0x38) = 0;
            *(int64_t*)(call_1541_1) = 0;
            *(int64_t*)((char*)(call_1541_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1541_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1541_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1541_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1541_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1541_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 221;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_armor1";
        auto call_1547_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1547_1));
        x22 = (int64_t)(call_1547_1);
        if (x21 == 0) {
            auto call_1548_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1548_1) + 0x38) = 0;
            *(int64_t*)(call_1548_1) = 0;
            *(int64_t*)((char*)(call_1548_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1548_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1548_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1548_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1548_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1548_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 222;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_armor2";
        auto call_1554_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1554_1));
        x22 = (int64_t)(call_1554_1);
        if (x21 == 0) {
            auto call_1555_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1555_1) + 0x38) = 0;
            *(int64_t*)(call_1555_1) = 0;
            *(int64_t*)((char*)(call_1555_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1555_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1555_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1555_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1555_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1555_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 223;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_armor3";
        auto call_1561_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1561_1));
        x22 = (int64_t)(call_1561_1);
        if (x21 == 0) {
            auto call_1562_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1562_1) + 0x38) = 0;
            *(int64_t*)(call_1562_1) = 0;
            *(int64_t*)((char*)(call_1562_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1562_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1562_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1562_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1562_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1562_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 224;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_flag";
        auto call_1568_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1568_1));
        x22 = (int64_t)(call_1568_1);
        if (x21 == 0) {
            auto call_1569_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1569_1) + 0x38) = 0;
            *(int64_t*)(call_1569_1) = 0;
            *(int64_t*)((char*)(call_1569_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1569_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1569_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1569_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1569_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1569_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 225;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x706d695f6f6e6964;
        local_69 = 0;
        auto call_1575_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1575_1));
        x22 = (int64_t)(call_1575_1);
        if (x21 == 0) {
            auto call_1576_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1576_1) + 0x38) = 0;
            *(int64_t*)(call_1576_1) = 0;
            *(int64_t*)((char*)(call_1576_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1576_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1576_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1576_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1576_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1576_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 226;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_gargantuar";
        auto call_1582_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1582_1));
        x22 = (int64_t)(call_1582_1);
        if (x21 == 0) {
            auto call_1583_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1583_1) + 0x38) = 0;
            *(int64_t*)(call_1583_1) = 0;
            *(int64_t*)((char*)(call_1583_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1583_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1583_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1583_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1583_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1583_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 227;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_dino";
        auto call_1589_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1589_1));
        x22 = (int64_t)(call_1589_1);
        if (x21 == 0) {
            auto call_1590_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1590_1) + 0x38) = 0;
            *(int64_t*)(call_1590_1) = 0;
            *(int64_t*)((char*)(call_1590_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1590_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1590_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1590_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1590_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1590_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 228;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_bully";
        auto call_1596_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1596_1));
        x22 = (int64_t)(call_1596_1);
        if (x21 == 0) {
            auto call_1597_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1597_1) + 0x38) = 0;
            *(int64_t*)(call_1597_1) = 0;
            *(int64_t*)((char*)(call_1597_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1597_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1597_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1597_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1597_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1597_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 229;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "modern_newspaper";
        auto call_1603_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1603_1));
        x22 = (int64_t)(call_1603_1);
        if (x21 == 0) {
            auto call_1604_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1604_1) + 0x38) = 0;
            *(int64_t*)(call_1604_1) = 0;
            *(int64_t*)((char*)(call_1604_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1604_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1604_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1604_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1604_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1604_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 230;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "modern_balloon";
        auto call_1610_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1610_1));
        x22 = (int64_t)(call_1610_1);
        if (x21 == 0) {
            auto call_1611_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1611_1) + 0x38) = 0;
            *(int64_t*)(call_1611_1) = 0;
            *(int64_t*)((char*)(call_1611_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1611_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1611_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1611_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1611_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1611_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 231;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled";
        auto call_1617_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1617_1));
        x22 = (int64_t)(call_1617_1);
        if (x21 == 0) {
            auto call_1618_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1618_1) + 0x38) = 0;
            *(int64_t*)(call_1618_1) = 0;
            *(int64_t*)((char*)(call_1618_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1618_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1618_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1618_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1618_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1618_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 232;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_armor1";
        auto call_1624_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1624_1));
        x22 = (int64_t)(call_1624_1);
        if (x21 == 0) {
            auto call_1625_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1625_1) + 0x38) = 0;
            *(int64_t*)(call_1625_1) = 0;
            *(int64_t*)((char*)(call_1625_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1625_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1625_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1625_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1625_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1625_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 233;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_armor2";
        auto call_1631_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1631_1));
        x22 = (int64_t)(call_1631_1);
        if (x21 == 0) {
            auto call_1632_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1632_1) + 0x38) = 0;
            *(int64_t*)(call_1632_1) = 0;
            *(int64_t*)((char*)(call_1632_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1632_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1632_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1632_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1632_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1632_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 234;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "modern_allstar";
        auto call_1638_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1638_1));
        x22 = (int64_t)(call_1638_1);
        if (x21 == 0) {
            auto call_1639_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1639_1) + 0x38) = 0;
            *(int64_t*)(call_1639_1) = 0;
            *(int64_t*)((char*)(call_1639_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1639_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1639_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1639_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1639_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1639_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 235;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_newspaper";
        auto call_1645_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1645_1));
        x22 = (int64_t)(call_1645_1);
        if (x21 == 0) {
            auto call_1646_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1646_1) + 0x38) = 0;
            *(int64_t*)(call_1646_1) = 0;
            *(int64_t*)((char*)(call_1646_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1646_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1646_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1646_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1646_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1646_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 236;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1652_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1652_1);
        *(int64_t*)((char*)(call_1652_1) + 0x10) = *(int64_t*)((char*)("zombossmech_modern_egypt") + 0x10);
        *(__int128*)(call_1652_1) = *(__int128*)("zombossmech_modern_egypt");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_1652_1) + 0x18) = 0;
        auto call_1652_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1652_2));
        x22 = (int64_t)(call_1652_2);
        if (x21 == 0) {
            auto call_1653_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1653_1) + 0x38) = 0;
            *(int64_t*)(call_1653_1) = 0;
            *(int64_t*)((char*)(call_1653_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1653_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1653_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1653_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1653_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1653_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 237;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1659_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1659_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_1659_1) + 0x9) = *(__int128*)((char*)("zombossmech_modern_pirate") + 0x9);
        *(__int128*)(call_1659_1) = *(__int128*)("zombossmech_modern_pirate");
        *(uint8_t*)((char*)(call_1659_1) + 0x19) = 0;
        auto call_1659_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1659_2));
        x22 = (int64_t)(call_1659_2);
        if (x21 == 0) {
            auto call_1660_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1660_1) + 0x38) = 0;
            *(int64_t*)(call_1660_1) = 0;
            *(int64_t*)((char*)(call_1660_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1660_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1660_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1660_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1660_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1660_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 238;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1666_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1666_1);
        *(__int128*)((char*)(call_1666_1) + 0x9) = *(__int128*)((char*)("zombossmech_modern_cowboy") + 0x9);
        *(__int128*)(call_1666_1) = *(__int128*)("zombossmech_modern_cowboy");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_1666_1) + 0x19) = 0;
        auto call_1666_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1666_2));
        x22 = (int64_t)(call_1666_2);
        if (x21 == 0) {
            auto call_1667_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1667_1) + 0x38) = 0;
            *(int64_t*)(call_1667_1) = 0;
            *(int64_t*)((char*)(call_1667_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1667_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1667_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1667_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1667_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1667_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 239;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1673_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1673_1);
        *(__int128*)((char*)(call_1673_1) + 0x9) = *(__int128*)((char*)("zombossmech_modern_future") + 0x9);
        *(__int128*)(call_1673_1) = *(__int128*)("zombossmech_modern_future");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_1673_1) + 0x19) = 0;
        auto call_1673_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1673_2));
        x22 = (int64_t)(call_1673_2);
        if (x21 == 0) {
            auto call_1674_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1674_1) + 0x38) = 0;
            *(int64_t*)(call_1674_1) = 0;
            *(int64_t*)((char*)(call_1674_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1674_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1674_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1674_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1674_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1674_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 240;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1680_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1680_1);
        *(int64_t*)((char*)(call_1680_1) + 0xf) = *(int64_t*)((char*)("zombossmech_modern_dark") + 0xf);
        *(__int128*)(call_1680_1) = *(__int128*)("zombossmech_modern_dark");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1680_1) + 0x17) = 0;
        auto call_1680_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1680_2));
        x22 = (int64_t)(call_1680_2);
        if (x21 == 0) {
            auto call_1681_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1681_1) + 0x38) = 0;
            *(int64_t*)(call_1681_1) = 0;
            *(int64_t*)((char*)(call_1681_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1681_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1681_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1681_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1681_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1681_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 241;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1687_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1687_1);
        *(int64_t*)((char*)(call_1687_1) + 0x10) = *(int64_t*)((char*)("zombossmech_modern_beach") + 0x10);
        *(__int128*)(call_1687_1) = *(__int128*)("zombossmech_modern_beach");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_1687_1) + 0x18) = 0;
        auto call_1687_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1687_2));
        x22 = (int64_t)(call_1687_2);
        if (x21 == 0) {
            auto call_1688_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1688_1) + 0x38) = 0;
            *(int64_t*)(call_1688_1) = 0;
            *(int64_t*)((char*)(call_1688_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1688_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1688_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1688_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1688_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1688_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 242;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1694_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1694_1);
        *(__int128*)((char*)(call_1694_1) + 0x9) = *(__int128*)((char*)("zombossmech_modern_iceage") + 0x9);
        *(__int128*)(call_1694_1) = *(__int128*)("zombossmech_modern_iceage");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_1694_1) + 0x19) = 0;
        auto call_1694_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1694_2));
        x22 = (int64_t)(call_1694_2);
        if (x21 == 0) {
            auto call_1695_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1695_1) + 0x38) = 0;
            *(int64_t*)(call_1695_1) = 0;
            *(int64_t*)((char*)(call_1695_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1695_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1695_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1695_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1695_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1695_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 243;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1701_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1701_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_1701_1) + 0xb) = *(__int128*)((char*)("zombossmech_modern_lostcity") + 0xb);
        *(__int128*)(call_1701_1) = *(__int128*)("zombossmech_modern_lostcity");
        *(uint8_t*)((char*)(call_1701_1) + 0x1b) = 0;
        auto call_1701_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1701_2));
        x22 = (int64_t)(call_1701_2);
        if (x21 == 0) {
            auto call_1702_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1702_1) + 0x38) = 0;
            *(int64_t*)(call_1702_1) = 0;
            *(int64_t*)((char*)(call_1702_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1702_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1702_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1702_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1702_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1702_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 244;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1708_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1708_1);
        *(__int128*)((char*)(call_1708_1) + 0xb) = *(__int128*)((char*)("zombossmech_modern_eighties") + 0xb);
        *(__int128*)(call_1708_1) = *(__int128*)("zombossmech_modern_eighties");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_1708_1) + 0x1b) = 0;
        auto call_1708_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1708_2));
        x22 = (int64_t)(call_1708_2);
        if (x21 == 0) {
            auto call_1709_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1709_1) + 0x38) = 0;
            *(int64_t*)(call_1709_1) = 0;
            *(int64_t*)((char*)(call_1709_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1709_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1709_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1709_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1709_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1709_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 245;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1715_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1715_1);
        *(int64_t*)((char*)(call_1715_1) + 0xf) = *(int64_t*)((char*)("zombossmech_modern_dino") + 0xf);
        *(__int128*)(call_1715_1) = *(__int128*)("zombossmech_modern_dino");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1715_1) + 0x17) = 0;
        auto call_1715_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1715_2));
        x22 = (int64_t)(call_1715_2);
        if (x21 == 0) {
            auto call_1716_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1716_1) + 0x38) = 0;
            *(int64_t*)(call_1716_1) = 0;
            *(int64_t*)((char*)(call_1716_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1716_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1716_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1716_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1716_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1716_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 246;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "modern_superfanimp";
        auto call_1722_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1722_1));
        x22 = (int64_t)(call_1722_1);
        if (x21 == 0) {
            auto call_1723_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1723_1) + 0x38) = 0;
            *(int64_t*)(call_1723_1) = 0;
            *(int64_t*)((char*)(call_1723_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1723_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1723_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1723_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1723_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1723_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 247;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_gargantuar_af";
        auto call_1729_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1729_1));
        x22 = (int64_t)(call_1729_1);
        if (x21 == 0) {
            auto call_1730_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1730_1) + 0x38) = 0;
            *(int64_t*)(call_1730_1) = 0;
            *(int64_t*)((char*)(call_1730_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1730_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1730_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1730_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1730_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1730_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 248;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_imp_af";
        auto call_1736_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1736_1));
        x22 = (int64_t)(call_1736_1);
        if (x21 == 0) {
            auto call_1737_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1737_1) + 0x38) = 0;
            *(int64_t*)(call_1737_1) = 0;
            *(int64_t*)((char*)(call_1737_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1737_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1737_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1737_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1737_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1737_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 249;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_mummy";
        auto call_1743_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1743_1));
        x22 = (int64_t)(call_1743_1);
        if (x21 == 0) {
            auto call_1744_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1744_1) + 0x38) = 0;
            *(int64_t*)(call_1744_1) = 0;
            *(int64_t*)((char*)(call_1744_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1744_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1744_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1744_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1744_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1744_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 250;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_mummy_armor1";
        auto call_1750_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1750_1));
        x22 = (int64_t)(call_1750_1);
        if (x21 == 0) {
            auto call_1751_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1751_1) + 0x38) = 0;
            *(int64_t*)(call_1751_1) = 0;
            *(int64_t*)((char*)(call_1751_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1751_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1751_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1751_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1751_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1751_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 251;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_mummy_armor2";
        auto call_1757_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1757_1));
        x22 = (int64_t)(call_1757_1);
        if (x21 == 0) {
            auto call_1758_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1758_1) + 0x38) = 0;
            *(int64_t*)(call_1758_1) = 0;
            *(int64_t*)((char*)(call_1758_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1758_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1758_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1758_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1758_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1758_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 252;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_pirate";
        auto call_1764_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1764_1));
        x22 = (int64_t)(call_1764_1);
        if (x21 == 0) {
            auto call_1765_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1765_1) + 0x38) = 0;
            *(int64_t*)(call_1765_1) = 0;
            *(int64_t*)((char*)(call_1765_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1765_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1765_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1765_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1765_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1765_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 253;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1771_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1771_1);
        *(int64_t*)((char*)(call_1771_1) + 0xf) = *(int64_t*)((char*)("beghouled_pirate_armor1") + 0xf);
        *(__int128*)(call_1771_1) = *(__int128*)("beghouled_pirate_armor1");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1771_1) + 0x17) = 0;
        auto call_1771_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1771_2));
        x22 = (int64_t)(call_1771_2);
        if (x21 == 0) {
            auto call_1772_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1772_1) + 0x38) = 0;
            *(int64_t*)(call_1772_1) = 0;
            *(int64_t*)((char*)(call_1772_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1772_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1772_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1772_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1772_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1772_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 254;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1778_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1778_1);
        *(int64_t*)((char*)(call_1778_1) + 0xf) = *(int64_t*)((char*)("beghouled_pirate_armor2") + 0xf);
        *(__int128*)(call_1778_1) = *(__int128*)("beghouled_pirate_armor2");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1778_1) + 0x17) = 0;
        auto call_1778_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1778_2));
        x22 = (int64_t)(call_1778_2);
        if (x21 == 0) {
            auto call_1779_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1779_1) + 0x38) = 0;
            *(int64_t*)(call_1779_1) = 0;
            *(int64_t*)((char*)(call_1779_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1779_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1779_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1779_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1779_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1779_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 255;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_cowboy";
        auto call_1785_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1785_1));
        x22 = (int64_t)(call_1785_1);
        if (x21 == 0) {
            auto call_1786_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1786_1) + 0x38) = 0;
            *(int64_t*)(call_1786_1) = 0;
            *(int64_t*)((char*)(call_1786_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1786_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1786_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1786_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1786_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1786_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 0x100;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1792_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1792_1);
        *(int64_t*)((char*)(call_1792_1) + 0xf) = *(int64_t*)((char*)("beghouled_cowboy_armor1") + 0xf);
        *(__int128*)(call_1792_1) = *(__int128*)("beghouled_cowboy_armor1");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1792_1) + 0x17) = 0;
        auto call_1792_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1792_2));
        x22 = (int64_t)(call_1792_2);
        if (x21 == 0) {
            auto call_1793_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1793_1) + 0x38) = 0;
            *(int64_t*)(call_1793_1) = 0;
            *(int64_t*)((char*)(call_1793_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1793_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1793_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1793_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1793_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1793_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 257;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1799_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1799_1);
        *(int64_t*)((char*)(call_1799_1) + 0xf) = *(int64_t*)((char*)("beghouled_cowboy_armor2") + 0xf);
        *(__int128*)(call_1799_1) = *(__int128*)("beghouled_cowboy_armor2");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1799_1) + 0x17) = 0;
        auto call_1799_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1799_2));
        x22 = (int64_t)(call_1799_2);
        if (x21 == 0) {
            auto call_1800_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1800_1) + 0x38) = 0;
            *(int64_t*)(call_1800_1) = 0;
            *(int64_t*)((char*)(call_1800_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1800_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1800_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1800_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1800_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1800_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 258;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_future";
        auto call_1806_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1806_1));
        x22 = (int64_t)(call_1806_1);
        if (x21 == 0) {
            auto call_1807_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1807_1) + 0x38) = 0;
            *(int64_t*)(call_1807_1) = 0;
            *(int64_t*)((char*)(call_1807_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1807_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1807_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1807_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1807_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1807_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 259;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1813_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1813_1);
        *(int64_t*)((char*)(call_1813_1) + 0xf) = *(int64_t*)((char*)("beghouled_future_armor1") + 0xf);
        *(__int128*)(call_1813_1) = *(__int128*)("beghouled_future_armor1");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1813_1) + 0x17) = 0;
        auto call_1813_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1813_2));
        x22 = (int64_t)(call_1813_2);
        if (x21 == 0) {
            auto call_1814_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1814_1) + 0x38) = 0;
            *(int64_t*)(call_1814_1) = 0;
            *(int64_t*)((char*)(call_1814_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1814_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1814_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1814_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1814_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1814_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 260;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1820_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1820_1);
        *(int64_t*)((char*)(call_1820_1) + 0xf) = *(int64_t*)((char*)("beghouled_future_armor2") + 0xf);
        *(__int128*)(call_1820_1) = *(__int128*)("beghouled_future_armor2");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1820_1) + 0x17) = 0;
        auto call_1820_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1820_2));
        x22 = (int64_t)(call_1820_2);
        if (x21 == 0) {
            auto call_1821_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1821_1) + 0x38) = 0;
            *(int64_t*)(call_1821_1) = 0;
            *(int64_t*)((char*)(call_1821_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1821_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1821_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1821_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1821_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1821_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 261;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_dark";
        auto call_1827_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1827_1));
        x22 = (int64_t)(call_1827_1);
        if (x21 == 0) {
            auto call_1828_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1828_1) + 0x38) = 0;
            *(int64_t*)(call_1828_1) = 0;
            *(int64_t*)((char*)(call_1828_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1828_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1828_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1828_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1828_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1828_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 262;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_dark_armor1";
        auto call_1834_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1834_1));
        x22 = (int64_t)(call_1834_1);
        if (x21 == 0) {
            auto call_1835_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1835_1) + 0x38) = 0;
            *(int64_t*)(call_1835_1) = 0;
            *(int64_t*)((char*)(call_1835_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1835_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1835_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1835_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1835_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1835_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 263;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_dark_armor2";
        auto call_1841_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1841_1));
        x22 = (int64_t)(call_1841_1);
        if (x21 == 0) {
            auto call_1842_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1842_1) + 0x38) = 0;
            *(int64_t*)(call_1842_1) = 0;
            *(int64_t*)((char*)(call_1842_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1842_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1842_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1842_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1842_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1842_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 264;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_beach";
        auto call_1848_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1848_1));
        x22 = (int64_t)(call_1848_1);
        if (x21 == 0) {
            auto call_1849_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1849_1) + 0x38) = 0;
            *(int64_t*)(call_1849_1) = 0;
            *(int64_t*)((char*)(call_1849_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1849_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1849_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1849_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1849_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1849_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 265;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_beach_armor1";
        auto call_1855_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1855_1));
        x22 = (int64_t)(call_1855_1);
        if (x21 == 0) {
            auto call_1856_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1856_1) + 0x38) = 0;
            *(int64_t*)(call_1856_1) = 0;
            *(int64_t*)((char*)(call_1856_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1856_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1856_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1856_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1856_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1856_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 266;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_beach_armor2";
        auto call_1862_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1862_1));
        x22 = (int64_t)(call_1862_1);
        if (x21 == 0) {
            auto call_1863_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1863_1) + 0x38) = 0;
            *(int64_t*)(call_1863_1) = 0;
            *(int64_t*)((char*)(call_1863_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1863_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1863_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1863_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1863_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1863_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 267;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_beach_fem";
        auto call_1869_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1869_1));
        x22 = (int64_t)(call_1869_1);
        if (x21 == 0) {
            auto call_1870_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1870_1) + 0x38) = 0;
            *(int64_t*)(call_1870_1) = 0;
            *(int64_t*)((char*)(call_1870_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1870_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1870_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1870_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1870_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1870_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 268;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1876_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1876_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_1876_1) + 0xa) = *(__int128*)((char*)("beghouled_beach_fem_armor1") + 0xa);
        *(__int128*)(call_1876_1) = *(__int128*)("beghouled_beach_fem_armor1");
        *(uint8_t*)((char*)(call_1876_1) + 0x1a) = 0;
        auto call_1876_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1876_2));
        x22 = (int64_t)(call_1876_2);
        if (x21 == 0) {
            auto call_1877_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1877_1) + 0x38) = 0;
            *(int64_t*)(call_1877_1) = 0;
            *(int64_t*)((char*)(call_1877_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1877_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1877_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1877_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1877_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1877_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 269;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1883_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1883_1);
        *(__int128*)((char*)(call_1883_1) + 0xa) = *(__int128*)((char*)("beghouled_beach_fem_armor2") + 0xa);
        *(__int128*)(call_1883_1) = *(__int128*)("beghouled_beach_fem_armor2");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_1883_1) + 0x1a) = 0;
        auto call_1883_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1883_2));
        x22 = (int64_t)(call_1883_2);
        if (x21 == 0) {
            auto call_1884_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1884_1) + 0x38) = 0;
            *(int64_t*)(call_1884_1) = 0;
            *(int64_t*)((char*)(call_1884_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1884_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1884_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1884_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1884_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1884_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 270;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_iceage";
        auto call_1890_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1890_1));
        x22 = (int64_t)(call_1890_1);
        if (x21 == 0) {
            auto call_1891_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1891_1) + 0x38) = 0;
            *(int64_t*)(call_1891_1) = 0;
            *(int64_t*)((char*)(call_1891_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1891_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1891_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1891_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1891_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1891_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 271;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1897_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1897_1);
        *(int64_t*)((char*)(call_1897_1) + 0xf) = *(int64_t*)((char*)("beghouled_iceage_armor1") + 0xf);
        *(__int128*)(call_1897_1) = *(__int128*)("beghouled_iceage_armor1");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1897_1) + 0x17) = 0;
        auto call_1897_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1897_2));
        x22 = (int64_t)(call_1897_2);
        if (x21 == 0) {
            auto call_1898_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1898_1) + 0x38) = 0;
            *(int64_t*)(call_1898_1) = 0;
            *(int64_t*)((char*)(call_1898_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1898_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1898_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1898_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1898_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1898_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 272;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1904_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1904_1);
        *(int64_t*)((char*)(call_1904_1) + 0xf) = *(int64_t*)((char*)("beghouled_iceage_armor2") + 0xf);
        *(__int128*)(call_1904_1) = *(__int128*)("beghouled_iceage_armor2");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1904_1) + 0x17) = 0;
        auto call_1904_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1904_2));
        x22 = (int64_t)(call_1904_2);
        if (x21 == 0) {
            auto call_1905_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1905_1) + 0x38) = 0;
            *(int64_t*)(call_1905_1) = 0;
            *(int64_t*)((char*)(call_1905_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1905_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1905_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1905_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1905_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1905_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 273;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_lostcity";
        auto call_1911_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1911_1));
        x22 = (int64_t)(call_1911_1);
        if (x21 == 0) {
            auto call_1912_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1912_1) + 0x38) = 0;
            *(int64_t*)(call_1912_1) = 0;
            *(int64_t*)((char*)(call_1912_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1912_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1912_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1912_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1912_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1912_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 274;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1918_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1918_1);
        *(__int128*)((char*)(call_1918_1) + 0x9) = *(__int128*)((char*)("beghouled_lostcity_armor1") + 0x9);
        *(__int128*)(call_1918_1) = *(__int128*)("beghouled_lostcity_armor1");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_1918_1) + 0x19) = 0;
        auto call_1918_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1918_2));
        x22 = (int64_t)(call_1918_2);
        if (x21 == 0) {
            auto call_1919_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1919_1) + 0x38) = 0;
            *(int64_t*)(call_1919_1) = 0;
            *(int64_t*)((char*)(call_1919_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1919_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1919_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1919_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1919_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1919_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 275;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1925_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1925_1);
        *(__int128*)((char*)(call_1925_1) + 0x9) = *(__int128*)((char*)("beghouled_lostcity_armor2") + 0x9);
        *(__int128*)(call_1925_1) = *(__int128*)("beghouled_lostcity_armor2");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_1925_1) + 0x19) = 0;
        auto call_1925_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1925_2));
        x22 = (int64_t)(call_1925_2);
        if (x21 == 0) {
            auto call_1926_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1926_1) + 0x38) = 0;
            *(int64_t*)(call_1926_1) = 0;
            *(int64_t*)((char*)(call_1926_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1926_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1926_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1926_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1926_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1926_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 276;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1932_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1932_1);
        *(__int128*)((char*)(call_1932_1) + 0xa) = *(__int128*)((char*)("birthday_troglobite_2block") + 0xa);
        *(__int128*)(call_1932_1) = *(__int128*)("birthday_troglobite_2block");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_1932_1) + 0x1a) = 0;
        auto call_1932_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1932_2));
        x22 = (int64_t)(call_1932_2);
        if (x21 == 0) {
            auto call_1933_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1933_1) + 0x38) = 0;
            *(int64_t*)(call_1933_1) = 0;
            *(int64_t*)((char*)(call_1933_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1933_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1933_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1933_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1933_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1933_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 277;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1939_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1939_1);
        *(__int128*)((char*)(call_1939_1) + 0xa) = *(__int128*)((char*)("birthday_troglobite_1block") + 0xa);
        *(__int128*)(call_1939_1) = *(__int128*)("birthday_troglobite_1block");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_1939_1) + 0x1a) = 0;
        auto call_1939_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1939_2));
        x22 = (int64_t)(call_1939_2);
        if (x21 == 0) {
            auto call_1940_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1940_1) + 0x38) = 0;
            *(int64_t*)(call_1940_1) = 0;
            *(int64_t*)((char*)(call_1940_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1940_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1940_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1940_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1940_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1940_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 278;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_electricboogaloo";
        auto call_1946_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1946_1));
        x22 = (int64_t)(call_1946_1);
        if (x21 == 0) {
            auto call_1947_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1947_1) + 0x38) = 0;
            *(int64_t*)(call_1947_1) = 0;
            *(int64_t*)((char*)(call_1947_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1947_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1947_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1947_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1947_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1947_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 279;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_impfinity";
        auto call_1953_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1953_1));
        x22 = (int64_t)(call_1953_1);
        if (x21 == 0) {
            auto call_1954_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1954_1) + 0x38) = 0;
            *(int64_t*)(call_1954_1) = 0;
            *(int64_t*)((char*)(call_1954_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1954_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1954_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1954_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1954_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1954_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 280;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_rustbolt";
        auto call_1960_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1960_1));
        x22 = (int64_t)(call_1960_1);
        if (x21 == 0) {
            auto call_1961_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1961_1) + 0x38) = 0;
            *(int64_t*)(call_1961_1) = 0;
            *(int64_t*)((char*)(call_1961_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1961_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1961_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1961_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1961_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1961_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 281;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_smash";
        auto call_1967_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1967_1));
        x22 = (int64_t)(call_1967_1);
        if (x21 == 0) {
            auto call_1968_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1968_1) + 0x38) = 0;
            *(int64_t*)(call_1968_1) = 0;
            *(int64_t*)((char*)(call_1968_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1968_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1968_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1968_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1968_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1968_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 282;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_superbrainz";
        auto call_1974_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1974_1));
        x22 = (int64_t)(call_1974_1);
        if (x21 == 0) {
            auto call_1975_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1975_1) + 0x38) = 0;
            *(int64_t*)(call_1975_1) = 0;
            *(int64_t*)((char*)(call_1975_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1975_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1975_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1975_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1975_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1975_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 283;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_barrelroller";
        auto call_1981_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1981_1));
        x22 = (int64_t)(call_1981_1);
        if (x21 == 0) {
            auto call_1982_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1982_1) + 0x38) = 0;
            *(int64_t*)(call_1982_1) = 0;
            *(int64_t*)((char*)(call_1982_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1982_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1982_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1982_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1982_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1982_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 284;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x64616568676962;
        auto call_1988_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1988_1));
        x22 = (int64_t)(call_1988_1);
        if (x21 == 0) {
            auto call_1989_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1989_1) + 0x38) = 0;
            *(int64_t*)(call_1989_1) = 0;
            *(int64_t*)((char*)(call_1989_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1989_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1989_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1989_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1989_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1989_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 285;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_armor1";
        auto call_1995_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1995_1));
        x22 = (int64_t)(call_1995_1);
        if (x21 == 0) {
            auto call_1996_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1996_1) + 0x38) = 0;
            *(int64_t*)(call_1996_1) = 0;
            *(int64_t*)((char*)(call_1996_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1996_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1996_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1996_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1996_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1996_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 286;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_armor2";
        auto call_2002_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2002_1));
        x22 = (int64_t)(call_2002_1);
        if (x21 == 0) {
            auto call_2003_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2003_1) + 0x38) = 0;
            *(int64_t*)(call_2003_1) = 0;
            *(int64_t*)((char*)(call_2003_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2003_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2003_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2003_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2003_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2003_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 287;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_flag";
        auto call_2009_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2009_1));
        x22 = (int64_t)(call_2009_1);
        if (x21 == 0) {
            auto call_2010_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2010_1) + 0x38) = 0;
            *(int64_t*)(call_2010_1) = 0;
            *(int64_t*)((char*)(call_2010_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2010_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2010_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2010_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2010_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2010_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 288;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_gargantuar";
        auto call_2016_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2016_1));
        x22 = (int64_t)(call_2016_1);
        if (x21 == 0) {
            auto call_2017_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2017_1) + 0x38) = 0;
            *(int64_t*)(call_2017_1) = 0;
            *(int64_t*)((char*)(call_2017_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2017_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2017_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2017_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2017_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2017_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 289;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_imp";
        auto call_2023_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2023_1));
        x22 = (int64_t)(call_2023_1);
        if (x21 == 0) {
            auto call_2024_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2024_1) + 0x38) = 0;
            *(int64_t*)(call_2024_1) = 0;
            *(int64_t*)((char*)(call_2024_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2024_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2024_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2024_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2024_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2024_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 290;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_allstar";
        auto call_2030_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2030_1));
        x22 = (int64_t)(call_2030_1);
        if (x21 == 0) {
            auto call_2031_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2031_1) + 0x38) = 0;
            *(int64_t*)(call_2031_1) = 0;
            *(int64_t*)((char*)(call_2031_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2031_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2031_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2031_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2031_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2031_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 291;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_balloon";
        auto call_2037_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2037_1));
        x22 = (int64_t)(call_2037_1);
        if (x21 == 0) {
            auto call_2038_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2038_1) + 0x38) = 0;
            *(int64_t*)(call_2038_1) = 0;
            *(int64_t*)((char*)(call_2038_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2038_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2038_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2038_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2038_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2038_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 292;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_newspaper";
        auto call_2044_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2044_1));
        x22 = (int64_t)(call_2044_1);
        if (x21 == 0) {
            auto call_2045_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2045_1) + 0x38) = 0;
            *(int64_t*)(call_2045_1) = 0;
            *(int64_t*)((char*)(call_2045_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2045_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2045_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2045_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2045_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2045_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 293;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_superfan";
        auto call_2051_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2051_1));
        x22 = (int64_t)(call_2051_1);
        if (x21 == 0) {
            auto call_2052_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2052_1) + 0x38) = 0;
            *(int64_t*)(call_2052_1) = 0;
            *(int64_t*)((char*)(call_2052_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2052_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2052_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2052_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2052_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2052_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 294;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_barrelroller";
        auto call_2058_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2058_1));
        x22 = (int64_t)(call_2058_1);
        if (x21 == 0) {
            auto call_2059_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2059_1) + 0x38) = 0;
            *(int64_t*)(call_2059_1) = 0;
            *(int64_t*)((char*)(call_2059_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2059_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2059_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2059_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2059_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2059_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 295;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_barrel";
        auto call_2065_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2065_1));
        x22 = (int64_t)(call_2065_1);
        if (x21 == 0) {
            auto call_2066_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2066_1) + 0x38) = 0;
            *(int64_t*)(call_2066_1) = 0;
            *(int64_t*)((char*)(call_2066_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2066_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2066_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2066_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2066_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2066_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 296;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_barrel";
        auto call_2072_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2072_1));
        x22 = (int64_t)(call_2072_1);
        if (x21 == 0) {
            auto call_2073_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2073_1) + 0x38) = 0;
            *(int64_t*)(call_2073_1) = 0;
            *(int64_t*)((char*)(call_2073_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2073_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2073_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2073_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2073_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2073_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 297;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_egypt2";
        auto call_2079_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2079_1));
        x22 = (int64_t)(call_2079_1);
        if (x21 == 0) {
            auto call_2080_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2080_1) + 0x38) = 0;
            *(int64_t*)(call_2080_1) = 0;
            *(int64_t*)((char*)(call_2080_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2080_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2080_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2080_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2080_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2080_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 298;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_pirate2";
        auto call_2086_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2086_1));
        x22 = (int64_t)(call_2086_1);
        if (x21 == 0) {
            auto call_2087_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2087_1) + 0x38) = 0;
            *(int64_t*)(call_2087_1) = 0;
            *(int64_t*)((char*)(call_2087_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2087_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2087_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2087_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2087_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2087_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 299;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_cowboy2";
        auto call_2093_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2093_1));
        x22 = (int64_t)(call_2093_1);
        if (x21 == 0) {
            auto call_2094_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2094_1) + 0x38) = 0;
            *(int64_t*)(call_2094_1) = 0;
            *(int64_t*)((char*)(call_2094_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2094_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2094_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2094_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2094_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2094_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 300;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_future2";
        auto call_2100_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2100_1));
        x22 = (int64_t)(call_2100_1);
        if (x21 == 0) {
            auto call_2101_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2101_1) + 0x38) = 0;
            *(int64_t*)(call_2101_1) = 0;
            *(int64_t*)((char*)(call_2101_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2101_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2101_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2101_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2101_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2101_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 301;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_dark2";
        auto call_2107_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2107_1));
        x22 = (int64_t)(call_2107_1);
        if (x21 == 0) {
            auto call_2108_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2108_1) + 0x38) = 0;
            *(int64_t*)(call_2108_1) = 0;
            *(int64_t*)((char*)(call_2108_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2108_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2108_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2108_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2108_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2108_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 302;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_beach2";
        auto call_2114_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2114_1));
        x22 = (int64_t)(call_2114_1);
        if (x21 == 0) {
            auto call_2115_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2115_1) + 0x38) = 0;
            *(int64_t*)(call_2115_1) = 0;
            *(int64_t*)((char*)(call_2115_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2115_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2115_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2115_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2115_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2115_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 303;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_iceage2";
        auto call_2121_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2121_1));
        x22 = (int64_t)(call_2121_1);
        if (x21 == 0) {
            auto call_2122_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2122_1) + 0x38) = 0;
            *(int64_t*)(call_2122_1) = 0;
            *(int64_t*)((char*)(call_2122_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2122_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2122_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2122_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2122_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2122_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 304;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_lostcity2";
        auto call_2128_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2128_1));
        x22 = (int64_t)(call_2128_1);
        if (x21 == 0) {
            auto call_2129_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2129_1) + 0x38) = 0;
            *(int64_t*)(call_2129_1) = 0;
            *(int64_t*)((char*)(call_2129_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2129_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2129_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2129_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2129_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2129_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 305;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_eighties2";
        auto call_2135_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2135_1));
        x22 = (int64_t)(call_2135_1);
        if (x21 == 0) {
            auto call_2136_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2136_1) + 0x38) = 0;
            *(int64_t*)(call_2136_1) = 0;
            *(int64_t*)((char*)(call_2136_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2136_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2136_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2136_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2136_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2136_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 306;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_dino2";
        auto call_2142_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2142_1));
        x22 = (int64_t)(call_2142_1);
        if (x21 == 0) {
            auto call_2143_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2143_1) + 0x38) = 0;
            *(int64_t*)(call_2143_1) = 0;
            *(int64_t*)((char*)(call_2143_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2143_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2143_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2143_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2143_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2143_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 307;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_troglobite";
        auto call_2149_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2149_1));
        x22 = (int64_t)(call_2149_1);
        if (x21 == 0) {
            auto call_2150_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2150_1) + 0x38) = 0;
            *(int64_t*)(call_2150_1) = 0;
            *(int64_t*)((char*)(call_2150_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2150_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2150_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2150_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2150_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2150_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 308;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2156_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2156_1);
        *(__int128*)((char*)(call_2156_1) + 0xb) = *(__int128*)((char*)("feastivus_troglobite_1block") + 0xb);
        *(__int128*)(call_2156_1) = *(__int128*)("feastivus_troglobite_1block");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_2156_1) + 0x1b) = 0;
        auto call_2156_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2156_2));
        x22 = (int64_t)(call_2156_2);
        if (x21 == 0) {
            auto call_2157_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2157_1) + 0x38) = 0;
            *(int64_t*)(call_2157_1) = 0;
            *(int64_t*)((char*)(call_2157_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2157_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2157_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2157_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2157_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2157_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 309;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2163_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2163_1);
        *(__int128*)((char*)(call_2163_1) + 0xb) = *(__int128*)((char*)("feastivus_troglobite_2block") + 0xb);
        *(__int128*)(call_2163_1) = *(__int128*)("feastivus_troglobite_2block");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_2163_1) + 0x1b) = 0;
        auto call_2163_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2163_2));
        x22 = (int64_t)(call_2163_2);
        if (x21 == 0) {
            auto call_2164_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2164_1) + 0x38) = 0;
            *(int64_t*)(call_2164_1) = 0;
            *(int64_t*)((char*)(call_2164_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2164_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2164_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2164_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2164_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2164_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 310;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "explorer_veteran";
        auto call_2170_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2170_1));
        x22 = (int64_t)(call_2170_1);
        if (x21 == 0) {
            auto call_2171_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2171_1) + 0x38) = 0;
            *(int64_t*)(call_2171_1) = 0;
            *(int64_t*)((char*)(call_2171_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2171_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2171_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2171_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2171_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2171_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 311;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "newspaper_veteran";
        auto call_2177_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2177_1));
        x22 = (int64_t)(call_2177_1);
        if (x21 == 0) {
            auto call_2178_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2178_1) + 0x38) = 0;
            *(int64_t*)(call_2178_1) = 0;
            *(int64_t*)((char*)(call_2178_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2178_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2178_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2178_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2178_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2178_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 312;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_flag_veteran";
        auto call_2184_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2184_1));
        x22 = (int64_t)(call_2184_1);
        if (x21 == 0) {
            auto call_2185_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2185_1) + 0x38) = 0;
            *(int64_t*)(call_2185_1) = 0;
            *(int64_t*)((char*)(call_2185_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2185_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2185_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2185_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2185_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2185_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 313;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mummy_flag_veteran";
        auto call_2191_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2191_1));
        x22 = (int64_t)(call_2191_1);
        if (x21 == 0) {
            auto call_2192_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2192_1) + 0x38) = 0;
            *(int64_t*)(call_2192_1) = 0;
            *(int64_t*)((char*)(call_2192_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2192_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2192_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2192_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2192_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2192_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 314;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_armor4";
        auto call_2198_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2198_1));
        x22 = (int64_t)(call_2198_1);
        if (x21 == 0) {
            auto call_2199_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2199_1) + 0x38) = 0;
            *(int64_t*)(call_2199_1) = 0;
            *(int64_t*)((char*)(call_2199_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2199_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2199_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2199_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2199_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2199_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 315;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mummy_armor4";
        auto call_2205_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2205_1));
        x22 = (int64_t)(call_2205_1);
        if (x21 == 0) {
            auto call_2206_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2206_1) + 0x38) = 0;
            *(int64_t*)(call_2206_1) = 0;
            *(int64_t*)((char*)(call_2206_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2206_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2206_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2206_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2206_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2206_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 316;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_modern1";
        auto call_2212_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2212_1));
        x22 = (int64_t)(call_2212_1);
        if (x21 == 0) {
            auto call_2213_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2213_1) + 0x38) = 0;
            *(int64_t*)(call_2213_1) = 0;
            *(int64_t*)((char*)(call_2213_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2213_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2213_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2213_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2213_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2213_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 317;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_flag_veteran";
        auto call_2219_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2219_1));
        x22 = (int64_t)(call_2219_1);
        if (x21 == 0) {
            auto call_2220_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2220_1) + 0x38) = 0;
            *(int64_t*)(call_2220_1) = 0;
            *(int64_t*)((char*)(call_2220_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2220_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2220_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2220_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2220_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2220_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 318;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_armor4";
        auto call_2226_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2226_1));
        x22 = (int64_t)(call_2226_1);
        if (x21 == 0) {
            auto call_2227_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2227_1) + 0x38) = 0;
            *(int64_t*)(call_2227_1) = 0;
            *(int64_t*)((char*)(call_2227_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2227_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2227_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2227_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2227_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2227_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 319;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_jetpack_veteran";
        auto call_2233_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2233_1));
        x22 = (int64_t)(call_2233_1);
        if (x21 == 0) {
            auto call_2234_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2234_1) + 0x38) = 0;
            *(int64_t*)(call_2234_1) = 0;
            *(int64_t*)((char*)(call_2234_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2234_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2234_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2234_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2234_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2234_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 320;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2240_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2240_1);
        *(int64_t*)((char*)(call_2240_1) + 0x10) = *(int64_t*)((char*)("future_protector_veteran") + 0x10);
        *(__int128*)(call_2240_1) = *(__int128*)("future_protector_veteran");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2240_1) + 0x18) = 0;
        auto call_2240_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2240_2));
        x22 = (int64_t)(call_2240_2);
        if (x21 == 0) {
            auto call_2241_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2241_1) + 0x38) = 0;
            *(int64_t*)(call_2241_1) = 0;
            *(int64_t*)((char*)(call_2241_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2241_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2241_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2241_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2241_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2241_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 321;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mech_cone_veteran";
        auto call_2247_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2247_1));
        x22 = (int64_t)(call_2247_1);
        if (x21 == 0) {
            auto call_2248_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2248_1) + 0x38) = 0;
            *(int64_t*)(call_2248_1) = 0;
            *(int64_t*)((char*)(call_2248_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2248_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2248_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2248_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2248_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2248_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 322;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_flag_veteran";
        auto call_2254_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2254_1));
        x22 = (int64_t)(call_2254_1);
        if (x21 == 0) {
            auto call_2255_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2255_1) + 0x38) = 0;
            *(int64_t*)(call_2255_1) = 0;
            *(int64_t*)((char*)(call_2255_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2255_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2255_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2255_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2255_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2255_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 323;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_armor4";
        auto call_2261_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2261_1));
        x22 = (int64_t)(call_2261_1);
        if (x21 == 0) {
            auto call_2262_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2262_1) + 0x38) = 0;
            *(int64_t*)(call_2262_1) = 0;
            *(int64_t*)((char*)(call_2262_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2262_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2262_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2262_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2262_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2262_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 324;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_armor4";
        auto call_2268_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2268_1));
        x22 = (int64_t)(call_2268_1);
        if (x21 == 0) {
            auto call_2269_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2269_1) + 0x38) = 0;
            *(int64_t*)(call_2269_1) = 0;
            *(int64_t*)((char*)(call_2269_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2269_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2269_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2269_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2269_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2269_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 325;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_flag_veteran";
        auto call_2275_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2275_1));
        x22 = (int64_t)(call_2275_1);
        if (x21 == 0) {
            auto call_2276_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2276_1) + 0x38) = 0;
            *(int64_t*)(call_2276_1) = 0;
            *(int64_t*)((char*)(call_2276_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2276_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2276_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2276_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2276_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2276_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 326;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_bully_veteran";
        auto call_2282_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2282_1));
        x22 = (int64_t)(call_2282_1);
        if (x21 == 0) {
            auto call_2283_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2283_1) + 0x38) = 0;
            *(int64_t*)(call_2283_1) = 0;
            *(int64_t*)((char*)(call_2283_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2283_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2283_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2283_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2283_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2283_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 327;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x6e6163696c6570;
        auto call_2289_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2289_1));
        x22 = (int64_t)(call_2289_1);
        if (x21 == 0) {
            auto call_2290_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2290_1) + 0x38) = 0;
            *(int64_t*)(call_2290_1) = 0;
            *(int64_t*)((char*)(call_2290_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2290_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2290_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2290_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2290_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2290_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 328;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "easter_troglobite";
        auto call_2296_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2296_1));
        x22 = (int64_t)(call_2296_1);
        if (x21 == 0) {
            auto call_2297_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2297_1) + 0x38) = 0;
            *(int64_t*)(call_2297_1) = 0;
            *(int64_t*)((char*)(call_2297_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2297_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2297_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2297_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2297_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2297_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 329;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2303_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2303_1);
        *(int64_t*)((char*)(call_2303_1) + 0x10) = *(int64_t*)((char*)("easter_troglobite_1block") + 0x10);
        *(__int128*)(call_2303_1) = *(__int128*)("easter_troglobite_1block");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2303_1) + 0x18) = 0;
        auto call_2303_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2303_2));
        x22 = (int64_t)(call_2303_2);
        if (x21 == 0) {
            auto call_2304_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2304_1) + 0x38) = 0;
            *(int64_t*)(call_2304_1) = 0;
            *(int64_t*)((char*)(call_2304_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2304_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2304_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2304_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2304_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2304_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 330;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2310_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2310_1);
        *(int64_t*)((char*)(call_2310_1) + 0x10) = *(int64_t*)((char*)("easter_troglobite_2block") + 0x10);
        *(__int128*)(call_2310_1) = *(__int128*)("easter_troglobite_2block");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2310_1) + 0x18) = 0;
        auto call_2310_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2310_2));
        x22 = (int64_t)(call_2310_2);
        if (x21 == 0) {
            auto call_2311_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2311_1) + 0x38) = 0;
            *(int64_t*)(call_2311_1) = 0;
            *(int64_t*)((char*)(call_2311_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2311_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2311_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2311_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2311_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2311_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 331;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cowboy_armor4";
        auto call_2317_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2317_1));
        x22 = (int64_t)(call_2317_1);
        if (x21 == 0) {
            auto call_2318_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2318_1) + 0x38) = 0;
            *(int64_t*)(call_2318_1) = 0;
            *(int64_t*)((char*)(call_2318_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2318_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2318_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2318_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2318_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2318_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 332;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cowboy_flag_veteran";
        auto call_2324_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2324_1));
        x22 = (int64_t)(call_2324_1);
        if (x21 == 0) {
            auto call_2325_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2325_1) + 0x38) = 0;
            *(int64_t*)(call_2325_1) = 0;
            *(int64_t*)((char*)(call_2325_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2325_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2325_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2325_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2325_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2325_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 333;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "west_bull_veteran";
        auto call_2331_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2331_1));
        x22 = (int64_t)(call_2331_1);
        if (x21 == 0) {
            auto call_2332_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2332_1) + 0x38) = 0;
            *(int64_t*)(call_2332_1) = 0;
            *(int64_t*)((char*)(call_2332_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2332_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2332_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2332_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2332_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2332_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 334;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_armor4";
        auto call_2338_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2338_1));
        x22 = (int64_t)(call_2338_1);
        if (x21 == 0) {
            auto call_2339_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2339_1) + 0x38) = 0;
            *(int64_t*)(call_2339_1) = 0;
            *(int64_t*)((char*)(call_2339_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2339_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2339_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2339_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2339_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2339_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 335;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_wizard_veteran";
        auto call_2345_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2345_1));
        x22 = (int64_t)(call_2345_1);
        if (x21 == 0) {
            auto call_2346_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2346_1) + 0x38) = 0;
            *(int64_t*)(call_2346_1) = 0;
            *(int64_t*)((char*)(call_2346_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2346_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2346_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2346_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2346_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2346_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 336;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_flag_veteran";
        auto call_2352_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2352_1));
        x22 = (int64_t)(call_2352_1);
        if (x21 == 0) {
            auto call_2353_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2353_1) + 0x38) = 0;
            *(int64_t*)(call_2353_1) = 0;
            *(int64_t*)((char*)(call_2353_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2353_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2353_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2353_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2353_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2353_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 337;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "joustyeti";
        auto call_2359_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2359_1));
        x22 = (int64_t)(call_2359_1);
        if (x21 == 0) {
            auto call_2360_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2360_1) + 0x38) = 0;
            *(int64_t*)(call_2360_1) = 0;
            *(int64_t*)((char*)(call_2360_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2360_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2360_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2360_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2360_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2360_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 338;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hamster_ball";
        auto call_2366_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2366_1));
        x22 = (int64_t)(call_2366_1);
        if (x21 == 0) {
            auto call_2367_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2367_1) + 0x38) = 0;
            *(int64_t*)(call_2367_1) = 0;
            *(int64_t*)((char*)(call_2367_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2367_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2367_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2367_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2367_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2367_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 339;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2373_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2373_1);
        *(int64_t*)((char*)(call_2373_1) + 0x10) = *(int64_t*)((char*)("foodfight_turkey_battlez") + 0x10);
        *(__int128*)(call_2373_1) = *(__int128*)("foodfight_turkey_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2373_1) + 0x18) = 0;
        auto call_2373_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2373_2));
        x22 = (int64_t)(call_2373_2);
        if (x21 == 0) {
            auto call_2374_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2374_1) + 0x38) = 0;
            *(int64_t*)(call_2374_1) = 0;
            *(int64_t*)((char*)(call_2374_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2374_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2374_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2374_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2374_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2374_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 340;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2380_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2380_1);
        *(int64_t*)((char*)(call_2380_1) + 0x10) = *(int64_t*)((char*)("general_treadmill_phase1") + 0x10);
        *(__int128*)(call_2380_1) = *(__int128*)("general_treadmill_phase1");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2380_1) + 0x18) = 0;
        auto call_2380_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2380_2));
        x22 = (int64_t)(call_2380_2);
        if (x21 == 0) {
            auto call_2381_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2381_1) + 0x38) = 0;
            *(int64_t*)(call_2381_1) = 0;
            *(int64_t*)((char*)(call_2381_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2381_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2381_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2381_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2381_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2381_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 341;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2387_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2387_1);
        *(int64_t*)((char*)(call_2387_1) + 0x10) = *(int64_t*)((char*)("general_treadmill_phase2") + 0x10);
        *(__int128*)(call_2387_1) = *(__int128*)("general_treadmill_phase2");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2387_1) + 0x18) = 0;
        auto call_2387_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2387_2));
        x22 = (int64_t)(call_2387_2);
        if (x21 == 0) {
            auto call_2388_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2388_1) + 0x38) = 0;
            *(int64_t*)(call_2388_1) = 0;
            *(int64_t*)((char*)(call_2388_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2388_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2388_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2388_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2388_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2388_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 342;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2394_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2394_1);
        *(int64_t*)((char*)(call_2394_1) + 0x10) = *(int64_t*)((char*)("general_treadmill_phase3") + 0x10);
        *(__int128*)(call_2394_1) = *(__int128*)("general_treadmill_phase3");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2394_1) + 0x18) = 0;
        auto call_2394_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2394_2));
        x22 = (int64_t)(call_2394_2);
        if (x21 == 0) {
            auto call_2395_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2395_1) + 0x38) = 0;
            *(int64_t*)(call_2395_1) = 0;
            *(int64_t*)((char*)(call_2395_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2395_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2395_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2395_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2395_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2395_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 343;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2401_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2401_1);
        *(__int128*)((char*)(call_2401_1) + 0x9) = *(__int128*)((char*)("zombossmech_egypt_battlez") + 0x9);
        *(__int128*)(call_2401_1) = *(__int128*)("zombossmech_egypt_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_2401_1) + 0x19) = 0;
        auto call_2401_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2401_2));
        x22 = (int64_t)(call_2401_2);
        if (x21 == 0) {
            auto call_2402_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2402_1) + 0x38) = 0;
            *(int64_t*)(call_2402_1) = 0;
            *(int64_t*)((char*)(call_2402_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2402_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2402_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2402_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2402_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2402_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 344;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_balloon";
        auto call_2408_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2408_1));
        x22 = (int64_t)(call_2408_1);
        if (x21 == 0) {
            auto call_2409_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2409_1) + 0x38) = 0;
            *(int64_t*)(call_2409_1) = 0;
            *(int64_t*)((char*)(call_2409_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2409_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2409_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2409_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2409_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2409_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 345;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "general_zmech_phase1";
        auto call_2415_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2415_1));
        x22 = (int64_t)(call_2415_1);
        if (x21 == 0) {
            auto call_2416_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2416_1) + 0x38) = 0;
            *(int64_t*)(call_2416_1) = 0;
            *(int64_t*)((char*)(call_2416_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2416_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2416_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2416_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2416_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2416_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 346;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "general_zmech_phase2";
        auto call_2422_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2422_1));
        x22 = (int64_t)(call_2422_1);
        if (x21 == 0) {
            auto call_2423_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2423_1) + 0x38) = 0;
            *(int64_t*)(call_2423_1) = 0;
            *(int64_t*)((char*)(call_2423_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2423_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2423_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2423_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2423_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2423_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 347;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "general_zmech_phase3";
        auto call_2429_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2429_1));
        x22 = (int64_t)(call_2429_1);
        if (x21 == 0) {
            auto call_2430_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2430_1) + 0x38) = 0;
            *(int64_t*)(call_2430_1) = 0;
            *(int64_t*)((char*)(call_2430_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2430_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2430_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2430_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2430_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2430_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 348;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "chicken_battlez";
        auto call_2436_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2436_1));
        x22 = (int64_t)(call_2436_1);
        if (x21 == 0) {
            auto call_2437_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2437_1) + 0x38) = 0;
            *(int64_t*)(call_2437_1) = 0;
            *(int64_t*)((char*)(call_2437_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2437_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2437_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2437_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2437_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2437_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 349;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zoybeanpod_basic";
        auto call_2443_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2443_1));
        x22 = (int64_t)(call_2443_1);
        if (x21 == 0) {
            auto call_2444_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2444_1) + 0x38) = 0;
            *(int64_t*)(call_2444_1) = 0;
            *(int64_t*)((char*)(call_2444_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2444_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2444_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2444_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2444_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2444_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 350;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zoybeanpod_armor1";
        auto call_2450_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2450_1));
        x22 = (int64_t)(call_2450_1);
        if (x21 == 0) {
            auto call_2451_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2451_1) + 0x38) = 0;
            *(int64_t*)(call_2451_1) = 0;
            *(int64_t*)((char*)(call_2451_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2451_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2451_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2451_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2451_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2451_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 351;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zoybeanpod_armor2";
        auto call_2457_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2457_1));
        x22 = (int64_t)(call_2457_1);
        if (x21 == 0) {
            auto call_2458_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2458_1) + 0x38) = 0;
            *(int64_t*)(call_2458_1) = 0;
            *(int64_t*)((char*)(call_2458_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2458_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2458_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2458_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2458_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2458_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 352;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zoybeanpod_gargantuar";
        auto call_2464_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2464_1));
        x22 = (int64_t)(call_2464_1);
        if (x21 == 0) {
            auto call_2465_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2465_1) + 0x38) = 0;
            *(int64_t*)(call_2465_1) = 0;
            *(int64_t*)((char*)(call_2465_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2465_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2465_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2465_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2465_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2465_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 353;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x6b6e6174656b6163;
        local_69 = 0;
        auto call_2471_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2471_1));
        x22 = (int64_t)(call_2471_1);
        if (x21 == 0) {
            auto call_2472_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2472_1) + 0x38) = 0;
            *(int64_t*)(call_2472_1) = 0;
            *(int64_t*)((char*)(call_2472_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2472_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2472_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2472_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2472_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2472_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 354;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2478_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2478_1);
        *(int64_t*)((char*)(call_2478_1) + 0x10) = *(int64_t*)((char*)("zombossmech_dino_battlez") + 0x10);
        *(__int128*)(call_2478_1) = *(__int128*)("zombossmech_dino_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2478_1) + 0x18) = 0;
        auto call_2478_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2478_2));
        x22 = (int64_t)(call_2478_2);
        if (x21 == 0) {
            auto call_2479_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2479_1) + 0x38) = 0;
            *(int64_t*)(call_2479_1) = 0;
            *(int64_t*)((char*)(call_2479_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2479_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2479_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2479_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2479_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2479_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 355;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2485_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2485_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_2485_1) + 0xc) = *(__int128*)((char*)("zombossmech_lostcity_battlez") + 0xc);
        *(__int128*)(call_2485_1) = *(__int128*)("zombossmech_lostcity_battlez");
        *(uint8_t*)((char*)(call_2485_1) + 0x1c) = 0;
        auto call_2485_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2485_2));
        x22 = (int64_t)(call_2485_2);
        if (x21 == 0) {
            auto call_2486_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2486_1) + 0x38) = 0;
            *(int64_t*)(call_2486_1) = 0;
            *(int64_t*)((char*)(call_2486_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2486_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2486_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2486_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2486_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2486_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 356;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2492_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2492_1);
        *(__int128*)((char*)(call_2492_1) + 0xa) = *(__int128*)((char*)("zombossmech_cowboy_battlez") + 0xa);
        *(__int128*)(call_2492_1) = *(__int128*)("zombossmech_cowboy_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_2492_1) + 0x1a) = 0;
        auto call_2492_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2492_2));
        x22 = (int64_t)(call_2492_2);
        if (x21 == 0) {
            auto call_2493_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2493_1) + 0x38) = 0;
            *(int64_t*)(call_2493_1) = 0;
            *(int64_t*)((char*)(call_2493_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2493_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2493_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2493_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2493_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2493_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 357;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2499_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2499_1);
        *(__int128*)((char*)(call_2499_1) + 0xa) = *(__int128*)((char*)("zombossmech_pirate_battlez") + 0xa);
        *(__int128*)(call_2499_1) = *(__int128*)("zombossmech_pirate_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_2499_1) + 0x1a) = 0;
        auto call_2499_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2499_2));
        x22 = (int64_t)(call_2499_2);
        if (x21 == 0) {
            auto call_2500_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2500_1) + 0x38) = 0;
            *(int64_t*)(call_2500_1) = 0;
            *(int64_t*)((char*)(call_2500_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2500_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2500_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2500_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2500_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2500_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 358;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "imppear_imp";
        auto call_2506_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2506_1));
        x22 = (int64_t)(call_2506_1);
        if (x21 == 0) {
            auto call_2507_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2507_1) + 0x38) = 0;
            *(int64_t*)(call_2507_1) = 0;
            *(int64_t*)((char*)(call_2507_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2507_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2507_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2507_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2507_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2507_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 359;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2513_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2513_1);
        *(__int128*)((char*)(call_2513_1) + 0xa) = *(__int128*)((char*)("zombossmech_future_battlez") + 0xa);
        *(__int128*)(call_2513_1) = *(__int128*)("zombossmech_future_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_2513_1) + 0x1a) = 0;
        auto call_2513_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2513_2));
        x22 = (int64_t)(call_2513_2);
        if (x21 == 0) {
            auto call_2514_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2514_1) + 0x38) = 0;
            *(int64_t*)(call_2514_1) = 0;
            *(int64_t*)((char*)(call_2514_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2514_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2514_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2514_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2514_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2514_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 360;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 10;
        local_61 = 0x616d6f72;
        local_65 = 110;
        auto call_2520_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2520_1));
        x22 = (int64_t)(call_2520_1);
        if (x21 == 0) {
            auto call_2521_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2521_1) + 0x38) = 0;
            *(int64_t*)(call_2521_1) = 0;
            *(int64_t*)((char*)(call_2521_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2521_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2521_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2521_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2521_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2521_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 361;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_armor1";
        auto call_2527_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2527_1));
        x22 = (int64_t)(call_2527_1);
        if (x21 == 0) {
            auto call_2528_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2528_1) + 0x38) = 0;
            *(int64_t*)(call_2528_1) = 0;
            *(int64_t*)((char*)(call_2528_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2528_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2528_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2528_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2528_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2528_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 362;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_armor2";
        auto call_2534_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2534_1));
        x22 = (int64_t)(call_2534_1);
        if (x21 == 0) {
            auto call_2535_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2535_1) + 0x38) = 0;
            *(int64_t*)(call_2535_1) = 0;
            *(int64_t*)((char*)(call_2535_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2535_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2535_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2535_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2535_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2535_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 363;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_flag";
        auto call_2541_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2541_1));
        x22 = (int64_t)(call_2541_1);
        if (x21 == 0) {
            auto call_2542_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2542_1) + 0x38) = 0;
            *(int64_t*)(call_2542_1) = 0;
            *(int64_t*)((char*)(call_2542_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2542_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2542_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2542_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2542_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2542_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 364;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2548_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2548_1);
        *(__int128*)((char*)(call_2548_1) + 0xa) = *(__int128*)((char*)("zombossmech_iceage_battlez") + 0xa);
        *(__int128*)(call_2548_1) = *(__int128*)("zombossmech_iceage_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_2548_1) + 0x1a) = 0;
        auto call_2548_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2548_2));
        x22 = (int64_t)(call_2548_2);
        if (x21 == 0) {
            auto call_2549_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2549_1) + 0x38) = 0;
            *(int64_t*)(call_2549_1) = 0;
            *(int64_t*)((char*)(call_2549_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2549_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2549_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2549_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2549_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2549_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 365;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_healer";
        auto call_2555_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2555_1));
        x22 = (int64_t)(call_2555_1);
        if (x21 == 0) {
            auto call_2556_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2556_1) + 0x38) = 0;
            *(int64_t*)(call_2556_1) = 0;
            *(int64_t*)((char*)(call_2556_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2556_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2556_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2556_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2556_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2556_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 366;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_shield_almanac";
        auto call_2562_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2562_1));
        x22 = (int64_t)(call_2562_1);
        if (x21 == 0) {
            auto call_2563_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2563_1) + 0x38) = 0;
            *(int64_t*)(call_2563_1) = 0;
            *(int64_t*)((char*)(call_2563_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2563_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2563_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2563_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2563_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2563_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 367;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_shield_triad";
        auto call_2569_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2569_1));
        x22 = (int64_t)(call_2569_1);
        if (x21 == 0) {
            auto call_2570_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2570_1) + 0x38) = 0;
            *(int64_t*)(call_2570_1) = 0;
            *(int64_t*)((char*)(call_2570_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2570_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2570_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2570_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2570_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2570_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 368;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_shield_pair";
        auto call_2576_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2576_1));
        x22 = (int64_t)(call_2576_1);
        if (x21 == 0) {
            auto call_2577_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2577_1) + 0x38) = 0;
            *(int64_t*)(call_2577_1) = 0;
            *(int64_t*)((char*)(call_2577_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2577_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2577_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2577_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2577_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2577_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 369;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_gargantuar";
        auto call_2583_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2583_1));
        x22 = (int64_t)(call_2583_1);
        if (x21 == 0) {
            auto call_2584_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2584_1) + 0x38) = 0;
            *(int64_t*)(call_2584_1) = 0;
            *(int64_t*)((char*)(call_2584_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2584_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2584_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2584_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2584_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2584_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 370;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_imp";
        auto call_2590_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2590_1));
        x22 = (int64_t)(call_2590_1);
        if (x21 == 0) {
            auto call_2591_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2591_1) + 0x38) = 0;
            *(int64_t*)(call_2591_1) = 0;
            *(int64_t*)((char*)(call_2591_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2591_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2591_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2591_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2591_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2591_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 371;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2597_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2597_1);
        *(int64_t*)((char*)(call_2597_1) + 0x10) = *(int64_t*)((char*)("zombossmech_dark_battlez") + 0x10);
        *(__int128*)(call_2597_1) = *(__int128*)("zombossmech_dark_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2597_1) + 0x18) = 0;
        auto call_2597_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2597_2));
        x22 = (int64_t)(call_2597_2);
        if (x21 == 0) {
            auto call_2598_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2598_1) + 0x38) = 0;
            *(int64_t*)(call_2598_1) = 0;
            *(int64_t*)((char*)(call_2598_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2598_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2598_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2598_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2598_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2598_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 372;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_armor3";
        auto call_2604_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2604_1));
        x22 = (int64_t)(call_2604_1);
        if (x21 == 0) {
            auto call_2605_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2605_1) + 0x38) = 0;
            *(int64_t*)(call_2605_1) = 0;
            *(int64_t*)((char*)(call_2605_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2605_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2605_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2605_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2605_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2605_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 373;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_armor4";
        auto call_2611_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2611_1));
        x22 = (int64_t)(call_2611_1);
        if (x21 == 0) {
            auto call_2612_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2612_1) + 0x38) = 0;
            *(int64_t*)(call_2612_1) = 0;
            *(int64_t*)((char*)(call_2612_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2612_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2612_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2612_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2612_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2612_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 374;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_dark_rift";
        auto call_2618_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2618_1));
        x22 = (int64_t)(call_2618_1);
        if (x21 == 0) {
            auto call_2619_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2619_1) + 0x38) = 0;
            *(int64_t*)(call_2619_1) = 0;
            *(int64_t*)((char*)(call_2619_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2619_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2619_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2619_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2619_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2619_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 375;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_ballista";
        auto call_2625_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2625_1));
        x22 = (int64_t)(call_2625_1);
        if (x21 == 0) {
            auto call_2626_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2626_1) + 0x38) = 0;
            *(int64_t*)(call_2626_1) = 0;
            *(int64_t*)((char*)(call_2626_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2626_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2626_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2626_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2626_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2626_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 376;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2632_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2632_1);
        *(int64_t*)((char*)(call_2632_1) + 0xf) = *(int64_t*)((char*)("zombossmech_pirate_rift") + 0xf);
        *(__int128*)(call_2632_1) = *(__int128*)("zombossmech_pirate_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_2632_1) + 0x17) = 0;
        auto call_2632_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2632_2));
        x22 = (int64_t)(call_2632_2);
        if (x21 == 0) {
            auto call_2633_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2633_1) + 0x38) = 0;
            *(int64_t*)(call_2633_1) = 0;
            *(int64_t*)((char*)(call_2633_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2633_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2633_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2633_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2633_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2633_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 377;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2639_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2639_1);
        *(int64_t*)((char*)(call_2639_1) + 0xf) = *(int64_t*)((char*)("zombossmech_cowboy_rift") + 0xf);
        *(__int128*)(call_2639_1) = *(__int128*)("zombossmech_cowboy_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_2639_1) + 0x17) = 0;
        auto call_2639_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2639_2));
        x22 = (int64_t)(call_2639_2);
        if (x21 == 0) {
            auto call_2640_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2640_1) + 0x38) = 0;
            *(int64_t*)(call_2640_1) = 0;
            *(int64_t*)((char*)(call_2640_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2640_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2640_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2640_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2640_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2640_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 378;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2646_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2646_1);
        *(int64_t*)((char*)(call_2646_1) + 0xf) = *(int64_t*)((char*)("zombossmech_future_rift") + 0xf);
        *(__int128*)(call_2646_1) = *(__int128*)("zombossmech_future_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_2646_1) + 0x17) = 0;
        auto call_2646_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2646_2));
        x22 = (int64_t)(call_2646_2);
        if (x21 == 0) {
            auto call_2647_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2647_1) + 0x38) = 0;
            *(int64_t*)(call_2647_1) = 0;
            *(int64_t*)((char*)(call_2647_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2647_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2647_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2647_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2647_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2647_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 379;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 6;
        local_61 = 0x6d7567;
        auto call_2653_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2653_1));
        x22 = (int64_t)(call_2653_1);
        if (x21 == 0) {
            auto call_2654_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2654_1) + 0x38) = 0;
            *(int64_t*)(call_2654_1) = 0;
            *(int64_t*)((char*)(call_2654_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2654_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2654_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2654_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2654_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2654_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 380;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "general_caesar_phase1";
        auto call_2660_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2660_1));
        x22 = (int64_t)(call_2660_1);
        if (x21 == 0) {
            auto call_2661_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2661_1) + 0x38) = 0;
            *(int64_t*)(call_2661_1) = 0;
            *(int64_t*)((char*)(call_2661_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2661_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2661_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2661_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2661_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2661_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 381;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "general_caesar_phase2";
        auto call_2667_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2667_1));
        x22 = (int64_t)(call_2667_1);
        if (x21 == 0) {
            auto call_2668_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2668_1) + 0x38) = 0;
            *(int64_t*)(call_2668_1) = 0;
            *(int64_t*)((char*)(call_2668_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2668_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2668_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2668_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2668_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2668_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 382;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "general_caesar_phase3";
        auto call_2674_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2674_1));
        x22 = (int64_t)(call_2674_1);
        if (x21 == 0) {
            auto call_2675_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2675_1) + 0x38) = 0;
            *(int64_t*)(call_2675_1) = 0;
            *(int64_t*)((char*)(call_2675_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2675_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2675_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2675_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2675_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2675_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 383;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_dino_rift";
        auto call_2681_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2681_1));
        x22 = (int64_t)(call_2681_1);
        if (x21 == 0) {
            auto call_2682_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2682_1) + 0x38) = 0;
            *(int64_t*)(call_2682_1) = 0;
            *(int64_t*)((char*)(call_2682_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2682_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2682_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2682_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2682_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2682_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 0x180;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2688_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2688_1);
        *(int64_t*)((char*)(call_2688_1) + 0xf) = *(int64_t*)((char*)("zombossmech_iceage_rift") + 0xf);
        *(__int128*)(call_2688_1) = *(__int128*)("zombossmech_iceage_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_2688_1) + 0x17) = 0;
        auto call_2688_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2688_2));
        x22 = (int64_t)(call_2688_2);
        if (x21 == 0) {
            auto call_2689_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2689_1) + 0x38) = 0;
            *(int64_t*)(call_2689_1) = 0;
            *(int64_t*)((char*)(call_2689_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2689_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2689_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2689_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2689_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2689_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 385;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_beach_rift";
        auto call_2695_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2695_1));
        x22 = (int64_t)(call_2695_1);
        if (x21 == 0) {
            auto call_2696_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2696_1) + 0x38) = 0;
            *(int64_t*)(call_2696_1) = 0;
            *(int64_t*)((char*)(call_2696_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2696_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2696_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2696_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2696_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2696_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 386;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2702_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2702_1);
        *(__int128*)((char*)(call_2702_1) + 0x9) = *(__int128*)((char*)("zombossmech_lostcity_rift") + 0x9);
        *(__int128*)(call_2702_1) = *(__int128*)("zombossmech_lostcity_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_2702_1) + 0x19) = 0;
        auto call_2702_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2702_2));
        x22 = (int64_t)(call_2702_2);
        if (x21 == 0) {
            auto call_2703_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2703_1) + 0x38) = 0;
            *(int64_t*)(call_2703_1) = 0;
            *(int64_t*)((char*)(call_2703_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2703_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2703_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2703_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2703_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2703_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 387;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_medusa";
        auto call_2709_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2709_1));
        x22 = (int64_t)(call_2709_1);
        if (x21 == 0) {
            auto call_2710_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2710_1) + 0x38) = 0;
            *(int64_t*)(call_2710_1) = 0;
            *(int64_t*)((char*)(call_2710_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2710_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2710_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2710_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2710_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2710_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 388;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombie_statue";
        auto call_2716_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2716_1));
        x22 = (int64_t)(call_2716_1);
        if (x21 == 0) {
            auto call_2717_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2717_1) + 0x38) = 0;
            *(int64_t*)(call_2717_1) = 0;
            *(int64_t*)((char*)(call_2717_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2717_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2717_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2717_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2717_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2717_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 389;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2723_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2723_1);
        *(__int128*)((char*)(call_2723_1) + 0xb) = *(__int128*)((char*)("zombossmech_iceage_battlez2") + 0xb);
        *(__int128*)(call_2723_1) = *(__int128*)("zombossmech_iceage_battlez2");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_2723_1) + 0x1b) = 0;
        auto call_2723_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2723_2));
        x22 = (int64_t)(call_2723_2);
        if (x21 == 0) {
            auto call_2724_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2724_1) + 0x38) = 0;
            *(int64_t*)(call_2724_1) = 0;
            *(int64_t*)((char*)(call_2724_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2724_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2724_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2724_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2724_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2724_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 390;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_gargantuar";
        auto call_2730_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2730_1));
        x22 = (int64_t)(call_2730_1);
        if (x21 == 0) {
            auto call_2731_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2731_1) + 0x38) = 0;
            *(int64_t*)(call_2731_1) = 0;
            *(int64_t*)((char*)(call_2731_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2731_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2731_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2731_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2731_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2731_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 391;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_imp";
        auto call_2737_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2737_1));
        x22 = (int64_t)(call_2737_1);
        if (x21 == 0) {
            auto call_2738_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2738_1) + 0x38) = 0;
            *(int64_t*)(call_2738_1) = 0;
            *(int64_t*)((char*)(call_2738_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2738_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2738_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2738_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2738_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2738_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 392;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 10;
        local_61 = 0x726f637a;
        local_65 = 112;
        auto call_2744_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2744_1));
        x22 = (int64_t)(call_2744_1);
        if (x21 == 0) {
            auto call_2745_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2745_1) + 0x38) = 0;
            *(int64_t*)(call_2745_1) = 0;
            *(int64_t*)((char*)(call_2745_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2745_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2745_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2745_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2745_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2745_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 393;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_fem";
        auto call_2751_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2751_1));
        x22 = (int64_t)(call_2751_1);
        if (x21 == 0) {
            auto call_2752_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2752_1) + 0x38) = 0;
            *(int64_t*)(call_2752_1) = 0;
            *(int64_t*)((char*)(call_2752_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2752_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2752_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2752_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2752_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2752_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 394;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_armor1";
        auto call_2758_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2758_1));
        x22 = (int64_t)(call_2758_1);
        if (x21 == 0) {
            auto call_2759_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2759_1) + 0x38) = 0;
            *(int64_t*)(call_2759_1) = 0;
            *(int64_t*)((char*)(call_2759_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2759_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2759_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2759_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2759_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2759_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 395;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_armor2";
        auto call_2765_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2765_1));
        x22 = (int64_t)(call_2765_1);
        if (x21 == 0) {
            auto call_2766_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2766_1) + 0x38) = 0;
            *(int64_t*)(call_2766_1) = 0;
            *(int64_t*)((char*)(call_2766_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2766_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2766_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2766_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2766_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2766_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 396;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_fem_armor1";
        auto call_2772_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2772_1));
        x22 = (int64_t)(call_2772_1);
        if (x21 == 0) {
            auto call_2773_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2773_1) + 0x38) = 0;
            *(int64_t*)(call_2773_1) = 0;
            *(int64_t*)((char*)(call_2773_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2773_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2773_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2773_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2773_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2773_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 397;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_fem_armor2";
        auto call_2779_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2779_1));
        x22 = (int64_t)(call_2779_1);
        if (x21 == 0) {
            auto call_2780_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2780_1) + 0x38) = 0;
            *(int64_t*)(call_2780_1) = 0;
            *(int64_t*)((char*)(call_2780_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2780_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2780_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2780_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2780_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2780_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 398;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_flag";
        auto call_2786_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2786_1));
        x22 = (int64_t)(call_2786_1);
        if (x21 == 0) {
            auto call_2787_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2787_1) + 0x38) = 0;
            *(int64_t*)(call_2787_1) = 0;
            *(int64_t*)((char*)(call_2787_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2787_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2787_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2787_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2787_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2787_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 399;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "turkeypult_basic";
        auto call_2793_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2793_1));
        x22 = (int64_t)(call_2793_1);
        if (x21 == 0) {
            auto call_2794_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2794_1) + 0x38) = 0;
            *(int64_t*)(call_2794_1) = 0;
            *(int64_t*)((char*)(call_2794_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2794_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2794_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2794_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2794_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2794_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 400;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "turkeypult_turkzilla";
        auto call_2800_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2800_1));
        x22 = (int64_t)(call_2800_1);
        if (x21 == 0) {
            auto call_2801_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2801_1) + 0x38) = 0;
            *(int64_t*)(call_2801_1) = 0;
            *(int64_t*)((char*)(call_2801_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2801_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2801_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2801_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2801_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2801_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 401;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2807_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2807_1);
        *(__int128*)((char*)(call_2807_1) + 0x9) = *(__int128*)((char*)("zombossmech_eighties_rift") + 0x9);
        *(__int128*)(call_2807_1) = *(__int128*)("zombossmech_eighties_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_2807_1) + 0x19) = 0;
        auto call_2807_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2807_2));
        x22 = (int64_t)(call_2807_2);
        if (x21 == 0) {
            auto call_2808_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2808_1) + 0x38) = 0;
            *(int64_t*)(call_2808_1) = 0;
            *(int64_t*)((char*)(call_2808_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2808_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2808_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2808_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2808_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2808_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 402;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2814_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2814_1);
        *(__int128*)((char*)(call_2814_1) + 0xc) = *(__int128*)((char*)("zombossmech_eighties_battlez") + 0xc);
        *(__int128*)(call_2814_1) = *(__int128*)("zombossmech_eighties_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_2814_1) + 0x1c) = 0;
        auto call_2814_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2814_2));
        x22 = (int64_t)(call_2814_2);
        if (x21 == 0) {
            auto call_2815_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2815_1) + 0x38) = 0;
            *(int64_t*)(call_2815_1) = 0;
            *(int64_t*)((char*)(call_2815_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2815_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2815_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2815_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2815_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2815_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 403;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_consultant";
        auto call_2821_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2821_1));
        x22 = (int64_t)(call_2821_1);
        if (x21 == 0) {
            auto call_2822_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2822_1) + 0x38) = 0;
            *(int64_t*)(call_2822_1) = 0;
            *(int64_t*)((char*)(call_2822_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2822_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2822_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2822_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2822_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2822_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 404;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_helpdesk";
        auto call_2828_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2828_1));
        x22 = (int64_t)(call_2828_1);
        if (x21 == 0) {
            auto call_2829_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2829_1) + 0x38) = 0;
            *(int64_t*)(call_2829_1) = 0;
            *(int64_t*)((char*)(call_2829_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2829_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2829_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2829_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2829_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2829_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 405;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "solarsage_enlightened";
        auto call_2835_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2835_1));
        x22 = (int64_t)(call_2835_1);
        if (x21 == 0) {
            auto call_2836_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2836_1) + 0x38) = 0;
            *(int64_t*)(call_2836_1) = 0;
            *(int64_t*)((char*)(call_2836_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2836_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2836_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2836_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2836_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2836_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 406;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_racer_chair";
        auto call_2842_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2842_1));
        x22 = (int64_t)(call_2842_1);
        if (x21 == 0) {
            auto call_2843_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2843_1) + 0x38) = 0;
            *(int64_t*)(call_2843_1) = 0;
            *(int64_t*)((char*)(call_2843_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2843_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2843_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2843_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2843_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2843_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 407;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_racer";
        auto call_2849_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2849_1));
        x22 = (int64_t)(call_2849_1);
        if (x21 == 0) {
            auto call_2850_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2850_1) + 0x38) = 0;
            *(int64_t*)(call_2850_1) = 0;
            *(int64_t*)((char*)(call_2850_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2850_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2850_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2850_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2850_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2850_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 408;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2856_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2856_1);
        *(__int128*)((char*)(call_2856_1) + 0xb) = *(__int128*)((char*)("zombossmech_iceage_battlez3") + 0xb);
        *(__int128*)(&local_30) = *(__int128*)("zombossmech_iceage_battlez3");
        *(__int128*)(&local_40) = *(__int128*)((char*)("zombossmech_iceage_battlez3") + 0xb);
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(__int128*)(call_2856_1) = *(__int128*)("zombossmech_iceage_battlez3");
        *(uint8_t*)((char*)(call_2856_1) + 0x1b) = 0;
        auto call_2856_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2856_2));
        x22 = (int64_t)(call_2856_2);
        if (x21 == 0) {
            auto call_2857_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2857_1) + 0x38) = 0;
            *(int64_t*)(call_2857_1) = 0;
            *(int64_t*)((char*)(call_2857_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2857_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2857_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2857_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2857_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2857_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 409;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 42;
        *(__int128*)(&local_0) = *(__int128*)("foodfight_turkey_boss");
        sso_60 = "foodfight_turkey_boss";
        auto call_2863_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2863_1));
        x22 = (int64_t)(call_2863_1);
        if (x21 == 0) {
            auto call_2864_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2864_1) + 0x38) = 0;
            *(int64_t*)(call_2864_1) = 0;
            *(int64_t*)((char*)(call_2864_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2864_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2864_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2864_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2864_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2864_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 410;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 25961;
        local_61 = 0x6e726163;
        local_67 = 0;
        auto call_2870_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2870_1));
        x22 = (int64_t)(call_2870_1);
        if (x21 == 0) {
            auto call_2871_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2871_1) + 0x38) = 0;
            *(int64_t*)(call_2871_1) = 0;
            *(int64_t*)((char*)(call_2871_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2871_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2871_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2871_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2871_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2871_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 411;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_armor1";
        auto call_2877_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2877_1));
        x22 = (int64_t)(call_2877_1);
        if (x21 == 0) {
            auto call_2878_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2878_1) + 0x38) = 0;
            *(int64_t*)(call_2878_1) = 0;
            *(int64_t*)((char*)(call_2878_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2878_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2878_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2878_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2878_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2878_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 412;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_armor2";
        auto call_2884_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2884_1));
        x22 = (int64_t)(call_2884_1);
        if (x21 == 0) {
            auto call_2885_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2885_1) + 0x38) = 0;
            *(int64_t*)(call_2885_1) = 0;
            *(int64_t*)((char*)(call_2885_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2885_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2885_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2885_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2885_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2885_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 413;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_flag";
        auto call_2891_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2891_1));
        x22 = (int64_t)(call_2891_1);
        if (x21 == 0) {
            auto call_2892_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2892_1) + 0x38) = 0;
            *(int64_t*)(call_2892_1) = 0;
            *(int64_t*)((char*)(call_2892_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2892_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2892_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2892_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2892_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2892_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 414;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_cannon";
        auto call_2898_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2898_1));
        x22 = (int64_t)(call_2898_1);
        if (x21 == 0) {
            auto call_2899_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2899_1) + 0x38) = 0;
            *(int64_t*)(call_2899_1) = 0;
            *(int64_t*)((char*)(call_2899_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2899_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2899_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2899_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2899_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2899_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 415;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_imp";
        auto call_2905_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2905_1));
        x22 = (int64_t)(call_2905_1);
        if (x21 == 0) {
            auto call_2906_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2906_1) + 0x38) = 0;
            *(int64_t*)(call_2906_1) = 0;
            *(int64_t*)((char*)(call_2906_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2906_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2906_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2906_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2906_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2906_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 416;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_circus";
        auto call_2912_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2912_1));
        x22 = (int64_t)(call_2912_1);
        if (x21 == 0) {
            auto call_2913_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2913_1) + 0x38) = 0;
            *(int64_t*)(call_2913_1) = 0;
            *(int64_t*)((char*)(call_2913_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2913_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2913_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2913_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2913_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2913_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 417;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_imp_twins";
        auto call_2919_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2919_1));
        x22 = (int64_t)(call_2919_1);
        if (x21 == 0) {
            auto call_2920_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2920_1) + 0x38) = 0;
            *(int64_t*)(call_2920_1) = 0;
            *(int64_t*)((char*)(call_2920_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2920_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2920_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2920_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2920_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2920_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 418;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_gargantuar";
        auto call_2926_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2926_1));
        x22 = (int64_t)(call_2926_1);
        if (x21 == 0) {
            auto call_2927_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2927_1) + 0x38) = 0;
            *(int64_t*)(call_2927_1) = 0;
            *(int64_t*)((char*)(call_2927_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2927_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2927_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2927_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2927_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2927_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 419;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_armor4";
        auto call_2933_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2933_1));
        x22 = (int64_t)(call_2933_1);
        if (x21 == 0) {
            auto call_2934_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2934_1) + 0x38) = 0;
            *(int64_t*)(call_2934_1) = 0;
            *(int64_t*)((char*)(call_2934_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2934_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2934_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2934_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2934_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2934_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 420;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_monkey";
        auto call_2940_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2940_1));
        x22 = (int64_t)(call_2940_1);
        if (x21 == 0) {
            auto call_2941_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2941_1) + 0x38) = 0;
            *(int64_t*)(call_2941_1) = 0;
            *(int64_t*)((char*)(call_2941_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2941_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2941_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2941_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2941_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2941_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 421;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_magician";
        auto call_2947_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2947_1));
        x22 = (int64_t)(call_2947_1);
        if (x21 == 0) {
            auto call_2948_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2948_1) + 0x38) = 0;
            *(int64_t*)(call_2948_1) = 0;
            *(int64_t*)((char*)(call_2948_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2948_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2948_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2948_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2948_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2948_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 422;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_dove";
        auto call_2954_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2954_1));
        x22 = (int64_t)(call_2954_1);
        if (x21 == 0) {
            auto call_2955_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2955_1) + 0x38) = 0;
            *(int64_t*)(call_2955_1) = 0;
            *(int64_t*)((char*)(call_2955_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2955_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2955_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2955_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2955_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2955_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 423;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_firebreather";
        auto call_2961_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2961_1));
        x22 = (int64_t)(call_2961_1);
        if (x21 == 0) {
            auto call_2962_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2962_1) + 0x38) = 0;
            *(int64_t*)(call_2962_1) = 0;
            *(int64_t*)((char*)(call_2962_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2962_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2962_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2962_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2962_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2962_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 424;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_stiltwalker";
        auto call_2968_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2968_1));
        x22 = (int64_t)(call_2968_1);
        if (x21 == 0) {
            auto call_2969_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2969_1) + 0x38) = 0;
            *(int64_t*)(call_2969_1) = 0;
            *(int64_t*)((char*)(call_2969_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2969_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2969_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2969_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2969_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2969_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 425;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_imp_split";
        auto call_2975_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2975_1));
        x22 = (int64_t)(call_2975_1);
        if (x21 == 0) {
            auto call_2976_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2976_1) + 0x38) = 0;
            *(int64_t*)(call_2976_1) = 0;
            *(int64_t*)((char*)(call_2976_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2976_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2976_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2976_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2976_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2976_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 426;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2982_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2982_1);
        *(__int128*)((char*)(call_2982_1) + 0xa) = *(__int128*)((char*)("zombossmech_circus_battlez") + 0xa);
        *(__int128*)(call_2982_1) = *(__int128*)("zombossmech_circus_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_2982_1) + 0x1a) = 0;
        auto call_2982_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2982_2));
        x22 = (int64_t)(call_2982_2);
        if (x21 == 0) {
            auto call_2983_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2983_1) + 0x38) = 0;
            *(int64_t*)(call_2983_1) = 0;
            *(int64_t*)((char*)(call_2983_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2983_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2983_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2983_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2983_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2983_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 427;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2989_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2989_1);
        *(int64_t*)((char*)(call_2989_1) + 0xf) = *(int64_t*)((char*)("zombossmech_circus_rift") + 0xf);
        *(__int128*)(call_2989_1) = *(__int128*)("zombossmech_circus_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_2989_1) + 0x17) = 0;
        auto call_2989_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2989_2));
        x22 = (int64_t)(call_2989_2);
        if (x21 == 0) {
            auto call_2990_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2990_1) + 0x38) = 0;
            *(int64_t*)(call_2990_1) = 0;
            *(int64_t*)((char*)(call_2990_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2990_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2990_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2990_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2990_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2990_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 428;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2996_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2996_1);
        *(uint8_t*)((char*)(call_2996_1) + 0x1b) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_2996_1) + 0xb) = *(__int128*)(&local_40);
        *(__int128*)(call_2996_1) = *(__int128*)(&local_30);
        auto call_2996_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2996_2));
        x22 = (int64_t)(call_2996_2);
        if (x21 == 0) {
            auto call_2997_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2997_1) + 0x38) = 0;
            *(int64_t*)(call_2997_1) = 0;
            *(int64_t*)((char*)(call_2997_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2997_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2997_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2997_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2997_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2997_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 429;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 42;
        *(__int128*)(&local_61) = *(__int128*)(&local_0);
        auto call_3003_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_3003_1));
        x22 = (int64_t)(call_3003_1);
        if (x21 == 0) {
            auto call_3004_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_3004_1) + 0x38) = 0;
            *(int64_t*)(call_3004_1) = 0;
            *(int64_t*)((char*)(call_3004_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3004_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3004_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3004_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3004_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3004_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 430;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tigergrass_tiger";
        auto call_3010_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3010_1));
        x22 = (int64_t)(call_3010_1);
        if (x21 == 0) {
            auto call_3011_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3011_1) + 0x38) = 0;
            *(int64_t*)(call_3011_1) = 0;
            *(int64_t*)((char*)(call_3011_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3011_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3011_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3011_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3011_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3011_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 431;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 10;
        local_61 = 0x616e756c;
        local_65 = 114;
        auto call_3017_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_3017_1));
        x22 = (int64_t)(call_3017_1);
        if (x21 == 0) {
            auto call_3018_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_3018_1) + 0x38) = 0;
            *(int64_t*)(call_3018_1) = 0;
            *(int64_t*)((char*)(call_3018_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3018_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3018_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3018_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3018_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3018_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 432;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_armor1";
        auto call_3024_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3024_1));
        x22 = (int64_t)(call_3024_1);
        if (x21 == 0) {
            auto call_3025_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3025_1) + 0x38) = 0;
            *(int64_t*)(call_3025_1) = 0;
            *(int64_t*)((char*)(call_3025_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3025_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3025_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3025_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3025_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3025_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 433;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_armor2";
        auto call_3031_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3031_1));
        x22 = (int64_t)(call_3031_1);
        if (x21 == 0) {
            auto call_3032_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3032_1) + 0x38) = 0;
            *(int64_t*)(call_3032_1) = 0;
            *(int64_t*)((char*)(call_3032_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3032_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3032_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3032_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3032_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3032_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 434;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_flag";
        auto call_3038_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3038_1));
        x22 = (int64_t)(call_3038_1);
        if (x21 == 0) {
            auto call_3039_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3039_1) + 0x38) = 0;
            *(int64_t*)(call_3039_1) = 0;
            *(int64_t*)((char*)(call_3039_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3039_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3039_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3039_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3039_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3039_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 435;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_superfanimp";
        auto call_3045_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3045_1));
        x22 = (int64_t)(call_3045_1);
        if (x21 == 0) {
            auto call_3046_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3046_1) + 0x38) = 0;
            *(int64_t*)(call_3046_1) = 0;
            *(int64_t*)((char*)(call_3046_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3046_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3046_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3046_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3046_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3046_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 436;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_camel_onehump";
        auto call_3052_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3052_1));
        x22 = (int64_t)(call_3052_1);
        if (x21 == 0) {
            auto call_3053_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3053_1) + 0x38) = 0;
            *(int64_t*)(call_3053_1) = 0;
            *(int64_t*)((char*)(call_3053_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3053_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3053_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3053_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3053_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3053_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 437;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_camel_twohump";
        auto call_3059_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3059_1));
        x22 = (int64_t)(call_3059_1);
        if (x21 == 0) {
            auto call_3060_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3060_1) + 0x38) = 0;
            *(int64_t*)(call_3060_1) = 0;
            *(int64_t*)((char*)(call_3060_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3060_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3060_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3060_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3060_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3060_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 438;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_camel_manyhump";
        auto call_3066_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3066_1));
        x22 = (int64_t)(call_3066_1);
        if (x21 == 0) {
            auto call_3067_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3067_1) + 0x38) = 0;
            *(int64_t*)(call_3067_1) = 0;
            *(int64_t*)((char*)(call_3067_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3067_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3067_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3067_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3067_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3067_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 439;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_camel_segment";
        auto call_3073_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x0 = (int64_t)(call_3073_1);
        x21 = (int64_t)(*(int64_t*)(call_3073_1));
        x22 = (int64_t)(call_3073_1);
        if (*(int64_t*)(x0) == 0) {
            auto call_3074_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3074_1) + 0x38) = 0;
            *(int64_t*)(call_3074_1) = 0;
            *(int64_t*)((char*)(call_3074_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3074_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3074_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3074_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3074_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3074_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_3077_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x0 = (int64_t)(call_3077_1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 440;
        if (((local_60) & 1) != 0) {
            auto call_3079_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_3079_1);
        }
        return x0;
        // 0x14665c4..0x147c648: 22561 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3581 basic blocks (495 unwind)
    }

    // helper @ 0x147c648 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_147c648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x20) = arg1;
        return;
        // 0x147c648..0x147c650: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24b3730) ---
    //   [0] 0x1238040  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1238adc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9ef050  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x124d284  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x123e498  own implementation (rendered above); introduced by Sexy::RtObject
};
