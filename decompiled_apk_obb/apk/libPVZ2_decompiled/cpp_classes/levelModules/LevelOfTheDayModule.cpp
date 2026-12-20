// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelOfTheDayModule | VTable: 0x24907e0 (20 virtual slots) | type_info 0x2490940
// C++ name: LevelOfTheDayModule
// Inheritance (RTTI primary bases): LevelOfTheDayModule -> LevelEscalationModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelOfTheDayModule : public LevelEscalationModule {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_18; // +0x18

    // vtable[0] @ 0x10b6e20 (104 bytes, 26 instructions)
    // strings: ["LevelOfTheDayModule"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a3f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a3f8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LevelOfTheDayModule", call_1_2, g_data_0x10b6e88);
            sub_10b6ee0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a3f8));
        }
        return x0;
        // 0x10b6e20..0x10b6e88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10b6fa8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10b6fa8..0x10b6fb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10b71e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return LevelEscalationModule_vfunc_2_0xa3585c(this);
        // 0x10b71e8..0x10b71ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10b71ec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelEscalationModule_vfunc_2_0xa3585c(this);
        return operator_delete@plt(this);
        // 0x10b71ec..0x10b7210: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x10b73f0 (516 bytes, 129 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x10b75f4);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xe8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x19) + 0xe8) = (*(int64_t*)((char*)(x19) + 0xe8) + 48);
        } else {
            auto call_2_1 = sub_5c433c((x19 + 224), &local_68);
            x0 = (int64_t)(call_2_1);
        }
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10b772c);
        local_38 = (int64_t)((x22 + 16));
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x128));
        if (x9 != *(int64_t*)((char*)(x19) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x19) + 0x128) = (*(int64_t*)((char*)(x19) + 0x128) + 48);
        } else {
            auto call_5_1 = sub_5c433c((x19 + 288), &local_38);
            x0 = (int64_t)(call_5_1);
        }
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10b77cc);
        local_8 = (int64_t)((x22 + 16));
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x1c8));
        if (x9 != *(int64_t*)((char*)(x19) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x19) + 0x1c8) = (*(int64_t*)((char*)(x19) + 0x1c8) + 48);
        } else {
            auto call_8_1 = sub_5c433c((x19 + 448), &local_8);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x10b73f0..0x10b75f4: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x10b7210 (296 bytes, 74 instructions)
    // strings: ["LOD_World_SFX"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        std::string sso_8 = "LOD_World_SFX";
        auto call_0_1 = sub_5cc9b8(arg1, &local_20, &sso_8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)(x0) != 0) {
            loc_10b728c: // loop header
            return x0;
        }
        auto call_5_1 = operator_new@plt(56);
        local_18 = 0;
        local_8 = 0;
        *(int64_t*)(call_5_1) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x30) = local_18;
        *(__int128*)((char*)(call_5_1) + 0x20) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(call_5_1) + 0x10) = local_20;
        *(int64_t*)(x20) = call_5_1;
        x8 = (int64_t)(call_5_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        auto call_7_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        x0 = (int64_t)(call_7_1);
        if (((local_8) & 1) != 0) goto loc_10b7284;
        goto loc_10b728c;
        // 0x10b7210..0x10b7338: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x10b7338 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            x0->vfunc_3();
            auto call_5_2 = sub_1245190();
            this->i32_18 = ((int32_t)(call_5_2));
            sub_1330f5c();
            sub_1330ff8();
            return sub_11c500c();
        }
        return x0;
        // 0x10b7338..0x10b73f0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x10b77d0 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_5f5ebc();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (*(int64_t*)((char*)(x20) + 0x90) != *(int64_t*)((char*)(x20) + 0x88)) goto loc_10b7848;
        }
        loc_10b781c: // loop header
        return x0;
        loc_10b7848:
        x23 = 0;
        x24 = 0;
        do {
            auto call_5_1 = sub_dd79bc();
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(x20) + 0x88) + x23));
            auto call_5_4 = sub_dd9c44(call_5_1, sp);
            auto call_5_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_5_5);
            if ((((int32_t)(((int32_t)(call_5_4)))) & 1) != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
                if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, (x25 + x23));
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    x0 = (int64_t)(call_7_2);
                } else {
                    auto call_8_1 = sub_a362f8(sret_x8, (x25 + x23));
                    x0 = (int64_t)(call_8_1);
                }
            }
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x90) - *(int64_t*)((char*)(x20) + 0x88))) >> 3)) > (uint64_t)(x24));
        goto loc_10b781c;
        // 0x10b77d0..0x10b7960: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa362f8 (520 bytes, 130 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a362f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_a3646c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_a363a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_a363a4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_a363b0: // loop header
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
                goto loc_a3640c;
            }
            x24 = (int64_t)(x23);
            loc_a3640c:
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
        loc_a3646c:
        x19 = 0;
        goto loc_a363b0;
        // 0xa362f8..0xa36500: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xdd79bc (168 bytes, 42 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd79bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)(&g_data_0x2575d38) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_LevelOfTheDaySystem;
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int64_t*)((char*)(x19) + 0x8) = x20;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
        }
        return x19;
        // 0xdd79bc..0xdd7a64: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xdd7a64 (528 bytes, 132 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd7a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "L");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        local_10 = (int64_t)(call_2_6);
        sub_11bedc4(x19, 98, &local_8, /* sret_x8= */ &local_18);
        auto call_2_8 = sub_14d8788();
        sub_14d89ec(call_2_8, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return x19;
        // 0xdd7a64..0xdd7c74: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (4 unwind)
    }

    // helper @ 0xdd9274 (148 bytes, 37 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(&g_data_0x2575d38) = arg0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDaySystem;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return x0;
        // 0xdd9274..0xdd9308: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xdd9c44 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = sub_dd7a64();
        x0 = 1;
        x19 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(call_2_2);
        if (x19 != 0) {
            if (x22 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
                if (x24 != x21) {
                    loc_dd9cbc: // loop header
                    auto call_5_1 = sub_5ab660(x21, arg1);
                    if (((call_5_1) & 1) == 0) {
                        x21 = (int64_t)((x21 + 8));
                        if (x24 != x21) goto loc_dd9cbc;
                    }
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
                }
                if (x24 != x21) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto call_13_2 = sub_1243748(x19, (x20 + 8), sp);
                    x0 = (int64_t)(call_13_2);
                    goto loc_dd9d50;
                }
                x0 = 1;
            }
        }
        loc_dd9d50:
        return (((int32_t)x0) & 1);
        // 0xdd9c44..0xdd9dac: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xddb8bc (756 bytes, 189 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddb8bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_4 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(sret_x8);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            if (vcall_5_1 != 0) {
                auto call_6_1 = sub_1245190();
                auto call_6_2 = sub_ddbdf4(call_6_1, ((int32_t)(call_6_1)));
                local_4 = 0;
                x20 = (int64_t)(call_6_2);
                if (x20 == 0) goto loc_ddb9a0;
                if (*(int64_t*)((char*)(x20) + 0x48) == *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddb9a0;
                auto call_8_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
                auto call_8_2 = sub_ddc200(call_8_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_8_1)), &local_4);
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_ddb9a0;
                x8 = (int64_t)(*(uint8_t*)((x20 + 0x58)));
                x21 = (int64_t)((x20 + 0x58));
                if (((x8) & 1) != 0) goto loc_ddbaa0;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_ddbaa8;
                goto loc_ddb9a0;
            }
            local_4 = 0;
            loc_ddb9a0: // loop header
            auto call_13_1 = sub_dd7e84();
            x0 = (int64_t)(call_13_1);
            x21 = (int64_t)(call_13_1);
            if (x0 != 0) {
                auto v14_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
                x20 = (int64_t)((x21 + 0x28));
                if (v14_1 == 11) {
                    auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x20 + 1)), "futuretease", 11);
                    x0 = (int64_t)(call_15_1);
                    if (((int32_t)(x0)) == 0) goto loc_ddba10;
                }
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_ddba40;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                d0 = (double)(*(__int128*)(x20));
                loc_ddba08: // loop header
                *(__int128*)(sret_x8) = d0;
                goto loc_ddba18;
            }
        }
        loc_ddba10:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_ddba18: // loop header
        return x0;
        loc_ddba40:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_ddba88;
                goto loc_ddba98;
            }
            auto call_26_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_26_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_26_1);
            loc_ddba88:
            auto call_27_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_27_1);
            loc_ddba98:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_ddba18;
        }
        loc_ddbb90:
        throw_length_error_0x5ac64c(sret_x8);
        loc_ddbaa0:
        if (*(int64_t*)((char*)(x20) + 0x60) == 0) goto loc_ddb9a0;
        loc_ddbaa8:
        x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x20) + 0x60)));
        if (x9 != 11) {
            if (x9 != 4) goto loc_ddbb0c;
            if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x68) : (x21 + 1))))) != 0x656e6f6e) goto loc_ddbb0c;
            goto loc_ddb9a0;
        }
        auto call_34_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x68) : (x21 + 1)), "futuretease", 11);
        x0 = (int64_t)(call_34_1);
        if (((int32_t)(x0)) == 0) goto loc_ddb9a0;
        loc_ddbb0c:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            d0 = (double)(*(__int128*)(x21));
            goto loc_ddba08;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_ddbb74;
                goto loc_ddbb84;
            }
            auto call_41_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_41_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_41_1);
            loc_ddbb74:
            auto call_42_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_42_1);
            loc_ddbb84:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            goto loc_ddba18;
        }
        goto loc_ddbb90;
        // 0xddb8bc..0xddbbb0: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0xddc48c (240 bytes, 60 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddc48c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_dd7e84();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if (x19 != x22) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x20 = (int64_t)(v2_1);
                x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x23 = (int64_t)(*(uint8_t*)(arg1));
                x24 = (int64_t)((arg1 + 1));
                x25 = (int64_t)((-((uint64_t)(*(uint8_t*)(arg1)) >> 1)));
                do {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((x19 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x20))) >> 1) : *(int64_t*)((char*)((x19 + 0x20)) + 0x8));
                    x8 = (int64_t)((x19 + 0x20));
                    x9 = (int64_t)(*(uint8_t*)((x19 + 0x20)));
                    if (x20 == v3_1) {
                        x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x30) : (x8 + 1)));
                        if ((((int32_t)x23) & 1) == 0) {
                            if (x20 == 0) {
                                loc_ddc560:
                                return x19;
                            }
                            x8 = (int64_t)(x25);
                            x9 = (int64_t)(x24);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_ddc550;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_ddc560;
                        }
                        if (x20 == 0) goto loc_ddc560;
                        auto call_11_1 = memcmp@plt(x21, x1, x20);
                        if (((int32_t)(call_11_1)) == 0) goto loc_ddc560;
                    }
                    loc_ddc550:
                    x19 = (int64_t)((x19 + 1040));
                } while (x19 != x22);
            }
        }
        x19 = 0;
        goto loc_ddc560;
        // 0xddc48c..0xddc57c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x10b6ee0 (200 bytes, 50 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b6ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelOfTheDayModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10b6fb0, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10b6ee0..0x10b6fa8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11c500c (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c500c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x180));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) {
                    loc_11c50d0:
                    return x0;
                }
                loc_11c5038: // loop header
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_4_1 = operator_new@plt(72);
                    memset@plt(call_4_1, 0, 72);
                    *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_4_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_4_1;
                    *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                    auto call_4_3 = operator_new@plt(16);
                    *(int32_t*)(call_4_3) = 0;
                    *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                    *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                return sub_a38b88(x8, (x19 + 384), 0);
            }
            if (*(int64_t*)((char*)(x19) + 0x188) != 0) goto loc_11c5038;
        }
        goto loc_11c50d0;
        // 0x11c500c..0x11c50f8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1243748 (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_147c9ec((arg0 + 160));
        // 0x1243748..0x1243750: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1245190 (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x314);
        // 0x1245190..0x1245198: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147c9ec (412 bytes, 103 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_147c9ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        arg0->vfunc_2(arg1, sp);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x9 = (int64_t)(local_0);
        x10 = (int64_t)(((uint64_t)(local_0) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(arg0);
        if (x2 == v0_2) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x8 = (int64_t)((sp | 1));
            if ((((int32_t)x9) & 1) != 0) goto loc_147cab8;
            if (x2 == 0) goto loc_147cacc;
            x9 = (int64_t)((-x10));
            loc_147ca8c: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_147ca8c;
                goto loc_147cacc;
            }
        }
        x8 = 1;
        loc_147cad0:
        *(uint8_t*)(arg2) = ((int32_t)x8);
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_12_1 = sub_1175f18(arg0, sp);
            auto v12_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x10 = (int64_t)(v12_2);
            if ((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - x8) != 0) {
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 2));
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + (x9 << 2)))) == ((int32_t)x0)) goto loc_147cb54;
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
            }
        }
        x19 = 0;
        if (((local_0) & 1) != 0) {
            loc_147cb24: // loop header
            operator_delete@plt(local_10);
        }
        loc_147cb2c: // loop header
        return ((int32_t)x19);
        loc_147cab8:
        if (x2 != 0) {
            auto call_9_1 = memcmp@plt();
            x8 = (int64_t)((((int32_t)(call_9_1)) != 0));
        } else {
            loc_147cacc:
            x8 = 0;
        }
        goto loc_147cad0;
        loc_147cb54:
        x19 = 1;
        if (((local_0) & 1) != 0) goto loc_147cb24;
        goto loc_147cb2c;
        // 0x147c9ec..0x147cb88: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x24907e0) ---
    //   [0] 0x10b6e20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10b6fa8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10b71e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x10b71ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x10b73f0  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x10b7210  own implementation (rendered above); introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x10b7338  own implementation (rendered above); introduced by LevelModule
    //   [18] 0xa358cc  inherited, implemented by LevelEscalationModule; introduced by LevelModule
    //   [19] 0x10b77d0  own implementation (rendered above); introduced by LevelEscalationModule
};
