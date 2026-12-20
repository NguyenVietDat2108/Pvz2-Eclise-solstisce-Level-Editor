// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StarChallengeLevelTimer | VTable: 0x23b9820 (32 virtual slots) | type_info 0x23b99e0
// C++ name: StarChallengeLevelTimer
// Inheritance (RTTI primary bases): StarChallengeLevelTimer -> Challenge -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class StarChallengeLevelTimer : public Challenge {
public:
    // vtable[0] @ 0x9a3ec4 (104 bytes, 26 instructions)
    // strings: ["StarChallengeLevelTimer"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575480));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575480) = call_1_1;
            auto call_1_2 = sub_788e2c();
            call_1_1->vfunc_8("StarChallengeLevelTimer", call_1_2, g_data_0x9a3f2c);
            sub_9a3fb4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575480));
        }
        return x0;
        // 0x9a3ec4..0x9a3f2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9a4094 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9a4094..0x9a409c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9a4fb4 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x9a4fb4..0x9a4ff0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x9a4294 (624 bytes, 156 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_c0 = 0;
        Challenge_vfunc_7_0x7892bc(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x9a4504);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        local_c0 = (int64_t)(g_data_0x9a4ff0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xe8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_98);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x9a46f4);
        local_68 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x128) = (*(int64_t*)((char*)(x0) + 0x128) + 48);
        } else {
            sub_5c433c((x0 + 288), &local_68);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x9a46f8);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x108));
        if (*(int64_t*)((char*)(x0) + 0x108) != *(int64_t*)((char*)(x0) + 0x110)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x108) = (*(int64_t*)((char*)(x0) + 0x108) + 48);
        } else {
            sub_5c433c((x0 + 256), &local_38);
        }
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x9a46fc);
        local_8 = (int64_t)((x21 + 16));
        auto call_9_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6ec, &local_8);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x9a4294..0x9a4504: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x9a4930 (1068 bytes, 267 instructions)
    // strings: ["`cc","TZc","%d","[","{"]
    // floats: [60]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0;
        auto call_0_1 = sub_5f5ebc();
        auto v0_2 = ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(call_0_1) + 0x7c)))))) * (int64_t)(int32_t)(0x88888889));
        auto v0_3 = ((int32_t)(((int32_t)((((int32_t)(((uint64_t)(v0_2) >> 32))) + ((int32_t)(((int32_t)(*(float*)((char*)(call_0_1) + 0x7c))))))))) >> 5);
        auto v0_4 = (((int32_t)(v0_3)) + ((uint32_t)(((int32_t)((((int32_t)(((uint64_t)(v0_2) >> 32))) + ((int32_t)(((int32_t)(*(float*)((char*)(call_0_1) + 0x7c))))))))) >> 31));
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        s8 = (float)((*(float*)((char*)(call_0_1) + 0x7c) / 60.0f));
        if (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(call_0_1) + 0x7c))))) - (((int32_t)(v0_4)) * 60)))) != 0) {
            auto v1_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
            auto v1_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
            local_c0 = (int64_t)(v1_1);
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, v1_2);
            std_ios_base_init@plt(((char*)(&local_40) + 128), ((char*)(&local_40) + 24));
            double fv1_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
            local_40 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
            local_c0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
            *(__int128*)(&local_50) = fv1_4;
            std_locale_locale_ctor@plt(((char*)(&local_40) + 32));
            local_28 = 0;
            local_30 = 0;
            *(__int128*)(&local_88) = 0.0;
            *(__int128*)(&local_78) = 0.0;
            *(__int128*)(&local_68) = 0.0;
            local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
            *(__int128*)((char*)(&local_40) + 0x68) = 0.0;
            *(__int128*)((char*)(&local_40) + 0x58) = 0.0;
            local_38 = 0;
            sub_637210(((char*)(&local_40) + 24), &local_28);
            x20 = (int64_t)(((char*)(&local_40) + 128));
            x21 = (int64_t)(((char*)(&local_40) + 32));
            x22 = (int64_t)(((char*)(&local_40) + 24));
            x24 = (int64_t)(vtable_for_std_basic_streambuf_char);
            x25 = (int64_t)(vtable_for_std_basic_stringstream_char);
            x26 = (int64_t)(vtable_for_std_basic_stringbuf_char);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto v3_1 = (((int32_t)(*(int32_t*)((char*)(((char*)(((char*)(&local_40) + 16)) + *(int64_t*)((char*)(local_50) - 0x18))) + 0x8))) & 0xfffffeff);
            *(int32_t*)((char*)(((char*)(((char*)(&local_40) + 16)) + *(int64_t*)((char*)(local_50) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v3_1)) | 4)));
            *(int64_t*)((char*)(((char*)(((char*)(&local_40) + 16)) + *(int64_t*)((char*)(local_50) - 0x18))) + 0x10) = 1;
            sub_9a4d5c(((char*)(&local_40) + 16), d8, /* sret_x8= */ ((char*)(((char*)(&local_40) + 16)) + *(int64_t*)((char*)(local_50) - 0x18)));
            sub_637518(x22, /* sret_x8= */ &local_28);
            if (((local_10) & 1) != 0) goto loc_9a4b08;
            local_10 = 0;
            goto loc_9a4b14;
        }
        sub_14d5764("%d", ((int32_t)(s8)), /* sret_x8= */ &local_40);
        if (((local_10) & 1) == 0) {
            local_10 = 0;
        } else {
            *(uint8_t*)(local_20) = 0;
            local_18 = 0;
        }
        sub_5c4644(&local_10, 0);
        local_20 = (int64_t)(local_50);
        *(__int128*)(&local_10) = *(__int128*)(&local_40);
        loc_9a4ba0:
        sub_14cfd1c(&local_10, /* sret_x8= */ &local_40);
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_5b5b84(&local_28, "[", 34);
        auto call_13_3 = sub_14a4c04(&local_28, "{", &local_40, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_13_3);
        if (((local_28) & 1) == 0) {
            if (((local_40) & 1) != 0) goto loc_9a4c44;
            loc_9a4bf0: // loop header
            if (((local_10) & 1) != 0) {
                loc_9a4bf8: // loop header
                auto call_16_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_16_1);
            }
            loc_9a4c00: // loop header
            return x0;
        }
        auto call_19_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_19_1);
        if (((local_40) & 1) == 0) goto loc_9a4bf0;
        loc_9a4c44:
        auto call_20_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_20_1);
        if (((local_10) & 1) != 0) goto loc_9a4bf8;
        goto loc_9a4c00;
        loc_9a4b08:
        *(uint8_t*)(local_20) = 0;
        local_18 = 0;
        loc_9a4b14:
        sub_5c4644(&local_10, 0);
        local_40 = (int64_t)((x25 + 24));
        local_c0 = (int64_t)((x25 + 104));
        local_50 = (int64_t)((x25 + 64));
        local_58 = (int64_t)((x26 + 16));
        local_20 = (int64_t)(local_38);
        *(__int128*)(&local_10) = *(__int128*)(&local_28);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        local_58 = (int64_t)((x24 + 16));
        std_locale_locale_dtor@plt(x21);
        std_ios_base_ios_base_dtor@plt(x20);
        goto loc_9a4ba0;
        // 0x9a4930..0x9a4d5c: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 44 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9a3fb4 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a3fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("StarChallengeLevelTimer") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("StarChallengeLevelTimer");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x9a409c, 32, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9a3fb4..0x9a4094: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9a4d5c (460 bytes, 115 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a4d5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x20 = (int64_t)(call_3_2);
            x21 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x22 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) == -1) {
                std_ios_base_getloc@plt(x21, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
            }
            auto vcall_5_1 = x20->vfunc_8(x22, x21, ((double)(farg0)));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_9a4e90: // loop header
        return arg0;
        // 0x9a4d5c..0x9a4f28: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x23b9820) ---
    //   [0] 0x9a3ec4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9a4094  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x9a4fb4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x9a4294  own implementation (rendered above); introduced by GameObject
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
    //   [19] 0x60a124  inherited, implemented by Challenge; introduced by Challenge
    //   [20] 0x60a12c  inherited, implemented by Challenge; introduced by Challenge
    //   [21] 0x60a134  inherited, implemented by Challenge; introduced by Challenge
    //   [22] 0x60a13c  inherited, implemented by Challenge; introduced by Challenge
    //   [23] 0x9a4930  own implementation (rendered above); introduced by Challenge
    //   [24] 0x60a174  inherited, implemented by Challenge; introduced by Challenge
    //   [25] 0x60a1a0  inherited, implemented by Challenge; introduced by Challenge
    //   [26] 0x60a1a8  inherited, implemented by Challenge; introduced by Challenge
    //   [27] 0x60a200  inherited, implemented by Challenge; introduced by Challenge
    //   [28] 0x789350  inherited, implemented by Challenge; introduced by Challenge
    //   [29] 0x60a208  inherited, implemented by Challenge; introduced by Challenge
    //   [30] 0x60a20c  inherited, implemented by Challenge; introduced by Challenge
    //   [31] 0x78968c  inherited, implemented by Challenge; introduced by Challenge
};
