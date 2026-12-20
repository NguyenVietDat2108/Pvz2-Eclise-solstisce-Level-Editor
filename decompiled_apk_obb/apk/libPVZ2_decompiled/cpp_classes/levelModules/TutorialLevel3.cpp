// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialLevel3 | VTable: 0x239c478 (21 virtual slots) | type_info 0x239c520
// C++ name: TutorialLevel3
// Inheritance (RTTI primary bases): TutorialLevel3 -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialLevel3 : public IntroModule {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_48; // +0x48
    double f64_5c; // +0x5c
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    double f64_88; // +0x88

    // vtable[0] @ 0x7cc734 (104 bytes, 26 instructions)
    // strings: ["TutorialLevel3"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570b48));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570b48) = call_1_1;
            auto call_1_2 = sub_dc803c();
            call_1_1->vfunc_8("TutorialLevel3", call_1_2, g_data_0x7cc79c);
            sub_7cc844();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570b48));
        }
        return x0;
        // 0x7cc734..0x7cc79c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7cc908 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7cc908..0x7cc910: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7d1658 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_TutorialLevel3;
        x21 = (int64_t)(this->ptr_70);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_78);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_70);
                goto loc_7d16b0;
            }
            x0 = (int64_t)(x21);
            loc_7d16b0:
            this->ptr_78 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 104));
        RtWeakPtr_Reset_0x14d9154((this + 80));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7d1658..0x7d16f4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7d16f4 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_TutorialLevel3;
        x21 = (int64_t)(this->ptr_70);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_78);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_70);
                goto loc_7d174c;
            }
            x0 = (int64_t)(x21);
            loc_7d174c:
            this->ptr_78 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 104));
        RtWeakPtr_Reset_0x14d9154((this + 80));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x7d16f4..0x7d1798: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x7cd4f0 (1224 bytes, 306 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_100 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_a0 = 0, local_a8 = 0, local_d0 = 0, local_d8 = 0, local_f0 = 0, local_f8 = 0;
        IntroModule_vfunc_7_0xdc880c(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)((char*)(&local_a8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x7cd9b8);
        local_a8 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xc8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&local_a8);
        x22 = (int64_t)(g_data_0x7d1798);
        x23 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x21 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x21 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_d0;
            *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
        } else {
            sub_5c433c((x0 + 192), &local_a8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x7cdca8);
        local_78 = (int64_t)((x23 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_78) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_78) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_a0;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_78);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x7ce074);
        local_48 = (int64_t)((x23 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_48) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_48) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_70;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_48);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x7ce37c);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_40 = (int64_t)(g_data_0x7d19a4);
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_18) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_18) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_40;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            sub_681de8((x0 + 640), &local_18);
        }
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x7ce49c);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
        local_100 = (int64_t)(g_data_0x7d19c0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6ac, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x7ce528);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
        local_100 = (int64_t)(g_data_0x7d19c0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x7607e8, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x7ce5ac);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_100 = (int64_t)(g_data_0x7d19dc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe694, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x7ce788);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_100 = (int64_t)(g_data_0x7d19dc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b95c, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x7ce920);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_100 = (int64_t)(g_data_0x7d19dc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x7ceb98);
        local_d8 = (int64_t)((x23 + 16));
        local_100 = (int64_t)(x22);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x7cec68);
        local_d8 = (int64_t)((x23 + 16));
        local_100 = (int64_t)(x22);
        auto call_12_7 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe60c, &local_d8);
        x0 = (int64_t)(call_12_7);
        return x0;
        // 0x7cd4f0..0x7cd9b8: 306 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x7cd224 (716 bytes, 179 instructions)
    // floats: [6.365987373e-314]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->i32_48 = -1;
        auto call_0_1 = sub_1040f64(this);
        auto call_0_2 = sub_8ae4cc(call_0_1, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_2 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 104), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 104));
        sub_ac4638(x20, 0);
        x20 = (int64_t)((this + 112));
        x21 = (int64_t)(g_data_0x2570b18);
        x24 = -1;
        do {
            auto call_5_1 = sub_1040f64();
            auto call_5_2 = sub_8ae4cc(call_5_1, 75, 1);
            RtObjectIdMgr_GetInstance_0x681fec(x21, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_1041710(call_5_2, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_ac4638(call_5_2, 0);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_5_2 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x0 = (int64_t)(this->ptr_78);
            if ((uint64_t)(x0) < (uint64_t)(this->ptr_80)) {
                sub_14d90ec(x0, &local_10);
                this->ptr_78 = (this->ptr_78 + 8);
            } else {
                sub_7d17b4(x20, &local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x24 = (int64_t)((((int32_t)x24) + 1));
        } while ((uint64_t)(((int32_t)(x24))) < (uint64_t)(2));
        auto call_9_1 = sub_1444ed4();
        auto call_9_2 = sub_8ae4cc(call_9_1, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_9_2 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 80), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_9_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->f64_5c = simd_splat_gpr(0x7f7fffff);
        this->f64_88 = 6.365987373e-314;
        x0 = (int64_t)(call_9_8);
        return x0;
        // 0x7cd224..0x7cd4f0: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (11 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7cc844 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7cc844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TutorialLevel3";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x7cc910, 144, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7cc844..0x7cc908: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7d17b4 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d17b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_7d1920;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_7d1860;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_7d1860:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_7d186c: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_7d18c0;
            }
            x24 = (int64_t)(x23);
            loc_7d18c0:
            *(int64_t*)(arg0) = x21;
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
        loc_7d1920:
        x19 = 0;
        goto loc_7d186c;
        // 0x7d17b4..0x7d19a4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x10410cc (204 bytes, 51 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10410cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_BouncingArrow";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10411a0, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10410cc..0x1041198: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1041710 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176));
        // 0x1041710..0x1041718: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1444ed4 (104 bytes, 26 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1444ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2594d10) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("AnimationMgr", call_1_2, g_data_0x1444fa4);
            sub_1445008();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d10));
        }
        return x0;
        // 0x1444ed4..0x1444f3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1445008 (204 bytes, 51 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1445008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AnimationMgr";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x14450dc, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1445008..0x14450d4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x239c478) ---
    //   [0] 0x7cc734  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7cc908  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7d1658  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7d16f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x7cd4f0  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x7cd224  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
};
