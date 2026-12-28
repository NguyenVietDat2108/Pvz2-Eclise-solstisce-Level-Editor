// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LootOverrideZombossRiftModule | VTable: 0x24a0058 (19 virtual slots) | type_info 0x24a00f0 | sizeof: 0x30 (48 bytes)
// C++ name: LootOverrideZombossRiftModule
// Inheritance (RTTI primary bases): LootOverrideZombossRiftModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class LootOverrideZombossRiftModule : public LevelModule {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int64_t LootTimeRemaining; // +0x18 (LootOverrideZombossRiftModule :: std::vector<unsigned __int64>, default=[])
    int64_t LootTimeRemaining_end; // +0x20 (LootOverrideZombossRiftModule::LootTimeRemaining.__end_ :: int64_t)

    // vtable[0] @ 0x116be3c (104 bytes, 26 instructions)
    // strings: ["LootOverrideZombossRiftModule"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c980));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c980) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LootOverrideZombossRiftModule", call_1_2, &LootOverrideZombossRiftModule_construct_0x116bea4);
            LootOverrideZombossRiftModule_registerClass_0x116bf24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c980));
        }
        return x0;
        // 0x116be3c..0x116bea4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x116c004 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x116c004..0x116c00c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x116c8b0 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LootOverrideZombossRiftModule;
        x0 = (int64_t)(this->LootTimeRemaining);
        if (x0 != 0) {
            this->LootTimeRemaining_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x116c8b0..0x116c908: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x116c908 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LootOverrideZombossRiftModule;
        x0 = (int64_t)(this->LootTimeRemaining);
        if (x0 != 0) {
            this->LootTimeRemaining_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x116c908..0x116c968: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x116c270 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x116c368);
        local_30 = (int64_t)(g_data_0x116d164);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x7eb3ac, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x116c4a4);
        local_30 = (int64_t)(g_data_0x116d180);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x116c270..0x116c368: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7eb3ac (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7eb3ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7eb3ac..0x7eb3b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c34c (8 bytes, 2 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(arg1));
        return;
        // 0xc4c34c..0xc4c354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c354 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x428);
        // 0xc4c354..0xc4c35c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x116bdd4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto LootOverrideZombossRiftModule_getRtClass_0x116bdd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c980));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c980) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LootOverrideZombossRiftModule", call_1_2, &LootOverrideZombossRiftModule_construct_0x116bea4);
            LootOverrideZombossRiftModule_registerClass_0x116bf24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c980));
        }
        return x0;
        // 0x116bdd4..0x116be3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x116bea4 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto LootOverrideZombossRiftModule_construct_0x116bea4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_LootOverrideZombossRiftModule;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x116bea4..0x116bf24: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x116bf24 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto LootOverrideZombossRiftModule_registerClass_0x116bf24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("LootOverrideZombossRiftModule") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("LootOverrideZombossRiftModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &LootOverrideZombossRiftModule_buildSymbols_0x116c00c, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x116bf24..0x116c004: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x116c00c (612 bytes, 153 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto LootOverrideZombossRiftModule_buildSymbols_0x116c00c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c980));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c980) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LootOverrideZombossRiftModule", call_1_2, &LootOverrideZombossRiftModule_construct_0x116bea4);
            LootOverrideZombossRiftModule_registerClass_0x116bf24();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c980));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c980));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c980) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("LootOverrideZombossRiftModule", call_3_2, &LootOverrideZombossRiftModule_construct_0x116bea4);
            LootOverrideZombossRiftModule_registerClass_0x116bf24();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c980));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "LootTimeRemaining";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<serializable_time_t>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<serializable_time_t>") + 0x10);
        auto call_6_3 = sub_116ce30(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 24, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x116c00c..0x116c270: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x116c368 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116c368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        auto v0_2 = (((int64_t)((*(int64_t*)((char*)(call_0_1) + 0x88) - *(int64_t*)((char*)(call_0_1) + 0x80))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)((arg0 + 0x18));
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x80));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        x11 = (int64_t)(v0_2);
        x20 = (int64_t)(call_0_1);
        if ((uint64_t)((x11 - ((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3))) > (uint64_t)(0)) {
            auto call_1_1 = sub_116d19c();
            x0 = (int64_t)(call_1_1);
            if (*(int64_t*)((char*)(x20) + 0x88) != *(int64_t*)((char*)(x20) + 0x80)) goto loc_116c3f0;
            goto loc_116c484;
        }
        if ((nzcv & 2u) == 0u) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x10 + (x11 << 3));
        }
        if (x9 != x8) {
            loc_116c3f0:
            x22 = 0;
            x23 = 0;
            x25 = (int64_t)(&vtable_TimeMgr);
            x26 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_7_1 = sub_5f5ebc(arg0);
                x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                x27 = (int64_t)(*(int64_t*)((char*)(call_7_1) + 0x80));
                if (x21 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    memset@plt(call_8_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_8_1;
                    *(int64_t*)(call_8_1) = x25;
                    x21 = (int64_t)(call_8_1);
                }
                auto call_9_1 = sub_14a4210(*(float*)((x27 + x22)), *(float*)((char*)((x27 + x22)) + 0x4));
                *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x18)) + (x23 << 3)) = ((uint64_t)((*(float*)((char*)(x21) + 0x24) + call_9_1)));
                x0 = (int64_t)(call_9_1);
                x22 = (int64_t)((x22 + 12));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x88) - *(int64_t*)((char*)(x20) + 0x80))) >> 2) * x26)) > (uint64_t)(x23));
        }
        loc_116c484:
        return x0;
        // 0x116c368..0x116c4a4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x116c4a4 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116c4a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_c4c354(arg1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x0)) == 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x8 != 0) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x23 = 0x100000000;
                x24 = 0;
                x26 = 0;
                x27 = (int64_t)(((int64_t)(x8) >> 3));
                x28 = (int64_t)(&vtable_TimeMgr);
                loc_116c508: // loop header
                s8 = (float)(((float)((uint64_t)(*(int64_t*)((char*)(x25) + (x26 << 3))))));
                if (x21 == 0) {
                    auto call_4_1 = operator_new@plt(104);
                    auto call_4_2 = memset@plt(call_4_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_4_1;
                    *(int64_t*)(call_4_1) = x28;
                    x0 = (int64_t)(call_4_2);
                    x21 = (int64_t)(call_4_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), s8); // 0x116c538
                if (*(float*)((char*)(x21) + 0x24) < s8) {
                    x24 = (int64_t)((x24 + x23));
                    x26 = (int64_t)((x26 + 1));
                    if ((uint64_t)(x27) > (uint64_t)(x26)) goto loc_116c508;
                    goto loc_116c604;
                }
                if ((((int32_t)x26) & (1ULL << 31)) == 0) {
                    auto call_9_1 = sub_5f5ebc(arg0);
                    auto v9_2 = (((int64_t)((*(int64_t*)((char*)(call_9_1) + 0x88) - *(int64_t*)((char*)(call_9_1) + 0x80))) >> 2) * 0xaaaaaaaaaaaaaaab);
                    x8 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x80));
                    x21 = (int64_t)(((int64_t)(x24) >> 32));
                    if ((uint64_t)(v9_2) > (uint64_t)(x21)) {
                    } else {
                    }
                    sub_c4c34c(arg1);
                    auto call_12_2 = sub_5f5ebc(arg0);
                    x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    x23 = (int64_t)(*(int64_t*)((char*)(call_12_2) + 0x80));
                    if (x20 == 0) {
                        auto call_13_1 = operator_new@plt(104);
                        memset@plt(call_13_1, 0, 104);
                        *(int64_t*)((char*)(x22) + 0x10) = call_13_1;
                        *(int64_t*)(call_13_1) = &vtable_TimeMgr;
                        x20 = (int64_t)(call_13_1);
                    }
                    auto call_14_1 = sub_14a4210(*(float*)((x23 + (x21 * 12))), *(float*)((char*)((x23 + (x21 * 12))) + 0x4));
                    *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x18)) + (x21 << 3)) = ((uint64_t)((*(float*)((char*)(x20) + 0x24) + call_14_1)));
                    x0 = (int64_t)(call_14_1);
                }
            }
        }
        loc_116c604:
        return x0;
        // 0x116c4a4..0x116c624: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x116ce30 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116ce30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_7(7, 8);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_unsigned_long;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x116ce30..0x116cf10: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x116d164 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116d164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x116d164..0x116d180: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x116d180 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116d180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x116d180..0x116d19c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x116d19c (388 bytes, 97 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116d19c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 3)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)(x9) >> 61) != 0) goto loc_116d304;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_116d274;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 2)));
            if (x25 == 0) goto loc_116d2fc;
            if (((uint64_t)(x25) >> 61) == 0) goto loc_116d278;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 3));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 3));
        x0 = (int64_t)(call_6_1);
        loc_116d2e4:
        return x0;
        loc_116d274:
        x25 = 0x1fffffffffffffff;
        loc_116d278:
        auto call_8_1 = operator_new@plt((x25 << 3));
        x23 = (int64_t)(call_8_1);
        loc_116d284: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 3)) + (arg1 << 3)));
        x25 = (int64_t)((x23 + (x25 << 3)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_116d2e4;
        loc_116d2fc:
        x23 = 0;
        goto loc_116d284;
        loc_116d304:
        throw_length_error_0x5ac8b8(arg0);
        // 0x116d19c..0x116d320: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24a0058) ---
    //   [0] 0x116be3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x116c004  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x116c8b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x116c908  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x116c270  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
