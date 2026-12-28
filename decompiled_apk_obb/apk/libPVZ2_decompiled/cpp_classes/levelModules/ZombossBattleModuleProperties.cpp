// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossBattleModuleProperties | VTable: 0x249bc20 (18 virtual slots) | type_info 0x249bcb0 | sizeof: 0xb0 (176 bytes)
// C++ name: ZombossBattleModuleProperties
// Inheritance (RTTI primary bases): ZombossBattleModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossBattleModuleProperties : public LevelModuleProperties {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int64_t ZombossSpawnGridPosition; // +0x7c (ZombossBattleModuleProperties :: Point, default={"mX":0,"mY":0})
    int32_t ReservedColumnCount; // +0x84 (ZombossBattleModuleProperties :: long)
    int32_t ZombossDeathRow; // +0x88 (ZombossBattleModuleProperties :: long)
    int32_t ZombossDeathColumn; // +0x8c (ZombossBattleModuleProperties :: long)
    void* ZombossMechType; // +0x90 (ZombossBattleModuleProperties :: std::string, default="")
    char* ZombossMechType_data; // +0xa0 (ZombossBattleModuleProperties::ZombossMechType.__data_ :: char*)
    bool ShowInStreetView; // +0xa8 (ZombossBattleModuleProperties :: bool, default=false)
    bool SlideInStreetView; // +0xa9 (ZombossBattleModuleProperties :: bool, default=false)

    // vtable[0] @ 0x114c9ec (104 bytes, 26 instructions)
    // strings: ["ZombossBattleModuleProperties"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2d8) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("ZombossBattleModuleProperties", call_1_2, &ZombossBattleModuleProperties_construct_0x114ca54);
            ZombossBattleModuleProperties_registerClass_0x114cab4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2d8));
        }
        return x0;
        // 0x114c9ec..0x114ca54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x114cb94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x114cb94..0x114cb9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7ecb9c (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombossBattleModuleProperties;
        if (((this->ZombossMechType) & 1) != 0) {
            operator_delete@plt(this->ZombossMechType_data);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x7ecb9c..0x7ecbdc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x114fd20 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombossBattleModuleProperties;
        if (((this->ZombossMechType) & 1) != 0) {
            operator_delete@plt(this->ZombossMechType_data);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x114fd20..0x114fd68: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x114d0a8 (328 bytes, 82 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        x20 = (int64_t)(this);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x21 + 8), &this->ZombossMechType);
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_b5adf8(&local_8, arg1);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_5_5 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_5_5);
        return x0;
        // 0x114d0a8..0x114d1f0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[14] @ 0x114fd68 (104 bytes, 26 instructions)
    // strings: ["ZombossBattleModule"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2e0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ZombossBattleModule", call_1_2, &ZombossBattleModule_construct_0x114d2c0);
            ZombossBattleModule_registerClass_0x114d370();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e0));
        }
        return x0;
        // 0x114fd68..0x114fdd0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb5adf8 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5adf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_b5ae6c;
            }
        }
        x21 = 0;
        loc_b5ae6c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1068d14(x21, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        sub_b5aef8(&local_8, arg1);
        auto call_4_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_6);
        return x0;
        // 0xb5adf8..0xb5aef8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xb5aef8 (580 bytes, 145 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5aef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_b5af78;
            }
        }
        x20 = 0;
        loc_b5af78:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 224));
        x0 = (int64_t)(call_8_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a8));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
        if (x8 == x9) {
            loc_b5afe8: // loop header
            return x0;
        }
        x11 = 104;
        x12 = 0x4ec4ec4ec4ec4ec5;
        x23 = 0;
        do {
            x24 = (int64_t)(*(int64_t*)(((x9 + (x23 * x11)) + 0x50)));
            x26 = (int64_t)(((x9 + (x23 * x11)) + 0x50));
            x27 = (int64_t)((((x9 + (x23 * x11)) + 0x50) + 0x8));
            if (*(int64_t*)((x26 + 0x8)) != x24) {
                x25 = 0;
                x28 = 0;
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve((x24 + x28));
                    auto vcall_18_2 = x21->vfunc_13(arg1);
                    x0 = (int64_t)(vcall_18_2);
                    x24 = (int64_t)(*(int64_t*)(x26));
                    x25 = (int64_t)((x25 + 1));
                    x28 = (int64_t)((x28 + 8));
                } while ((uint64_t)(((int64_t)((*(int64_t*)(x27) - x24)) >> 3)) > (uint64_t)(x25));
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a8));
                x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
                x11 = 104;
                x12 = 0x4ec4ec4ec4ec4ec5;
            }
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * x12)) > (uint64_t)(x23));
        goto loc_b5afe8;
        // 0xb5aef8..0xb5b13c: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x114c984 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ZombossBattleModuleProperties_getRtClass_0x114c984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2d8) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("ZombossBattleModuleProperties", call_1_2, &ZombossBattleModuleProperties_construct_0x114ca54);
            ZombossBattleModuleProperties_registerClass_0x114cab4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2d8));
        }
        return x0;
        // 0x114c984..0x114c9ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114ca54 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto ZombossBattleModuleProperties_construct_0x114ca54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        sub_5f5ad8();
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossBattleModuleProperties;
        *(uint16_t*)((char*)(call_0_1) + 0xa8) = 0;
        return call_0_1;
        // 0x114ca54..0x114cab4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x114cab4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ZombossBattleModuleProperties_registerClass_0x114cab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZombossBattleModuleProperties") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossBattleModuleProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossBattleModuleProperties_buildSymbols_0x114cb9c, 176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x114cab4..0x114cb94: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x114cb9c (1292 bytes, 323 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ZombossBattleModuleProperties_buildSymbols_0x114cb9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c2d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2d8) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("ZombossBattleModuleProperties", call_1_2, &ZombossBattleModuleProperties_construct_0x114ca54);
            ZombossBattleModuleProperties_registerClass_0x114cab4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2d8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2d8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2d8) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("ZombossBattleModuleProperties", call_3_2, &ZombossBattleModuleProperties_construct_0x114ca54);
            ZombossBattleModuleProperties_registerClass_0x114cab4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2d8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        local_8 = 0;
        local_8 = 10;
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        local_18 = 0;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("ZombossSpawnGridPosition") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("ZombossSpawnGridPosition");
        auto call_6_3 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 124, call_6_3);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ReservedColumnCount";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 132, vcall_10_1);
        sso_20 = "ZombossMechType";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 144, vcall_12_2);
        sso_20 = "ZombossDeathRow";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 136, vcall_14_1);
        sso_20 = "ZombossDeathColumn";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 140, vcall_16_1);
        sso_20 = "ShowInStreetView";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 168, vcall_18_1);
        sso_20 = "SlideInStreetView";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &sso_20, 169, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        return x0;
        // 0x114cb9c..0x114d0a8: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x249bc20) ---
    //   [0] 0x114c9ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x114cb94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7ecb9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x114fd20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x114d0a8  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x114fd68  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
