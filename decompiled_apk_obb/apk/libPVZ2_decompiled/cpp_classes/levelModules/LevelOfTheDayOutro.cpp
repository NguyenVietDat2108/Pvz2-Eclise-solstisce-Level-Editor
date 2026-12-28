// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelOfTheDayOutro | VTable: 0x24b72c0 (19 virtual slots) | type_info 0x24b7360 | sizeof: 0x38 (56 bytes)
// C++ name: LevelOfTheDayOutro
// Inheritance (RTTI primary bases): LevelOfTheDayOutro -> OutroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelOfTheDayOutro : public OutroModule {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x1299068 (104 bytes, 26 instructions)
    // strings: ["LevelOfTheDayOutro"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e910));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e910) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("LevelOfTheDayOutro", call_1_2, &LevelOfTheDayOutro_construct_0x12990d0);
            LevelOfTheDayOutro_registerClass_0x1299150();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e910));
        }
        return x0;
        // 0x1299068..0x12990d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1299218 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1299218..0x1299220: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x129bd18 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LevelOfTheDayOutro;
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            this->ptr_28 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x129bd18..0x129bd70: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x129bd70 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LevelOfTheDayOutro;
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            this->ptr_28 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x129bd70..0x129bdd0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12997a4 (388 bytes, 97 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1299928);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        local_60 = (int64_t)(g_data_0x129be5c);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x148));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x148) != *(int64_t*)((char*)(x0) + 0x150)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x148) = (*(int64_t*)((char*)(x0) + 0x148) + 48);
        } else {
            sub_5c433c((x0 + 320), &local_38);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x129a0e4);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        local_30 = (int64_t)(g_data_0x129be78);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x268));
        x9 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        if (*(int64_t*)((char*)(x0) + 0x268) != *(int64_t*)((char*)(x0) + 0x270)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x268) = (*(int64_t*)((char*)(x0) + 0x268) + 48);
        } else {
            auto call_5_1 = sub_5f5c04((x0 + 608), &local_8);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x12997a4..0x1299928: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5eba60 (260 bytes, 65 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5eba60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(arg0) = &vtable_PinataRewardDrawer;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((arg0 + 0x20)) = &vtable_OwnedResourceManager;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        sub_153bb8c((arg0 + 64));
        auto call_0_2 = sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 64)) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x5eba60..0x5ebb64: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x5ec454 (292 bytes, 73 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ec454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(arg1));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            x20 = (int64_t)((x0 + 64));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                x21->vfunc_13(x20);
                auto call_6_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_6_3);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return x0;
        // 0x5ec454..0x5ec578: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x5ecc74 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecc74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5ecc74..0x5ecc78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6e8 (4 bytes, 1 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e8..0x5fe6ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66a820 (12 bytes, 3 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        return sub_66a584(arg0, 0);
        // 0x66a820..0x66a82c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66a950 (44 bytes, 11 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_66a584(arg0, 0);
        sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        return sub_8e3444();
        // 0x66a950..0x66a97c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b251c (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b251c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_0 = (int64_t)(vcall_0_1);
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        if (x8 != *(int64_t*)((char*)(x19) + 0x10)) {
            *(int64_t*)(x8) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            sub_6b27dc(arg0, sp);
        }
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(local_0);
        sub_9402d4(*(int64_t*)(0x2593760));
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(local_0);
        x0 = (int64_t)(local_0);
        return x0;
        // 0x6b251c..0x6b25dc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6b2638 (288 bytes, 72 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b2638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            loc_6b2660: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_4(arg1);
            x0 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(*(int64_t*)(x22));
            x22 = (int64_t)((x22 + 0x8));
            if (((x0) & 1) == 0) {
                if (x23 != x22) goto loc_6b2660;
                goto loc_6b2744;
            }
            if (x21 != 0) {
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(x21);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(x21);
                x0 = (int64_t)(vcall_5_2);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                if (x8 != x20) {
                    loc_6b26cc: // loop header
                    if (*(int64_t*)(x20) != x21) {
                        x20 = (int64_t)((x20 + 8));
                        if (x8 != x20) goto loc_6b26cc;
                    }
                    if (x8 != x20) {
                        x9 = (int64_t)((x20 + 8));
                        if (x9 != x8) {
                            do {
                                x10 = (int64_t)(*(int64_t*)(x9));
                                if (x10 != x21) {
                                    *(int64_t*)(x20) = x10;
                                    x20 = (int64_t)((x20 + 0x8));
                                }
                                x9 = (int64_t)((x9 + 8));
                            } while (x8 != x9);
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        }
                    }
                }
                if (x20 != x8) {
                    x21 = (int64_t)(((int64_t)((x8 - (x20 + (x8 - x20)))) >> 3));
                    if ((x8 - (x20 + (x8 - x20))) != 0) {
                        auto call_16_1 = memmove@plt(x20);
                        x0 = (int64_t)(call_16_1);
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (x20 + (x21 << 3));
                }
            }
        }
        loc_6b2744:
        return x0;
        // 0x6b2638..0x6b2758: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x6b2758 (108 bytes, 27 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b2758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256d300), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_6b2770: // loop header
            return g_data_0x256d2e8;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x256d300);
        if (((int32_t)(call_2_1)) == 0) goto loc_6b2770;
        *(int64_t*)(g_data_0x256d2e8) = 0;
        *(int64_t*)((char*)(g_data_0x256d2e8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256d2e8) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0x6b27c4, g_data_0x256d2e8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256d300);
        goto loc_6b2770;
        // 0x6b2758..0x6b27c4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x6b27c4 (24 bytes, 6 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b27c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x6b27c4..0x6b27dc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6b27dc (324 bytes, 81 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b27dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_6b28fc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_6b2888;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_6b2888:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_6b2894: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6b28fc:
        x23 = 0;
        goto loc_6b2894;
        // 0x6b27dc..0x6b2920: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6bb420 (1068 bytes, 267 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6bb420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_40 = 0, local_50 = 0, local_5c = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 203);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256d4b0, /* sret_x8= */ &local_18);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_2, &local_18, /* sret_x8= */ &local_70);
        auto call_0_5 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(call_0_2);
        x27 = 0x25a4618;
        if (((call_0_5) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x21 = (int64_t)(call_2_1);
                goto loc_6bb4d0;
            }
        }
        x21 = 0;
        loc_6bb4d0:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if (x21 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_2 = sub_152362c(x21);
        local_40 = 0;
        auto call_6_3 = sub_6d0e74(*(int64_t*)(x27), 500);
        auto call_6_4 = sub_6d0e74(*(int64_t*)(x27), 325);
        auto call_6_5 = sub_940650(*(int64_t*)(0x2593760), 0, ((float)((int32_t)(((int32_t)(call_6_3))))), ((float)((int32_t)(((int32_t)(call_6_4))))));
        sub_10dda78(call_6_5, 1);
        auto call_6_7 = operator_new@plt(712);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5b5b84(&local_70, "[", 17);
        sub_153bc90(&local_18, 1);
        auto call_6_10 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_6_7, 0, ((call_6_5 == 0) ? 0 : (call_6_5 + 184)), &local_70, &local_18, call_6_10);
        x21 = (int64_t)(call_6_5);
        x22 = (int64_t)(call_6_7);
        x23 = (int64_t)(((int32_t)(call_6_2)));
        x28 = (int64_t)(&local_a8);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x22->vfunc_53(&local_40);
        sub_637758(&local_70, g_data_0x256d4b0, 3);
        sub_637758(&local_18, g_data_0x256d4d8, 3);
        sub_12ba628(x22, &local_70, &local_18);
        auto call_8_5 = sub_6d0e74(*(int64_t*)(x27), 12);
        auto call_8_6 = sub_6d0e74(*(int64_t*)(x27), 10);
        auto call_8_7 = sub_6d0e74(*(int64_t*)(x27), 24);
        auto call_8_8 = sub_6d0e74(*(int64_t*)(x27), 20);
        local_70 = (int64_t)(((int32_t)(((int32_t)(call_8_5)))));
        local_78 = (int64_t)(((int32_t)((((int32_t)x20) - ((int32_t)(call_8_7))))));
        sub_12ba960(x22, &local_70);
        *(__int128*)((char*)(x28) + 0x14) = *(__int128*)((char*)(arg0) + 0x14);
        *(__int128*)((char*)(x28) + 0x8) = *(__int128*)((char*)(arg0) + 0x8);
        local_a8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(x21, x22, &local_a8);
        *(__int128*)(&local_5c) = *(__int128*)((char*)((arg0 + 8)) + 0xc);
        *(__int128*)(&local_50) = *(__int128*)((arg0 + 8));
        local_90 = 0;
        auto call_8_11 = operator_new@plt(56);
        auto v8_12 = &vtable_std_function_func_PVZ2UILodEASquaredCompleteWidget_ShowLodReplayDialog_Sexy_Delegate0_0_std_allocator_PVZ2UILodEASquaredCompleteWidget_ShowLodReplayDialog_Sexy_Delegate0_0_void;
        *(int64_t*)((char*)(call_8_11) + 0x30) = *(int64_t*)((char*)(arg0) + 0x28);
        *(int64_t*)(call_8_11) = (v8_12 + 16);
        *(int64_t*)((char*)(call_8_11) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_8_11) + 0x1c) = *(__int128*)(&local_5c);
        *(__int128*)((char*)(call_8_11) + 0x10) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_8_11);
        sub_10ddda4(x21, 0, &local_70);
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_6bb758;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6bb754;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6bb754:
        ((auto(*)(...))(x8))(x0);
        loc_6bb758:
        auto call_13_1 = operator_new@plt(240);
        sub_6bb85c();
        auto call_13_3 = sub_10de0a0(x21, call_13_1);
        x0 = (int64_t)(call_13_3);
        return x0;
        // 0x6bb420..0x6bb84c: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x6bb85c (356 bytes, 89 instructions, role=helper_d7, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6bb85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UILodEASquaredCompleteWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        auto call_0_2 = sub_5e7aa4(g_data_0x256d528);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_2;
        sub_14a2f54("[", /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 0xd0));
        x21 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_10;
        *(__int128*)(arg0) = *(__int128*)(&local_0);
        sub_14a2f54("[", /* sret_x8= */ sp);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        }
        auto call_6_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_10;
        *(__int128*)(arg0) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x6bb85c..0x6bb9c0: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x71a8fc (340 bytes, 85 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71a8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x40) = 1;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x23 = (int64_t)TimeMgr::GetInstance();
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(arg1);
        *(float*)((char*)(arg0) + 0x30) = ((TimeMgr*)(x23))->m_curTime;
        *(float*)((char*)(arg0) + 0x34) = (((TimeMgr*)(x23))->m_curTime + farg0);
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(arg2);
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        if (*(int64_t*)((char*)(arg0) + 0x68) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x58) == 0) goto loc_71aa3c;
        }
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg0) + 0x64);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)((arg0 + 0x78)) - 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) - 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) - 0x10) = 0;
        auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)((arg0 + 0x78))))(&local_8);
        x0 = (int64_t)(vcall_4_1);
        x8 = (int64_t)((arg0 + 88));
        x21 = (int64_t)((arg0 + 0x78));
        loc_71a9f4: // loop header
        *(__int128*)((char*)(x8) + 0xc) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)(x8) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)(x21) = *(int64_t*)((char*)(arg3) + 0x28);
        return x0;
        loc_71aa3c:
        x8 = (int64_t)((arg0 + 88));
        x21 = (int64_t)((arg0 + 120));
        goto loc_71a9f4;
        // 0x71a8fc..0x71aa50: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8c4614 (60 bytes, 15 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c4614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_ce4d8c();
            return sub_8c41dc((call_1_1 + 232), arg0);
        }
        return x0;
        // 0x8c4614..0x8c4650: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8e2e60 (208 bytes, 52 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e2e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_8e2ef0;
        // 0x8e2e60..0x8e2f30: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8e35f8 (612 bytes, 153 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e35f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_8e2e60((arg0 + 48));
        x20 = (int64_t)((arg0 + 48));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, x20, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_8e36d0;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_8e36d0;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_3_1);
            goto loc_8e36d4;
        }
        auto call_4_1 = sub_8e2e60((arg0 + 40));
        x21 = (int64_t)((arg0 + 40));
        if (((call_4_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_66a820(x20);
            x22 = (int64_t)(call_11_3);
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto vcall_15_2 = x20->vfunc_3(g_data_0x8e14e8);
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(vcall_15_2));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_15_2) + 0x8));
            if (x22 != x24) {
                do {
                    x22->vfunc_5(x21);
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        loc_8e37e0:
        sub_14d90e4(sp, 0);
        sub_14d91c8((arg0 + 40), sp);
        auto call_20_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_20_3);
        return x0;
        loc_8e36d0:
        x21 = 0;
        loc_8e36d4:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_66a950(x21);
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_8e37e0;
        // 0x8e35f8..0x8e385c: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0x9bdd14 (456 bytes, 114 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bdd14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 16;
        sub_9bdb7c(&local_20, 1, 0, /* sret_x8= */ &local_8);
        x8 = (int64_t)((x20 - x19));
        if (x8 != 0) {
            if (x19 != x20) {
                x9 = (int64_t)((((uint64_t)((x8 - 8)) >> 3) + 1));
                if ((uint64_t)(x9) >= (uint64_t)(2)) goto loc_9bddac;
                x8 = (int64_t)(x19);
                x9 = 0;
                goto loc_9bddf0;
            }
            loc_9bde08:
            auto call_10_1 = sub_14a4318(0);
            x0 = (int64_t)(call_10_1);
            if (x19 != x20) {
                x8 = 0;
                x9 = (int64_t)(x19);
                do {
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x5c))) + ((int32_t)x8)));
                    if (((int32_t)x0) < ((int32_t)(x8))) goto loc_9bde7c;
                    x9 = (int64_t)((x9 + 8));
                } while (x20 != x9);
            }
        }
        x20 = 0;
        loc_9bde44: // loop header
        if (x19 != 0) {
            operator_delete@plt(x19);
        }
        return x20;
        loc_9bddac:
        x8 = (int64_t)((x19 + ((x9 & 0x3ffffffffffffffe) << 3)));
        x10 = 0;
        x11 = 0;
        x12 = (int64_t)((x9 & 0x3ffffffffffffffe));
        x13 = (int64_t)((x19 + 8));
        x14 = (int64_t)((x9 & 0x3ffffffffffffffe));
        do {
            x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x13) - 0x8)) + 0x5c))) + ((int32_t)x10)));
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x13)) + 0x5c))) + ((int32_t)x11)));
            x13 = (int64_t)((x13 + 16));
            x14 = (int64_t)((x14 - 2));
        } while (x14 != 0);
        bool cond_7 = (x9 == x12);
        x9 = (int64_t)((((int32_t)x11) + ((int32_t)x10)));
        if (!cond_7) {
            loc_9bddf0: // loop header
            int64_t prev_x8_8 = x8;
            x8 = (int64_t)((x8 + 0x8));
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(prev_x8_8)) + 0x5c))) + ((int32_t)x9)));
            if (x20 != x8) goto loc_9bddf0;
        }
        goto loc_9bde08;
        loc_9bde7c:
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x20));
        x20 = (int64_t)(*(int64_t*)(x9));
        if (((int32_t)(x8)) != 24) {
            if (((int32_t)x8) != 16) goto loc_9bde44;
            auto call_21_1 = sub_9bdd14();
            x20 = (int64_t)(call_21_1);
            goto loc_9bde44;
        }
        auto call_22_1 = sub_9be018(x20);
        x20 = (int64_t)(call_22_1);
        goto loc_9bde44;
        // 0x9bdd14..0x9bdedc: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x9bdedc (284 bytes, 71 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bdedc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x14 = (int64_t)(*(int64_t*)(arg0));
        if (x14 != x8) {
            x10 = (int64_t)((((uint64_t)(((x8 - 8) - x14)) >> 3) + 1));
            if ((uint64_t)(x10) >= (uint64_t)(2)) goto loc_9bdf24;
            x9 = (int64_t)(x14);
            x10 = 0;
            goto loc_9bdf68;
        }
        loc_9bdf80:
        auto call_9_1 = sub_14a4318(0);
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x9) {
            x10 = 0;
            do {
                x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x5c))) + ((int32_t)x10)));
                if (((int32_t)x0) < ((int32_t)(x10))) goto loc_9bdfc8;
                x8 = (int64_t)((x8 + 8));
            } while (x9 != x8);
        }
        x0 = 0;
        loc_9bdfbc: // loop header
        return x0;
        loc_9bdf24:
        x9 = (int64_t)((x14 + ((x10 & 0x3ffffffffffffffe) << 3)));
        x11 = 0;
        x12 = 0;
        x13 = (int64_t)((x10 & 0x3ffffffffffffffe));
        x14 = (int64_t)((x14 + 8));
        x15 = (int64_t)((x10 & 0x3ffffffffffffffe));
        do {
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x14) - 0x8)) + 0x5c))) + ((int32_t)x11)));
            x12 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x14)) + 0x5c))) + ((int32_t)x12)));
            x14 = (int64_t)((x14 + 16));
            x15 = (int64_t)((x15 - 2));
        } while (x15 != 0);
        bool cond_6 = (x10 == x13);
        x10 = (int64_t)((((int32_t)x12) + ((int32_t)x11)));
        if (!cond_6) {
            loc_9bdf68: // loop header
            int64_t prev_x9_7 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(prev_x9_7)) + 0x5c))) + ((int32_t)x10)));
            if (x8 != x9) goto loc_9bdf68;
        }
        goto loc_9bdf80;
        loc_9bdfc8:
        x0 = (int64_t)(*(int64_t*)(x8));
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x20));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 24) {
            if (((int32_t)x8) != 16) goto loc_9bdfbc;
            return sub_9bdd14();
        }
        return sub_9be018();
        // 0x9bdedc..0x9bdff8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9be018 (952 bytes, 238 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9be018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0;
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x20))) == 24) {
            auto call_1_1 = sub_9bec08();
            x21 = (int64_t)(call_1_1);
            if (x21 != 0) {
                auto call_2_1 = sub_773948((x21 + 40), (arg0 + 40));
                x19 = (int64_t)((arg0 + 40));
                x22 = (int64_t)((x21 + 40));
                if ((x21 + 48) != call_2_1) {
                    auto call_3_1 = sub_770360(x22, x19);
                    sub_1122418(&local_28, call_3_1);
                    sub_112241c(&local_28, /* sret_x8= */ &local_8);
                    auto vcall_3_4 = ((RtObject*)(&local_8))->vfunc_8();
                    sub_5ba788(&local_68, *(int64_t*)(vcall_3_4));
                    auto call_3_6 = operator_new@plt(120);
                    sub_5b7c9c(call_3_6);
                    *(int32_t*)((char*)(call_3_6) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)));
                    sub_5afa28((call_3_6 + 40), ((((local_70) & 1) == 0) ? ((char*)(&local_68) + 9) : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                    *(int32_t*)((char*)(call_3_6) + 0x58) = ((int32_t)(local_a0));
                    x19 = (int64_t)(call_3_6);
                    if (arg0 != x19) {
                        auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x70) : ((arg0 + 96) + 1));
                        auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x60)) >> 1) : *(int64_t*)((char*)(arg0) + 0x68));
                        sub_5afa28((x19 + 96), v4_1, v4_2);
                    }
                    *(int32_t*)((char*)(x19) + 0x5c) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c)));
                    x8 = (int64_t)(g_data_0x2575d10);
                    x9 = (int64_t)(*(int64_t*)((char*)(g_data_0x2575d10) + 0x8));
                    if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(*(int64_t*)((char*)(x8) + 0x10))) goto loc_9be174;
                    *(int64_t*)(x9) = x19;
                    *(int64_t*)((char*)(x8) + 0x8) = (*(int64_t*)((char*)(x8) + 0x8) + 8);
                    if (((local_88) & 1) != 0) goto loc_9be18c;
                    goto loc_9be194;
                }
            }
            x20 = 0;
        }
        loc_9be278:
        return x20;
        loc_9be174:
        sub_9c04b8(g_data_0x2575d10, sp);
        if (((local_88) & 1) != 0) {
            loc_9be18c:
            operator_delete@plt(local_98);
        }
        loc_9be194:
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_8 = (int64_t)(&vtable_GeneralAwardSet);
        if (arg0 != 0) {
            if (x21 != arg0) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (arg0 != x21);
                x0 = (int64_t)(local_10);
                goto loc_9be204;
            }
            x0 = (int64_t)(arg0);
            loc_9be204:
            operator_delete@plt(x0);
        }
        sub_5c95e4(((char*)(&local_28) + 32), local_50, /* sret_x8= */ &local_28);
        if (arg0 != 0) {
            if (x21 != arg0) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                    }
                    x21 = (int64_t)(x22);
                } while (arg0 != x21);
                x0 = (int64_t)(local_30);
                goto loc_9be26c;
            }
            x0 = (int64_t)(arg0);
            loc_9be26c:
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(x19);
        goto loc_9be278;
        // 0x9be018..0x9be3d0: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 66 basic blocks (4 unwind)
    }

    // helper @ 0x9be3d0 (1452 bytes, 363 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9be3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_138 = 0, local_140 = 0, local_170 = 0, local_174 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x20 == 0) {
            operator_new@plt(24);
            sub_dd9274();
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd38));
        }
        auto call_2_1 = sub_8bf6fc();
        sub_ddbfa0(x20, call_2_1, &local_170, &local_174, /* sret_x8= */ &local_68);
        x21 = (int64_t)(&local_68);
        if (((int32_t)(local_174)) != 0) {
            if (((((local_138) & 1) == 0) ? ((uint64_t)(local_138) >> 1) : local_140) != 0) {
                sub_9bdb7c((x21 + 208), 1, 0, /* sret_x8= */ &local_50);
                if (x21 != x20) {
                    x9 = (int64_t)((((uint64_t)(((x20 - 8) - x21)) >> 3) + 1));
                    if ((uint64_t)(x9) >= (uint64_t)(2)) goto loc_9be4a8;
                    x8 = (int64_t)(x21);
                    x9 = 0;
                    goto loc_9be4ec;
                }
                loc_9be504:
                auto call_13_1 = sub_14a4318(0);
                x0 = (int64_t)(call_13_1);
                if (x21 != x20) {
                    x8 = (int64_t)(x21);
                    x9 = 0;
                    do {
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x5c))) + ((int32_t)x9)));
                        if (((int32_t)x0) < ((int32_t)(x9))) goto loc_9be66c;
                        x8 = (int64_t)((x8 + 8));
                    } while (x20 != x8);
                }
                if (x21 != 0) {
                    x20 = 0;
                    loc_9be544: // loop header
                    operator_delete@plt(x21);
                    if (x20 != 0) goto loc_9be55c;
                }
            }
        }
        auto call_20_1 = sub_9be97c();
        x20 = (int64_t)(call_20_1);
        if (x20 != 0) {
            loc_9be55c:
            sub_1245134(arg0, 1);
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)((x20 + 0x28));
            x19 = (int64_t)(*(int32_t*)((char*)(x20) + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x8);
                goto loc_9be628;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9be8b0;
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_9be5f4;
            local_20 = (int64_t)(((int32_t)((x21 << 1))));
            x23 = (int64_t)((&local_20 | 1));
            if (x21 != 0) goto loc_9be614;
            goto loc_9be624;
        }
        auto call_27_1 = sub_dd7a64();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)((x0 + 0x80));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_9be69c;
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
            goto loc_9be700;
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        loc_9be700:
        x8 = (int64_t)(local_50);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_58) != 0) {
            sub_9bdb7c(&local_50, 1, 0, /* sret_x8= */ &local_38);
            if (x19 == x20) goto loc_9be76c;
            x9 = (int64_t)((((uint64_t)(((x20 - 8) - x19)) >> 3) + 1));
            if ((uint64_t)(x9) >= (uint64_t)(2)) goto loc_9be774;
            x8 = (int64_t)(x19);
            x9 = 0;
            goto loc_9be7b8;
        }
        x20 = 0;
        if (((int32_t)((((int32_t)x8) & 1))) == 0) {
        } else {
            loc_9be828:
            x0 = (int64_t)(local_60);
            loc_9be82c:
            operator_delete@plt(x0);
        }
        loc_9be830:
        LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_68);
        return x20;
        loc_9be4a8:
        x8 = (int64_t)((x21 + ((x9 & 0x3ffffffffffffffe) << 3)));
        x10 = 0;
        x11 = 0;
        x12 = (int64_t)((x9 & 0x3ffffffffffffffe));
        x13 = (int64_t)((x21 + 8));
        x14 = (int64_t)((x9 & 0x3ffffffffffffffe));
        do {
            x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x13) - 0x8)) + 0x5c))) + ((int32_t)x10)));
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x13)) + 0x5c))) + ((int32_t)x11)));
            x13 = (int64_t)((x13 + 16));
            x14 = (int64_t)((x14 - 2));
        } while (x14 != 0);
        bool cond_10 = (x9 == x12);
        x9 = (int64_t)((((int32_t)x11) + ((int32_t)x10)));
        if (!cond_10) {
            loc_9be4ec: // loop header
            int64_t prev_x8_11 = x8;
            x8 = (int64_t)((x8 + 0x8));
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(prev_x8_11)) + 0x5c))) + ((int32_t)x9)));
            if (x20 != x8) goto loc_9be4ec;
        }
        goto loc_9be504;
        loc_9be5f4:
        auto call_30_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_30_1);
        loc_9be614:
        memcpy@plt(x23, x22, x21);
        loc_9be624:
        *(uint8_t*)((char*)(x23) + x21) = 0;
        loc_9be628:
        local_8 = 0;
        local_18 = 0;
        sub_5e9f44(((int32_t)x19), &local_20, *(int32_t*)((char*)(x20) + 0x58), &local_8, 1, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_9be82c;
        }
        goto loc_9be830;
        loc_9be66c:
        int64_t prev_x8_37 = x8;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x20));
        x20 = (int64_t)(*(int64_t*)(prev_x8_37));
        if (((int32_t)(x8)) != 24) {
            if (((int32_t)x8) != 16) goto loc_9be544;
            auto call_39_1 = sub_9bdd14();
            x20 = (int64_t)(call_39_1);
            goto loc_9be544;
        }
        auto call_74_1 = sub_9be018(x20);
        x20 = (int64_t)(call_74_1);
        goto loc_9be544;
        loc_9be69c:
        x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_50 | 1));
                if (x19 != 0) goto loc_9be6ec;
                goto loc_9be6fc;
            }
            auto call_45_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_45_1);
            loc_9be6ec:
            memcpy@plt(x21, x20, x19);
            loc_9be6fc:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            goto loc_9be700;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_9be76c:
        loc_9be7d0:
        auto call_60_1 = sub_14a4318(0);
        x0 = (int64_t)(call_60_1);
        if (x19 != x20) {
            x8 = (int64_t)(x19);
            x9 = 0;
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x5c))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_9be868;
                x8 = (int64_t)((x8 + 8));
            } while (x20 != x8);
        }
        x20 = 0;
        if (x19 != 0) {
            loc_9be810: // loop header
            operator_delete@plt(x19);
        }
        if (((int32_t)((((int32_t)(local_50)) & 1))) == 0) goto loc_9be830;
        goto loc_9be828;
        loc_9be774:
        x8 = (int64_t)((x19 + ((x9 & 0x3ffffffffffffffe) << 3)));
        x10 = 0;
        x11 = 0;
        x12 = (int64_t)((x9 & 0x3ffffffffffffffe));
        x13 = (int64_t)((x19 + 8));
        x14 = (int64_t)((x9 & 0x3ffffffffffffffe));
        do {
            x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x13) - 0x8)) + 0x5c))) + ((int32_t)x10)));
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x13)) + 0x5c))) + ((int32_t)x11)));
            x13 = (int64_t)((x13 + 16));
            x14 = (int64_t)((x14 - 2));
        } while (x14 != 0);
        bool cond_57 = (x9 == x12);
        x9 = (int64_t)((((int32_t)x11) + ((int32_t)x10)));
        if (!cond_57) {
            loc_9be7b8: // loop header
            int64_t prev_x8_58 = x8;
            x8 = (int64_t)((x8 + 0x8));
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(prev_x8_58)) + 0x5c))) + ((int32_t)x9)));
            if (x20 != x8) goto loc_9be7b8;
        }
        goto loc_9be7d0;
        loc_9be868:
        int64_t prev_x8_71 = x8;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x20));
        x20 = (int64_t)(*(int64_t*)(prev_x8_71));
        if (((int32_t)(x8)) != 24) {
            if (((int32_t)x8) != 16) goto loc_9be810;
            auto call_73_1 = sub_9bdd14();
            x20 = (int64_t)(call_73_1);
            goto loc_9be810;
        }
        auto call_75_1 = sub_9be018(x20);
        x20 = (int64_t)(call_75_1);
        goto loc_9be810;
        loc_9be8b0:
        throw_length_error_0x5ac64c(&local_20);
        // 0x9be3d0..0x9be97c: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 97 basic blocks (8 unwind)
    }

    // helper @ 0x9be97c (452 bytes, 113 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9be97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 16;
        sub_9bdb7c(&local_20, 1, 0, /* sret_x8= */ &local_8);
        if (x19 != x20) {
            x9 = (int64_t)((((uint64_t)(((x20 - 8) - x19)) >> 3) + 1));
            if ((uint64_t)(x9) >= (uint64_t)(2)) goto loc_9bea10;
            x8 = (int64_t)(x19);
            x9 = 0;
            goto loc_9bea54;
        }
        loc_9bea6c:
        auto call_9_1 = sub_14a4318(0);
        x0 = (int64_t)(call_9_1);
        if (x19 != x20) {
            x8 = (int64_t)(x19);
            x9 = 0;
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x5c))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_9beae0;
                x8 = (int64_t)((x8 + 8));
            } while (x20 != x8);
        }
        x20 = 0;
        if (x19 != 0) {
            loc_9beaac: // loop header
            operator_delete@plt(x19);
        }
        return x20;
        loc_9bea10:
        x8 = (int64_t)((x19 + ((x9 & 0x3ffffffffffffffe) << 3)));
        x10 = 0;
        x11 = 0;
        x12 = (int64_t)((x9 & 0x3ffffffffffffffe));
        x13 = (int64_t)((x19 + 8));
        x14 = (int64_t)((x9 & 0x3ffffffffffffffe));
        do {
            x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x13) - 0x8)) + 0x5c))) + ((int32_t)x10)));
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x13)) + 0x5c))) + ((int32_t)x11)));
            x13 = (int64_t)((x13 + 16));
            x14 = (int64_t)((x14 - 2));
        } while (x14 != 0);
        bool cond_6 = (x9 == x12);
        x9 = (int64_t)((((int32_t)x11) + ((int32_t)x10)));
        if (!cond_6) {
            loc_9bea54: // loop header
            int64_t prev_x8_7 = x8;
            x8 = (int64_t)((x8 + 0x8));
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(prev_x8_7)) + 0x5c))) + ((int32_t)x9)));
            if (x20 != x8) goto loc_9bea54;
        }
        goto loc_9bea6c;
        loc_9beae0:
        int64_t prev_x8_17 = x8;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x20));
        x20 = (int64_t)(*(int64_t*)(prev_x8_17));
        if (((int32_t)(x8)) != 24) {
            if (((int32_t)x8) != 16) goto loc_9beaac;
            auto call_19_1 = sub_9bdd14();
            x20 = (int64_t)(call_19_1);
            goto loc_9beaac;
        }
        auto call_20_1 = sub_9be018(x20);
        x20 = (int64_t)(call_20_1);
        goto loc_9beaac;
        // 0x9be97c..0x9beb40: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x9beba0 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9beba0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(g_data_0x2575d10));
        x9 = (int64_t)(*(int64_t*)((char*)(g_data_0x2575d10) + 0x8));
        x19 = (int64_t)(g_data_0x2575d10);
        if (x9 == x8) {
            x8 = (int64_t)(x9);
        } else {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (x0 != 0) {
                    auto vcall_4_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_4_1);
                    x8 = (int64_t)(*(int64_t*)(x19));
                    x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x20));
        }
        *(int64_t*)((char*)(x19) + 0x8) = x8;
        return x0;
        // 0x9beba0..0x9bec08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x9bec08 (724 bytes, 181 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bec08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2575d30), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_9bec38: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x2575d28);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2575d28);
                if (x19 != 0) goto loc_9bed9c;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "r");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76fd50(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x2575d28, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_9bed9c:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2575d28);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2575d30);
        if (((int32_t)(call_16_1)) == 0) goto loc_9bec38;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x2575d28);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x2575d28, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2575d30);
        goto loc_9bec38;
        // 0x9bec08..0x9beedc: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xa28a0c (180 bytes, 45 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = (int64_t)(arg1);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
        } else {
            sub_7be1f4((arg0 + 184), &local_10);
        }
        local_0 = 0;
        auto vcall_3_1 = local_10->vfunc_16(sp);
        x0 = (int64_t)(vcall_3_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xe0)) {
            *(__int128*)(x8) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0xd8) = (x8 + 0x10);
        } else {
            auto call_5_1 = sub_5aca5c((arg0 + 208), sp);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xa28a0c..0xa28ac0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xaa5b00 (12 bytes, 3 instructions, role=helper_d7, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa5b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x3b4) = 2;
        return sub_aa5b14(arg0);
        // 0xaa5b00..0xaa5b0c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab0e98 (496 bytes, 124 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 72, /* sret_x8= */ &local_18);
        loc_ab0f48: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x19->vfunc_51();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab0f48;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xab0e98..0xab1088: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (6 unwind)
    }

    // helper @ 0xaba604 (192 bytes, 48 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aba604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0, local_8 = 0;
        sub_153bb9c(&local_8);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg2) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg2) + 0x8);
        auto call_0_2 = sub_aba6c4(arg0, &local_8, arg1, &local_18, (((int32_t)(((int32_t)(arg3)))) & 1), farg0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xaba604..0xaba6c4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaba6c4 (292 bytes, 73 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aba6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg3) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg3) + 0x8);
        auto call_0_1 = sub_71a8fc((arg0 + 1480), arg1, arg2, &local_8);
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_3_1 = sub_a38d18(x8, "Play_UI_Map_Screen_Dissolve", 0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xaba6c4..0xaba7e8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xabb298 (276 bytes, 69 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abb298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)((arg0 + 800));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x330));
        if (*(int64_t*)((char*)(x20) + 0x330) != *(int64_t*)((char*)(x20) + 0x338)) {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            RtWeakPtr_CopyAssign_0x14d920c(x21, x19);
            *(int64_t*)((char*)(arg0) + 0x330) = (*(int64_t*)((char*)(arg0) + 0x330) + 8);
        } else {
            sub_abfedc((arg0 + 808), x19);
        }
        auto call_3_1 = AnimationMgr_getRtClass_0x1444ed4();
        auto call_3_2 = sub_8ae4cc(call_3_1, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_3_2 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(x19, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_3_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_8);
        return x0;
        // 0xabb298..0xabb3ac: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xabb3ac (296 bytes, 74 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abb3ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x330) != *(int64_t*)((char*)(x0) + 0x328)) {
            auto call_1_1 = sub_5d8abc((arg0 + 800));
            x20 = (int64_t)((arg0 + 800));
            if (((call_1_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x21);
            }
            sub_14d90e4(sp, 0);
            sub_14d91c8(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_CopyAssign_0x14d920c(x20, (*(int64_t*)((char*)(arg0) + 0x330) - 8));
            auto call_7_5 = RtWeakPtr_Reset_0x14d9154((*(int64_t*)((char*)(arg0) + 0x330) - 8));
            *(int64_t*)((char*)(arg0) + 0x330) = (*(int64_t*)((char*)(arg0) + 0x330) - 8);
            x0 = (int64_t)(call_7_5);
        }
        return x0;
        // 0xabb3ac..0xabb4d4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xabc7b8 (620 bytes, 155 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc7b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 72, /* sret_x8= */ &local_18);
        loc_abc868: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_4_5 = sub_5d8abc(&local_8);
            if (((call_4_5) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x19 != 0) {
                    auto call_10_1 = CollectablePlantfood_getRtClass_0xcef8e0();
                    auto vcall_10_2 = x19->vfunc_4(call_10_1);
                    if (((vcall_10_2) & 1) != 0) {
                        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        sub_8aeb28(x19);
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_abc868;
        }
        auto call_17_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_17_1);
        return x0;
        // 0xabc7b8..0xabca24: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0xabca24 (3976 bytes, 994 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abca24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_50 = 0, local_68 = 0;
        auto call_0_1 = PowerupManager_getRtClass_0x8e19d0(arg0);
        sub_aab864(arg0, call_0_1);
        sub_8e35f8();
        sub_aa955c(arg0);
        sub_abb3ac(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 65, /* sret_x8= */ &local_68);
        loc_abcb00: // loop header
        auto call_3_1 = sub_14ea3cc(&local_68);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_50);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_8aeb28(x20);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sub_14ea3b0(&local_68);
            goto loc_abcb00;
        }
        sub_14ea1fc(&local_68);
        sub_abb298(arg0);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_10_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_10_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x88) = 0;
            *(int64_t*)(call_10_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_10_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_10_1 + 0x80)) = 0;
            memset@plt((call_10_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_10_1) + 0x78) = (call_10_1 + 0x80);
            *(int64_t*)((call_10_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_10_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_10_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x90) = (call_10_1 + 0x98);
            *(int32_t*)((char*)(call_10_1) + 0xa8) = 141;
            x19 = (int64_t)(call_10_1);
        }
        sub_11beef0(x19, 67, /* sret_x8= */ &local_68);
        loc_abcc44: // loop header
        auto call_12_1 = sub_14ea3cc(&local_68);
        if (((call_12_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_50);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_8aeb28(x19);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sub_14ea3b0(&local_68);
            goto loc_abcc44;
        }
        sub_14ea1fc(&local_68);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_19_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_19_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_19_1;
            *(int64_t*)((char*)(call_19_1) + 0x88) = 0;
            *(int64_t*)(call_19_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_19_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_19_1 + 0x80)) = 0;
            memset@plt((call_19_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_19_1) + 0x78) = (call_19_1 + 0x80);
            *(int64_t*)((call_19_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_19_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_19_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x90) = (call_19_1 + 0x98);
            *(int32_t*)((char*)(call_19_1) + 0xa8) = 141;
            x19 = (int64_t)(call_19_1);
        }
        sub_11beef0(x19, 68, /* sret_x8= */ &local_68);
        loc_abcd80: // loop header
        auto call_21_1 = sub_14ea3cc(&local_68);
        if (((call_21_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_50);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_8aeb28(x19);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sub_14ea3b0(&local_68);
            goto loc_abcd80;
        }
        sub_14ea1fc(&local_68);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_28_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_28_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_28_1;
            *(int64_t*)((char*)(call_28_1) + 0x88) = 0;
            *(int64_t*)(call_28_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_28_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_28_1 + 0x80)) = 0;
            memset@plt((call_28_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_28_1) + 0x78) = (call_28_1 + 0x80);
            *(int64_t*)((call_28_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_28_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_28_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x90) = (call_28_1 + 0x98);
            *(int32_t*)((char*)(call_28_1) + 0xa8) = 141;
            x19 = (int64_t)(call_28_1);
        }
        sub_11beef0(x19, 70, /* sret_x8= */ &local_68);
        loc_abcebc: // loop header
        auto call_30_1 = sub_14ea3cc(&local_68);
        if (((call_30_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_50);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_8aeb28(x19);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sub_14ea3b0(&local_68);
            goto loc_abcebc;
        }
        sub_14ea1fc(&local_68);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_37_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_37_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_37_1;
            *(int64_t*)((char*)(call_37_1) + 0x88) = 0;
            *(int64_t*)(call_37_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_37_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_37_1 + 0x80)) = 0;
            memset@plt((call_37_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_37_1) + 0x78) = (call_37_1 + 0x80);
            *(int64_t*)((call_37_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_37_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_37_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x90) = (call_37_1 + 0x98);
            *(int32_t*)((char*)(call_37_1) + 0xa8) = 141;
            x19 = (int64_t)(call_37_1);
        }
        sub_11beef0(x19, 71, /* sret_x8= */ &local_68);
        loc_abcff8: // loop header
        auto call_39_1 = sub_14ea3cc(&local_68);
        if (((call_39_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_50);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_8aeb28(x19);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sub_14ea3b0(&local_68);
            goto loc_abcff8;
        }
        sub_14ea1fc(&local_68);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_46_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_46_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_46_1;
            *(int64_t*)((char*)(call_46_1) + 0x88) = 0;
            *(int64_t*)(call_46_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_46_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_46_1 + 0x80)) = 0;
            memset@plt((call_46_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_46_1) + 0x78) = (call_46_1 + 0x80);
            *(int64_t*)((call_46_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_46_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_46_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_46_1) + 0x90) = (call_46_1 + 0x98);
            *(int32_t*)((char*)(call_46_1) + 0xa8) = 141;
            x19 = (int64_t)(call_46_1);
        }
        sub_11beef0(x19, 73, /* sret_x8= */ &local_68);
        loc_abd134: // loop header
        auto call_48_1 = sub_14ea3cc(&local_68);
        if (((call_48_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_50);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_8aeb28(x19);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sub_14ea3b0(&local_68);
            goto loc_abd134;
        }
        sub_14ea1fc(&local_68);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_55_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_55_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_55_1;
            *(int64_t*)((char*)(call_55_1) + 0x88) = 0;
            *(int64_t*)(call_55_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_55_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_55_1 + 0x80)) = 0;
            memset@plt((call_55_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_55_1) + 0x78) = (call_55_1 + 0x80);
            *(int64_t*)((call_55_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_55_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_55_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_55_1) + 0x90) = (call_55_1 + 0x98);
            *(int32_t*)((char*)(call_55_1) + 0xa8) = 141;
            x19 = (int64_t)(call_55_1);
        }
        sub_11beef0(x19, 74, /* sret_x8= */ &local_68);
        loc_abd270: // loop header
        auto call_57_1 = sub_14ea3cc(&local_68);
        if (((call_57_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_50);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_8aeb28(x19);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sub_14ea3b0(&local_68);
            goto loc_abd270;
        }
        sub_14ea1fc(&local_68);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_64_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_64_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_64_1;
            *(int64_t*)((char*)(call_64_1) + 0x88) = 0;
            *(int64_t*)(call_64_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_64_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_64_1 + 0x80)) = 0;
            memset@plt((call_64_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_64_1) + 0x78) = (call_64_1 + 0x80);
            *(int64_t*)((call_64_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_64_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_64_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x90) = (call_64_1 + 0x98);
            *(int32_t*)((char*)(call_64_1) + 0xa8) = 141;
            x19 = (int64_t)(call_64_1);
        }
        sub_11beef0(x19, 69, /* sret_x8= */ &local_68);
        loc_abd3ac: // loop header
        auto call_66_1 = sub_14ea3cc(&local_68);
        if (((call_66_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_50);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_8aeb28(x19);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sub_14ea3b0(&local_68);
            goto loc_abd3ac;
        }
        sub_14ea1fc(&local_68);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_73_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_73_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_73_1;
            *(int64_t*)((char*)(call_73_1) + 0x88) = 0;
            *(int64_t*)(call_73_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_73_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_73_1 + 0x80)) = 0;
            memset@plt((call_73_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_73_1) + 0x78) = (call_73_1 + 0x80);
            *(int64_t*)((call_73_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_73_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_73_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x90) = (call_73_1 + 0x98);
            *(int32_t*)((char*)(call_73_1) + 0xa8) = 141;
            x19 = (int64_t)(call_73_1);
        }
        sub_11beef0(x19, 66, /* sret_x8= */ &local_68);
        loc_abd4e8: // loop header
        auto call_75_1 = sub_14ea3cc(&local_68);
        if (((call_75_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_50);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_8aeb28(x19);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sub_14ea3b0(&local_68);
            goto loc_abd4e8;
        }
        sub_14ea1fc(&local_68);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_82_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_82_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_82_1;
            *(int64_t*)((char*)(call_82_1) + 0x88) = 0;
            *(int64_t*)(call_82_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_82_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_82_1 + 0x80)) = 0;
            memset@plt((call_82_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_82_1) + 0x78) = (call_82_1 + 0x80);
            *(int64_t*)((call_82_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_82_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_82_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_82_1) + 0x90) = (call_82_1 + 0x98);
            *(int32_t*)((char*)(call_82_1) + 0xa8) = 141;
            x19 = (int64_t)(call_82_1);
        }
        sub_11beef0(x19, 118, /* sret_x8= */ &local_68);
        loc_abd624: // loop header
        auto call_84_1 = sub_14ea3cc(&local_68);
        if (((call_84_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_50);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_8aeb28(x19);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sub_14ea3b0(&local_68);
            goto loc_abd624;
        }
        sub_14ea1fc(&local_68);
        sub_ab0e98();
        auto call_90_3 = sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6e8);
        x0 = (int64_t)(call_90_3);
        return x0;
        // 0xabca24..0xabd9ac: 994 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 167 basic blocks (50 unwind)
    }

    // helper @ 0xabfedc (520 bytes, 130 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abfedc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_ac0050;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_abff88;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_abff88:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_abff94: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_abfff0;
            }
            x24 = (int64_t)(x23);
            loc_abfff0:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_ac0050:
        x19 = 0;
        goto loc_abff94;
        // 0xabfedc..0xac00e4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xc1e77c (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1e77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_11e4108((arg0 + 240));
        // 0xc1e77c..0xc1e784: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc1e784 (412 bytes, 103 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1e784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)((char*)(arg0) + 0xcc) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)((char*)(arg0) + 0xc0) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)((char*)(arg0) + 0xe0) = *(int64_t*)((char*)(arg3) + 0x28);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xc1e77c);
        sub_11e3d58((arg0 + 240), arg1, arg2, *(int32_t*)((char*)(arg0) + 0x4c), &local_38);
        auto call_0_2 = sub_11e3fd0((arg0 + 240));
        x20 = (int64_t)(*(int64_t*)(call_0_2));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x8));
        if (x20 != x22) {
            x23 = 8;
            x24 = 0x706f7264;
            do {
                local_20 = 0;
                local_30 = 0;
                local_20 = (int64_t)(((int32_t)x23));
                local_10 = 0;
                local_8 = 0;
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + 0x18)))->vfunc_13(&local_20, 0, 0, &local_8);
                x0 = (int64_t)(local_8);
                if (x0 != 0) {
                    local_10 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                x20 = (int64_t)((x20 + 144));
            } while (x22 != x20);
        }
        sub_c1e920(arg0);
        auto call_7_2 = sub_c1ed90(arg0);
        x0 = (int64_t)(call_7_2);
        return x0;
        // 0xc1e784..0xc1e920: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc1e920 (1136 bytes, 284 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1e920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        sub_1330f5c(arg0);
        auto call_0_2 = sub_1330ff8();
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_68 = 0;
        local_78 = 0;
        local_50 = 0;
        local_60 = 0;
        auto call_0_3 = sub_11c487c(call_0_2, &local_80, &local_68, &local_50);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(call_0_2);
        if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
            sub_5b5dd8(&local_80, *(int32_t*)(0x2574508), /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_1_5 = operator_new@plt(240);
            sub_11f5300(call_1_5);
            auto call_1_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 761);
            auto v1_8 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_1_7))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_1_7))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_1_7))))) + 1));
            x22 = (int64_t)(call_1_9);
            x23 = 0x25a4618;
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_5)) + 0x1a0));
            x27 = (int64_t)(v1_8);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_48);
            sub_152362c(x22);
            auto call_5_3 = sub_6d0e74(*(int64_t*)(x23), 761);
            x23 = (int64_t)(((int32_t)(call_5_3)));
            x24 = (int64_t)(call_5_4);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
            auto call_9_2 = sub_152362c(x24);
            ((auto(*)(...))(x26))(x21, ((int32_t)(((int32_t)x27)) >> 1), (-((int32_t)x22)), ((int32_t)x23), ((int32_t)(call_9_2)));
            sub_14cfd1c(&local_68, /* sret_x8= */ &local_30);
            sub_14cfd1c(&local_50, /* sret_x8= */ &local_18);
            sub_11c5130(x20, /* sret_x8= */ &local_8);
            sub_11f5474(x21, &local_80, &local_30, &local_18, &local_8);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            arg0->vfunc_11(x21);
            sub_11f592c(x21);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_14_1 = operator_new@plt(72);
                memset@plt(call_14_1, 0, 72);
                *(int64_t*)(call_14_1) = &vtable_AudioMgr;
                *(int64_t*)((call_14_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_14_1;
                *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_14_1) + 0x10) = (call_14_1 + 0x18);
                auto call_14_3 = operator_new@plt(16);
                *(int32_t*)(call_14_3) = 0;
                *(int64_t*)((char*)(call_14_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_14_1 + 56)), call_14_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_14_1 + 48)), call_14_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_14_1) + 0x28) = call_14_3;
                *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_LOD_Banner_Drop", 0);
            sub_11c4a7c(x20, arg0, -10, 70);
            auto call_15_3 = RtWeakPtr_Reset_0x14d9154(&local_48);
            x0 = (int64_t)(call_15_3);
        }
        if (((local_50) & 1) == 0) {
            if (((local_68) & 1) != 0) goto loc_c1ec7c;
            loc_c1ec2c: // loop header
            if (((local_80) & 1) != 0) {
                loc_c1ec34: // loop header
                auto call_19_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_19_1);
            }
            loc_c1ec3c: // loop header
            return x0;
        }
        auto call_22_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_22_1);
        if (((local_68) & 1) == 0) goto loc_c1ec2c;
        loc_c1ec7c:
        auto call_23_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_23_1);
        if (((local_80) & 1) != 0) goto loc_c1ec34;
        goto loc_c1ec3c;
        // 0xc1e920..0xc1ed90: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (10 unwind)
    }

    // helper @ 0xc1ed90 (1048 bytes, 262 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1ed90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        sub_1330f5c(arg0);
        auto call_0_2 = sub_1330ff8();
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_88 = 0;
        local_98 = 0;
        local_70 = 0;
        local_80 = 0;
        auto call_0_3 = sub_11c497c(call_0_2, &local_a0, &local_88, &local_70);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(call_0_2);
        if (((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8) != 0) {
            sub_5b5dd8(&local_a0, *(int32_t*)(0x2574508), /* sret_x8= */ &local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            auto call_1_5 = operator_new@plt(248);
            sub_11f5c30(call_1_5);
            auto v1_7 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))));
            auto call_1_8 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_8, &local_68, /* sret_x8= */ &local_50);
            auto call_1_10 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x21 = (int64_t)(call_1_5);
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4));
            x23 = (int64_t)(call_1_8);
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_5)) + 0x1a0));
            x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
            x28 = (int64_t)(((((int32_t)(v1_7)) >= 0) ? ((int32_t)(v1_7)) : (((int32_t)(v1_7)) + 1)));
            if (((call_1_10) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                    x23 = (int64_t)(call_3_1);
                    goto loc_c1eecc;
                }
            }
            x23 = 0;
            loc_c1eecc:
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sub_152362c(x23);
            x24 = (int64_t)(call_5_3);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_68);
            auto call_9_2 = sub_152362c(x24);
            ((auto(*)(...))(x26))(x21, ((int32_t)(((int32_t)x28)) >> 1), (((int32_t)x27) - ((int32_t)x23)), ((int32_t)x22), ((int32_t)(call_9_2)));
            sub_11c5660(x20, /* sret_x8= */ &local_50);
            sub_14cfd1c(&local_88, /* sret_x8= */ &local_38);
            sub_14cfd1c(&local_70, /* sret_x8= */ &local_20);
            sub_11c5170(x20, /* sret_x8= */ &local_10);
            sub_11f5dc8(x21, &local_50, &local_a0, &local_38, &local_20, &local_10);
            if (((local_20) & 1) != 0) goto loc_c1f05c;
            if (((local_38) & 1) != 0) goto loc_c1f06c;
            loc_c1efb4: // loop header
            if (((local_50) & 1) != 0) {
                loc_c1efbc: // loop header
                operator_delete@plt(local_60);
            }
            loc_c1efc4: // loop header
            arg0->vfunc_11(x21);
            sub_11f69a8(x21);
            auto call_13_3 = RtWeakPtr_Reset_0x14d9154(&local_68);
            x0 = (int64_t)(call_13_3);
        }
        if (((local_70) & 1) == 0) {
            if (((local_88) & 1) != 0) goto loc_c1f048;
            loc_c1eff8: // loop header
            if (((local_a0) & 1) != 0) {
                loc_c1f000: // loop header
                auto call_17_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_17_1);
            }
            loc_c1f008: // loop header
            return x0;
        }
        auto call_20_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_20_1);
        if (((local_88) & 1) == 0) goto loc_c1eff8;
        loc_c1f048:
        auto call_21_1 = operator_delete@plt(local_98);
        x0 = (int64_t)(call_21_1);
        if (((local_a0) & 1) != 0) goto loc_c1f000;
        goto loc_c1f008;
        loc_c1f05c:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_c1efb4;
        loc_c1f06c:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_c1efbc;
        goto loc_c1efc4;
        // 0xc1ed90..0xc1f1a8: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 59 basic blocks (12 unwind)
    }

    // helper @ 0xc1f3d8 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1f3d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc1f3d8..0xc1f3f4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11c487c (256 bytes, 64 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c487c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)((x21 + 840));
            if (x8 != arg1) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x348))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x358) : (x8 + 1));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x348))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x348)) >> 1) : *(int64_t*)((char*)(x21) + 0x350));
                auto call_2_3 = sub_5afa28(arg1, v2_1, v2_2);
                x0 = (int64_t)(call_2_3);
            }
            x8 = (int64_t)((x21 + 864));
            if (x8 != arg2) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x360))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x370) : (x8 + 1));
                auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x360))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x360)) >> 1) : *(int64_t*)((char*)(x21) + 0x368));
                auto call_4_3 = sub_5afa28(arg2, v4_1, v4_2);
                x0 = (int64_t)(call_4_3);
            }
            x8 = (int64_t)((x21 + 888));
            if (x8 == arg3) {
                loc_11c496c:
                return x0;
            }
            auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x378))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x388) : (x8 + 1));
            auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x378))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x378)) >> 1) : *(int64_t*)((char*)(x21) + 0x380));
            goto loc_11c4964;
        }
        sub_5afa28(arg1, "IMAGE_UI_LEVELOFTHEDAY_INSTRUCTIONAL_BANNER_3SLICE", 50);
        sub_5afa28(arg2, "[LOD_OPEN_REWARDS_HEADER]", 25);
        loc_11c4964:
        auto call_8_1 = sub_5afa28(arg3);
        x0 = (int64_t)(call_8_1);
        goto loc_11c496c;
        // 0x11c487c..0x11c497c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x11c497c (256 bytes, 64 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c497c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)((x21 + 936));
            if (x8 != arg1) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x3a8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x3b8) : (x8 + 1));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x3a8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x3a8)) >> 1) : *(int64_t*)((char*)(x21) + 0x3b0));
                auto call_2_3 = sub_5afa28(arg1, v2_1, v2_2);
                x0 = (int64_t)(call_2_3);
            }
            x8 = (int64_t)((x21 + 960));
            if (x8 != arg2) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x3c0))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x3d0) : (x8 + 1));
                auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x3c0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x3c0)) >> 1) : *(int64_t*)((char*)(x21) + 0x3c8));
                auto call_4_3 = sub_5afa28(arg2, v4_1, v4_2);
                x0 = (int64_t)(call_4_3);
            }
            x8 = (int64_t)((x21 + 984));
            if (x8 == arg3) {
                loc_11c4a6c:
                return x0;
            }
            auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x3d8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x3e8) : (x8 + 1));
            auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x3d8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x3d8)) >> 1) : *(int64_t*)((char*)(x21) + 0x3e0));
            goto loc_11c4a68;
        }
        sub_5afa28(arg1, g_data_0x1c7dc30, 0);
        sub_5afa28(arg2, g_data_0x1c7dc30, 0);
        loc_11c4a68:
        auto call_8_1 = sub_5afa28();
        x0 = (int64_t)(call_8_1);
        goto loc_11c4a6c;
        // 0x11c497c..0x11c4a7c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x11c4a7c (1112 bytes, 278 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c4a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_78 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(arg2)));
        x28 = (int64_t)(((int32_t)(arg3)));
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0xa8)));
            x21 = (int64_t)((x0 + 0xa8));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11c4ae0;
                goto loc_11c4e00;
            }
            if (*(int64_t*)((char*)(x0) + 0xb0) != 0) {
                loc_11c4ae0:
                auto call_5_1 = operator_new@plt(240);
                local_50 = 0;
                local_58 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x4c));
                sub_a288b0(call_5_1, &local_50, 0);
                arg1->vfunc_11(call_5_1);
                auto call_5_4 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x23));
                x22 = (int64_t)(call_5_1);
                x23 = (int64_t)(((int32_t)(call_5_4)));
                if (((int32_t)(x23)) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c)))) {
                    local_20 = (int64_t)(((char*)(&local_78) + 8));
                    *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1b98fe0) /* rodata 0x1b98fe0: i32x4={0, 0, 2, 0} */;
                    local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                    local_14 = (int64_t)(((int32_t)x28));
                    x19 = -1;
                    s8 = (float)(0.0f);
                    loc_11c4b7c: // loop header
                    *(__int128*)(&local_50) = *(__int128*)(&local_30);
                    auto call_7_1 = sub_14ceebc();
                    auto call_7_2 = sub_5ccfd0(&local_50, call_7_1, &local_50);
                    x24 = (int64_t)(call_7_2);
                    if (((int32_t)x19) == ((int32_t)(x24))) goto loc_11c4b7c;
                    sub_5ecacc(x21, *(int32_t*)(0x2574508), /* sret_x8= */ &local_50);
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_50);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    x25 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    auto call_12_2 = PopAnimRig_getRtClass_0x9d8dac();
                    auto call_12_3 = sub_9da30c(x25, call_12_2);
                    local_50 = 0;
                    local_58 = 0;
                    local_60 = 0;
                    auto call_12_4 = strlen@plt(*(int64_t*)((char*)(0x1c1f693) + (((int64_t)((uint64_t)(x24) << 32)) >> 29)));
                    x25 = (int64_t)(call_12_3);
                    x26 = (int64_t)(*(int64_t*)((char*)(0x1c1f693) + (((int64_t)((uint64_t)(x24) << 32)) >> 29)));
                    x27 = (int64_t)(call_12_4);
                    if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_11c4e38;
                    if ((uint64_t)(x27) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x27 << 1))));
                        if (x27 != 0) goto loc_11c4cac;
                        goto loc_11c4cbc;
                    }
                    auto call_16_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
                    x28 = (int64_t)(call_16_1);
                    loc_11c4cac:
                    memcpy@plt(x28, x26, x27);
                    loc_11c4cbc:
                    *(uint8_t*)((char*)(x28) + x27) = 0;
                    *(int64_t*)(local_20) = 0;
                    *(int64_t*)((char*)(local_20) + 0x8) = 0;
                    *(int32_t*)((char*)(local_20) + 0x18) = 0;
                    *(int64_t*)((char*)(local_20) + 0x10) = 0;
                    local_78 = (int64_t)(local_18);
                    sub_9dbce4(x25, &local_50, 0, &local_78);
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    sub_14cd32c(&local_50);
                    sub_14cd340(&local_50);
                    *(float*)(&local_58) = (*(float*)(&local_58) + ((float)((int32_t)x23)));
                    *(float*)(&local_64) = (*(float*)(&local_64) + s8);
                    sub_9dcc44(x25, &local_50, (*(float*)(&local_64) + s8), ((float)((int32_t)x23)));
                    sub_a28a0c(x22, x25);
                    RtWeakPtr_Reset_0x14d9154(&local_48);
                    auto call_20_6 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(local_14)));
                    x19 = (int64_t)(((int32_t)x24));
                    x23 = (int64_t)((((int32_t)(call_20_6)) + ((int32_t)x23)));
                    x28 = (int64_t)(local_14);
                    if (((int32_t)(x23)) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c)))) goto loc_11c4b7c;
                }
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_22_1 = operator_new@plt(72);
                    memset@plt(call_22_1, 0, 72);
                    *(int64_t*)(call_22_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_22_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_22_1;
                    *(int64_t*)((char*)(call_22_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_22_1) + 0x10) = (call_22_1 + 0x18);
                    auto call_22_3 = operator_new@plt(16);
                    *(int32_t*)(call_22_3) = 0;
                    *(int64_t*)((char*)(call_22_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_22_1 + 56)), call_22_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_22_1 + 48)), call_22_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_22_1) + 0x28) = call_22_3;
                    *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                auto call_23_1 = sub_a38d18(x8, "Play_UI_LOD_Confetti", 0);
                x0 = (int64_t)(call_23_1);
            }
        }
        loc_11c4e00:
        return x0;
        loc_11c4e38:
        throw_length_error_0x5ac64c(&local_50);
        // 0x11c4a7c..0x11c4ed4: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 41 basic blocks (7 unwind)
    }

    // helper @ 0x11c5130 (64 bytes, 16 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c5130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            sub_d25ed8((x0 + 912));
        } else {
        }
        return sub_153bb9c(sret_x8);
        // 0x11c5130..0x11c5170: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x11c5170 (64 bytes, 16 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c5170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            sub_d25ed8((x0 + 1008));
        } else {
        }
        return sub_153bb9c(sret_x8);
        // 0x11c5170..0x11c51b0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x11c5660 (196 bytes, 49 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c5660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x0 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_11c56b0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_11c570c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_11c570c:
        return x0;
        loc_11c56b0:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_11c56f8;
                goto loc_11c5708;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_11c56f8:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_11c5708:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_11c570c;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x11c5660..0x11c5724: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x11e39dc (236 bytes, 59 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e39dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x7c))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7d))) == 0) {
                auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
                auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
                PinataRewardDrawer_vfunc_2_0x5ebda4((arg0 + 24), ((int32_t)((((int32_t)(call_2_1)) + ((int32_t)(*(int32_t*)(arg0)))))), (((int32_t)(call_2_2)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))), arg1, 0);
                auto call_2_4 = sub_5ec454((arg0 + 24), 0);
                *(int32_t*)((char*)(arg0) + 0x70) = 0;
                *(uint8_t*)((char*)(arg0) + 0x7d) = 1;
                x0 = (int64_t)(call_2_4);
                x20 = (int64_t)TimeMgr::GetInstance();
                *(float*)((char*)(arg0) + 0x74) = ((TimeMgr*)(x20))->m_curTime;
                *(float*)((char*)(arg0) + 0x78) = (((TimeMgr*)(x20))->m_curTime + 3.0f);
            }
        }
        return x0;
        // 0x11e39dc..0x11e3ac8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x11e3d58 (632 bytes, 158 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e3d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0, local_c = 0;
        x0 = (int64_t)((arg0 + 8));
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg4);
        x21 = (int64_t)(arg2);
        x23 = (int64_t)(((int32_t)(arg3)));
        if (x0 != x1) {
            sub_11e45b4(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        x0 = (int64_t)((arg0 + 32));
        if (x0 != arg2) {
            sub_11e45b4(x0, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3)));
        *(__int128*)((char*)(arg0) + 0x6c) = *(__int128*)((char*)(arg4) + 0x14);
        *(__int128*)((char*)(arg0) + 0x60) = *(__int128*)((char*)(arg4) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg4) + 0x28);
        auto call_4_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 140);
        auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 110);
        auto call_4_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 35);
        auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
        auto v4_5 = (((int32_t)((((int32_t)(((int32_t)(call_4_1)))) - (((int32_t)(((int32_t)(call_4_1)))) << 2)))) + ((int32_t)x23));
        auto v4_6 = ((((int32_t)((((int32_t)((((int32_t)(v4_5)) - ((int32_t)(((int32_t)(call_4_3))))))) - ((int32_t)(call_4_4))))) >= 0) ? ((int32_t)((((int32_t)((((int32_t)(v4_5)) - ((int32_t)(((int32_t)(call_4_3))))))) - ((int32_t)(call_4_4))))) : (((int32_t)((((int32_t)((((int32_t)(v4_5)) - ((int32_t)(((int32_t)(call_4_3))))))) - ((int32_t)(call_4_4))))) + 1));
        auto call_4_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 105);
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_4_3)))));
        auto v4_8 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0x38)) + 0x8) - *(int64_t*)((arg0 + 0x38)))) >> 4) * 0x8e38e38e38e38e39);
        x8 = (int64_t)((arg0 + 0x38));
        x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x38)) + 0x8));
        x10 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x38)) + 0x8) - *(int64_t*)((arg0 + 0x38))));
        x11 = (int64_t)(v4_8);
        x20 = (int64_t)(((int32_t)(call_4_1)));
        x21 = (int64_t)(((int32_t)(call_4_2)));
        x23 = (int64_t)(((int32_t)(call_4_7)));
        x24 = (int64_t)(v4_6);
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x38)));
        if ((uint64_t)(x11) <= (uint64_t)(15)) {
            sub_11e470c(x8, (16 - x11));
        } else {
            if (x10 != 2304) {
                x26 = (int64_t)((x25 + 2304));
                if (x26 != x9) {
                    x27 = (int64_t)((x9 - 2304));
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x880));
                        if (x0 != 0) {
                            x0->vfunc_1();
                            *(int64_t*)((char*)(x27) + 0x880) = 0;
                        }
                        *(int64_t*)((char*)(x27) + 0x880) = 0;
                        PinataRewardDrawer_vfunc_0_0x5ebbd0((x27 + 2184));
                        x27 = (int64_t)((x27 - 144));
                    } while (x25 != x27);
                }
                *(int64_t*)((char*)(arg0) + 0x40) = x26;
            }
        }
        local_c = (int64_t)(((int32_t)(((int32_t)(((int32_t)x24)) >> 1))));
        x22 = (int64_t)(((int32_t)x20));
        x24 = (int64_t)(local_8);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x26 = (int64_t)((((int32_t)x20) << 1));
        x27 = (int64_t)((((int32_t)((((int32_t)x20) << 1))) + ((int32_t)x20)));
        x28 = 1;
        do {
            auto v14_1 = (((int32_t)((((int32_t)x24) & ((int32_t)((-((int32_t)((((int32_t)x28) & 1))))))))) + ((int32_t)(local_c)));
            *(int32_t*)(x25) = ((int32_t)(v14_1));
            *(int32_t*)((char*)(x25) + 0x4) = ((int32_t)x23);
            auto vcall_14_2 = arg0->vfunc_3();
            *(int64_t*)((char*)(x25) + 0x10) = vcall_14_2;
            *(int32_t*)((char*)(x25) + 0x90) = ((int32_t)((((int32_t)(v14_1)) + ((int32_t)x22))));
            *(int32_t*)((char*)(x25) + 0x94) = ((int32_t)x23);
            auto vcall_14_3 = arg0->vfunc_3();
            *(int64_t*)((char*)(x25) + 0xa0) = vcall_14_3;
            *(int32_t*)((char*)(x25) + 0x120) = ((int32_t)((((int32_t)(v14_1)) + ((int32_t)x26))));
            *(int32_t*)((char*)(x25) + 0x124) = ((int32_t)x23);
            auto vcall_14_4 = arg0->vfunc_3();
            *(int64_t*)((char*)(x25) + 0x130) = vcall_14_4;
            *(int32_t*)((char*)(x25) + 0x1b0) = ((int32_t)((((int32_t)(v14_1)) + ((int32_t)x27))));
            *(int32_t*)((char*)(x25) + 0x1b4) = ((int32_t)x23);
            auto vcall_14_5 = arg0->vfunc_3();
            *(int64_t*)((char*)(x25) + 0x1c0) = vcall_14_5;
            x0 = (int64_t)(vcall_14_5);
            int64_t prev_x21_14 = x21;
            x21 = (int64_t)(((int32_t)x21));
            x23 = (int64_t)((((int32_t)x23) + ((int32_t)(((int32_t)prev_x21_14)))));
            x25 = (int64_t)((x25 + 576));
            x28 = (int64_t)((((int32_t)x28) + 1));
        } while (((int32_t)(x28)) != 5);
        return x0;
        // 0x11e3d58..0x11e3fd0: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x11e3fd0 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e3fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 56);
        // 0x11e3fd0..0x11e3fd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11e4108 (88 bytes, 22 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e4108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x90) = 1;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x28)) {
            auto vcall_1_1 = arg0->vfunc_4();
            auto call_1_2 = sub_11e39dc(vcall_1_1, *(int64_t*)((char*)(x8) - 0x8));
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) - 8);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x11e4108..0x11e4160: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11e45b4 (344 bytes, 86 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e45b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_11e46b4;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_11e46b8;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11e46b8;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_11e46f4:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_11e46f0;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 3) << 3)));
        loc_11e46f0:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_11e46f4;
        loc_11e46b4:
        x25 = 0x1fffffffffffffff;
        loc_11e46b8:
        auto call_15_1 = operator_new@plt((x25 << 3));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 3));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_11e46f0;
        }
        goto loc_11e46f4;
        // 0x11e45b4..0x11e470c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x11e470c (612 bytes, 153 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e470c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0x8e38e38e38e38e39);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 4) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x22 = 0x1c71c71c71c71c7;
            x23 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 4) * prev_x10_1));
            if ((uint64_t)(x10) > (uint64_t)(x22)) goto loc_11e4908;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 4) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x9) >= (uint64_t)(0xe38e38e38e38e3)) goto loc_11e4820;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x22 != 0) goto loc_11e4824;
            x0 = 0;
            goto loc_11e4830;
        }
        do {
            auto call_5_1 = sub_5eba60((x23 + 24));
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(uint16_t*)((char*)(x23) + 0x7c) = 0;
            *(uint8_t*)((char*)(x23) + 0x7e) = 0;
            *(int32_t*)((char*)(x23) + 0x70) = 0;
            *(int64_t*)((char*)(x23) + 0x80) = 0;
            *(int32_t*)((char*)(x23) + 0x88) = 0;
            *(uint8_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 144);
            x0 = (int64_t)(call_5_1);
            x20 = (int64_t)((x20 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 144));
        } while (x20 != 0);
        loc_11e48dc:
        return x0;
        loc_11e4820:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        loc_11e4824:
        auto call_8_1 = operator_new@plt(((x22 + (x22 << 3)) << 4));
        x0 = (int64_t)(call_8_1);
        loc_11e4830:
        local_0 = (int64_t)(x0);
        x23 = (int64_t)((x0 + (x23 * 144)));
        do {
            sub_5eba60((x23 + 24));
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(uint16_t*)((char*)(x23) + 0x7c) = 0;
            *(uint8_t*)((char*)(x23) + 0x7e) = 0;
            *(int32_t*)((char*)(x23) + 0x70) = 0;
            *(int64_t*)((char*)(x23) + 0x80) = 0;
            *(int32_t*)((char*)(x23) + 0x88) = 0;
            *(uint8_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)(x23) = 0;
            x20 = (int64_t)((x20 - 1));
            x23 = (int64_t)((local_10 + 144));
        } while (x20 != 0);
        sub_11e4970(arg0, sp);
        loc_11e48a0:
        if (x20 != arg0) {
            local_10 = (int64_t)((x20 - 144));
            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x80));
            if (x0 == 0) goto loc_11e4894;
            x0->vfunc_1();
            *(int64_t*)((char*)(x20) - 0x80) = 0;
            goto loc_11e4894;
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        goto loc_11e48dc;
        loc_11e4894: // loop header
        *(int64_t*)((char*)(x20) - 0x80) = 0;
        PinataRewardDrawer_vfunc_0_0x5ebbd0((x20 - 120));
        goto loc_11e48a0;
        loc_11e4908:
        throw_length_error_0x5ac8b8(arg0);
        // 0x11e470c..0x11e4970: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x11e4970 (376 bytes, 94 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e4970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x26 = (int64_t)(&vtable_PinataRewardDrawer);
            x27 = (int64_t)(&vtable_OwnedResourceManager);
            do {
                *(int64_t*)((char*)(x23) - 0x80) = *(int64_t*)((char*)(x25) - 0x80);
                *(int64_t*)((char*)(x23) - 0x78) = x26;
                *(__int128*)((char*)(x23) - 0x90) = *(__int128*)((char*)(x25) - 0x90);
                sub_11e4ae8((x23 - 112), (x25 - 112));
                *(int64_t*)((x23 - 0x58)) = x27;
                sub_603560(((x23 - 0x58) + 8), (x25 - 80));
                auto call_2_3 = sub_153bb9c((x23 - 56), (x25 - 56));
                *(int32_t*)((char*)(x23) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) - 0x8)));
                *(__int128*)((char*)(x23) - 0x18) = *(__int128*)((char*)(x25) - 0x18);
                *(__int128*)((char*)(x23) - 0x28) = *(__int128*)((char*)(x25) - 0x28);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 144);
                x0 = (int64_t)(call_2_3);
                x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 144));
                x25 = (int64_t)((x25 - 144));
            } while (x24 != x25);
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_11e4a3c;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_11e4a3c:
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg1) + 0x8) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x11e4970..0x11e4ae8: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x11e4ae8 (256 bytes, 64 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e4ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_11e4b7c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_11e4b7c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x11e4ae8..0x11e4be8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x11f5300 (216 bytes, 54 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f5300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_LevelOfTheDayRewardBanner;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258dbc0, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 184));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184), sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(__int128*)((char*)(arg0) + 0xc0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xd0) = 0.0;
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x11f5300..0x11f53d8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x11f5474 (660 bytes, 165 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f5474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x71) = 0;
        sub_5b5dd8(arg1, ((int32_t)(*(int32_t*)(0x2574508))), /* sret_x8= */ &local_60);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_14d91c8((arg0 + 184), &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        auto call_0_7 = operator_new@plt(208);
        auto call_0_8 = sub_78dc64(*(int64_t*)(0x25759b8));
        sub_14a2e4c(arg2, /* sret_x8= */ &local_40);
        sub_153bb9c(&local_30, arg4);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x44))); // 0x11f5548
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x48))); // 0x11f554c
        s2 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x11f5550
        auto call_0_11 = sub_16b8ba8(call_0_8, &local_40, 1, &local_30, s0, s1, s2);
        sub_1650ea0(call_0_7, call_0_11);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_7;
        x22 = (int64_t)(call_0_7);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        }
        arg0->vfunc_11(x22);
        auto call_2_2 = operator_new@plt(208);
        auto call_2_3 = sub_78dc64(*(int64_t*)(0x2575a28));
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        sub_14a2e4c(arg3, /* sret_x8= */ &local_18);
        sub_153bb9c(&local_8, arg4);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x44))); // 0x11f55f8
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x48))); // 0x11f55fc
        auto call_2_7 = sub_16b8ba8(call_2_3, &local_18, 1, &local_8, s0, s1, ((float)((int32_t)(((int32_t)(((int32_t)(call_2_4))))))));
        sub_1650ea0(call_2_2, call_2_7);
        *(int64_t*)((char*)(arg0) + 0xc8) = call_2_2;
        x22 = (int64_t)(call_2_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        }
        auto vcall_4_1 = arg0->vfunc_11(x22);
        x0 = (int64_t)(vcall_4_1);
        return x0;
        // 0x11f5474..0x11f5708: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (4 unwind)
    }

    // helper @ 0x11f592c (500 bytes, 125 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f592c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0;
        *(uint8_t*)((char*)(arg0) + 0xe8) = 1;
        x19 = (int64_t)((arg0 + 208));
        x22 = (int64_t)TimeMgr::GetInstance();
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x48))); // 0x11f59ac
        *(int64_t*)((char*)(arg0) + 0xd8) = *(int64_t*)((char*)(arg0) + 0xd0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        x22 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime));
        if (*(int64_t*)((char*)(arg0) + 0xe0) != x21) {
            *(float*)(x21) = s8;
            *(float*)((char*)(x21) + 0x4) = s8;
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)(x21) + 0xc) = ((int32_t)x22);
            *(int32_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = (*(int64_t*)((char*)(arg0) + 0xd8) + 20);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd8) + 20));
        } else {
            auto call_4_1 = operator_new@plt(20);
            *(float*)(call_4_1) = s8;
            *(float*)((char*)(call_4_1) + 0x4) = s8;
            *(int32_t*)((char*)(call_4_1) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)(call_4_1) + 0xc) = ((int32_t)x22);
            *(int32_t*)((char*)(call_4_1) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0xd0) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0xd8) = (call_4_1 + 20);
            *(int64_t*)((char*)(arg0) + 0xe0) = (call_4_1 + 20);
            x8 = (int64_t)((call_4_1 + 20));
            if (x21 != 0) {
                operator_delete@plt(x21);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            }
        }
        local_0 = 0;
        sub_66d95c(x19, (x8 - 16), sp, 2, 0.5f);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
        auto call_10_2 = sub_152362c(x21);
        *(float*)(&local_0) = (((float)((int32_t)(((int32_t)((-((int32_t)(call_10_2)))))))) * 0.1f);
        sub_66d95c(x19, (*(int64_t*)((char*)(arg0) + 0xd8) - 16), sp, 4, 0.2f, ((float)((int32_t)(((int32_t)((-((int32_t)(call_10_2)))))))));
        local_0 = 0;
        auto call_10_4 = sub_66d95c(x19, (*(int64_t*)((char*)(arg0) + 0xd8) - 16), sp, 2, 0.25f);
        x0 = (int64_t)(call_10_4);
        return x0;
        // 0x11f592c..0x11f5b20: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x11f5c30 (236 bytes, 59 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f5c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_LevelOfTheDayRewardFooter;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258dbc0, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 184));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_6 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 192));
        *(uint8_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(__int128*)((char*)(arg0) + 0xd8) = 0.0;
        *(__int128*)((char*)(arg0) + 0xc8) = 0.0;
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x11f5c30..0x11f5d1c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (3 unwind)
    }

    // helper @ 0x11f5dc8 (936 bytes, 234 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f5dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        *(uint8_t*)((char*)(arg0) + 0x71) = 0;
        sub_5b5dd8(arg2, ((int32_t)(*(int32_t*)(0x2574508))), /* sret_x8= */ &local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_70);
        RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_14d91c8((arg0 + 184), &local_70);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_70);
        *(uint8_t*)((char*)(arg0) + 0xf1) = 1;
        auto call_0_7 = sub_11f6170(call_0_6, arg1);
        x0 = (int64_t)(call_0_7);
        x22 = (int64_t)(arg3);
        x23 = 1;
        x25 = 0x2574508;
        x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        if (((x0) & 1) != 0) {
            auto call_1_1 = operator_new@plt(48);
            local_60 = (int64_t)(call_1_1);
            *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
            *(int64_t*)((char*)(call_1_1) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESSIVE_FLO") + 0x1e);
            *(__int128*)(call_1_1) = *(__int128*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESSIVE_FLO");
            *(__int128*)((char*)(call_1_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESSIVE_FLO") + 0x10);
            *(uint8_t*)((char*)(call_1_1) + 0x26) = 0;
            sub_5b5dd8(&local_50, *(int32_t*)(x25), /* sret_x8= */ &local_70);
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            sub_14d91c8((arg0 + 192), &local_68);
            auto call_1_7 = RtWeakPtr_Reset_0x14d9154(&local_68);
            x0 = (int64_t)(call_1_7);
            if (((local_50) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_2_1);
            }
            *(uint8_t*)((char*)(arg0) + 0xf1) = 0;
            auto v3_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
            x23 = 2;
            x27 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 1));
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        if (v4_1 != 0) {
            auto call_5_1 = operator_new@plt(208);
            auto call_5_2 = sub_78dc64(*(int64_t*)(0x25759b8));
            sub_14a2e4c(arg3, /* sret_x8= */ &local_38);
            sub_153bb9c(&local_28, arg5);
            auto call_5_5 = sub_16b8ba8(call_5_2, &local_38, 1, &local_28, 0.0f, 0.0f, ((float)((int32_t)x27)));
            sub_1650ea0(call_5_1, call_5_5);
            *(int64_t*)((char*)(arg0) + 0xc8) = call_5_1;
            x24 = (int64_t)(call_5_1);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
            }
            auto vcall_7_1 = arg0->vfunc_11(x24);
            x0 = (int64_t)(vcall_7_1);
        }
        auto v8_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
        if (v8_1 != 0) {
            auto call_9_1 = operator_new@plt(208);
            auto call_9_2 = sub_78dc64(*(int64_t*)(0x2575a28));
            sub_14a2e4c(arg4, /* sret_x8= */ &local_10);
            sub_153bb9c(sp, arg5);
            auto call_9_5 = sub_16b8ba8(call_9_2, &local_10, ((int32_t)x23), sp, 0.0f, 0.0f, ((float)((int32_t)x27)));
            sub_1650ea0(call_9_1, call_9_5);
            *(int64_t*)((char*)(arg0) + 0xd0) = call_9_1;
            x22 = (int64_t)(call_9_1);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            }
            auto vcall_11_1 = arg0->vfunc_11(x22);
            x0 = (int64_t)(vcall_11_1);
        }
        return x0;
        // 0x11f5dc8..0x11f6170: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (7 unwind)
    }

    // helper @ 0x11f6170 (428 bytes, 107 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f6170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "progressive";
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)((((uint64_t)(v0_1) < (uint64_t)(11)) ? v0_1 : 11));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_8 | 1));
                if (x19 != 0) goto loc_11f622c;
                goto loc_11f623c;
            }
            auto call_4_1 = operator_new@plt(16);
            local_8 = 17;
            x21 = (int64_t)(call_4_1);
            loc_11f622c:
            memcpy@plt(x21, x20, x19);
            loc_11f623c:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            auto v6_1 = (((uint64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28)) < (uint64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10))) ? ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) : ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            x20 = (int64_t)(local_20);
            x21 = (int64_t)(local_8);
            x23 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            x24 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            if (v6_1 != 0) {
                auto call_7_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_8 | 1) : local_18), (((((int32_t)x20) & 1) == 0) ? (&sso_20 | 1) : local_30));
                x19 = (int64_t)(((int32_t)(call_7_1)));
                if (((int32_t)(x19)) != 0) {
                    if ((((int32_t)x21) & 1) != 0) goto loc_11f62fc;
                    loc_11f62ac: // loop header
                    if ((((int32_t)x20) & 1) != 0) {
                        loc_11f62b0: // loop header
                        operator_delete@plt(local_30);
                    }
                    loc_11f62b8: // loop header
                    x0 = (int64_t)((((int32_t)x19) == 0));
                    return x0;
                }
            }
            x19 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x23)) ? ((int32_t)(((uint64_t)(x23) < (uint64_t)(x24)))) : (~0)));
            if ((((int32_t)x21) & 1) == 0) goto loc_11f62ac;
            loc_11f62fc:
            operator_delete@plt(local_18);
            if ((((int32_t)x20) & 1) != 0) goto loc_11f62b0;
            goto loc_11f62b8;
        }
        throw_length_error_0x5ac64c(&local_8);
        // 0x11f6170..0x11f631c: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x11f69a8 (556 bytes, 139 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f69a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0;
        *(uint8_t*)((char*)(arg0) + 0xf0) = 1;
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 192));
        x20 = (int64_t)((arg0 + 192));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x48));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_152362c(x20);
                *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) + ((int32_t)(call_10_2)))));
            }
        }
        x20 = (int64_t)((arg0 + 216));
        x22 = (int64_t)TimeMgr::GetInstance();
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x48))); // 0x11f6b08
        *(int64_t*)((char*)(arg0) + 0xe0) = *(int64_t*)((char*)(arg0) + 0xd8);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x22 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime));
        if (*(int64_t*)((char*)(arg0) + 0xe8) != x21) {
            *(float*)(x21) = s8;
            *(float*)((char*)(x21) + 0x4) = s8;
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)(x21) + 0xc) = ((int32_t)x22);
            *(int32_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 20);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) + 20));
        } else {
            auto call_15_1 = operator_new@plt(20);
            *(float*)(call_15_1) = s8;
            *(float*)((char*)(call_15_1) + 0x4) = s8;
            *(int32_t*)((char*)(call_15_1) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)(call_15_1) + 0xc) = ((int32_t)x22);
            *(int32_t*)((char*)(call_15_1) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0xe0) = (call_15_1 + 20);
            *(int64_t*)((char*)(arg0) + 0xe8) = (call_15_1 + 20);
            x8 = (int64_t)((call_15_1 + 20));
            if (x21 != 0) {
                operator_delete@plt(x21);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            }
        }
        *(float*)(&local_0) = ((float)((int32_t)x24));
        auto call_17_1 = sub_66d95c(x20, (x8 - 16), sp, 2, 0.5f);
        x0 = (int64_t)(call_17_1);
        return x0;
        // 0x11f69a8..0x11f6bd4: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x1245134 (84 bytes, 21 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x328) = ((int32_t)((((int32_t)(arg1)) & 1)));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1245134..0x1245188: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12451b4 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12451b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x32c);
        // 0x12451b4..0x12451bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1245370 (88 bytes, 22 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x32c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))) + 1)));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1245370..0x12453c8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1299000 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto LevelOfTheDayOutro_getRtClass_0x1299000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e910));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e910) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("LevelOfTheDayOutro", call_1_2, &LevelOfTheDayOutro_construct_0x12990d0);
            LevelOfTheDayOutro_registerClass_0x1299150();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e910));
        }
        return x0;
        // 0x1299000..0x1299068: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12990d0 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto LevelOfTheDayOutro_construct_0x12990d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)(call_0_1) = &vtable_LevelOfTheDayOutro;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0x12990d0..0x1299150: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x1299150 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto LevelOfTheDayOutro_registerClass_0x1299150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelOfTheDayOutro";
                auto vcall_2_1 = x0->vfunc_5(sp, &LevelOfTheDayOutro_buildSymbols_0x1299220, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1299150..0x1299218: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1299220 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto LevelOfTheDayOutro_buildSymbols_0x1299220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e910));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e910) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("LevelOfTheDayOutro", call_1_2, &LevelOfTheDayOutro_construct_0x12990d0);
            LevelOfTheDayOutro_registerClass_0x1299150();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e910));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e910));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e910) = call_3_1;
            auto call_3_2 = OutroModule_getRtClass_0x105f848();
            call_3_1->vfunc_8("LevelOfTheDayOutro", call_3_2, &LevelOfTheDayOutro_construct_0x12990d0);
            LevelOfTheDayOutro_registerClass_0x1299150();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e910));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "OutroModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1299220..0x12993ac: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1299928 (1980 bytes, 495 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1299928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_148 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_170 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a8 = 0, local_m38 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m68 = 0, local_m70 = 0, local_m80 = 0, local_m88 = 0, local_m98 = 0, local_m9c = 0, local_ma0 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x168));
        x21 = 0x2593760;
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x160));
        if (x20 != *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8)) + 0x160)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x23 != x20);
        }
        *(int64_t*)((char*)(x22) + 0x168) = x23;
        sub_abc7b8();
        sub_abca24(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
        sub_129a154();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_5_1 = x0->vfunc_3();
        sub_dd79bc();
        auto call_5_3 = sub_dd9fe8();
        x20 = (int64_t)(vcall_5_1);
        x22 = (int64_t)(&local_m98);
        if (((call_5_3) & 1) != 0) {
            auto call_6_1 = sub_9be3d0(x20);
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
        }
        sub_96c79c(*(int64_t*)(0x2513070), 0x5ecc74);
        local_m68 = 12;
        local_m58 = 0;
        *(int32_t*)((char*)(x22) + 0x31) = 0x6d6d6f43;
        *(uint16_t*)((char*)(x22) + 0x35) = 28271;
        local_m80 = 0;
        local_m70 = 0;
        local_m80 = 16;
        *(int64_t*)((char*)(x22) + 0x19) = 0x656c6261756c6156;
        local_m50 = 0;
        local_m48 = 0;
        local_m98 = 0;
        local_m88 = 0;
        local_m98 = 16;
        *(int64_t*)((char*)(x22) + 0x1) = 0x73656d7574736f43;
        local_m40 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(24);
            sub_dd9274(call_8_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd38));
        }
        auto call_9_1 = sub_8bf6fc();
        sub_ddbfa0(x20, call_9_1, &local_ma0, &local_m9c, /* sret_x8= */ &local_a8);
        if (((int32_t)(local_m9c)) != 0) {
            x8 = (int64_t)(local_148);
            x20 = (int64_t)(&local_a8);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_150) != 0) {
                sub_5afa28(&local_m68, (((((int32_t)x8) & 1) != 0) ? local_158 : ((x20 + 160) + 1)));
            }
            x8 = (int64_t)(local_160);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_168) != 0) {
                sub_5afa28(&local_m80, (((((int32_t)x8) & 1) != 0) ? local_170 : ((x20 + 184) + 1)));
            }
        }
        sub_9bdb7c(&local_m68, 1, 0, /* sret_x8= */ &local_90);
        local_88 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) == 17) {
                x9 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x28));
                if (((x9) & 1) != 0) goto loc_1299c78;
                if (((uint64_t)(x9) >> 1) == 0) goto loc_1299c80;
            }
        }
        do {
            sub_9bdb7c(&local_m80, 1, 0, /* sret_x8= */ &local_70);
            auto call_18_2 = sub_9bdedc(&local_70);
            local_88 = (int64_t)(call_18_2);
            x0 = (int64_t)(local_70);
            if (x0 != 0) {
                local_78 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_1299ba4: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x20 = (int64_t)((arg0 + 32));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x30)) {
                *(int64_t*)(x8) = local_88;
                *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
            } else {
                sub_129be94(x20, &local_88);
            }
            auto call_23_1 = sub_9bdedc(&local_90);
            local_70 = (int64_t)(call_23_1);
            x0 = (int64_t)(call_23_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x30))) {
                *(int64_t*)(x8) = x0;
                *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
            } else {
                sub_9c04b8(x20, &local_70);
            }
            auto call_26_1 = sub_9bdedc(&local_90);
            local_70 = (int64_t)(call_26_1);
            x0 = (int64_t)(call_26_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x30))) {
                *(int64_t*)(x8) = x0;
                *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
                x8 = (int64_t)(local_88);
                if (x8 != 0) goto loc_1299c58;
                goto loc_1299c98;
            }
            sub_9c04b8(x20, &local_70);
            x8 = (int64_t)(local_88);
            if (x8 != 0) {
                loc_1299c58:
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) == 17) {
                    x9 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x28));
                    if (((x9) & 1) == 0) {
                        if (((uint64_t)(x9) >> 1) != 0) goto loc_1299c98;
                        goto loc_1299d70;
                    }
                    if (*(int64_t*)((char*)(x8) + 0x30) == 0) goto loc_1299d70;
                }
            }
            loc_1299c98:
            sub_9bdb7c(&local_m98, 1, 0, /* sret_x8= */ &local_70);
            if (local_70 != local_78) {
                auto call_38_1 = sub_9bdedc(&local_70);
                local_58 = (int64_t)(call_38_1);
                x0 = (int64_t)(call_38_1);
                x8 = (int64_t)(local_m48);
                if ((uint64_t)(x8) >= (uint64_t)(local_m40)) goto loc_1299d34;
                *(int64_t*)(x8) = x0;
                local_m48 = (int64_t)((local_m48 + 8));
                x0 = (int64_t)(local_70);
                if (x0 != 0) goto loc_1299d68;
                goto loc_1299d70;
            }
            sub_9bdb7c(&local_m80, 1, 0, /* sret_x8= */ &local_58);
            auto call_41_2 = sub_9bdedc(&local_58);
            local_50 = (int64_t)(call_41_2);
            x0 = (int64_t)(call_41_2);
            x8 = (int64_t)(local_m48);
            if ((uint64_t)(x8) < (uint64_t)(local_m40)) {
                *(int64_t*)(x8) = x0;
                local_m48 = (int64_t)((local_m48 + 8));
                x0 = (int64_t)(local_58);
                if (x0 != 0) goto loc_1299d58;
                goto loc_1299d60;
            }
            sub_9c04b8(&local_m50, &local_50);
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                loc_1299d58:
                operator_delete@plt(x0);
            }
            loc_1299d60:
            x0 = (int64_t)(local_70);
            if (x0 != 0) {
                loc_1299d68:
                local_78 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_1299d70:
            auto call_49_1 = sub_6b2758();
            auto call_49_2 = LevelOfTheDayRewardDialog_getRtClass_0xc1df0c();
            auto call_49_3 = sub_6b251c(call_49_1, call_49_2);
            *(__int128*)((char*)(x22) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x129a8d8);
            local_m38 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_c1e784(call_49_3, x20, &local_m50, &local_m38);
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x26 != *(int64_t*)((char*)(arg0) + 0x28)) {
                x27 = (int64_t)((&local_30 | 1));
                do {
                    local_40 = 0;
                    local_30 = 0;
                    x8 = (int64_t)(*(int64_t*)(x26));
                    x9 = (int64_t)((*(int64_t*)(x26) + 0x28));
                    x20 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x20));
                    if ((((int32_t)(*(uint8_t*)((x8 + 0x28)))) & 1) == 0) {
                        local_40 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                        *(__int128*)(&local_30) = *(__int128*)(x9);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1299f74;
                        x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x38));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_30 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)(x27);
                            if (x21 != 0) goto loc_1299e64;
                            goto loc_1299e74;
                        }
                        auto call_57_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_57_1);
                        loc_1299e64:
                        memcpy@plt(x23, x22, x21);
                        loc_1299e74:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    local_18 = 0;
                    local_28 = 0;
                    sub_5e9f44(((int32_t)x20), &local_30, *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x58), &local_18, 0, 0);
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    x26 = (int64_t)((x26 + 8));
                } while (x26 != *(int64_t*)((char*)(arg0) + 0x28));
            }
            x0 = (int64_t)(local_90);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_a8);
            if (((local_m98) & 1) == 0) {
                if (((local_m80) & 1) != 0) goto loc_1299f50;
                loc_1299ef8: // loop header
                if (((local_m68) & 1) != 0) goto loc_1299f60;
                loc_1299f00: // loop header
                x0 = (int64_t)(local_m50);
                if (x0 != 0) {
                    loc_1299f08: // loop header
                    local_m48 = (int64_t)(x0);
                    auto call_71_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_71_1);
                }
                loc_1299f10: // loop header
                return x0;
            }
            operator_delete@plt(local_m88);
            if (((local_m80) & 1) == 0) goto loc_1299ef8;
            loc_1299f50:
            operator_delete@plt(local_m70);
            if (((local_m68) & 1) == 0) goto loc_1299f00;
            loc_1299f60:
            operator_delete@plt(local_m58);
            x0 = (int64_t)(local_m50);
            if (x0 != 0) goto loc_1299f08;
            goto loc_1299f10;
            loc_1299c78:
        } while (*(int64_t*)((char*)(x8) + 0x30) != 0);
        loc_1299c80:
        auto call_35_1 = sub_9bdedc(&local_90);
        local_88 = (int64_t)(call_35_1);
        goto loc_1299ba4;
        loc_1299d34:
        sub_9c04b8(&local_m50, &local_58);
        goto loc_1299d60;
        loc_1299f74:
        throw_length_error_0x5ac64c(&local_30);
        // 0x1299928..0x129a0e4: 495 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 122 basic blocks (16 unwind)
    }

    // helper @ 0x129a0e4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129a0e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x129a0e4..0x129a0ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x129a154 (1924 bytes, 481 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129a154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        auto call_0_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = 0x2593760;
        if (call_0_1 != 0) {
            sub_13f7d04();
        }
        std::string sso_38 = "UIPlantfood";
        sub_5bfd00(&sso_38, /* sret_x8= */ &local_50);
        auto call_4_1 = sub_5be054(&local_50);
        if (((call_4_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_5bfbbc(x19, 0);
        }
        local_38 = 0;
        local_48 = 0;
        local_38 = 16;
        sub_5bfd00(&local_38, /* sret_x8= */ &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_12_1 = sub_5be054(&local_30);
        if (((call_12_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_5bfbbc(x19, 0);
        }
        sso_38 = "UIPauseButton";
        sub_5bfd00(&sso_38, /* sret_x8= */ &local_28);
        auto call_20_1 = sub_5be054(&local_28);
        if (((call_20_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_5bfbbc(x19, 0);
        }
        sso_38 = "UICoinBank";
        sub_5bfd00(&sso_38, /* sret_x8= */ &local_20);
        auto call_28_1 = sub_5be054(&local_20);
        if (((call_28_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_5bfbbc(x19, 0);
        }
        sso_38 = "UISunBank";
        sub_5bfd00(&sso_38, /* sret_x8= */ &local_18);
        auto call_36_1 = sub_5be054(&local_18);
        if (((call_36_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
            sub_5bfbbc(x19, 0);
        }
        sso_38 = "UIPowerupHolder";
        sub_5bfd00(&sso_38, /* sret_x8= */ &local_10);
        auto call_44_1 = sub_5be054(&local_10);
        if (((call_44_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
            sub_5bfbbc(x19, 0);
        }
        sso_38 = "UIProgressBar";
        sub_5bfd00(&sso_38, /* sret_x8= */ &local_8);
        auto call_52_1 = sub_5be054(&local_8);
        if (((call_52_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_5bfbbc(x19, 0);
        }
        sub_153bc20(&local_38, 0, 0, 0, 128);
        local_58 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_aba604(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), &local_38, &local_58, 0, 0.5f);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_58_9 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_58_9);
        return x0;
        // 0x129a154..0x129a8d8: 481 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 110 basic blocks (21 unwind)
    }

    // helper @ 0x129a8d8 (392 bytes, 98 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129a8d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto call_0_1 = sub_6b2758(arg0);
        auto call_0_2 = LevelOfTheDayRewardDialog_getRtClass_0xc1df0c();
        sub_6b2638(call_0_1, call_0_2);
        sub_8bf6fc();
        auto call_0_5 = sub_12451b4();
        if (((int32_t)(((int16_t)(((int32_t)(call_0_5)))))) >= 1) {
            auto call_1_1 = sub_129ac94(arg0);
            if (((call_1_1) & 1) == 0) goto loc_129a9a4;
            return sub_129adf4(arg0);
        }
        auto call_3_1 = sub_6b2758();
        auto call_3_2 = LevelOfTheDay_ProgressiveAwardDialog_getRtClass_0x880be4();
        auto call_3_3 = sub_6b251c(call_3_1, call_3_2);
        *(int64_t*)((char*)(call_3_3) + 0xe8) = arg0;
        *(int32_t*)((char*)(call_3_3) + 0xf0) = 1;
        *(__int128*)((char*)(call_3_3) + 0xd8) = simd_insert_u64(0.0, 0, g_data_0x129aaa4);
        *(int64_t*)((char*)(call_3_3) + 0xf8) = g_data_0x129be5c;
        x0 = (int64_t)(call_3_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
            if (((int32_t)(x9)) != 11) {
                if (((int32_t)x9) != 17) goto loc_129a9dc;
                x9 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x28));
                if (((x9) & 1) != 0) goto loc_129a9d4;
                if (((uint64_t)(x9) >> 1) != 0) goto loc_129a9dc;
                goto loc_129aa44;
            }
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x58))) == 10000) {
                goto loc_129aa44;
            }
        }
        loc_129a9dc:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != x9) {
            x10 = 10000;
            do {
                x11 = (int64_t)(*(int64_t*)(x8));
                if (x11 != 0) {
                    x12 = (int64_t)(*(int32_t*)((char*)(x11) + 0x20));
                    if (((int32_t)(x12)) != 11) {
                        if (((int32_t)x12) != 17) goto loc_129aa34;
                        x12 = (int64_t)(*(uint8_t*)((char*)(x11) + 0x28));
                        if (((x12) & 1) != 0) goto loc_129aa2c;
                        if (((uint64_t)(x12) >> 1) != 0) goto loc_129aa34;
                        goto loc_129aa44;
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x11) + 0x58))) == ((int32_t)x10)) {
                        goto loc_129aa44;
                    }
                }
                loc_129aa34:
                x8 = (int64_t)((x8 + 8));
            } while (x9 != x8);
        }
        loc_129aa54:
        return sub_9beba0();
        loc_129a9a4:
        return sub_aa49bc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        loc_129a9d4:
        if (*(int64_t*)((char*)(x8) + 0x30) == 0) goto loc_129aa44;
        goto loc_129a9dc;
        loc_129aa2c:
        if (*(int64_t*)((char*)(x11) + 0x30) == 0) goto loc_129aa44;
        goto loc_129aa34;
        loc_129aa44:
        *(int32_t*)((char*)(x0) + 0x104) = 0x40000000;
        *(uint8_t*)((char*)(x0) + 0x100) = 1;
        goto loc_129aa54;
        // 0x129a8d8..0x129aa60: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x129aaa4 (296 bytes, 74 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129aaa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_6b2758(arg0);
        auto call_0_2 = LevelOfTheDay_ProgressiveAwardDialog_getRtClass_0x880be4();
        sub_6b2638(call_0_1, call_0_2);
        auto call_0_4 = sub_129ac94(arg0);
        if (((call_0_4) & 1) != 0) {
            auto call_1_1 = sub_129adf4(arg0);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_c5e294();
            sub_8bf6fc();
            auto call_2_3 = sub_12451b4();
            x20 = (int64_t)(call_2_1);
            if ((((int32_t)(call_2_3)) & 0xffff) == 0) {
                auto vcall_3_1 = x20->vfunc_9();
                if (((vcall_3_1) & 1) != 0) {
                    *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x129b830);
                    local_8 = (int64_t)(&vtable_Sexy_Delegate0);
                    *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x129b608);
                    local_38 = (int64_t)(&vtable_Sexy_Delegate0);
                    auto call_4_1 = sub_13096d4(&local_38, &local_8);
                    x0 = (int64_t)(call_4_1);
                    goto loc_129aba4;
                }
            }
            auto call_5_1 = sub_aa49bc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x0 = (int64_t)(call_5_1);
        }
        loc_129aba4:
        return x0;
        // 0x129aaa4..0x129abcc: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x129ac94 (352 bytes, 88 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129ac94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_8c4614(sp);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x304))) != -1) {
            if (local_8 != local_0) goto loc_129ad1c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
            if (((int32_t)(x9)) != 11) {
                if (((int32_t)x9) != 17) goto loc_129ad40;
                x9 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x28));
                if (((x9) & 1) != 0) goto loc_129ad38;
                if (((uint64_t)(x9) >> 1) != 0) goto loc_129ad40;
                goto loc_129ada8;
            }
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x58))) == 10000) {
                goto loc_129ada8;
            }
        }
        loc_129ad40:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x9 != x10) {
            x11 = 10000;
            do {
                x8 = (int64_t)(*(int64_t*)(x9));
                if (x8 != 0) {
                    x12 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
                    if (((int32_t)(x12)) != 11) {
                        if (((int32_t)x12) != 17) goto loc_129ad98;
                        x12 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x28));
                        if (((x12) & 1) != 0) goto loc_129ad90;
                        if (((uint64_t)(x12) >> 1) != 0) goto loc_129ad98;
                        goto loc_129ada8;
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x8) + 0x58))) == ((int32_t)x11)) {
                        goto loc_129ada8;
                    }
                }
                loc_129ad98:
                x9 = (int64_t)((x9 + 8));
            } while (x10 != x9);
        }
        x8 = 0;
        loc_129ada8:
        x19 = (int64_t)((x8 != 0));
        loc_129adb0:
        sub_5f4f0c(sp);
        return ((int32_t)x19);
        loc_129ad1c:
        x19 = 1;
        goto loc_129adb0;
        loc_129ad38:
        if (*(int64_t*)((char*)(x8) + 0x30) == 0) goto loc_129ada8;
        goto loc_129ad40;
        loc_129ad90:
        if (*(int64_t*)((char*)(x8) + 0x30) == 0) goto loc_129ada8;
        goto loc_129ad98;
        // 0x129ac94..0x129adf4: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x129adf4 (2068 bytes, 517 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129adf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x20));
            if (((int32_t)(x8)) != 11) {
                if (((int32_t)x8) != 17) goto loc_129ae6c;
                x8 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x28));
                if (((x8) & 1) != 0) goto loc_129ae64;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_129ae6c;
                goto loc_129aed4;
            }
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x58))) == 10000) {
                goto loc_129aed4;
            }
        }
        loc_129ae6c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != x9) {
            x10 = 10000;
            do {
                x22 = (int64_t)(*(int64_t*)(x8));
                if (x22 != 0) {
                    x11 = (int64_t)(*(int32_t*)((char*)(x22) + 0x20));
                    if (((int32_t)(x11)) != 11) {
                        if (((int32_t)x11) != 17) goto loc_129aec4;
                        x11 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x28));
                        if (((x11) & 1) != 0) goto loc_129aebc;
                        if (((uint64_t)(x11) >> 1) != 0) goto loc_129aec4;
                        goto loc_129aed4;
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x58))) == ((int32_t)x10)) {
                        goto loc_129aed4;
                    }
                }
                loc_129aec4:
                x8 = (int64_t)((x8 + 8));
            } while (x9 != x8);
        }
        x22 = 0;
        loc_129aed4:
        sub_13e4ac8(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3b8));
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3b8));
        x24 = 0x2593760;
        if (x22 != 0) {
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) - 3));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(25)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2e560) + (x8 << 2)) + g_data_0x1c2e560)))))) { // jump table @ 0x1c2e560
                    case 0: goto loc_129af18;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 10: case 11: case 12: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: goto loc_129b394;
                    case 2: goto loc_129b034;
                    case 8: goto loc_129b0b0;
                    case 9: goto loc_129b1f4;
                    case 14: goto loc_129b29c;
                    case 24: goto loc_129af94;
                    case 25: goto loc_129b158;
                    default: goto loc_129b394;
                }
                loc_129af18:
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x21 == 0) {
                    auto call_26_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_26_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_26_1) + 0x20) = 0;
                    *(int64_t*)((call_26_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x25) + 0x18) = call_26_1;
                    *(int64_t*)((char*)(call_26_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_26_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_26_1) + 0x38) = 0;
                    *(int64_t*)(call_26_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_26_1) + 0x8) = (call_26_1 + 0x10);
                    *(int32_t*)((char*)(call_26_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_26_1);
                }
                auto call_27_1 = sub_5badac((x21 + 8), (x22 + 40));
                x22 = (int64_t)(call_27_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc();
                    RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc();
                }
                sub_13e5088(x20, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
            }
        }
        loc_129b394:
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_8c4614(&local_18);
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0x304));
        if (((int32_t)(x8)) != -1) {
            x1 = (int64_t)(local_18);
            if (local_20 != x1) {
                if (((int32_t)(*(uint8_t*)((char*)((x1 + (x8 * 104))) + 0x62))) != 0) {
                } else {
                }
                sub_13ea904(x20);
            }
        }
        sub_5f4f0c(&local_18);
        sub_13eab74(x20, 33);
        auto call_73_3 = sub_13eab58(x20);
        if (((int32_t)(call_73_3)) > 0) {
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x129b87c);
            local_48 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(x20, &local_48);
            sub_13eb96c(x20);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_75_1 = operator_new@plt(72);
                memset@plt(call_75_1, 0, 72);
                *(int64_t*)(call_75_1) = &vtable_AudioMgr;
                *(int64_t*)((call_75_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_75_1;
                *(int64_t*)((char*)(call_75_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_75_1) + 0x10) = (call_75_1 + 0x18);
                auto call_75_3 = operator_new@plt(16);
                *(int32_t*)(call_75_3) = 0;
                *(int64_t*)((char*)(call_75_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_75_1 + 56)), call_75_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_75_1 + 48)), call_75_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_75_1) + 0x28) = call_75_3;
                *(int64_t*)((char*)(call_75_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_76_1 = sub_a38d18(x8, "Play_Prize_Menu", 0);
            x0 = (int64_t)(call_76_1);
            goto loc_129b504;
        }
        auto call_77_1 = sub_129b87c(arg0);
        x0 = (int64_t)(call_77_1);
        loc_129b504:
        return x0;
        loc_129ae64:
        if (*(int64_t*)((char*)(x22) + 0x30) == 0) goto loc_129aed4;
        goto loc_129ae6c;
        loc_129aebc:
        if (*(int64_t*)((char*)(x22) + 0x30) == 0) goto loc_129aed4;
        goto loc_129aec4;
        loc_129af94:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_30_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_30_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x20) = 0;
            *(int64_t*)((call_30_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x820) = call_30_1;
            *(int64_t*)((char*)(call_30_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_30_1) + 0x38) = 0;
            *(int64_t*)(call_30_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_30_1) + 0x8) = (call_30_1 + 0x10);
            *(int32_t*)((char*)(call_30_1) + 0x3c) = -1;
            x21 = (int64_t)(call_30_1);
        }
        local_20 = 0;
        local_28 = 0;
        local_18 = 12;
        local_1d = 29797;
        local_19 = 0x6b636974;
        auto call_31_1 = sub_5eb91c((x21 + 8), &local_18);
        x22 = (int64_t)(call_31_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        sub_13ea16c(x20, &local_8);
        loc_129b380:
        RtWeakPtr_Reset_0x14d9154();
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        goto loc_129b394;
        loc_129b034:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_34_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_34_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x20) = 0;
            *(int64_t*)((call_34_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x820) = call_34_1;
            *(int64_t*)((char*)(call_34_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_34_1) + 0x38) = 0;
            *(int64_t*)(call_34_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_34_1) + 0x8) = (call_34_1 + 0x10);
            *(int32_t*)((char*)(call_34_1) + 0x3c) = -1;
            x21 = (int64_t)(call_34_1);
        }
        auto call_35_1 = sub_5eb91c((x21 + 8), (x22 + 40));
        x22 = (int64_t)(call_35_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_13ea16c(x20, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        goto loc_129b394;
        loc_129b0b0:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_38_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_38_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_38_1) + 0x20) = 0;
            *(int64_t*)((call_38_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x820) = call_38_1;
            *(int64_t*)((char*)(call_38_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_38_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_38_1) + 0x38) = 0;
            *(int64_t*)(call_38_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_38_1) + 0x8) = (call_38_1 + 0x10);
            *(int32_t*)((char*)(call_38_1) + 0x3c) = -1;
            x21 = (int64_t)(call_38_1);
        }
        std::string sso_18 = "coin_treasure_chest";
        auto call_39_1 = sub_5eb91c((x21 + 8), &sso_18);
        x22 = (int64_t)(call_39_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        sub_13ea16c(x20, &local_30);
        goto loc_129b380;
        loc_129b158:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_42_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_42_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x20) = 0;
            *(int64_t*)((call_42_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x820) = call_42_1;
            *(int64_t*)((char*)(call_42_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_42_1) + 0x38) = 0;
            *(int64_t*)(call_42_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_42_1) + 0x8) = (call_42_1 + 0x10);
            *(int32_t*)((char*)(call_42_1) + 0x3c) = -1;
            x21 = (int64_t)(call_42_1);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = 0x746e696d;
        local_1d = 0;
        auto call_43_1 = sub_5eb91c((x21 + 8), &local_18);
        x22 = (int64_t)(call_43_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
        }
        sub_13ea16c(x20, sp);
        goto loc_129b380;
        loc_129b1f4:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_46_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_46_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_46_1) + 0x20) = 0;
            *(int64_t*)((call_46_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x820) = call_46_1;
            *(int64_t*)((char*)(call_46_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_46_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_46_1) + 0x38) = 0;
            *(int64_t*)(call_46_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_46_1) + 0x8) = (call_46_1 + 0x10);
            *(int32_t*)((char*)(call_46_1) + 0x3c) = -1;
            x21 = (int64_t)(call_46_1);
        }
        sso_18 = "gem_diamond";
        auto call_47_1 = sub_5eb91c((x21 + 8), &sso_18);
        x22 = (int64_t)(call_47_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
        }
        sub_13ea16c(x20, &local_10);
        goto loc_129b380;
        loc_129b29c:
        local_18 = -1;
        x8 = (int64_t)((x22 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x0 = (int64_t)((x8 + 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
        }
        sub_14d0ec8(x0, &local_18);
        auto call_52_2 = sub_14a0984(local_18);
        sub_13e5720(x20, call_52_2);
        goto loc_129b394;
        // 0x129adf4..0x129b608: 517 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 101 basic blocks (9 unwind)
    }

    // helper @ 0x129b608 (552 bytes, 138 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129b608(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0;
        local_60 = 0;
        local_60 = 16;
        local_48 = 12;
        local_30 = 0;
        local_30 = 34;
        local_70 = 0;
        local_58 = 0;
        std::string sso_30 = "Watch ad to retry";
        local_18 = 0;
        local_28 = 0;
        sub_115f60c(&local_60, &local_48, &sso_30, &local_18);
        if (((local_18) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_129b78c;
            loc_129b6cc: // loop header
            if (((local_48) & 1) != 0) goto loc_129b79c;
            loc_129b6d4: // loop header
            if (((local_60) & 1) != 0) {
                loc_129b6dc: // loop header
                operator_delete@plt(local_70);
            }
            loc_129b6e4: // loop header
            auto call_5_1 = sub_c5e294();
            local_78 = (int64_t)(&vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason);
            *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x129bae8);
            local_0 = 0;
            local_10 = 0;
            auto vcall_5_2 = call_5_1->vfunc_5(0x258daa8, &local_78, 1, sp);
            x0 = (int64_t)(vcall_5_2);
            if (((local_0) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_6_1);
            }
            return x0;
        }
        operator_delete@plt(local_28);
        if (((local_30) & 1) == 0) goto loc_129b6cc;
        loc_129b78c:
        operator_delete@plt(local_40);
        if (((local_48) & 1) == 0) goto loc_129b6d4;
        loc_129b79c:
        operator_delete@plt(local_58);
        if (((local_60) & 1) != 0) goto loc_129b6dc;
        goto loc_129b6e4;
        // 0x129b608..0x129b830: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x129b830 (76 bytes, 19 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129b830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x19 = 0x2593760;
        if (x0 != 0) {
            sub_aa49bc();
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8)) + 0x3b8));
            if (x0 != 0) {
                return sub_13e4b24();
            }
        }
        return x0;
        // 0x129b830..0x129b87c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x129b87c (620 bytes, 155 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129b87c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_110 = 0, local_114 = 0, local_118 = 0, local_148 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Stop_Prize_Menu", 0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x20 == 0) {
            operator_new@plt(24);
            sub_dd9274();
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd38));
        }
        auto call_4_1 = sub_8bf6fc();
        sub_ddbfa0(x20, call_4_1, &local_110, &local_114, /* sret_x8= */ &local_8);
        if (((int32_t)(local_114)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(232);
                sub_9ea554(call_6_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_7_2 = sub_14547a8();
            auto call_7_3 = sub_c5e294();
            x0 = (int64_t)(call_7_3);
            if (((int32_t)(local_110)) != ((int32_t)(((int32_t)(call_7_2))))) {
                auto vcall_8_1 = x0->vfunc_9();
                if (((vcall_8_1) & 1) != 0) {
                    *(__int128*)((char*)(&local_118) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x129b830);
                    local_118 = (int64_t)(&vtable_Sexy_Delegate0);
                    *(__int128*)((char*)(&local_118) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x129b608);
                    local_148 = (int64_t)(&vtable_Sexy_Delegate0);
                    sub_13096d4(&local_148, &local_118, /* sret_x8= */ &local_118);
                    goto loc_129ba64;
                }
            }
        }
        x19 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) != 0) {
            sub_aa49bc();
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8)) + 0x3b8) != 0) {
                sub_13e4b24();
            }
        }
        loc_129ba64:
        auto call_13_1 = LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_8);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x129b87c..0x129bae8: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x129bae8 (212 bytes, 53 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129bae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_940818(*(int64_t*)(0x2593760));
        x22 = 0x2593760;
        if (((int32_t)(((int32_t)(arg1)))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
            if (x0 == 0) goto loc_129bb94;
            sub_aa49bc();
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x3b8));
            if (x0 == 0) goto loc_129bb94;
            auto call_3_1 = sub_13e4b24();
            x0 = (int64_t)(call_3_1);
            goto loc_129bb94;
        }
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x129bbbc);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_4_1 = sub_6bb420(&local_8);
        x0 = (int64_t)(call_4_1);
        loc_129bb94:
        return x0;
        // 0x129bae8..0x129bbbc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x129bbbc (348 bytes, 87 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129bbbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_110 = 0, local_114 = 0, local_8 = 0;
        sub_940818(*(int64_t*)(0x2593760));
        x21 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) != 0) {
            sub_aa49bc();
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8)) + 0x3b8) != 0) {
                sub_13e4b24();
            }
        }
        sub_8bf6fc();
        sub_1245370();
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x19 == 0) {
            operator_new@plt(24);
            sub_dd9274();
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd38));
        }
        auto call_5_1 = sub_8bf6fc();
        sub_ddbfa0(x19, call_5_1, &local_110, &local_114, /* sret_x8= */ &local_8);
        if (((int32_t)(local_114)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_7_1 = operator_new@plt(232);
                sub_9ea554(call_7_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_8_1 = x0->vfunc_3();
            sub_1454784(vcall_8_1, local_110);
        }
        sub_aa5b00(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
        auto call_9_2 = LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_8);
        x0 = (int64_t)(call_9_2);
        return x0;
        // 0x129bbbc..0x129bd18: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x129be5c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129be5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x129be5c..0x129be78: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x129be78 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129be78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x129be78..0x129be94: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x129be94 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129be94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_129bfb4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_129bf40;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_129bf40:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_129bf4c: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_129bfb4:
        x23 = 0;
        goto loc_129bf4c;
        // 0x129be94..0x129bfd8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x129bfd8 (28 bytes, 7 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129bfd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x129bfd8..0x129bff4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13096d4 (1076 bytes, 269 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13096d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_40 = 0, local_50 = 0, local_5c = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 203);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2590ca0, /* sret_x8= */ &local_18);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_2, &local_18, /* sret_x8= */ &local_70);
        auto call_0_5 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x19 = (int64_t)(arg0);
        x21 = 0x25a4618;
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(((int32_t)(call_0_1)));
        if (((call_0_5) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x22 = (int64_t)(call_2_1);
                goto loc_1309788;
            }
        }
        x22 = 0;
        loc_1309788:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if (x22 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x22->vfunc_4(call_5_1);
            x22 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x22 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_2 = sub_152362c(x22);
        local_40 = 0;
        auto call_6_3 = sub_6d0e74(*(int64_t*)(x21), 500);
        auto call_6_4 = sub_6d0e74(*(int64_t*)(x21), 325);
        auto call_6_5 = sub_940650(*(int64_t*)(0x2593760), 0, ((float)((int32_t)(((int32_t)(call_6_3))))), ((float)((int32_t)(((int32_t)(call_6_4))))));
        auto call_6_6 = operator_new@plt(712);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5b5b84(&local_70, "[", 29);
        sub_153bc90(&local_18, 1);
        auto call_6_9 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_6_6, 0, ((call_6_5 == 0) ? 0 : (call_6_5 + 184)), &local_70, &local_18, call_6_9);
        x20 = (int64_t)(x26);
        x22 = (int64_t)(call_6_5);
        x23 = (int64_t)(call_6_6);
        x24 = (int64_t)(((int32_t)(call_6_2)));
        x28 = (int64_t)(&local_a8);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x23->vfunc_53(&local_40);
        sub_637758(&local_70, g_data_0x2590ca0, 3);
        sub_637758(&local_18, g_data_0x2590cc8, 3);
        sub_12ba628(x23, &local_70, &local_18);
        auto call_8_5 = sub_6d0e74(*(int64_t*)(x21), 12);
        auto call_8_6 = sub_6d0e74(*(int64_t*)(x21), 10);
        auto call_8_7 = sub_6d0e74(*(int64_t*)(x21), 24);
        auto call_8_8 = sub_6d0e74(*(int64_t*)(x21), 20);
        local_70 = (int64_t)(((int32_t)(((int32_t)(call_8_5)))));
        local_78 = (int64_t)(((int32_t)((((int32_t)x27) - ((int32_t)(call_8_7))))));
        sub_12ba960(x23, &local_70);
        *(__int128*)((char*)(x28) + 0x14) = *(__int128*)((char*)(arg0) + 0x14);
        *(__int128*)((char*)(x28) + 0x8) = *(__int128*)((char*)(arg0) + 0x8);
        local_a8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(x22, x23, &local_a8);
        *(__int128*)(&local_5c) = *(__int128*)((char*)(arg0) + 0x14);
        *(__int128*)(&local_50) = *(__int128*)((char*)(arg0) + 0x8);
        local_90 = 0;
        auto call_8_11 = operator_new@plt(56);
        auto v8_12 = &vtable_std_function_func_PVZ2UILodEASquaredWidget_ShowLodReplayDialog_Sexy_Delegate0_Sexy_Delegate0_0_std_allocator_PVZ2UILodEASquaredWidget_ShowLodReplayDialog_Sexy_Delegate0_Sexy_Delegate0_0_void;
        *(int64_t*)((char*)(call_8_11) + 0x30) = *(int64_t*)((char*)(arg0) + 0x28);
        *(int64_t*)(call_8_11) = (v8_12 + 16);
        *(int64_t*)((char*)(call_8_11) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_8_11) + 0x1c) = *(__int128*)(&local_5c);
        *(__int128*)((char*)(call_8_11) + 0x10) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_8_11);
        sub_10ddda4(x22, 0, &local_70);
        x0 = (int64_t)(local_90);
        x23 = (int64_t)(x20);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_1309a14;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1309a10;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1309a10:
        ((auto(*)(...))(x8))(x0);
        loc_1309a14:
        auto call_13_1 = operator_new@plt(240);
        sub_1309b18();
        auto call_13_3 = sub_10de0a0(x22, call_13_1);
        x0 = (int64_t)(call_13_3);
        return x0;
        // 0x13096d4..0x1309b08: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x1309b18 (356 bytes, 89 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1309b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UILodEASquaredWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        auto call_0_2 = sub_5e7aa4(g_data_0x2590d18);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_2;
        sub_14a2f54("[", /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 0xd0));
        x21 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_10;
        *(__int128*)(arg0) = *(__int128*)(&local_0);
        sub_14a2f54("[", /* sret_x8= */ sp);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        }
        auto call_6_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_10;
        *(__int128*)(arg0) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x1309b18..0x1309c7c: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x13e5088 (296 bytes, 74 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_168 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_13e51b0(&local_20);
        local_20 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x21 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_18;
        *(__int128*)(x21) = *(__int128*)(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_20) + 128), arg1);
        *(double*)(&local_168) = 7.872604387297e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), &local_20);
        }
        auto call_6_1 = sub_13e549c(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x13e5088..0x13e51b0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13e5720 (288 bytes, 72 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_168 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_13e51b0(&local_20);
        local_20 = 7;
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x21 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_18;
        *(__int128*)(x21) = *(__int128*)(&local_8);
        *(double*)(&local_168) = 7.872604387297e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), &local_20);
        }
        auto call_6_1 = sub_13e549c(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x13e5720..0x13e5840: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x13ea16c (300 bytes, 75 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea16c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_168 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_13e51b0(&local_20);
        local_20 = 1;
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x21 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_18;
        *(__int128*)(x21) = *(__int128*)(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_20) + 136), arg1);
        *(double*)(&local_168) = 7.872604387297e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), &local_20);
        }
        auto call_6_1 = sub_13e549c(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x13ea16c..0x13ea298: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13ea604 (768 bytes, 192 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_198 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_13e51b0(&local_50);
        local_50 = 6;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int32_t)((((int32_t)(x22)) - 1)))) <= (uint64_t)(1)) {
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            x22 = (int64_t)(((char*)(&local_50) + 32));
            if (((local_70) & 1) != 0) goto loc_13ea708;
            local_74 = 0;
            local_70 = 0;
            goto loc_13ea714;
        }
        if (((int32_t)x22) == 0) {
            sub_ab9dcc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ &local_38);
            if (((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40) == 0) goto loc_13ea830;
            local_8 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 43);
            sub_14a4c04(&local_8, "{", &local_38, /* sret_x8= */ &local_20);
            x22 = (int64_t)(((char*)(&local_50) + 32));
            if (((local_70) & 1) != 0) goto loc_13ea84c;
            local_74 = 0;
            local_70 = 0;
            goto loc_13ea858;
        }
        loc_13ea730: // loop header
        sub_5ba964(((char*)(&local_50) + 56), g_data_0x1c48058, 0);
        sub_5ba964(((char*)(&local_50) + 80), g_data_0x1c48058, 0);
        if (*(int64_t*)(arg1) != *(int64_t*)((char*)(arg1) + 0x8)) {
            x22 = (int64_t)(&local_50);
            if (((char*)(x22) + 216) != arg1) {
                sub_8ca0c4();
            }
            sub_6ee24c((x22 + 240), (arg1 + 24));
        }
        if (*(int64_t*)(arg2) != *(int64_t*)((char*)(arg2) + 0x8)) {
            x21 = (int64_t)(&local_50);
            if (((char*)(x21) + 264) != arg2) {
                sub_8ca0c4();
            }
            sub_6ee24c((x21 + 288), (arg2 + 24));
        }
        *(double*)(&local_198) = 7.63918485034e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_50);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x158) + 456));
        } else {
            sub_13ed5cc((arg0 + 336), &local_50);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        }
        sub_13e549c(&local_50);
        return (x20 - 456);
        loc_13ea708:
        *(int32_t*)(local_80) = 0;
        local_78 = 0;
        loc_13ea714:
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_48;
        *(__int128*)(x22) = *(__int128*)(&local_38);
        goto loc_13ea730;
        loc_13ea830:
        sub_5ba964(((char*)(&local_50) + 32), g_data_0x1c48058, 0, /* sret_x8= */ &local_50);
        loc_13ea88c:
        if (((local_38) & 1) == 0) goto loc_13ea730;
        operator_delete@plt(local_48);
        goto loc_13ea730;
        loc_13ea84c:
        *(int32_t*)(local_80) = 0;
        local_78 = 0;
        loc_13ea858:
        sub_5b5f6c(x22, 0);
        local_20 = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_30;
        *(__int128*)(x22) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_13ea88c;
        // 0x13ea604..0x13ea904: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x13ea904 (368 bytes, 92 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        memset@plt(sp, 0, 100);
        auto call_0_2 = sub_13ea604(arg0, arg1, sp, ((int32_t)(((int32_t)(arg2)))));
        x0 = (int64_t)(local_48);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_0);
                goto loc_13ea9c0;
            }
            x0 = (int64_t)(arg1);
            loc_13ea9c0:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x13ea904..0x13eaa74: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x13eab58 (28 bytes, 7 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        return v0_1;
        // 0x13eab58..0x13eab74: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eab74 (8 bytes, 2 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x13eab74..0x13eab7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13f7d04 (412 bytes, 103 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a4));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) != 2) {
            if (((int32_t)x8) != 1) {
                loc_13f7e78:
                return x0;
            }
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1d8));
            if (((x8) & 1) != 0) goto loc_13f7da4;
            if (((uint64_t)(x8) >> 1) != 0) goto loc_13f7dac;
            goto loc_13f7e30;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
        float fv7_1 = (*(float*)((char*)(arg0) + 0x1a0) - (((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x19c)));
        *(float*)((char*)(arg0) + 0x19c) = (((TimeMgr*)(x20))->m_curTime - fv7_1);
        goto loc_13f7e78;
        loc_13f7da4:
        if (*(int64_t*)((char*)(arg0) + 0x1e0) != 0) {
            loc_13f7dac:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_10_1 = operator_new@plt(72);
                memset@plt(call_10_1, 0, 72);
                *(int64_t*)(call_10_1) = &vtable_AudioMgr;
                *(int64_t*)((call_10_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
                auto call_10_3 = operator_new@plt(16);
                *(int32_t*)(call_10_3) = 0;
                *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
                *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_11_1 = sub_a38b88(x8, (arg0 + 472), 0);
            x0 = (int64_t)(call_11_1);
        }
        loc_13f7e30:
        *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        goto loc_13f7e78;
        // 0x13f7d04..0x13f7ea0: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1454784 (36 bytes, 9 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x1a8) = ((int32_t)(((int32_t)(arg1))));
        return sub_1453978();
        // 0x1454784..0x14547a8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14547a8 (24 bytes, 6 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14547a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int32_t*)((char*)(call_0_1) + 0x1a8);
        // 0x14547a8..0x14547c0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24b72c0) ---
    //   [0] 0x1299068  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1299218  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x129bd18  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x129bd70  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x12997a4  own implementation (rendered above); introduced by GameObject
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
