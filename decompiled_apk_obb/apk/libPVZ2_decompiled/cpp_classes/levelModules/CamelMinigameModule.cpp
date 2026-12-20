// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CamelMinigameModule | VTable: 0x2394a58 (30 virtual slots) | type_info 0x2394b50
// C++ name: CamelMinigameModule
// Inheritance (RTTI primary bases): CamelMinigameModule -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class CamelMinigameModule : public StandardLevelIntro {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_78; // +0x78
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int32_t i32_b4; // +0xb4

    // vtable[0] @ 0x742324 (104 bytes, 26 instructions)
    // strings: ["CamelMinigameModule"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f3f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256f3f8) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("CamelMinigameModule", call_1_2, g_data_0x74238c);
            sub_7423cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f3f8));
        }
        return x0;
        // 0x742324..0x74238c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7425bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7425bc..0x7425c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7475dc (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // strings: ["$#t"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_CamelMinigameModule;
        x0 = (int64_t)(this->ptr_98);
        if (x0 != 0) {
            this->ptr_a0 = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 136));
        RtWeakPtr_Reset_0x14d9154((this + 112));
        RtWeakPtr_Reset_0x14d9154((this + 96));
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7475dc..0x74766c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x74766c (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // strings: ["$#t"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_CamelMinigameModule;
        x0 = (int64_t)(this->ptr_98);
        if (x0 != 0) {
            this->ptr_a0 = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 136));
        RtWeakPtr_Reset_0x14d9154((this + 112));
        RtWeakPtr_Reset_0x14d9154((this + 96));
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x74766c..0x747704: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x744328 (648 bytes, 162 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        StandardLevelIntro_vfunc_7_0x9e55e0(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x7445b0);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_68);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x74490c);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_38);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x744afc);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0x747b18);
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            sub_681de8((x0 + 640), &local_8);
        }
        local_98 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x744bcc);
        auto call_9_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_98);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x744328..0x7445b0: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x742ec4 (588 bytes, 147 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)((this + 0x98)) - 0x20) = 0;
        x8 = (int64_t)(*(int64_t*)((this + 0x98)));
        x9 = (int64_t)((*(int64_t*)((char*)((this + 0x98)) + 0x8) - *(int64_t*)((this + 0x98))));
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)((this + 0x98)) + 0x8) - *(int64_t*)((this + 0x98)))) >> 2));
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 0x98));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)((x19 + 0x98)) + 0x8) - x8)) >> 2)) <= (uint64_t)(4)) {
            sub_5d0004(this, (5 - x10));
            x8 = (int64_t)(this->vtable);
        } else {
            if (x9 != 20) {
                this->ptr_a0 = (x8 + 20);
            }
        }
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int32_t*)((char*)(x8) + 0x10) = 0;
        auto call_4_1 = sub_1444ed4();
        auto call_4_2 = sub_8ae4cc(call_4_1, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_4_2 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 96), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_9 = sub_1040f64();
        auto call_4_10 = sub_8ae4cc(call_4_9, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_4_10 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 112), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)(call_4_17);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 112));
        sub_ac4cb8(x20, 0);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_12_2 = sub_ac4638(x19, 0);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x742ec4..0x743110: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // vtable[22] @ 0x747704 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x747704..0x74770c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x745118 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_74511c(this);
        // 0x745118..0x74511c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d0004 (388 bytes, 97 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d0004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5d016c;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5d00dc;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5d0164;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5d00e0;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5d014c:
        return x0;
        loc_5d00dc:
        x25 = 0x3fffffffffffffff;
        loc_5d00e0:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5d00ec: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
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
        goto loc_5d014c;
        loc_5d0164:
        x23 = 0;
        goto loc_5d00ec;
        loc_5d016c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5d0004..0x5d0188: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x7423cc (200 bytes, 50 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7423cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CamelMinigameModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x7425c4, 184, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7423cc..0x742494: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x743110 (4632 bytes, 1158 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_743110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_64 = 0, local_68 = 0, local_69 = 0, local_70 = 0, local_78 = 0, local_79 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) != ((int32_t)(x1))) {
            *(int32_t*)((char*)(arg0) + 0x78) = ((int32_t)x1);
            x8 = (int64_t)((((int32_t)x1) - 1));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba3710) + (x8 << 2)) + g_data_0x1ba3710)))))) { // jump table @ 0x1ba3710
                    case 0: goto loc_743170;
                    case 1: case 4: goto loc_7440d0;
                    case 2: goto loc_743200;
                    case 3: goto loc_74331c;
                    case 5: goto loc_743368;
                    case 6: goto loc_743484;
                    case 7: goto loc_74324c;
                    case 8: goto loc_743438;
                    default: goto loc_7440d0;
                }
                loc_743170:
                local_48 = 0;
                local_48 = 8;
                local_68 = (int64_t)(&vtable_Sexy_Delegate0);
                local_58 = 0;
                *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x746440);
                sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_48, &local_68);
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                loc_7440cc:
                auto call_133_1 = sub_7457b0();
                x0 = (int64_t)(call_133_1);
            }
        }
        loc_7440d0:
        return x0;
        loc_743200:
        x21 = (int64_t)(call_6_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        sub_1446160(x21);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(x21) + 0x10) = 0;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_7457b0(call_56_1, 1);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_5b5b84(&local_68, "[", 27);
        auto call_56_4 = sub_d281a8();
        auto call_56_5 = sub_8ae4cc(call_56_4, 65, 1);
        sub_74770c(call_56_5, &local_68, 10);
        int64_t prev_x21_56 = x21;
        x21 = (int64_t)(call_56_5);
        s8 = (float)(*(float*)((char*)(prev_x21_56) + 0x10));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_40);
        sub_14454e0(x20, &local_68, &local_64, d8);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x21 = (int64_t)(call_76_12);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 112));
        sub_ac46c4(x21, (arg0 + 104), 900000);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_92_2 = sub_ac4638(x19, 1);
        x0 = (int64_t)(call_92_2);
        goto loc_7440d0;
        loc_74324c:
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_5b5b84(&local_68, "[", 25);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_68, 26, 0);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_12_1 = operator_new@plt(72);
            memset@plt(call_12_1, 0, 72);
            *(int64_t*)(call_12_1) = &vtable_AudioMgr;
            *(int64_t*)((call_12_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = (call_12_1 + 0x18);
            auto call_12_3 = operator_new@plt(16);
            *(int32_t*)(call_12_3) = 0;
            *(int64_t*)((char*)(call_12_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_12_1 + 56)), call_12_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_12_1 + 48)), call_12_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_12_1) + 0x28) = call_12_3;
            *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Game_Wave_Match");
        loc_743550:
        auto call_30_1 = sub_a38d18(x8, x1, 0);
        x0 = (int64_t)(call_30_1);
        goto loc_7440d0;
        loc_74331c:
        x21 = (int64_t)(call_14_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        sub_1446160(x21);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(x21) + 0x10) = 0;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_5b5b84(&local_68, "[", 27);
        auto call_70_3 = sub_d281a8();
        auto call_70_4 = sub_8ae4cc(call_70_3, 65, 1);
        sub_74770c(call_70_4, &local_68, 10);
        int64_t prev_x21_70 = x21;
        x21 = (int64_t)(call_70_4);
        s8 = (float)(*(float*)((char*)(prev_x21_70) + 0x10));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_48);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_38);
        sub_14454e0(x20, &local_68, &local_64, d8);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_80_12 = sub_6d0dc0(*(int64_t*)(0x25a4618), 50);
        float fv80_13 = (std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x68)))) + ((float)((int32_t)(((int32_t)(call_80_12))))));
        *(float*)(&local_48) = fv80_13;
        auto call_80_14 = RtObjectIdMgr_GetInstance_0x14ead90(fv80_13, std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x68)))));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_80_14, (arg0 + 112), /* sret_x8= */ &local_68);
        auto call_80_16 = RtWeakPtr_IsNull_0x14d926c(&local_68);
        x19 = (int64_t)((arg0 + 112));
        x20 = (int64_t)(call_80_14);
        if (((call_80_16) & 1) == 0) {
            auto call_81_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_81_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_81_1)));
            x0 = (int64_t)(call_81_2);
            if (x0 != 0) {
                auto call_82_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                x20 = (int64_t)(call_82_1);
                goto loc_743ba4;
            }
        }
        x20 = 0;
        loc_743ba4:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        sub_ac46c4(x20, &local_48, 900000);
        auto call_88_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_88_3, x19, /* sret_x8= */ &local_68);
        auto call_88_5 = RtWeakPtr_IsNull_0x14d926c(&local_68);
        x20 = (int64_t)(call_88_3);
        if (((call_88_5) & 1) == 0) {
            auto call_89_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_89_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_89_1)));
            x0 = (int64_t)(call_89_2);
            if (x0 != 0) {
                auto call_90_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                x19 = (int64_t)(call_90_1);
                goto loc_743c0c;
            }
        }
        goto loc_743c08;
        loc_743368:
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_5b5b84(&local_68, "[", 25);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_68, 25, 0);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_20_1 = operator_new@plt(72);
            memset@plt(call_20_1, 0, 72);
            *(int64_t*)(call_20_1) = &vtable_AudioMgr;
            *(int64_t*)((call_20_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_20_1;
            *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x10) = (call_20_1 + 0x18);
            auto call_20_3 = operator_new@plt(16);
            *(int32_t*)(call_20_3) = 0;
            *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_20_1 + 56)), call_20_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_20_1 + 48)), call_20_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_20_1) + 0x28) = call_20_3;
            *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Game_Wave_Ready_x1");
        goto loc_743550;
        loc_743438:
        x21 = (int64_t)(call_22_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        sub_1446160(x21);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 112));
        sub_ac4638(x21, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(x21) + 0x10) = 0;
        sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_62_3 = sub_5f5ebc(arg0);
        x24 = 0x2593760;
        if (((int32_t)(*(uint8_t*)((char*)(call_62_3) + 0x9c))) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_65_2 = sub_8c1d4c();
            if (((call_65_2) & 1) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                local_68 = 0;
                local_70 = 0;
                local_78 = 0;
                sub_5b5b84(&local_68, "[", 27);
                auto call_94_3 = sub_d281a8();
                auto call_94_4 = sub_8ae4cc(call_94_3, 65, 1);
                sub_74770c(call_94_4, &local_68, 11);
                int64_t prev_x21_94 = x21;
                x21 = (int64_t)(call_94_4);
                s8 = (float)(*(float*)((char*)(prev_x21_94) + 0x10));
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x21 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_48);
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_30);
                sub_14454e0(x20, &local_68, &local_64, d8);
                RtWeakPtr_Reset_0x14d9154(&local_68);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                local_68 = 0;
                local_70 = 0;
                local_78 = 0;
                sub_86e940(&local_68, 2);
                x0 = (int64_t)(local_68);
                if (local_70 != x0) {
                    x20 = 0;
                    do {
                        auto call_102_1 = sub_c3e204(*(int64_t*)((char*)(x0) + (x20 << 3)));
                        if (((call_102_1) & 1) == 0) {
                            ((RtObject*)(*(int64_t*)((char*)(local_68) + (x20 << 3))))->vfunc_62();
                        }
                        x0 = (int64_t)(local_68);
                        x20 = (int64_t)((x20 + 1));
                    } while ((uint64_t)(((int64_t)((local_70 - x0)) >> 3)) > (uint64_t)(x20));
                }
                if (x0 != 0) {
                    local_70 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
            }
        }
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_108_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_108_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_108_1) + 0x20) = 0;
            *(int64_t*)((call_108_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x620) = call_108_1;
            *(int64_t*)((char*)(call_108_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_108_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_108_1) + 0x38) = 0;
            *(int64_t*)(call_108_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_108_1) + 0x8) = (call_108_1 + 0x10);
            *(int32_t*)((char*)(call_108_1) + 0x3c) = -1;
            x21 = (int64_t)(call_108_1);
        }
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 38;
        local_79 = 0x686375;
        *(__int128*)(&local_0) = *(__int128*)("camel_onehump_touch");
        std::string sso_68 = "camel_onehump_touch";
        auto call_109_1 = sub_5e5924((x21 + 8), &sso_68);
        x22 = (int64_t)(call_109_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
        }
        auto call_112_1 = sub_aae9f0(x20, &local_28, 0, 6, -1);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = (int64_t)(call_112_1);
        sub_aaf3cc(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), x20, 2);
        auto call_114_2 = sub_5f5ebc(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(call_114_2) + 0x9c))) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_117_2 = sub_8c1d4c();
            if (((call_117_2) & 1) == 0) goto loc_743f9c;
        }
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x620));
        if (x20 == 0) {
            auto call_119_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_119_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_119_1) + 0x20) = 0;
            *(int64_t*)((call_119_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x620) = call_119_1;
            *(int64_t*)((char*)(call_119_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_119_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_119_1) + 0x38) = 0;
            *(int64_t*)(call_119_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_119_1) + 0x8) = (call_119_1 + 0x10);
            *(int32_t*)((char*)(call_119_1) + 0x3c) = -1;
            x20 = (int64_t)(call_119_1);
        }
        sso_68 = "camel_twohump_touch";
        auto call_120_1 = sub_5e5924((x20 + 8), &sso_68);
        x21 = (int64_t)(call_120_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        auto call_127_1 = sub_aae9f0(x19, &local_18, 0, 6, -1);
        x19 = (int64_t)(call_127_1);
        loc_744094:
        RtWeakPtr_Reset_0x14d9154();
        sub_aaf3cc(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), x19, 4);
        sub_aab0b8(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        goto loc_7440cc;
        loc_743484:
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_5b5b84(&local_68, "[", 25);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_68, 25, 0);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_28_1 = operator_new@plt(72);
            memset@plt(call_28_1, 0, 72);
            *(int64_t*)(call_28_1) = &vtable_AudioMgr;
            *(int64_t*)((call_28_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_28_1;
            *(int64_t*)((char*)(call_28_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x10) = (call_28_1 + 0x18);
            auto call_28_3 = operator_new@plt(16);
            *(int32_t*)(call_28_3) = 0;
            *(int64_t*)((char*)(call_28_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_28_1 + 56)), call_28_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_28_1 + 48)), call_28_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_28_1) + 0x28) = call_28_3;
            *(int64_t*)((char*)(call_28_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Game_Wave_Set");
        goto loc_743550;
        loc_743f9c:
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x620));
        if (x20 == 0) {
            auto call_123_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_123_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_123_1) + 0x20) = 0;
            *(int64_t*)((call_123_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x620) = call_123_1;
            *(int64_t*)((char*)(call_123_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_123_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_123_1) + 0x38) = 0;
            *(int64_t*)(call_123_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_123_1) + 0x8) = (call_123_1 + 0x10);
            *(int32_t*)((char*)(call_123_1) + 0x3c) = -1;
            x20 = (int64_t)(call_123_1);
        }
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 38;
        *(__int128*)(&local_69) = *(__int128*)(&local_0);
        local_79 = 0x686375;
        auto call_124_1 = sub_5e5924((x20 + 8), &local_68);
        x21 = (int64_t)(call_124_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        auto call_129_1 = sub_aae9f0(x19, &local_20, 0, 6, -1);
        x19 = (int64_t)(call_129_1);
        goto loc_744094;
        // 0x743110..0x744328: 1158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 221 basic blocks (60 unwind)
    }

    // helper @ 0x74511c (1684 bytes, 421 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_74511c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        auto call_0_2 = sub_aab614(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_7457b0(call_0_2, 0);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        x24 = 0x2593760;
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0xa0))) >= 1) {
            x8 = (int64_t)(this->ptr_98);
            x9 = 0;
            do {
                *(int32_t*)((char*)(x8) + (x9 << 2)) = 0;
                x9 = (int64_t)((x9 + 1));
            } while (x9 < *(int32_t*)((char*)(x20) + 0xa0));
        }
        this->i32_b4 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x9c))) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_6_2 = sub_8c1d4c();
            if (((call_6_2) & 1) == 0) goto loc_745398;
        }
        if (((int32_t)(this->i32_78)) != 5) {
            this->i32_78 = 5;
        }
        loc_7451f4: // loop header
        *(int32_t*)((char*)(x19) + 0xb0) = 0;
        auto call_9_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x20 = (int64_t)(call_9_1);
        if (x20 != 0) {
            local_28 = 0;
            local_30 = 0;
            auto call_10_1 = sub_8d33e4(x20);
            sub_8d4904(x20, (((int32_t)(call_10_1)) - 1), &local_28);
            if (x20 != x26) {
                x21 = (int64_t)("camel_manyhump_touch");
                x22 = (int64_t)("camel_onehump_touch");
                x23 = (int64_t)("camel_twohump_touch");
                x27 = (int64_t)(x20);
                do {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(x27) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(x27) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x27)) + 0x10));
                    x8 = (int64_t)((*(int64_t*)(x27) + 0x8));
                    x9 = (int64_t)(*(int64_t*)(x27));
                    x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x27) + 0x8)));
                    x11 = (int64_t)(v12_1);
                    if (x11 != 20) {
                        if (x11 != 19) goto loc_7452f0;
                        auto call_14_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x18) : (x8 + 1)), x22, 19);
                        x24 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x18) : (x8 + 1)));
                        if (((int32_t)(call_14_1)) == 0) goto loc_7452e0;
                        auto call_15_1 = memcmp@plt(x24, x23, 19);
                        if (((int32_t)(call_15_1)) != 0) goto loc_7452f0;
                        x8 = 4;
                        goto loc_7452e4;
                    }
                    auto call_17_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x18) : (x8 + 1)), x21, 20);
                    if (((int32_t)(call_17_1)) == 0) {
                        x8 = 6;
                        loc_7452e4:
                        *(int32_t*)((char*)(x19) + 0xb0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xb0))) + ((int32_t)x8))));
                    }
                    loc_7452f0:
                    x27 = (int64_t)((x27 + 8));
                } while (x26 != x27);
            }
            if (x20 != 0) {
                operator_delete@plt(x20);
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve((x19 + 96));
        *(int32_t*)((char*)(x19) + 0x10) = 0;
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_7452e0:
        x8 = 3;
        goto loc_7452e4;
        loc_745398:
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x22 == 0) {
            auto call_31_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x20) = 0;
            *(int64_t*)((call_31_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_31_1;
            *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_31_1) + 0x38) = 0;
            *(int64_t*)(call_31_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_31_1) + 0x8) = (call_31_1 + 0x10);
            *(int32_t*)((char*)(call_31_1) + 0x3c) = -1;
            x22 = (int64_t)(call_31_1);
        }
        std::string sso_28 = "camel_onehump_touch";
        auto call_32_1 = sub_5e5924((x22 + 8), &sso_28);
        x23 = (int64_t)(call_32_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
        }
        auto call_35_1 = sub_aae9f0(x21, &local_40, 0, 6, -1);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x21 = (int64_t)(call_35_1);
        local_30 = 0;
        *(float*)(&local_28) = 520.0f;
        *(float*)(&local_2c) = 298.0f;
        sub_628058(x21, &local_28);
        sub_b1bdf8(x21, 1);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0xb0), 0.0f); // 0x7454c0
        x21->vfunc_57(&local_28, (*(float*)((char*)(x20) + 0xb0) != 0.0f));
        auto call_37_4 = sub_10f4060();
        auto call_37_5 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), call_37_4);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 0x8));
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_8);
        sub_10f56a0(call_37_5, &local_18, /* sret_x8= */ &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        s8 = (float)(*(float*)((char*)(x20) + 0xb0));
        loc_745540:
        RtWeakPtr_Reset_0x14d9154();
        auto call_39_2 = sub_5d8abc(&local_20);
        if (((call_39_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_b1bdf8(x21, 1);
            local_8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            sub_b1be04(x21, &local_8, (s8 + *(float*)((char*)(x20) + 0xb4)));
            auto call_44_4 = sub_10f4060();
            auto call_44_5 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), call_44_4);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            sub_10f56a0(call_44_5, sp, /* sret_x8= */ &local_8);
            sub_14d91c8(&local_20, &local_8);
            s8 = (float)((s8 + *(float*)((char*)(x20) + 0xb4)));
            goto loc_745534;
        }
        auto call_45_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_28)))))))) + 20.0f), 20.0f);
        auto call_45_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_2c)))))))) + -140.0f), -140.0f);
        *(float*)((char*)(x19) + 0x68) = call_45_1;
        *(float*)((char*)(x19) + 0x6c) = call_45_2;
        sub_743110(x19, 1);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_7451f4;
        loc_745534: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_745540;
        // 0x74511c..0x7457b0: 421 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 72 basic blocks (12 unwind)
    }

    // helper @ 0x7457b0 (644 bytes, 161 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7457b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_0_1 = sub_5beb44(sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        std::string sso_0 = "UIPlantfood";
        auto call_4_1 = sub_5beb44(sp);
        x20 = (int64_t)(call_4_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        sso_0 = "UIProgressBar";
        auto call_8_1 = sub_5beb44(sp);
        x20 = (int64_t)(call_8_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        sso_0 = "UIPauseButton";
        auto call_12_1 = sub_5beb44(sp);
        x20 = (int64_t)(call_12_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        sso_0 = "UICoinBank";
        auto call_16_1 = sub_5beb44(sp);
        x20 = (int64_t)(call_16_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        sso_0 = "UIPowerupHolder";
        auto call_20_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_20_1);
        x19 = (int64_t)(call_20_1);
        if (x19 != 0) {
            auto call_23_1 = sub_5bfbbc(x19, 0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0x7457b0..0x745a34: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (4 unwind)
    }

    // helper @ 0x74770c (1008 bytes, 252 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74770c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 104));
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            if (*(int64_t*)((char*)(call_1_1) + 0x318) != 0) {
                auto call_2_1 = sub_ce4d8c();
                auto call_2_2 = sub_ce4d8c();
                x0 = (int64_t)((call_2_2 + 864));
                x22 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x318));
                if (x0 != arg1) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v3_1);
                }
                auto call_4_1 = sub_ce4d8c();
                *(int32_t*)((char*)(call_4_1) + 0x378) = 0;
            }
        }
        sub_142ec4c(x22, arg1, ((int32_t)x20));
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(x22) + 0x20c) + *(float*)((char*)(arg0) + 0x10));
        *(float*)((char*)(arg0) + 0x18) = *(float*)((char*)(x22) + 0x20c);
        x0 = (int64_t)((arg0 + 64));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v6_1);
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x20);
        sub_14cfd64(arg1, /* sret_x8= */ &local_30);
        local_60 = 0;
        local_50 = 0;
        auto call_7_2 = strlen@plt(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        x21 = (int64_t)(call_7_2);
        x22 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_747868;
                goto loc_747878;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_11_1);
            loc_747868:
            memcpy@plt(x23, x22, x21);
            loc_747878:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sprintf@plt(&local_68, "%s %d", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), ((int32_t)x20));
            local_18 = 0;
            local_28 = 0;
            local_0 = 0;
            local_8 = 0;
            local_18 = 14;
            local_10 = 0;
            auto call_15_2 = strlen@plt(&local_68);
            x20 = (int64_t)(call_15_2);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_747a54;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_747944;
                goto loc_747954;
            }
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_19_1);
            x22 = (int64_t)((sp | 1));
            loc_747944:
            memcpy@plt(x21, &local_68, x20);
            loc_747954:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_21_1 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x22 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_21_1) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_21_1);
            *(int64_t*)(call_21_1) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x10) = 0;
            x0 = (int64_t)((arg0 + 32));
            x9 = (int64_t)(&local_30);
            if (x0 != x9) {
                auto call_22_1 = sub_5afa28(x0, ((((local_30) & 1) == 0) ? (x9 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                x0 = (int64_t)(call_22_1);
            }
            if (((local_30) & 1) == 0) {
                if (((local_0) & 1) != 0) goto loc_747a28;
                loc_7479d4: // loop header
                if (((local_18) & 1) != 0) goto loc_747a38;
                loc_7479dc: // loop header
                if (((local_50) & 1) != 0) {
                    loc_7479e4: // loop header
                    auto call_27_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_27_1);
                }
                loc_7479ec: // loop header
                return x0;
            }
            auto call_30_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_30_1);
            if (((local_0) & 1) == 0) goto loc_7479d4;
            loc_747a28:
            auto call_31_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_31_1);
            if (((local_18) & 1) == 0) goto loc_7479dc;
            loc_747a38:
            auto call_32_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_32_1);
            if (((local_50) & 1) != 0) goto loc_7479e4;
            goto loc_7479ec;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_747a54:
        throw_length_error_0x5ac64c(sp);
        // 0x74770c..0x747afc: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (4 unwind)
    }

    // helper @ 0x8c1d4c (40 bytes, 10 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c1d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(arg0);
        return sub_1241534(arg0, (call_0_1 + 232));
        // 0x8c1d4c..0x8c1d74: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d33e4 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5);
        // 0x8d33e4..0x8d33f4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d4904 (300 bytes, 75 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d4904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x18) - x8)) >> 5)) > (uint64_t)(x9)) {
                x20 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 << 5))) + 0x8));
                x23 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 << 5))) + 0x10));
                if (x20 != x23) {
                    do {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_7_1);
                        if (x21 != 0) {
                            auto call_8_1 = sub_8d025c();
                            auto vcall_8_2 = x21->vfunc_4(call_8_1);
                            x0 = (int64_t)(vcall_8_2);
                            if (((x0) & 1) != 0) {
                                auto vcall_9_1 = x21->vfunc_18(arg2);
                                x0 = (int64_t)(vcall_9_1);
                            }
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x23 != x20);
                }
            }
        }
        return x0;
        // 0x8d4904..0x8d4a30: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaab0b8 (200 bytes, 50 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x704) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x454))) == 0) {
                sub_aab180();
                sub_aab3cc();
            }
            sub_a9b244(arg0, 5);
            auto call_5_2 = sub_147d6e4();
            if (((call_5_2) & 1) != 0) {
                auto call_6_1 = sub_12c1e7c();
                sub_aab864(arg0, call_6_1);
            }
            auto call_7_1 = sub_a79dec();
            return sub_aab864(arg0, call_7_1);
        }
        return x0;
        // 0xaab0b8..0xaab180: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xaab614 (24 bytes, 6 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 4) {
            return x0;
        }
        return sub_a9b244(x0, 4);
        // 0xaab614..0xaab62c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaaf3cc (188 bytes, 47 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        auto call_0_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_2 = call_0_1->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_3 = sub_14ceebc();
        auto call_0_4 = sub_5ccfd0(&local_10, call_0_3, &local_10);
        *(float*)(&local_0) = ((float)((uint64_t)((call_0_4 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_2))))))))));
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        auto call_0_5 = sub_628058(arg1, sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xaaf3cc..0xaaf488: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb1bdf8 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1bdf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x468) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xb1bdf8..0xb1be04: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb1be04 (56 bytes, 14 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1be04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x460) = farg0;
        arg0->vfunc_13();
        return sub_c3d428(arg0, 18, 0);
        // 0xb1be04..0xb1be3c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd281a8 (104 bytes, 26 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d281a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ca8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583ca8) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("ShowAdvice", call_1_2, g_data_0xd28278);
            sub_d282b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ca8));
        }
        return x0;
        // 0xd281a8..0xd28210: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x10f4060 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b0d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b0d8) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("ZombieCamelSubSystem", call_1_2, g_data_0x10f4130);
            sub_10f4188();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b0d8));
        }
        return x0;
        // 0x10f4060..0x10f40c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f4188 (316 bytes, 79 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieCamelCollection";
                x0->vfunc_5(sp, g_data_0x10f42cc, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZombieCamelSubSystem";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x10f4630, 40, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x10f4188..0x10f42c4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x10f4d20 (252 bytes, 63 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3))) * 0xcccccccd);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = 0xcccccccd;
        if (((int32_t)(v0_1)) >= 1) {
            x25 = 0;
            x26 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_2_3 = sub_10f6d90((x23 + x25), sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_2_3)))) & 1) != 0) goto loc_10f4dd0;
                auto v3_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3))) * ((int32_t)x24));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x25 = (int64_t)((x25 + 40));
                x26 = (int64_t)((x26 + 1));
            } while (x26 < ((int64_t)(int32_t)(((int32_t)(v3_1)))));
        }
        x0 = 0;
        loc_10f4dd4:
        return x0;
        loc_10f4dd0:
        x0 = (int64_t)((x23 + x25));
        goto loc_10f4dd4;
        // 0x10f4d20..0x10f4e1c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10f56a0 (228 bytes, 57 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f56a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_0_3 = sub_10f4d20(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            sub_10f5784(x21, &local_8, /* sret_x8= */ sret_x8);
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_4);
        } else {
            auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x10f56a0..0x10f5784: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x10f5784 (312 bytes, 78 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f5784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))) >= 1) {
            x21 = 0x100000000;
            x23 = 1;
            x24 = 0;
            x25 = 0x100000000;
            do {
                auto call_2_1 = sub_5ab660((x8 + x24), sp);
                if (((call_2_1) & 1) != 0) goto loc_10f585c;
                bool cond_3 = (x23 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3))))));
                x8 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x25));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 8));
            } while (cond_3);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        loc_10f5828: // loop header
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_10f5830: // loop header
        return x0;
        loc_10f585c:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)x23) == 0) goto loc_10f5828;
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) == x23) goto loc_10f5828;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x24 + ((int64_t)(x21) >> 29)));
        x0 = (int64_t)(call_10_2);
        goto loc_10f5830;
        // 0x10f5784..0x10f58bc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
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

    // helper @ 0x1446160 (720 bytes, 180 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1446160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x20)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1c))) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x21);
                }
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x21 != x20) {
                do {
                    auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_13_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x21 != x23) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1c))) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x20);
                }
                auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_25_1);
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x20 != x21) {
                do {
                    auto call_27_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_27_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x38) = x21;
        return x0;
        // 0x1446160..0x1446430: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x2394a58) ---
    //   [0] 0x742324  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7425bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7475dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x74766c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x744328  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x742ec4  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0x9e5abc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [22] 0x747704  own implementation (rendered above); introduced by StandardLevelIntro
    //   [23] 0x9e7254  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x745118  own implementation (rendered above); introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0x9e6600  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [29] 0x9e5acc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
};
