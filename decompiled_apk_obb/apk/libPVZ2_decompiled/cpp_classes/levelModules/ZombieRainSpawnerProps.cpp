// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieRainSpawnerProps | VTable: 0x2379fc8 (16 virtual slots) | type_info 0x237a050 | sizeof: 0xa8 (168 bytes)
// C++ name: ZombieRainSpawnerProps
// Inheritance (RTTI primary bases): ZombieRainSpawnerProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieRainSpawnerProps : public ZombieSpawnerActionProps {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])
    int32_t GroupSize; // +0x58 (ZombieRainSpawnerProps :: long, default=1)
    int32_t SpiderCount; // +0x5c (ZombieRainSpawnerProps :: long, default=1)
    float TimeBetweenGroups; // +0x60 (ZombieRainSpawnerProps :: float, default=1)
    float TimeBeforeFullSpawn; // +0x64 (ZombieRainSpawnerProps :: float, default=3.4028235e+38)
    float ZombieFallTime; // +0x68 (ZombieRainSpawnerProps :: float, default=1.5)
    int32_t ColumnStart; // +0x6c (ZombieRainSpawnerProps :: long, default=5)
    int32_t ColumnEnd; // +0x70 (ZombieRainSpawnerProps :: long, default=8)
    void* WaveStartMessage; // +0x78 (ZombieRainSpawnerProps :: std::string, default="")
    char* WaveStartMessage_data; // +0x88 (ZombieRainSpawnerProps::WaveStartMessage.__data_ :: char*)
    void* SpiderZombieName; // +0x90 (ZombieRainSpawnerProps :: std::string, default="")
    char* SpiderZombieName_data; // +0xa0 (ZombieRainSpawnerProps::SpiderZombieName.__data_ :: char*)

    // vtable[0] @ 0x5e2ecc (104 bytes, 26 instructions)
    // strings: ["ZombieRainSpawnerProps"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a618));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a618) = call_1_1;
            auto call_1_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_1_1->vfunc_8("ZombieRainSpawnerProps", call_1_2, &ZombieRainSpawnerProps_construct_0x5e2f34);
            ZombieRainSpawnerProps_registerClass_0x5e2fc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a618));
        }
        return x0;
        // 0x5e2ecc..0x5e2f34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5e3084 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5e3084..0x5e308c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5e419c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieRainSpawnerProps;
        if (((this->SpiderZombieName) & 1) != 0) {
            operator_delete@plt(this->SpiderZombieName_data);
        }
        if (((this->WaveStartMessage) & 1) != 0) {
            operator_delete@plt(this->WaveStartMessage_data);
        }
        return WaveActionProperties_vfunc_2_0x5e4e58(this);
        // 0x5e419c..0x5e41ec: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5e41ec (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieRainSpawnerProps;
        if (((this->SpiderZombieName) & 1) != 0) {
            operator_delete@plt(this->SpiderZombieName_data);
        }
        if (((this->WaveStartMessage) & 1) != 0) {
            operator_delete@plt(this->WaveStartMessage_data);
        }
        WaveActionProperties_vfunc_2_0x5e4e58(this);
        return operator_delete@plt(this);
        // 0x5e41ec..0x5e4244: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x5e4244 (104 bytes, 26 instructions)
    // strings: ["ZombieRainSpawnerProps"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a618));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a618) = call_1_1;
            auto call_1_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_1_1->vfunc_8("ZombieRainSpawnerProps", call_1_2, &ZombieRainSpawnerProps_construct_0x5e2f34);
            ZombieRainSpawnerProps_registerClass_0x5e2fc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a618));
        }
        return x0;
        // 0x5e4244..0x5e42ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x5e3644 (596 bytes, 149 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        x21 = (int64_t)(this);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        sub_5e2908(this, /* sret_x8= */ sp);
        auto call_2_2 = sub_5e5924((x20 + 8), sp);
        x21 = (int64_t)(call_2_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x21 = (int64_t)((arg1 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
        if (*(int64_t*)(x21) != 0) {
            x21 = (int64_t)((arg1 + 8));
            loc_5e3774: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x20)) > (uint64_t)(x20)) {
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 != 0) goto loc_5e376c;
                goto loc_5e37fc;
            }
            if ((nzcv & 2u) != 0u) goto loc_5e37a8;
            x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x21 = (int64_t)((x23 + 0x8));
            if (x8 == 0) goto loc_5e37a8;
            x23 = (int64_t)(x8);
            goto loc_5e3774;
        }
        x23 = (int64_t)(x21);
        loc_5e37a8:
        if (*(int64_t*)(x21) == 0) {
            loc_5e37b0: // loop header
            auto call_20_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_20_1) + 0x20) = x20;
            *(int64_t*)(call_20_1) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x10) = x23;
            *(int64_t*)(x21) = call_20_1;
            x8 = (int64_t)(call_20_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            if (x9 != 0) {
                *(int64_t*)(arg1) = x9;
                x8 = (int64_t)(*(int64_t*)(x21));
            }
            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        }
        loc_5e3808:
        auto call_24_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_24_1);
        if (((local_0) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        loc_5e376c: // loop header
        x21 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_5e3774;
        loc_5e37fc:
        x21 = (int64_t)(x23);
        if (*(int64_t*)(x21) == 0) goto loc_5e37b0;
        goto loc_5e3808;
        // 0x5e3644..0x5e3898: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5e2908 (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e2908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x90));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x90)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) != 0) goto loc_5e29c0;
            loc_5e294c: // loop header
            if (((uint64_t)(x8) >> 1) != 0) {
                loc_5e29dc:
                return x0;
            }
            goto loc_5e29c8;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x98));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_5e29a4;
                goto loc_5e29b4;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_8_1);
            loc_5e29a4:
            auto call_9_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_5e29b4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) == 0) goto loc_5e294c;
            loc_5e29c0:
            if (*(int64_t*)((char*)(sret_x8) + 0x8) == 0) {
                loc_5e29c8:
                auto call_12_1 = sub_5afa28(sret_x8, "future_imp", 10);
                x0 = (int64_t)(call_12_1);
            }
            goto loc_5e29dc;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x5e2908..0x5e2a14: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x5e2e64 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto ZombieRainSpawnerProps_getRtClass_0x5e2e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a618));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a618) = call_1_1;
            auto call_1_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_1_1->vfunc_8("ZombieRainSpawnerProps", call_1_2, &ZombieRainSpawnerProps_construct_0x5e2f34);
            ZombieRainSpawnerProps_registerClass_0x5e2fc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a618));
        }
        return x0;
        // 0x5e2e64..0x5e2ecc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5e2f34 (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto ZombieRainSpawnerProps_construct_0x5e2f34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 72);
        *(int32_t*)((char*)(call_0_1) + 0x68) = 0x3fc00000;
        *(double*)((char*)(call_0_1) + 0x58) = simd_splat_imm(0x100000001);
        *(double*)((char*)(call_0_1) + 0x60) = 1.4044472580335308e+306;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieRainSpawnerProps;
        *(double*)((char*)(call_0_1) + 0x6c) = 1.697596633e-313;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        return call_0_1;
        // 0x5e2f34..0x5e2fc4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5e2fc4 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto ZombieRainSpawnerProps_registerClass_0x5e2fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieRainSpawnerProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieRainSpawnerProps_buildSymbols_0x5e308c, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5e2fc4..0x5e3084: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5e308c (1464 bytes, 366 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto ZombieRainSpawnerProps_buildSymbols_0x5e308c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a618));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x618) = call_1_1;
            auto call_1_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_1_1->vfunc_8("ZombieRainSpawnerProps", call_1_2, &ZombieRainSpawnerProps_construct_0x5e2f34);
            ZombieRainSpawnerProps_registerClass_0x5e2fc4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x618));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x618));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x618) = call_3_1;
            auto call_3_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_3_1->vfunc_8("ZombieRainSpawnerProps", call_3_2, &ZombieRainSpawnerProps_construct_0x5e2f34);
            ZombieRainSpawnerProps_registerClass_0x5e2fc4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x618));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("ZombieSpawnerActionProps") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("ZombieSpawnerActionProps");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "GroupSize";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 88, vcall_6_2);
        sso_0 = "SpiderCount";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 92, vcall_8_1);
        sso_0 = "TimeBetweenGroups";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 96, vcall_10_1);
        sso_0 = "TimeBeforeFullSpawn";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 100, vcall_12_1);
        sso_0 = "ZombieFallTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 104, vcall_14_1);
        sso_0 = "ColumnStart";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 108, vcall_16_1);
        sso_0 = "ColumnEnd";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 112, vcall_18_1);
        sso_0 = "SpiderZombieName";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, sp, 144, vcall_20_2);
        sso_0 = "WaveStartMessage";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        auto vcall_22_3 = arg0->vfunc_13(arg1, sp, 120, vcall_22_2);
        x0 = (int64_t)(vcall_22_3);
        return x0;
        // 0x5e308c..0x5e3644: 366 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (8 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2379fc8) ---
    //   [0] 0x5e2ecc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5e3084  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e419c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5e41ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x5e4244  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0x5e3644  own implementation (rendered above); introduced by ZombieSpawnerActionProps
};
