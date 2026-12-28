// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeachStageEventZombieSpawnerProps | VTable: 0x24ba018 (16 virtual slots) | type_info 0x24ba0a0 | sizeof: 0xa0 (160 bytes)
// C++ name: BeachStageEventZombieSpawnerProps
// Inheritance (RTTI primary bases): BeachStageEventZombieSpawnerProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class BeachStageEventZombieSpawnerProps : public ZombieSpawnerActionProps {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])
    int32_t GroupSize; // +0x58 (BeachStageEventZombieSpawnerProps :: long, default=1)
    int32_t ZombieCount; // +0x5c (BeachStageEventZombieSpawnerProps :: long, default=1)
    float TimeBetweenGroups; // +0x60 (BeachStageEventZombieSpawnerProps :: float, default=1)
    float TimeBeforeFullSpawn; // +0x64 (BeachStageEventZombieSpawnerProps :: float, default=3.4028235e+38)
    int32_t ColumnStart; // +0x68 (BeachStageEventZombieSpawnerProps :: long, default=5)
    int32_t ColumnEnd; // +0x6c (BeachStageEventZombieSpawnerProps :: long, default=8)
    void* ZombieName; // +0x70 (BeachStageEventZombieSpawnerProps :: std::string, default="")
    char* ZombieName_data; // +0x80 (BeachStageEventZombieSpawnerProps::ZombieName.__data_ :: char*)
    void* WaveStartMessage; // +0x88 (BeachStageEventZombieSpawnerProps :: std::string, default="[WARNING_LOW_TIDE]")
    char* WaveStartMessage_data; // +0x98 (BeachStageEventZombieSpawnerProps::WaveStartMessage.__data_ :: char*)

    // vtable[0] @ 0x12b51d8 (104 bytes, 26 instructions)
    // strings: ["BeachStageEventZombieSpawnerProps"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f6f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258f6f8) = call_1_1;
            auto call_1_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_1_1->vfunc_8("BeachStageEventZombieSpawnerProps", call_1_2, &BeachStageEventZombieSpawnerProps_construct_0x12b5240);
            BeachStageEventZombieSpawnerProps_registerClass_0x12b5280();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f6f8));
        }
        return x0;
        // 0x12b51d8..0x12b5240: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12b5424 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12b5424..0x12b542c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12b5d14 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BeachStageEventZombieSpawnerProps;
        if (((this->WaveStartMessage) & 1) != 0) {
            operator_delete@plt(this->WaveStartMessage_data);
        }
        if (((this->ZombieName) & 1) != 0) {
            operator_delete@plt(this->ZombieName_data);
        }
        return WaveActionProperties_vfunc_2_0x5e4e58(this);
        // 0x12b5d14..0x12b5d64: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12b5d64 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BeachStageEventZombieSpawnerProps;
        if (((this->WaveStartMessage) & 1) != 0) {
            operator_delete@plt(this->WaveStartMessage_data);
        }
        if (((this->ZombieName) & 1) != 0) {
            operator_delete@plt(this->ZombieName_data);
        }
        WaveActionProperties_vfunc_2_0x5e4e58(this);
        return operator_delete@plt(this);
        // 0x12b5d64..0x12b5dbc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x12b5dbc (104 bytes, 26 instructions)
    // strings: ["BeachStageEventZombieSpawner"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f6f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258f6f0) = call_1_1;
            auto call_1_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_1_1->vfunc_8("BeachStageEventZombieSpawner", call_1_2, &BeachStageEventZombieSpawner_construct_0x12b3d40);
            BeachStageEventZombieSpawner_registerClass_0x12b3dc0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f6f0));
        }
        return x0;
        // 0x12b5dbc..0x12b5e24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x12b597c (596 bytes, 149 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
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
        sub_12b4a60(this, /* sret_x8= */ sp);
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
            loc_12b5aac: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x20)) > (uint64_t)(x20)) {
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 != 0) goto loc_12b5aa4;
                goto loc_12b5b34;
            }
            if ((nzcv & 2u) != 0u) goto loc_12b5ae0;
            x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x21 = (int64_t)((x23 + 0x8));
            if (x8 == 0) goto loc_12b5ae0;
            x23 = (int64_t)(x8);
            goto loc_12b5aac;
        }
        x23 = (int64_t)(x21);
        loc_12b5ae0:
        if (*(int64_t*)(x21) == 0) {
            loc_12b5ae8: // loop header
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
        loc_12b5b40:
        auto call_24_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_24_1);
        if (((local_0) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        loc_12b5aa4: // loop header
        x21 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_12b5aac;
        loc_12b5b34:
        x21 = (int64_t)(x23);
        if (*(int64_t*)(x21) == 0) goto loc_12b5ae8;
        goto loc_12b5b40;
        // 0x12b597c..0x12b5bd0: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12b4a60 (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b4a60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x70)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) != 0) goto loc_12b4b18;
            loc_12b4aa4: // loop header
            if (((uint64_t)(x8) >> 1) != 0) {
                loc_12b4b34:
                return x0;
            }
            goto loc_12b4b20;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x78));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x80));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_12b4afc;
                goto loc_12b4b0c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_8_1);
            loc_12b4afc:
            auto call_9_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_12b4b0c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) == 0) goto loc_12b4aa4;
            loc_12b4b18:
            if (*(int64_t*)((char*)(sret_x8) + 0x8) == 0) {
                loc_12b4b20:
                auto call_12_1 = sub_5afa28(sret_x8, "beach", 5);
                x0 = (int64_t)(call_12_1);
            }
            goto loc_12b4b34;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x12b4a60..0x12b4b6c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12b5170 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto BeachStageEventZombieSpawnerProps_getRtClass_0x12b5170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f6f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258f6f8) = call_1_1;
            auto call_1_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_1_1->vfunc_8("BeachStageEventZombieSpawnerProps", call_1_2, &BeachStageEventZombieSpawnerProps_construct_0x12b5240);
            BeachStageEventZombieSpawnerProps_registerClass_0x12b5280();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f6f8));
        }
        return x0;
        // 0x12b5170..0x12b51d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12b5240 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto BeachStageEventZombieSpawnerProps_construct_0x12b5240(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_12b5360();
        return call_0_1;
        // 0x12b5240..0x12b5280: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12b5280 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto BeachStageEventZombieSpawnerProps_registerClass_0x12b5280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 115;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("BeachStageEventZombieSpawnerProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("BeachStageEventZombieSpawnerProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &BeachStageEventZombieSpawnerProps_buildSymbols_0x12b542c, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12b5280..0x12b5360: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12b5360 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b5360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        memset@plt((arg0 + 16), 0, 72);
        *(double*)((char*)(arg0) + 0x58) = simd_splat_imm(0x100000001);
        *(double*)((char*)(arg0) + 0x60) = 1.4044472580335308e+306;
        *(int64_t*)(arg0) = &vtable_BeachStageEventZombieSpawnerProps;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(double*)((char*)(arg0) + 0x68) = 1.697596633e-313;
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        auto call_0_3 = sub_5afa28((arg0 + 0x88), "[WARNING_LOW_TIDE]", 18);
        return call_0_3;
        // 0x12b5360..0x12b5424: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x12b542c (1360 bytes, 340 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto BeachStageEventZombieSpawnerProps_buildSymbols_0x12b542c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258f6f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6f8) = call_1_1;
            auto call_1_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_1_1->vfunc_8("BeachStageEventZombieSpawnerProps", call_1_2, &BeachStageEventZombieSpawnerProps_construct_0x12b5240);
            BeachStageEventZombieSpawnerProps_registerClass_0x12b5280();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6f8) = call_3_1;
            auto call_3_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_3_1->vfunc_8("BeachStageEventZombieSpawnerProps", call_3_2, &BeachStageEventZombieSpawnerProps_construct_0x12b5240);
            BeachStageEventZombieSpawnerProps_registerClass_0x12b5280();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6f8));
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
        sso_0 = "ZombieCount";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 92, vcall_8_1);
        sso_0 = "TimeBetweenGroups";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 96, vcall_10_1);
        sso_0 = "TimeBeforeFullSpawn";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 100, vcall_12_1);
        sso_0 = "ColumnStart";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 104, vcall_14_1);
        sso_0 = "ColumnEnd";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 108, vcall_16_1);
        sso_0 = "ZombieName";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, sp, 112, vcall_18_2);
        sso_0 = "WaveStartMessage";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        auto vcall_20_3 = arg0->vfunc_13(arg1, sp, 136, vcall_20_2);
        x0 = (int64_t)(vcall_20_3);
        return x0;
        // 0x12b542c..0x12b597c: 340 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24ba018) ---
    //   [0] 0x12b51d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12b5424  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12b5d14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12b5d64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x12b5dbc  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0x12b597c  own implementation (rendered above); introduced by ZombieSpawnerActionProps
};
