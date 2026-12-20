// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidNotificationManagerImpl | VTable: 0x24e50b0 (16 virtual slots) | type_info 0x24e5160
// C++ name: Sexy::AndroidNotificationManagerImpl
// Inheritance (RTTI primary bases): Sexy::AndroidNotificationManagerImpl -> Sexy::NotificationManager
// Output group: other
// All direct bases: Sexy::NotificationManager@+0x0, 9JavaBoundIN4Sexy30AndroidNotificationManagerImplEE@+0x8
// Secondary vtable 0x24e5140 (offset_to_top -8, 4 slots): 0x1690e04, 0x1690e9c, 0x1690a94, 0x1754688
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidNotificationManagerImpl : public Sexy_NotificationManager {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x1690ef0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1690ef0..0x1690ef8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1691884 (416 bytes, 104 instructions)
    // strings: ["channelId","channelName","channelDescription","channelSound"]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1632674(arg1);
        auto call_0_2 = sub_1664e60();
        auto call_0_3 = sub_1635924(call_0_1, "channelId", 0);
        auto call_0_4 = sub_1635924(call_0_1, "channelName", 0);
        auto call_0_5 = sub_1635924(call_0_1, "channelDescription", 0);
        auto call_0_6 = sub_1635924(call_0_1, "channelSound", 0);
        auto vcall_0_7 = call_0_2->vfunc_167(call_0_3);
        auto vcall_0_8 = call_0_2->vfunc_167(call_0_4);
        auto vcall_0_9 = call_0_2->vfunc_167(call_0_5);
        auto vcall_0_10 = call_0_2->vfunc_167(call_0_6);
        auto call_0_11 = sub_168fa44(g_data_0x25a54a8, call_0_2, this->ptr_10, vcall_0_7, vcall_0_8, vcall_0_9, vcall_0_10);
        x0 = (int64_t)(call_0_11);
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(vcall_0_10);
        x21 = (int64_t)(vcall_0_9);
        x22 = (int64_t)(vcall_0_8);
        x23 = (int64_t)(vcall_0_7);
        if (x23 != 0) {
            auto vcall_1_1 = x19->vfunc_23(x23);
            x0 = (int64_t)(vcall_1_1);
        }
        if (x22 != 0) {
            auto vcall_3_1 = x19->vfunc_23(x22);
            x0 = (int64_t)(vcall_3_1);
        }
        if (x21 != 0) {
            auto vcall_5_1 = x19->vfunc_23(x21);
            x0 = (int64_t)(vcall_5_1);
        }
        if (x20 != 0) {
            return x19->vfunc_23(x20);
        }
        return x0;
        // 0x1691884..0x1691a24: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16917f8 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_1664e60(this);
        auto vcall_0_2 = call_0_1->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        auto call_0_3 = sub_168fa44(g_data_0x25a54d0, call_0_1, this->ptr_10, vcall_0_2);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(vcall_0_2);
        if (x20 != 0) {
            return x19->vfunc_23(x20);
        }
        return x0;
        // 0x16917f8..0x1691884: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1690f00 (2120 bytes, 530 instructions) - deleting destructor (calls operator delete)
    // strings: ["fireDate","repeatInterval","alertTitle","alertBody","alertActivity","alertAction","alertLaunchImage","soundName","source","channelID","userInfo","game","`cc","TZc","uid","groupid","TZc","`cc","{}","TZc","`cc"]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_148 = 0, local_158 = 0, local_170 = 0, local_19 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0, local_m40 = 0, local_m44 = 0, local_m48 = 0, local_m4c = 0, local_m50 = 0;
        local_70 = (int64_t)(this);
        auto call_0_1 = sub_1632674(arg1);
        auto call_0_2 = sub_1635b5c(call_0_1, "fireDate", 0);
        local_78 = (int64_t)(call_0_2);
        auto call_0_3 = sub_1635b5c(call_0_1, "repeatInterval", 0);
        local_68 = (int64_t)(call_0_3);
        auto call_0_4 = sub_1635924(call_0_1, "alertTitle", 0);
        auto call_0_5 = sub_1635924(call_0_1, "alertBody", 0);
        auto call_0_6 = sub_1635924(call_0_1, "alertActivity", 0);
        auto call_0_7 = sub_1635924(call_0_1, "alertAction", 0);
        auto call_0_8 = sub_1635924(call_0_1, "alertLaunchImage", 0);
        auto call_0_9 = sub_1635924(call_0_1, "soundName", 0);
        auto call_0_10 = sub_1635924(call_0_1, "source", 0);
        auto call_0_11 = sub_1635924(call_0_1, "channelID", 0);
        auto call_0_12 = sub_1635d68(call_0_1, "userInfo");
        auto call_0_13 = sub_1664e60();
        auto vcall_0_14 = call_0_13->vfunc_167(call_0_5);
        auto vcall_0_15 = call_0_13->vfunc_167(call_0_4);
        local_90 = (int64_t)(vcall_0_15);
        auto vcall_0_16 = call_0_13->vfunc_167(call_0_6);
        local_80 = (int64_t)(vcall_0_16);
        auto vcall_0_17 = call_0_13->vfunc_167(call_0_7);
        local_98 = (int64_t)(vcall_0_17);
        auto vcall_0_18 = call_0_13->vfunc_167(call_0_8);
        local_88 = (int64_t)(vcall_0_18);
        auto vcall_0_19 = call_0_13->vfunc_167(call_0_9);
        auto vcall_0_20 = call_0_13->vfunc_167(call_0_11);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_0_13)) + 0x538));
        x19 = (int64_t)(call_0_13);
        x21 = (int64_t)(call_0_12);
        x22 = (int64_t)(vcall_0_19);
        x23 = (int64_t)(call_0_10);
        x26 = (int64_t)(vcall_0_20);
        x27 = (int64_t)(vcall_0_14);
        if (x23 != 0) {
            x0 = (int64_t)(x19);
        } else {
            x0 = (int64_t)(x19);
        }
        auto vcall_3_1 = ((auto(*)(...))(x8))(x0);
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_b8 = 0;
        x20 = (int64_t)(vcall_3_1);
        if (x21 != 0) {
            sub_16a1d28(&local_m50, 0);
            auto v4_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
            auto v4_3 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
            local_170 = (int64_t)(v4_2);
            *(__int128*)(&local_f0) = simd_insert_u64(0.0, 0, v4_3);
            local_58 = (int64_t)(((char*)(&local_f0) + 128));
            std_ios_base_init@plt(((char*)(&local_f0) + 128), ((char*)(&local_f0) + 24));
            double fv4_5 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
            local_f0 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
            local_170 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
            *(__int128*)(&local_100) = fv4_5;
            std_locale_locale_ctor@plt(((char*)(&local_f0) + 32));
            local_d8 = 0;
            *(__int128*)((char*)(&local_f0) + 0x48) = 0.0;
            *(__int128*)((char*)(&local_f0) + 0x38) = 0.0;
            *(__int128*)((char*)(&local_19) + 0xff) = 0.0;
            local_108 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
            *(__int128*)((char*)(&local_f0) + 0x68) = 0.0;
            *(__int128*)((char*)(&local_f0) + 0x58) = 0.0;
            local_e8 = 0;
            sub_637210(((char*)(&local_f0) + 24), &local_d8);
            x20 = (int64_t)(x27);
            x23 = (int64_t)(((char*)(&local_f0) + 32));
            x24 = (int64_t)(((char*)(&local_f0) + 24));
            x27 = (int64_t)(x26);
            x28 = (int64_t)(x22);
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            sub_16a1db4(&local_m50, ((char*)(&local_f0) + 16), x21, /* sret_x8= */ &local_f0);
            sub_637518(x24, /* sret_x8= */ &local_d8);
            auto vcall_6_3 = x19->vfunc_167(((((local_d8) & 1) == 0) ? (&local_d8 | 1) : local_e8));
            x22 = (int64_t)(x28);
            x24 = (int64_t)(vcall_6_3);
            x26 = (int64_t)(x27);
            x27 = (int64_t)(x20);
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            auto call_8_1 = sub_1635924(x21, "uid", g_data_0x1c7dc30);
            auto call_8_2 = strlen@plt(call_8_1);
            sub_5afa28(&local_c0, call_8_1, call_8_2);
            auto call_8_4 = sub_1635924(x21, "groupid", g_data_0x1c7dc30);
            auto call_8_5 = strlen@plt(call_8_4);
            sub_5afa28(&local_a8, call_8_4, call_8_5);
            local_f0 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
            local_170 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
            local_100 = (int64_t)((vtable_for_std_basic_stringstream_char + 64));
            local_108 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
            if (((local_148) & 1) != 0) {
                operator_delete@plt(local_158);
            }
            local_108 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
            std_locale_locale_dtor@plt(x23);
            std_ios_base_ios_base_dtor@plt(local_58);
            if (((local_m20) & 1) != 0) goto loc_169139c;
            if (((local_m38) & 1) != 0) goto loc_16913ac;
            loc_1691370: // loop header
            if (((local_m50) & 1) != 0) goto loc_16913bc;
            goto loc_16913c4;
        }
        auto vcall_14_1 = x19->vfunc_167("{}");
        x24 = (int64_t)(vcall_14_1);
        loc_16913c4:
        sub_1694b9c(&local_f0);
        sub_1694bb0(&local_f0, ((((local_c0) & 1) == 0) ? (&local_c0 | 1) : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
        sub_16956b0(&local_m50, &local_f0);
        local_f0 = -1;
        x8 = -1;
        x9 = (int64_t)(local_a8);
        x21 = (int64_t)(local_m44);
        x23 = (int64_t)(local_m48);
        x25 = (int64_t)(local_m50);
        x28 = (int64_t)(local_m4c);
        if (((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_b0) != 0) {
            sub_14d0ec8((((((int32_t)x9) & 1) == 0) ? (&local_a8 | 1) : local_b8), &local_f0);
            x3 = (int64_t)(local_80);
            x8 = (int64_t)(local_f0);
        } else {
            x3 = (int64_t)(local_80);
        }
        x2 = (int64_t)(*(int64_t*)((char*)(local_70) + 0x10));
        x9 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x28) ^ ((int32_t)x25)))) ^ ((int32_t)x23)))) ^ ((int32_t)x21)));
        x10 = (int64_t)((((int32_t)(local_68)) - 2));
        if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(3)) {
            x10 = (int64_t)(*(int32_t*)((char*)(g_data_0x1c5cf14) + (((int64_t)(int32_t)(((int32_t)x10))) << 2)));
        } else {
            x10 = 0;
        }
        auto call_24_1 = sub_168fa44(g_data_0x25a5408, x19, x2, x3, local_98, local_90, x27);
        x0 = (int64_t)(call_24_1);
        if (local_80 != 0) {
            auto vcall_25_1 = x19->vfunc_23();
            x0 = (int64_t)(vcall_25_1);
        }
        if (local_98 != 0) {
            auto vcall_27_1 = x19->vfunc_23(local_98);
            x0 = (int64_t)(vcall_27_1);
        }
        if (local_90 != 0) {
            auto vcall_29_1 = x19->vfunc_23(local_90);
            x0 = (int64_t)(vcall_29_1);
        }
        if (x27 != 0) {
            auto vcall_31_1 = x19->vfunc_23(x27);
            x0 = (int64_t)(vcall_31_1);
        }
        if (local_88 != 0) {
            auto vcall_33_1 = x19->vfunc_23(local_88);
            x0 = (int64_t)(vcall_33_1);
        }
        if (x22 != 0) {
            auto vcall_35_1 = x19->vfunc_23(x22);
            x0 = (int64_t)(vcall_35_1);
        }
        if (x24 != 0) {
            auto vcall_37_1 = x19->vfunc_23(x24);
            x0 = (int64_t)(vcall_37_1);
        }
        if (x20 != 0) {
            auto vcall_39_1 = x19->vfunc_23(x20);
            x0 = (int64_t)(vcall_39_1);
        }
        if (x26 != 0) {
            auto vcall_41_1 = x19->vfunc_23(x26);
            x0 = (int64_t)(vcall_41_1);
        }
        if (((local_a8) & 1) != 0) {
            auto call_43_1 = operator_delete@plt(local_b8);
            x0 = (int64_t)(call_43_1);
        }
        if (((local_c0) & 1) != 0) {
            auto call_45_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_45_1);
        }
        return x0;
        loc_169139c:
        operator_delete@plt(local_m10);
        if (((local_m38) & 1) == 0) goto loc_1691370;
        loc_16913ac:
        operator_delete@plt(local_m28);
        if (((local_m50) & 1) != 0) {
            loc_16913bc:
            operator_delete@plt(local_m40);
        }
        goto loc_16913c4;
        // 0x1690f00..0x1691748: 530 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 76 basic blocks (6 unwind)
    }

    // vtable[4] @ 0x1691a24 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        sub_1694b9c(&local_10);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        sub_1694bb0(&local_10, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_2);
        sub_16956b0(sp, &local_10);
        auto v0_5 = (((int32_t)((((int32_t)((((int32_t)(local_4)) ^ ((int32_t)(local_0))))) ^ ((int32_t)(local_8))))) ^ ((int32_t)(local_c)));
        auto call_0_6 = sub_1664e60();
        auto call_0_7 = sub_168fa44(g_data_0x25a5430, call_0_6, this->ptr_10, ((int32_t)(v0_5)));
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x1691a24..0x1691ad8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1691ad8 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_1664e60(this);
        auto vcall_0_2 = call_0_1->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        auto call_0_3 = sub_168fa44(g_data_0x25a5458, call_0_1, this->ptr_10, vcall_0_2);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(vcall_0_2);
        if (x20 != 0) {
            return x19->vfunc_23(x20);
        }
        return x0;
        // 0x1691ad8..0x1691b64: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1691e60 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        return sub_168fa44(g_data_0x25a5480, call_0_1, this->ptr_10);
        // 0x1691e60..0x1691e94: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1691b64 (764 bytes, 191 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_50 = 0, local_78 = 0, local_8 = 0, local_98 = 0, local_c8 = 0, local_f0 = 0;
        auto call_0_1 = sub_1664e60(this);
        auto call_0_2 = sub_168fe00(g_data_0x25a54f8, call_0_1, this->ptr_10);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_1_1 = sub_166533c(x19, &local_8, x20);
            if (((call_1_1) & 1) != 0) {
                sub_169f670(&local_110);
                sub_1631fd8(&local_98);
                sub_1631fd8(&local_20);
                auto v2_4 = (((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18) + ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                sub_169f774(&local_110, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), v2_4, &local_98, &local_20);
                auto call_2_6 = sub_1632674(&local_98);
                x8 = (int64_t)(*(int32_t*)((char*)(call_2_6) + 0x10));
                x22 = (int64_t)(call_2_6);
                if (((int32_t)(x8)) != 0) {
                    x9 = (int64_t)(*(int64_t*)(arg1));
                    x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xeeeeeeeeeeeeeeef));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)((((int64_t)((x25 - x9)) >> 3) * 0xeeeeeeeeeeeeeeef)) < (uint64_t)(x8)) {
                        sub_16922ac(arg1, (x8 - x10));
                    } else {
                        if ((nzcv & 6u) == 2u) {
                            x26 = (int64_t)((x9 + (x8 * 120)));
                            if (x26 != x25) {
                                do {
                                    x0 = (int64_t)(*(int64_t*)((char*)(x25) - 0x20));
                                    if (x0 != 0) {
                                        *(int64_t*)((char*)(x25) - 0x18) = x0;
                                        operator_delete@plt(x0);
                                    }
                                    x0 = (int64_t)(*(int64_t*)((char*)(x25) - 0x48));
                                    x23 = (int64_t)((x25 - 120));
                                    if (x0 != 0) {
                                        *(int64_t*)((char*)(x25) - 0x40) = x0;
                                        operator_delete@plt(x0);
                                    }
                                    Sexy_Buffer_vfunc_0_0x153c1bc(x23);
                                    x25 = (int64_t)(x23);
                                } while (x26 != x25);
                            }
                            *(int64_t*)((char*)(arg1) + 0x8) = x26;
                        }
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x10))) != 0) {
                        x23 = (int64_t)((x22 + 32));
                        x25 = 0;
                        x26 = 0;
                        x27 = 0x25a0428;
                        do {
                            sub_1633308((*(int64_t*)(arg1) + x26), *(int64_t*)(x27), x23);
                            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x23))) - 5)))) <= (uint64_t)(1)) {
                                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x14));
                            } else {
                                x8 = 1;
                            }
                            x23 = (int64_t)((x23 + (x8 << 5)));
                            x25 = (int64_t)((((int32_t)x25) + 1));
                            x26 = (int64_t)((x26 + 120));
                        } while ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x10)))) > (uint64_t)(((int32_t)(x25))));
                    }
                }
                x0 = (int64_t)(local_78);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
                x0 = (int64_t)(local_f0);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_c8);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                Sexy_Buffer_vfunc_0_0x153c1bc(&local_98);
            }
            auto vcall_28_1 = x19->vfunc_23(x20);
            x0 = (int64_t)(vcall_28_1);
            if (((local_8) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_29_1);
            }
        }
        return x0;
        // 0x1691b64..0x1691e60: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 51 basic blocks (4 unwind)
    }

    // vtable[8] @ 0x1691e98 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)((this + 0x20));
        x22 = (int64_t)(*(int64_t*)((this + 0x20)));
        if (*(int64_t*)((x0 + 0x20)) != 0) {
            x21 = (int64_t)((this + 32));
            loc_1691ecc: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x20)) > (uint64_t)(arg1)) {
                x8 = (int64_t)(*(int64_t*)(x22));
                if (x8 != 0) goto loc_1691ec4;
                goto loc_1691f0c;
            }
            if ((nzcv & 2u) != 0u) goto loc_1691f00;
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x21 = (int64_t)((x22 + 0x8));
            if (x8 == 0) goto loc_1691f00;
            x22 = (int64_t)(x8);
            goto loc_1691ecc;
        }
        x22 = (int64_t)(this);
        loc_1691f00:
        if (*(int64_t*)(x21) == 0) {
            loc_1691f18:
            auto call_13_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_13_1) + 0x20) = arg1;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x22;
            *(int64_t*)(x21) = call_13_1;
            x8 = (int64_t)(call_13_1);
            x9 = (int64_t)(*(int64_t*)(this->ptr_18));
            if (x9 != 0) {
                this->ptr_18 = x9;
                x8 = (int64_t)(*(int64_t*)(x21));
            }
            auto call_15_1 = sub_5ad004(this->ptr_20, x8);
            this->ptr_28 = (this->ptr_28 + 1);
            x0 = (int64_t)(call_15_1);
        }
        do {
            return x0;
            loc_1691ec4: // loop header
            x21 = (int64_t)(x22);
            x22 = (int64_t)(x8);
            goto loc_1691ecc;
            loc_1691f0c:
            x21 = (int64_t)(x22);
        } while (*(int64_t*)(x21) != 0);
        goto loc_1691f18;
        // 0x1691e98..0x1691f70: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1691f70 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)((this + 0x20)));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this);
        x9 = (int64_t)((this + 0x20));
        if (x0 != 0) {
            x10 = (int64_t)(x0);
            x19 = (int64_t)(x9);
            do {
                int64_t prev_x10_2 = x10;
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(x1)) ? (x10 + 8) : x10)));
                x19 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x10_2) + 0x20)) < (uint64_t)(x1)) ? x19 : prev_x10_2));
            } while (x10 != 0);
            if (x19 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x20)) <= (uint64_t)(x1)) goto loc_1691fd0;
            }
        }
        return x0;
        loc_1691fd0:
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        if (x10 != 0) {
            do {
                x9 = (int64_t)(x10);
                x10 = (int64_t)(*(int64_t*)(x10));
            } while (*(int64_t*)(x9) != 0);
            goto loc_1692014;
        }
        x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
        x10 = (int64_t)((x19 + 0x10));
        if (*(int64_t*)(x9) != x19) {
            do {
                bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
            } while (cond_10);
        }
        loc_1692014:
        if (*(int64_t*)((char*)(x8) + 0x18) == x19) {
            *(int64_t*)((char*)(x8) + 0x18) = x9;
        }
        *(int64_t*)((char*)(x8) + 0x28) = (*(int64_t*)((char*)(x8) + 0x28) - 1);
        sub_6ab0c0(x0, x19);
        return operator_delete@plt(x19);
        // 0x1691f70..0x1692048: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1692048 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x25a53c0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(g_data_0x25a53c0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(g_data_0x25a53c0);
        } else {
            x8 = (int64_t)(g_data_0x25a53c0);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a53c0) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_1692100;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_16920dc;
                goto loc_16920ec;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_16920dc:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_16920ec:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1692100:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1692048..0x1692108: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x1692108 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1692108..0x1692110: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x1691e94 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1691e94..0x1691e98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1690dbc (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_AndroidNotificationManagerImpl), 1, (&vtable_Sexy_AndroidNotificationManagerImpl + 160));
        this->vtable = fv0_1;
        sub_1692260((this + 24), this->ptr_20);
        return JavaBase_vfunc_0_0x17544c0((this + 8));
        // 0x1690dbc..0x1690e04: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1690e4c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_AndroidNotificationManagerImpl), 1, (&vtable_Sexy_AndroidNotificationManagerImpl + 160));
        this->vtable = fv0_1;
        sub_1692260((this + 24), this->ptr_20);
        JavaBase_vfunc_0_0x17544c0((this + 8));
        return operator_delete@plt(this);
        // 0x1690e4c..0x1690e9c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x169093c (344 bytes, 86 instructions)
    // strings: ["com/popcap/SexyAppFramework/AndroidNotification","removeScheduledNotification","(I)V","removeAllScheduledNotifications","()V","(Ljava/lang/String;)V","removeScheduledNotificationsBySource","createNotificationChannel","(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V","deleteNotificationChannel","scheduleBasicNotification","(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;IILjava/lang/String;IILjava/lang/String;Ljava/lang/String;)V","()Ljava/lang/String;","getScheduledLocalNotificationsData","getTimezone"]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_17541b0(g_data_0x25a53d8, arg1, "com/popcap/SexyAppFramework/AndroidNotification");
        sub_1754374(g_data_0x25a5430, arg1, g_data_0x25a53d8, "removeScheduledNotification", "(I)V");
        sub_1754374(g_data_0x25a5480, arg1, g_data_0x25a53d8, "removeAllScheduledNotifications", "()V");
        sub_1754374(g_data_0x25a5458, arg1, g_data_0x25a53d8, "removeScheduledNotificationsBySource", "(Ljava/lang/String;)V");
        sub_1754374(g_data_0x25a54a8, arg1, g_data_0x25a53d8, "createNotificationChannel", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
        sub_1754374(g_data_0x25a54d0, arg1, g_data_0x25a53d8, "deleteNotificationChannel", "(Ljava/lang/String;)V");
        sub_1754374(g_data_0x25a5408, arg1, g_data_0x25a53d8, "scheduleBasicNotification", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;IILjava/lang/String;IILjava/lang/String;Ljava/lang/String;)V");
        sub_1754374(g_data_0x25a54f8, arg1, g_data_0x25a53d8, "getScheduledLocalNotificationsData", "()Ljava/lang/String;");
        return sub_1754374(g_data_0x25a5520, arg1, g_data_0x25a53d8, "getTimezone", "()Ljava/lang/String;");
        // 0x169093c..0x1690a94: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc6fc8c (460 bytes, 115 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6fc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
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
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(x3)) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto vcall_5_1 = x21->vfunc_4(x23, x22, x3, arg1);
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_c6fdc0: // loop header
        return arg0;
        // 0xc6fc8c..0xc6fe58: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x153cdc0 (476 bytes, 119 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 7))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) - ((int32_t)((((int32_t)(v0_1)) & 0xfffffff8)))));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) - ((int32_t)((((int32_t)(x9)) & 0xfffffff8)))) != 0) {
            auto v1_1 = (((int32_t)((((int32_t)((((int32_t)x20) & 255))) << (((int32_t)x8) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + ((int32_t)(((int32_t)(((int32_t)x9)) >> 3)))))));
            *(uint8_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + ((int32_t)(((int32_t)(((int32_t)x9)) >> 3)))) = ((int32_t)(v1_1));
            x0 = (int64_t)((arg0 + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
            x24 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)x20) & 255)))) >> (((int32_t)((8 - ((int32_t)x8)))) & 31)));
            if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) goto loc_153ce60;
            *(uint8_t*)(x10) = ((int32_t)x24);
            goto loc_153ce50;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(uint8_t*)(x9) = ((int32_t)x20);
            loc_153ce50:
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            goto loc_153cf64;
        }
        x0 = (int64_t)((arg0 + 8));
        int64_t prev_x9_10 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)((arg0 + 8))) + 1));
        x21 = (int64_t)(*(int64_t*)((arg0 + 8)));
        x22 = (int64_t)((prev_x9_10 - *(int64_t*)((arg0 + 8))));
        if (((x9 - *(int64_t*)(x0)) + 1) >= 0) {
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 != 0) goto loc_153cf20;
                x23 = 0;
                goto loc_153cf2c;
            }
            x24 = 0x7fffffffffffffff;
            loc_153cf20:
            auto call_21_1 = operator_new@plt(x24);
            x0 = (int64_t)(call_21_1);
            x23 = (int64_t)(call_21_1);
            loc_153cf2c:
            *(uint8_t*)((x23 + x22)) = ((int32_t)x20);
            x24 = (int64_t)((x23 + x24));
            x25 = (int64_t)(((x23 + x22) + 0x1));
            if (x22 >= 1) {
                auto call_23_1 = memcpy@plt(x23, x21, x22);
                x0 = (int64_t)(call_23_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            *(int64_t*)((char*)(arg0) + 0x18) = x24;
            if (x21 != 0) {
                x0 = (int64_t)(x21);
                loc_153cf60:
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
            loc_153cf64:
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 8)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 8));
            if (((int32_t)(x8)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))) {
                *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
            }
            return x0;
        }
        loc_153cf98:
        throw_length_error_0x5ac8b8();
        loc_153ce60:
        x8 = (int64_t)(((x10 - *(int64_t*)(x0)) + 1));
        x20 = (int64_t)(*(int64_t*)(x0));
        x21 = (int64_t)((x10 - *(int64_t*)(x0)));
        if (x8 >= 0) {
            x9 = (int64_t)((x9 - x20));
            if ((uint64_t)(x9) <= (uint64_t)(0x3ffffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 != 0) goto loc_153ced8;
                x22 = 0;
                goto loc_153cee4;
            }
            x23 = 0x7fffffffffffffff;
            loc_153ced8:
            auto call_15_1 = operator_new@plt(x23);
            x0 = (int64_t)(call_15_1);
            x22 = (int64_t)(call_15_1);
            loc_153cee4:
            *(uint8_t*)((x22 + x21)) = ((int32_t)x24);
            x23 = (int64_t)((x22 + x23));
            x25 = (int64_t)(((x22 + x21) + 0x1));
            if (x21 >= 1) {
                auto call_17_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_17_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            if (x20 != 0) {
                x0 = (int64_t)(x20);
                goto loc_153cf60;
            }
            goto loc_153cf64;
        }
        goto loc_153cf98;
        // 0x153cdc0..0x153cf9c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x153d7ac (140 bytes, 35 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153d7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 7) != 0) {
            if (arg2 == 0) {
                loc_153d828:
                return x0;
            }
            x22 = 0;
            do {
                auto call_3_1 = sub_153cdc0(arg0, *(uint8_t*)((char*)(arg1) + x22));
                x0 = (int64_t)(call_3_1);
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(arg2));
            goto loc_153d828;
        }
        auto call_5_1 = sub_153da14((arg0 + 8), *(int64_t*)((char*)(arg0) + 0x10), arg1, (arg1 + arg2));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + (((int32_t)(arg2)) << 3))));
        x0 = (int64_t)(call_5_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + (((int32_t)(arg2)) << 3)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) < ((int32_t)(x8))) {
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
        }
        goto loc_153d828;
        // 0x153d7ac..0x153d838: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1632388 (136 bytes, 34 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_153c19c(arg0);
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        auto call_0_2 = sub_1632410(arg0, arg1);
        return call_0_2;
        // 0x1632388..0x1632410: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1632410 (220 bytes, 55 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        sub_153c274(arg0, (arg1 + 8));
        x20 = (int64_t)(arg1);
        if (arg0 != x20) {
            sub_1636628((arg0 + 48), *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x38));
            sub_7c2754((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
        }
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        auto call_2_1 = sub_153fce4(arg1);
        auto call_2_2 = sub_153fce4(arg0);
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x20 = (int64_t)(call_2_1);
        if (x8 == x9) {
        } else {
            loc_1632494:
            *(int64_t*)((char*)(x8) + 0x8) = ((*(int64_t*)((char*)(x8) + 0x8) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x8) - x20)));
            x10 = (int64_t)(*(int32_t*)(x8));
            if (((int32_t)(x10)) != 7) {
                if (((int32_t)x10) != 1) goto loc_1632488;
            }
            *(int64_t*)((char*)(x8) + 0x10) = ((*(int64_t*)((char*)(x8) + 0x10) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x10) - x20)));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            goto loc_1632488;
        }
        do {
            return x0;
            loc_1632488: // loop header
            x8 = (int64_t)((x8 + 32));
        } while (x8 == x9);
        goto loc_1632494;
        // 0x1632410..0x16324ec: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x16334f8 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16334f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1633150(arg0, arg1, 0);
        // 0x16334f8..0x1633500: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16335c0 (40 bytes, 10 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16335c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1633150(arg0, arg1, 4);
        *(uint8_t*)((char*)(call_0_1) + 0x10) = ((int32_t)((((int32_t)(arg2)) & 1)));
        return call_0_1;
        // 0x16335c0..0x16335e8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16341a8 (404 bytes, 101 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16341a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_153fce4(arg0);
        if (call_0_1 != 0) {
            if (arg1 == 0) goto loc_1634320;
            loc_16341d4: // loop header
            auto call_2_1 = sub_153fce4(arg0);
            auto call_2_2 = sub_153c814(arg0);
            x8 = (int64_t)(((call_2_1 + ((int32_t)(call_2_2))) - arg2));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)(((int32_t)(call_2_2)));
            if ((uint64_t)(x22) < (uint64_t)(x8)) {
                x9 = (int64_t)((arg1 + arg2));
                do {
                    x10 = (int64_t)(*(uint8_t*)(x22));
                    if (arg2 >= 1) {
                        if (((int32_t)x10) != 0) {
                            x11 = 0;
                            loc_1634214: // loop header
                            if (((int32_t)((((int32_t)x10) & 255))) != ((int32_t)(*(uint8_t*)((char*)(arg1) + x11)))) goto loc_1634264;
                            bool cond_8 = ((uint64_t)(((arg1 + x11) + 1)) >= (uint64_t)(x9));
                            x10 = (int64_t)(*(uint8_t*)((char*)((x22 + x11)) + 0x1));
                            x11 = (int64_t)((x11 + 1));
                            if (!cond_8) {
                                if (((int32_t)x10) != 0) goto loc_1634214;
                            }
                            if ((arg1 + x11) != x9) goto loc_1634264;
                            loc_1634250: // loop header
                            if (((int32_t)x10) != 0) goto loc_1634264;
                            goto loc_1634324;
                        }
                    }
                    if (arg1 == x9) goto loc_1634250;
                    loc_1634264:
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)(x22) < (uint64_t)(x8));
            }
            auto call_15_1 = sub_153fce4(arg0);
            sub_153d7ac(arg0, arg1, arg2);
            sub_153cdc0(arg0, 0);
            auto call_15_4 = sub_153fce4(arg0);
            x0 = (int64_t)(call_15_4);
            x22 = (int64_t)(call_15_1);
            if (x0 != x22) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                if (x8 != x9) {
                    do {
                        *(int64_t*)((char*)(x8) + 0x8) = ((*(int64_t*)((char*)(x8) + 0x8) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x8) - x22)));
                        x10 = (int64_t)(*(int32_t*)(x8));
                        if (((int32_t)(x10)) != 7) {
                            if (((int32_t)x10) != 1) goto loc_16342fc;
                        }
                        *(int64_t*)((char*)(x8) + 0x10) = ((*(int64_t*)((char*)(x8) + 0x10) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x10) - x22)));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                        loc_16342fc:
                        x8 = (int64_t)((x8 + 32));
                    } while (x8 != x9);
                }
            }
            x22 = (int64_t)((x0 + x23));
            goto loc_1634324;
        }
        sub_153cdc0(arg0, 0);
        if (arg1 != 0) goto loc_16341d4;
        loc_1634320:
        x22 = 0;
        loc_1634324:
        return x22;
        // 0x16341a8..0x163433c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1634438 (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1634438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30))) >> 5);
        // 0x1634438..0x1634448: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1634448 (80 bytes, 20 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1634448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x38) - *(int64_t*)((char*)(x0) + 0x30))) >> 5)) > (uint64_t)(x20)) {
            do {
                auto call_1_1 = sub_1634498(arg0);
                x0 = (int64_t)(call_1_1);
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30))) >> 5)) > (uint64_t)(x20));
        }
        return x0;
        // 0x1634448..0x1634498: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1634498 (328 bytes, 82 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1634498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_4 = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) - 0x20) = (*(int64_t*)((char*)((arg0 + 0x58)) - 0x20) - 32);
        auto v0_1 = ((uint64_t)(((*(int64_t*)((char*)((arg0 + 0x58)) - 0x20) - 32) - *(int64_t*)((char*)((arg0 + 0x58)) - 0x28))) >> 5);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x58)) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x58)) - 0x28));
        x20 = (int64_t)((arg0 + 0x58));
        x22 = (int64_t)(v0_1);
        if (*(int64_t*)((x0 + 0x58)) != *(int64_t*)((char*)((x0 + 0x58)) + 0x8)) {
            x8 = (int64_t)((x8 - 0x4));
            if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x22)) {
                *(int64_t*)((char*)(arg0) + 0x60) = x8;
            }
        }
        local_4 = 0;
        if (((int32_t)x22) != 0) {
            x8 = 0;
            x23 = 0;
            loc_1634510:
            x10 = (int64_t)(((int32_t)x23));
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + (x10 << 5)))) - 5)))) <= (uint64_t)(1)) {
                int64_t prev_x9_7 = x9;
                x9 = (int64_t)((x9 + (x10 << 5)));
                x10 = (int64_t)(*(int32_t*)((char*)((prev_x9_7 + (x10 << 5))) + 0x14));
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x14))) + ((int32_t)x23))))) > (uint64_t)(((int32_t)x22))) {
                    *(int32_t*)((char*)((x9 + 16)) + 0x4) = ((int32_t)((((int32_t)x10) - 1)));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                    if (*(int64_t*)((char*)(arg0) + 0x58) != x8) {
                        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) - 0x4)))) >= (uint64_t)(((int32_t)x23))) goto loc_1634584;
                    }
                    if (x8 != *(int64_t*)((char*)(arg0) + 0x68)) {
                        *(int32_t*)(x8) = ((int32_t)x23);
                        *(int64_t*)((char*)(arg0) + 0x60) = (x8 + 0x4);
                    } else {
                        auto call_12_1 = sub_14f7458(x20, &local_4);
                        x0 = (int64_t)(call_12_1);
                    }
                    loc_1634584:
                    x8 = (int64_t)(((int32_t)x23));
                }
            }
            auto v14_1 = (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x30) + (((int32_t)x8) << 5))) + 0x10))) - 1);
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x30) + (((int32_t)x8) << 5))) + 0x10) = ((int32_t)(v14_1));
            local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) + 1))));
            x23 = (int64_t)((((int32_t)(local_4)) + 1));
            if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(((int32_t)x22))) goto loc_163450c;
        }
        return x0;
        loc_163450c: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        goto loc_1634510;
        // 0x1634498..0x16345e0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x1635924 (156 bytes, 39 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1635924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)(x0))) == 5) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x14));
            if (((int32_t)(x8)) != 1) {
                x21 = (int64_t)((x0 + 32));
                x22 = (int64_t)((x0 + (x8 << 5)));
                loc_163595c: // loop header
                auto call_3_1 = strcmp@plt(*(int64_t*)((char*)(x21) + 0x8), arg1);
                if (((int32_t)(call_3_1)) != 0) {
                    if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x21))) - 5)))) <= (uint64_t)(1)) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x14));
                    } else {
                        x8 = 1;
                    }
                    x21 = (int64_t)((x21 + (x8 << 5)));
                    if (x21 != x22) goto loc_163595c;
                    goto loc_16359ac;
                }
                if (x21 != 0) {
                    if (((int32_t)(*(int32_t*)(x21))) == 1) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    }
                }
            }
        }
        loc_16359ac:
        return x19;
        // 0x1635924..0x16359c0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1635b5c (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1635b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)(x0))) == 5) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x14));
            if (((int32_t)(x8)) != 1) {
                x21 = (int64_t)((x0 + 32));
                x22 = (int64_t)((x0 + (x8 << 5)));
                loc_1635b94: // loop header
                auto call_3_1 = strcmp@plt(*(int64_t*)((char*)(x21) + 0x8), arg1);
                if (((int32_t)(call_3_1)) != 0) {
                    if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x21))) - 5)))) <= (uint64_t)(1)) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x14));
                    } else {
                        x8 = 1;
                    }
                    x21 = (int64_t)((x21 + (x8 << 5)));
                    if (x21 != x22) goto loc_1635b94;
                    goto loc_1635be4;
                }
                if (x21 != 0) {
                    if (((int32_t)(*(int32_t*)(x21))) == 3) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    }
                }
            }
        }
        loc_1635be4:
        return x19;
        // 0x1635b5c..0x1635bf8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1635d68 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1635d68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)(x0))) == 5) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x14));
            if (((int32_t)(x8)) != 1) {
                x19 = (int64_t)((x0 + 32));
                x21 = (int64_t)((x0 + (x8 << 5)));
                loc_1635d9c: // loop header
                auto call_3_1 = strcmp@plt(*(int64_t*)((char*)(x19) + 0x8), arg1);
                if (((int32_t)(call_3_1)) != 0) {
                    if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x19))) - 5)))) <= (uint64_t)(1)) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x14));
                    } else {
                        x8 = 1;
                    }
                    x19 = (int64_t)((x19 + (x8 << 5)));
                    if (x19 != x21) goto loc_1635d9c;
                    goto loc_1635de8;
                }
                if (x19 != 0) {
                    if (((int32_t)(*(int32_t*)(x19))) == 5) {
                        loc_1635dec:
                        return x19;
                    }
                }
            }
        }
        loc_1635de8:
        x19 = 0;
        goto loc_1635dec;
        // 0x1635d68..0x1635e00: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x163645c (460 bytes, 115 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163645c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            auto vcall_5_1 = x20->vfunc_8(x22, x21, farg0);
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_1636590: // loop header
        return arg0;
        // 0x163645c..0x1636628: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x1636780 (560 bytes, 140 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 5)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x25 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 5));
            if (((uint64_t)(x8) >> 59) != 0) goto loc_1636994;
            x9 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x9) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_16368b0;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
            if (x24 == 0) goto loc_163698c;
            if (((uint64_t)(x24) >> 59) == 0) goto loc_16368b4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        if ((uint64_t)(arg1) < (uint64_t)(2)) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(arg1);
        } else {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 5)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 32));
            x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x20) = 0;
                *(int32_t*)(x12) = 0;
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) + 0x8) = 0;
                *(int64_t*)((char*)(x12) - 0x8) = 0;
                *(int64_t*)((char*)(x12) + 0x18) = 0;
                x12 = (int64_t)((x12 + 64));
                x13 = (int64_t)((x13 - 2));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_16368a4;
        }
        do {
            *(int32_t*)(x9) = 0;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = 0;
            x9 = (int64_t)((x9 + 32));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_16368a4:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 << 5));
        loc_1636974:
        return x0;
        loc_16368b0:
        x24 = 0x7ffffffffffffff;
        loc_16368b4:
        auto call_14_1 = operator_new@plt((x24 << 5));
        x23 = (int64_t)(call_14_1);
        loc_16368c0: // loop header
        x8 = (int64_t)((x23 + (x25 << 5)));
        x9 = (int64_t)((x23 + (x25 << 5)));
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(2)) {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 5)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 32));
            x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x20) = 0;
                *(int32_t*)(x12) = 0;
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) + 0x8) = 0;
                *(int64_t*)((char*)(x12) - 0x8) = 0;
                *(int64_t*)((char*)(x12) + 0x18) = 0;
                x12 = (int64_t)((x12 + 64));
                x13 = (int64_t)((x13 - 2));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_163692c;
        }
        do {
            *(int32_t*)(x9) = 0;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = 0;
            x9 = (int64_t)((x9 + 32));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_163692c:
        x20 = (int64_t)((x8 + (arg1 << 5)));
        x24 = (int64_t)((x23 + (x24 << 5)));
        if (x22 >= 1) {
            memcpy@plt(x23, x21, x22);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        goto loc_1636974;
        loc_163698c:
        x23 = 0;
        goto loc_16368c0;
        loc_1636994:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1636780..0x16369b0: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x166533c (152 bytes, 38 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166533c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x22 = (int64_t)(arg1);
        if (arg2 != 0) {
            auto vcall_1_1 = arg0->vfunc_169(arg2, 0);
            x21 = (int64_t)(vcall_1_1);
            if (x21 == 0) goto loc_16653a4;
            auto call_2_1 = strlen@plt(x21);
            sub_5afa28(arg1, x21, call_2_1);
            x22 = 1;
            goto loc_16653a8;
        }
        x22 = 0;
        loc_16653c0:
        return ((int32_t)x22);
        loc_16653a4:
        x22 = 0;
        loc_16653a8:
        arg0->vfunc_170(arg2, x21);
        goto loc_16653c0;
        // 0x166533c..0x16653d4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x168fa44 (296 bytes, 74 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_168fa44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_88 = (int64_t)(arg3);
        local_c0 = (int64_t)((sp + 128));
        local_b0 = (int64_t)(&local_130);
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            if (x2 == 0) goto loc_168faf4;
            *(__int128*)(&local_d0) = *(__int128*)(&local_b0);
            *(__int128*)(&local_e0) = *(__int128*)(&local_c0);
            arg1->vfunc_62(x2, x8, &local_d0);
            goto loc_168fb3c;
        }
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        loc_168fb34:
        __android_log_print@plt(6);
        loc_168fb3c:
        auto call_12_1 = sub_1754018(arg1);
        x0 = (int64_t)(call_12_1);
        return x0;
        loc_168faf4:
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        goto loc_168fb34;
        // 0x168fa44..0x168fb6c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x168fe00 (304 bytes, 76 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_168fe00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_88 = (int64_t)(arg3);
        local_c0 = (int64_t)((sp + 128));
        local_b0 = (int64_t)(&local_130);
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            if (x2 == 0) goto loc_168feb4;
            *(__int128*)(&local_d0) = *(__int128*)(&local_b0);
            *(__int128*)(&local_e0) = *(__int128*)(&local_c0);
            auto vcall_2_1 = arg1->vfunc_35(x2, x8, &local_d0);
            x20 = (int64_t)(vcall_2_1);
            goto loc_168fefc;
        }
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        loc_168fef4:
        __android_log_print@plt(6);
        loc_168fefc:
        sub_1754018(arg1);
        return x20;
        loc_168feb4:
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        goto loc_168fef4;
        // 0x168fe00..0x168ff30: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1692260 (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1692260(arg0, *(int64_t*)(arg1));
            sub_1692260(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1692260..0x16922ac: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16922ac (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16922ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xeeeeeeeeeeeeeeef);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xeeeeeeeeeeeeeeef;
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x22)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x24 = 0x222222222222222;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_1692450;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x8) <= (uint64_t)(0x111111111111110)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_16923dc;
            }
            auto call_4_1 = operator_new@plt((x24 * 120));
            x20 = (int64_t)(call_4_1);
            loc_1692358: // loop header
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)((x20 + (x21 * 120)));
            x23 = (int64_t)((x20 + (prev_x21_5 * 120)));
            x24 = (int64_t)((x20 + (x24 * 120)));
            do {
                auto call_6_1 = sub_1631fd8(x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 120));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x25 = (int64_t)(*(int64_t*)(arg0));
            if (x22 == x25) goto loc_16923e4;
            do {
                auto call_8_1 = sub_1632388((x23 - 120), (x22 - 120));
                x0 = (int64_t)(call_8_1);
                x22 = (int64_t)((x22 - 120));
                x23 = (int64_t)((x23 - 120));
            } while (x25 != x22);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_16923e8;
        }
        do {
            sub_1631fd8();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        do {
            return x0;
            loc_16923dc:
            x20 = 0;
            goto loc_1692358;
            loc_16923e4:
            x20 = (int64_t)(x25);
            loc_16923e8:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x25 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) - 0x20));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x25) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) - 0x48));
                    x19 = (int64_t)((x25 - 120));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x25) - 0x40) = x0;
                        operator_delete@plt(x0);
                    }
                    auto call_19_1 = Sexy_Buffer_vfunc_0_0x153c1bc(x19);
                    x0 = (int64_t)(call_19_1);
                    x25 = (int64_t)(x19);
                } while (x20 != x25);
            }
        } while (x20 == 0);
        return operator_delete@plt(x20);
        loc_1692450:
        throw_length_error_0x5ac8b8(arg0);
        // 0x16922ac..0x16924b4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x1694b9c (20 bytes, 5 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(__int128*)(arg0) = *(__int128*)(&g_data_0x1c5cfc0) /* rodata 0x1c5cfc0: u32x4={0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476} */;
        return;
        // 0x1694b9c..0x1694bb0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1694bb0 (284 bytes, 71 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) + (((int32_t)(arg2)) << 3))));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if true {
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)((((int32_t)x9) + 1)));
            x9 = (int64_t)((((int32_t)x9) + 1));
        }
        *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)((((int32_t)(((uint64_t)(arg2) >> 29))) + ((int32_t)x9))));
        x8 = (int64_t)((((uint32_t)(((int32_t)x8)) >> 3) & 0x3f));
        if (((int32_t)(x8)) != 0) {
            x0 = (int64_t)(((arg0 + x8) + 24));
            x23 = (int64_t)((64 - ((int32_t)x8)));
            if ((uint64_t)(x23) <= (uint64_t)(arg2)) goto loc_1694c34;
            x1 = (int64_t)(arg1);
            goto loc_1694cb0;
        }
        x22 = (int64_t)((arg0 + 24));
        x24 = (int64_t)((arg2 - 64));
        if ((uint64_t)((arg2 - 64)) < (uint64_t)(0)) {
            loc_1694c2c: // loop header
            x23 = (int64_t)(x20);
        } else {
            loc_1694c60:
            x23 = (int64_t)(((x20 + (x24 & 0xffffffffffffffc0)) + 64));
            x25 = (int64_t)((x24 & 0xffffffffffffffc0));
            do {
                *(__int128*)((char*)(x22) + 0x30) = *(__int128*)((char*)(x20) + 0x30);
                *(__int128*)((char*)(x22) + 0x20) = *(__int128*)((char*)(x20) + 0x20);
                *(__int128*)((char*)(x22) + 0x10) = *(__int128*)((char*)(x20) + 0x10);
                *(__int128*)(x22) = *(__int128*)(x20);
                sub_1694ccc(arg0, x22);
                x19 = (int64_t)((x19 - 64));
                x20 = (int64_t)((x20 + 0x40));
            } while ((uint64_t)(x19) > (uint64_t)(63));
            x19 = (int64_t)((x24 - x25));
        }
        x0 = (int64_t)(x22);
        x1 = (int64_t)(x23);
        loc_1694cb0:
        return memcpy@plt(x0, x1, x19);
        loc_1694c34:
        memcpy@plt(x0, arg1, x23);
        sub_1694ccc(arg0, (arg0 + 24));
        x19 = (int64_t)((arg2 - x23));
        x20 = (int64_t)((arg1 + x23));
        x22 = (int64_t)((arg0 + 24));
        x24 = (int64_t)(((arg2 - x23) - 64));
        if ((uint64_t)((x19 - 64)) < (uint64_t)(0)) goto loc_1694c2c;
        goto loc_1694c60;
        // 0x1694bb0..0x1694ccc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1694ccc (2532 bytes, 633 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) & ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))));
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg0))) + ((int32_t)(*(int32_t*)(arg1)))))) + ((int32_t)((((int32_t)(v0_1)) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc)))))));
        auto v0_3 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_2)) + 0xd76aa478)))), 25))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))));
        auto v0_4 = (((int32_t)(v0_3)) & ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))));
        auto v0_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) + ((int32_t)((((int32_t)(v0_4)) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))));
        auto v0_6 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_5)) + 0xe8c7b756)))), 20))) + ((int32_t)(v0_3)));
        auto v0_7 = (((int32_t)((((int32_t)(v0_6)) & ((int32_t)((((int32_t)(v0_3)) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))))))))) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))));
        auto v0_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))))) + ((int32_t)(v0_7)));
        auto v0_9 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_8)) + 0x242070db)))), 15))) + ((int32_t)(v0_6)));
        auto v0_10 = (((int32_t)((((int32_t)(v0_9)) & ((int32_t)((((int32_t)(v0_6)) ^ ((int32_t)(v0_3)))))))) ^ ((int32_t)(v0_3)));
        auto v0_11 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))))) + ((int32_t)(v0_10)));
        auto v0_12 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_11)) + ((int32_t)(0xc1bdceee /* -23.72604f */)))))), 10))) + ((int32_t)(v0_9)));
        auto v0_13 = (((int32_t)((((int32_t)(v0_12)) & ((int32_t)((((int32_t)(v0_9)) ^ ((int32_t)(v0_6)))))))) ^ ((int32_t)(v0_6)));
        auto v0_14 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)(v0_3))))) + ((int32_t)(v0_13))))) + 0xf57c0faf);
        auto v0_15 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))) & ((int32_t)((((int32_t)(v0_12)) ^ ((int32_t)(v0_9))))));
        auto v0_16 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)(v0_6))))) + ((int32_t)((((int32_t)(v0_15)) ^ ((int32_t)(v0_9))))));
        auto v0_17 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))) ^ ((int32_t)(v0_12)));
        auto v0_18 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_16)) + ((int32_t)(0x4787c62a /* 69516.33f */)))))), 20))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))));
        auto v0_19 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) + ((int32_t)(v0_9))))) + ((int32_t)((((int32_t)((((int32_t)(v0_18)) & ((int32_t)(v0_17))))) ^ ((int32_t)(v0_12))))));
        auto v0_20 = (((int32_t)(v0_18)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))));
        auto v0_21 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_19)) + 0xa8304613)))), 15))) + ((int32_t)(v0_18)));
        auto v0_22 = (((int32_t)((((int32_t)(v0_21)) & ((int32_t)(v0_20))))) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))));
        auto v0_23 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) + ((int32_t)(v0_12))))) + ((int32_t)(v0_22)));
        auto v0_24 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))));
        auto v0_25 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_23)) + 0xfd469501)))), 10))) + ((int32_t)(v0_21)));
        auto v0_26 = (((int32_t)((((int32_t)(v0_25)) & ((int32_t)((((int32_t)(v0_21)) ^ ((int32_t)(v0_18)))))))) ^ ((int32_t)(v0_18)));
        auto v0_27 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_24)) + ((int32_t)(v0_26))))) + 0x698098d8)))), 25);
        auto v0_28 = (((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25))))) & ((int32_t)((((int32_t)(v0_25)) ^ ((int32_t)(v0_21))))));
        auto v0_29 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) + ((int32_t)(v0_18))))) + ((int32_t)((((int32_t)(v0_28)) ^ ((int32_t)(v0_21))))));
        auto v0_30 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_29)) + 0x8b44f7af)))), 20))) + ((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25))))));
        auto v0_31 = (((int32_t)(v0_30)) & ((int32_t)((((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25))))) ^ ((int32_t)(v0_25))))));
        auto v0_32 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) + ((int32_t)(v0_21))))) + ((int32_t)((((int32_t)(v0_31)) ^ ((int32_t)(v0_25))))));
        auto v0_33 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_32)) + -42063)))), 15))) + ((int32_t)(v0_30)));
        auto v0_34 = (((int32_t)(v0_33)) & ((int32_t)((((int32_t)(v0_30)) ^ ((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25)))))))));
        auto v0_35 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) + ((int32_t)(v0_25))))) + ((int32_t)((((int32_t)(v0_34)) ^ ((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25)))))))));
        auto v0_36 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_35)) + 0x895cd7be)))), 10))) + ((int32_t)(v0_33)));
        auto v0_37 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25))))));
        auto v0_38 = (((int32_t)((((int32_t)(v0_36)) & ((int32_t)((((int32_t)(v0_33)) ^ ((int32_t)(v0_30)))))))) ^ ((int32_t)(v0_30)));
        auto v0_39 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_37)) + ((int32_t)(v0_38))))) + 0x6b901122)))), 25);
        auto v0_40 = (((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36))))) & ((int32_t)((((int32_t)(v0_36)) ^ ((int32_t)(v0_33))))));
        auto v0_41 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)(v0_30))))) + ((int32_t)((((int32_t)(v0_40)) ^ ((int32_t)(v0_33))))));
        auto v0_42 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_41)) + 0xfd987193)))), 20))) + ((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36))))));
        auto v0_43 = (((int32_t)(v0_42)) & ((int32_t)((((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36))))) ^ ((int32_t)(v0_36))))));
        auto v0_44 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))) + ((int32_t)(v0_33))))) + ((int32_t)((((int32_t)(v0_43)) ^ ((int32_t)(v0_36))))));
        auto v0_45 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_44)) + 0xa679438e)))), 15))) + ((int32_t)(v0_42)));
        auto v0_46 = (((int32_t)(v0_45)) & ((int32_t)((((int32_t)(v0_42)) ^ ((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36)))))))));
        auto v0_47 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c))) + ((int32_t)(v0_36))))) + ((int32_t)((((int32_t)(v0_46)) ^ ((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36)))))))));
        auto v0_48 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_47)) + 0x49b40821)))), 10))) + ((int32_t)(v0_45)));
        auto v0_49 = (((int32_t)((((int32_t)((((int32_t)(v0_48)) ^ ((int32_t)(v0_45))))) & ((int32_t)(v0_42))))) ^ ((int32_t)(v0_45)));
        auto v0_50 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36)))))))) + ((int32_t)(v0_49)));
        auto v0_51 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_50)) + 0xf61e2562)))), 27))) + ((int32_t)(v0_48)));
        auto v0_52 = (((int32_t)((((int32_t)((((int32_t)(v0_51)) ^ ((int32_t)(v0_48))))) & ((int32_t)(v0_45))))) ^ ((int32_t)(v0_48)));
        auto v0_53 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) + ((int32_t)(v0_42))))) + ((int32_t)(v0_52)));
        auto v0_54 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_53)) + ((int32_t)(0xc040b340 /* -3.0109406f */)))))), 23))) + ((int32_t)(v0_51)));
        auto v0_55 = (((int32_t)((((int32_t)((((int32_t)(v0_54)) ^ ((int32_t)(v0_51))))) & ((int32_t)(v0_48))))) ^ ((int32_t)(v0_51)));
        auto v0_56 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) + ((int32_t)(v0_45))))) + ((int32_t)(v0_55)));
        auto v0_57 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_56)) + 0x265e5a51)))), 18))) + ((int32_t)(v0_54)));
        auto v0_58 = (((int32_t)((((int32_t)((((int32_t)(v0_57)) ^ ((int32_t)(v0_54))))) & ((int32_t)(v0_51))))) ^ ((int32_t)(v0_54)));
        auto v0_59 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(v0_48))))) + ((int32_t)(v0_58))))) + 0xe9b6c7aa);
        auto v0_60 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))) ^ ((int32_t)(v0_57)));
        auto v0_61 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)(v0_51))))) + ((int32_t)((((int32_t)((((int32_t)(v0_60)) & ((int32_t)(v0_54))))) ^ ((int32_t)(v0_57))))));
        auto v0_62 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_61)) + 0xd62f105d)))), 27))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_63 = (((int32_t)(v0_62)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_64 = (((int32_t)((((int32_t)(v0_63)) & ((int32_t)(v0_57))))) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_65 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) + ((int32_t)(v0_54))))) + ((int32_t)(v0_64)));
        auto v0_66 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_65)) + 0x2441453)))), 23))) + ((int32_t)(v0_62)));
        auto v0_67 = (((int32_t)((((int32_t)(v0_66)) ^ ((int32_t)(v0_62))))) & ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_68 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c))) + ((int32_t)(v0_57))))) + ((int32_t)((((int32_t)(v0_67)) ^ ((int32_t)(v0_62))))));
        auto v0_69 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_68)) + 0xd8a1e681)))), 18))) + ((int32_t)(v0_66)));
        auto v0_70 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_71 = (((int32_t)((((int32_t)((((int32_t)(v0_69)) ^ ((int32_t)(v0_66))))) & ((int32_t)(v0_62))))) ^ ((int32_t)(v0_66)));
        auto v0_72 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_70)) + ((int32_t)(v0_71))))) + 0xe7d3fbc8)))), 12);
        auto v0_73 = (((int32_t)((((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69))))) ^ ((int32_t)(v0_69))))) & ((int32_t)(v0_66)));
        auto v0_74 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) + ((int32_t)(v0_62))))) + ((int32_t)((((int32_t)(v0_73)) ^ ((int32_t)(v0_69))))));
        auto v0_75 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_74)) + 0x21e1cde6)))), 27))) + ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69))))));
        auto v0_76 = (((int32_t)((((int32_t)(v0_75)) ^ ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69)))))))) & ((int32_t)(v0_69)));
        auto v0_77 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))) + ((int32_t)(v0_66))))) + ((int32_t)((((int32_t)(v0_76)) ^ ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69)))))))));
        auto v0_78 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_77)) + ((int32_t)(0xc33707d6 /* -183.03061f */)))))), 23))) + ((int32_t)(v0_75)));
        auto v0_79 = (((int32_t)((((int32_t)(v0_78)) ^ ((int32_t)(v0_75))))) & ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69))))));
        auto v0_80 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(v0_69))))) + ((int32_t)((((int32_t)(v0_79)) ^ ((int32_t)(v0_75))))));
        auto v0_81 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_80)) + 0xf4d50d87)))), 18))) + ((int32_t)(v0_78)));
        auto v0_82 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) + ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69))))));
        auto v0_83 = (((int32_t)((((int32_t)((((int32_t)(v0_81)) ^ ((int32_t)(v0_78))))) & ((int32_t)(v0_75))))) ^ ((int32_t)(v0_78)));
        auto v0_84 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_82)) + ((int32_t)(v0_83))))) + ((int32_t)(0x455a14ed /* 3489.3079f */)))))), 12);
        auto v0_85 = (((int32_t)((((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81))))) ^ ((int32_t)(v0_81))))) & ((int32_t)(v0_78)));
        auto v0_86 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)(v0_75))))) + ((int32_t)((((int32_t)(v0_85)) ^ ((int32_t)(v0_81))))));
        auto v0_87 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_86)) + 0xa9e3e905)))), 27))) + ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81))))));
        auto v0_88 = (((int32_t)((((int32_t)(v0_87)) ^ ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81)))))))) & ((int32_t)(v0_81)));
        auto v0_89 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(v0_78))))) + ((int32_t)((((int32_t)(v0_88)) ^ ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81)))))))));
        auto v0_90 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_89)) + 0xfcefa3f8)))), 23))) + ((int32_t)(v0_87)));
        auto v0_91 = (((int32_t)((((int32_t)(v0_90)) ^ ((int32_t)(v0_87))))) & ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81))))));
        auto v0_92 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) + ((int32_t)(v0_81))))) + ((int32_t)((((int32_t)(v0_91)) ^ ((int32_t)(v0_87))))));
        auto v0_93 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_92)) + 0x676f02d9)))), 18))) + ((int32_t)(v0_90)));
        auto v0_94 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81))))));
        auto v0_95 = (((int32_t)((((int32_t)((((int32_t)(v0_93)) ^ ((int32_t)(v0_90))))) & ((int32_t)(v0_87))))) ^ ((int32_t)(v0_90)));
        auto v0_96 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_94)) + ((int32_t)(v0_95))))) + 0x8d2a4c8a)))), 12);
        auto v0_97 = (((int32_t)((((int32_t)(v0_93)) ^ ((int32_t)(v0_90))))) ^ ((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93))))));
        auto v0_98 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)(v0_87))))) + ((int32_t)(v0_97)));
        auto v0_99 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_98)) + 0xfffa3942)))), 28))) + ((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93))))));
        auto v0_100 = (((int32_t)((((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93))))) ^ ((int32_t)(v0_93))))) ^ ((int32_t)(v0_99)));
        auto v0_101 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) + ((int32_t)(v0_90))))) + ((int32_t)(v0_100)));
        auto v0_102 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_101)) + 0x8771f681)))), 21))) + ((int32_t)(v0_99)));
        auto v0_103 = (((int32_t)((((int32_t)(v0_99)) ^ ((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93)))))))) ^ ((int32_t)(v0_102)));
        auto v0_104 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) + ((int32_t)(v0_93))))) + ((int32_t)(v0_103)));
        auto v0_105 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_104)) + 0x6d9d6122)))), 16))) + ((int32_t)(v0_102)));
        auto v0_106 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))) + ((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93))))));
        auto v0_107 = (((int32_t)(v0_106)) + ((int32_t)((((int32_t)((((int32_t)(v0_102)) ^ ((int32_t)(v0_99))))) ^ ((int32_t)(v0_105))))));
        auto v0_108 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_107)) + 0xfde5380c)))), 9))) + ((int32_t)(v0_105)));
        auto v0_109 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)(v0_99))))) + ((int32_t)((((int32_t)((((int32_t)(v0_105)) ^ ((int32_t)(v0_102))))) ^ ((int32_t)(v0_108))))));
        auto v0_110 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_109)) + 0xa4beea44)))), 28))) + ((int32_t)(v0_108)));
        auto v0_111 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)(v0_102))))) + ((int32_t)((((int32_t)((((int32_t)(v0_108)) ^ ((int32_t)(v0_105))))) ^ ((int32_t)(v0_110))))));
        auto v0_112 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_111)) + 0x4bdecfa9)))), 21))) + ((int32_t)(v0_110)));
        auto v0_113 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) + ((int32_t)(v0_105))))) + ((int32_t)((((int32_t)((((int32_t)(v0_110)) ^ ((int32_t)(v0_108))))) ^ ((int32_t)(v0_112))))));
        auto v0_114 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_113)) + 0xf6bb4b60)))), 16))) + ((int32_t)(v0_112)));
        auto v0_115 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) + ((int32_t)(v0_108))))) + ((int32_t)((((int32_t)((((int32_t)(v0_112)) ^ ((int32_t)(v0_110))))) ^ ((int32_t)(v0_114))))));
        auto v0_116 = std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_115)) + ((int32_t)(0xbebfbc70 /* -0.37448454f */)))))), 9);
        auto v0_117 = (((int32_t)((((int32_t)(v0_114)) ^ ((int32_t)(v0_112))))) ^ ((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114))))));
        auto v0_118 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)(v0_110))))) + ((int32_t)(v0_117)));
        auto v0_119 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_118)) + 0x289b7ec6)))), 28))) + ((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114))))));
        auto v0_120 = (((int32_t)((((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114))))) ^ ((int32_t)(v0_114))))) ^ ((int32_t)(v0_119)));
        auto v0_121 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(v0_112))))) + ((int32_t)(v0_120))))) + 0xeaa127fa);
        auto v0_122 = (((int32_t)((((int32_t)(v0_119)) ^ ((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114)))))))) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))));
        auto v0_123 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(v0_114))))) + ((int32_t)(v0_122)));
        auto v0_124 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))) ^ ((int32_t)(v0_119)));
        auto v0_125 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_123)) + 0xd4ef3085)))), 16))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))));
        auto v0_126 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) + ((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114))))));
        auto v0_127 = (((int32_t)((((int32_t)(v0_126)) + ((int32_t)((((int32_t)(v0_124)) ^ ((int32_t)(v0_125)))))))) + 0x4881d05);
        auto v0_128 = (((int32_t)(v0_125)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))));
        auto v0_129 = (((int32_t)(v0_128)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))));
        auto v0_130 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) + ((int32_t)(v0_119))))) + ((int32_t)(v0_129)));
        auto v0_131 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))) ^ ((int32_t)(v0_125)));
        auto v0_132 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_130)) + 0xd9d4d039)))), 28))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))));
        auto v0_133 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))));
        auto v0_134 = (((int32_t)((((int32_t)(v0_133)) + ((int32_t)((((int32_t)(v0_131)) ^ ((int32_t)(v0_132)))))))) + 0xe6db99e5);
        auto v0_135 = (((int32_t)(v0_132)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))));
        auto v0_136 = (((int32_t)(v0_135)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132))))));
        auto v0_137 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c))) + ((int32_t)(v0_125))))) + ((int32_t)(v0_136)));
        auto v0_138 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132))))) ^ ((int32_t)(v0_132)));
        auto v0_139 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_137)) + 0x1fa27cf8)))), 16))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132))))));
        auto v0_140 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))));
        auto v0_141 = (((int32_t)((((int32_t)(v0_140)) + ((int32_t)((((int32_t)(v0_138)) ^ ((int32_t)(v0_139)))))))) + ((int32_t)(0xc4ac5665 /* -1378.6998f */)));
        auto v0_142 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132))))));
        auto v0_143 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139))))) | (~((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132)))))));
        auto v0_144 = (((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(v0_132))))) + ((int32_t)((((int32_t)(v0_143)) ^ ((int32_t)(v0_139))))));
        auto v0_145 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_144)) + 0xf4292244)))), 26))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139))))));
        auto v0_146 = (((int32_t)((((int32_t)(v0_145)) | (~((int32_t)(v0_139)))))) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139))))));
        auto v0_147 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139))))));
        auto v0_148 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_142)) + ((int32_t)(v0_146))))) + ((int32_t)(0x432aff97 /* 170.9984f */)))))), 22);
        auto v0_149 = (((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145))))) | (~((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139)))))));
        auto v0_150 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))) + ((int32_t)(v0_139))))) + ((int32_t)((((int32_t)(v0_149)) ^ ((int32_t)(v0_145))))));
        auto v0_151 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_150)) + 0xab9423a7)))), 17))) + ((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145))))));
        auto v0_152 = (((int32_t)((((int32_t)(v0_151)) | (~((int32_t)(v0_145)))))) ^ ((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145))))));
        auto v0_153 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_147)) + ((int32_t)(v0_152))))) + 0xfc93a039)))), 11);
        auto v0_154 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145))))));
        auto v0_155 = (((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151))))) | (~((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145)))))));
        auto v0_156 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)(v0_145))))) + ((int32_t)((((int32_t)(v0_155)) ^ ((int32_t)(v0_151))))));
        auto v0_157 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_156)) + 0x655b59c3)))), 26))) + ((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151))))));
        auto v0_158 = (((int32_t)((((int32_t)(v0_157)) | (~((int32_t)(v0_151)))))) ^ ((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151))))));
        auto v0_159 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_154)) + ((int32_t)(v0_158))))) + 0x8f0ccc92)))), 22);
        auto v0_160 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151))))));
        auto v0_161 = (((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157))))) | (~((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151)))))));
        auto v0_162 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) + ((int32_t)(v0_151))))) + ((int32_t)((((int32_t)(v0_161)) ^ ((int32_t)(v0_157))))));
        auto v0_163 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_162)) + 0xffeff47d)))), 17))) + ((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157))))));
        auto v0_164 = (((int32_t)((((int32_t)(v0_163)) | (~((int32_t)(v0_157)))))) ^ ((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157))))));
        auto v0_165 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_160)) + ((int32_t)(v0_164))))) + 0x85845dd1)))), 11);
        auto v0_166 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c))) + ((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157))))));
        auto v0_167 = (((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163))))) | (~((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157)))))));
        auto v0_168 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) + ((int32_t)(v0_157))))) + ((int32_t)((((int32_t)(v0_167)) ^ ((int32_t)(v0_163))))));
        auto v0_169 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_168)) + 0x6fa87e4f)))), 26))) + ((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163))))));
        auto v0_170 = (((int32_t)((((int32_t)(v0_169)) | (~((int32_t)(v0_163)))))) ^ ((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163))))));
        auto v0_171 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_166)) + ((int32_t)(v0_170))))) + 0xfe2ce6e0)))), 22);
        auto v0_172 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163))))));
        auto v0_173 = (((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169))))) | (~((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163)))))));
        auto v0_174 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) + ((int32_t)(v0_163))))) + ((int32_t)((((int32_t)(v0_173)) ^ ((int32_t)(v0_169))))));
        auto v0_175 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_174)) + 0xa3014314)))), 17))) + ((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169))))));
        auto v0_176 = (((int32_t)((((int32_t)(v0_175)) | (~((int32_t)(v0_169)))))) ^ ((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169))))));
        auto v0_177 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_172)) + ((int32_t)(v0_176))))) + 0x4e0811a1)))), 11);
        auto v0_178 = (((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175))))) | (~((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169)))))));
        auto v0_179 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)(v0_169))))) + ((int32_t)((((int32_t)(v0_178)) ^ ((int32_t)(v0_175))))));
        auto v0_180 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_179)) + 0xf7537e82)))), 26))) + ((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175))))));
        auto v0_181 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) + ((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169))))));
        auto v0_182 = (((int32_t)((((int32_t)(v0_180)) | (~((int32_t)(v0_175)))))) ^ ((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175))))));
        auto v0_183 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_181)) + ((int32_t)(v0_182))))) + ((int32_t)(0xbd3af235 /* -0.045641143f */)))))), 22);
        auto v0_184 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) + ((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175))))));
        auto v0_185 = (((int32_t)((((int32_t)(v0_183)) + ((int32_t)(v0_180))))) | (~((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175)))))));
        auto v0_186 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(v0_175))))) + ((int32_t)((((int32_t)(v0_185)) ^ ((int32_t)(v0_180))))));
        auto v0_187 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_186)) + 0x2ad7d2bb)))), 17))) + ((int32_t)((((int32_t)(v0_183)) + ((int32_t)(v0_180))))));
        auto v0_188 = (((int32_t)((((int32_t)(v0_187)) | (~((int32_t)(v0_180)))))) ^ ((int32_t)((((int32_t)(v0_183)) + ((int32_t)(v0_180))))));
        auto v0_189 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_184)) + ((int32_t)(v0_188))))) + 0xeb86d391)))), 11);
        auto v0_190 = (((int32_t)((((int32_t)(v0_183)) + ((int32_t)(v0_180))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))));
        auto v0_191 = (((int32_t)((((int32_t)(v0_187)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))) + ((int32_t)(v0_189)));
        *(int32_t*)(arg0) = ((int32_t)((((int32_t)(v0_180)) + ((int32_t)(*(int32_t*)(arg0))))));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(v0_191));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(v0_187)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))))));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(v0_190));
        return;
        // 0x1694ccc..0x16956b0: 633 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16956b0 (172 bytes, 43 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16956b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        *(uint8_t*)(((arg1 + 24) + (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))) >> 3) & 0x3f))) = 128;
        x0 = (int64_t)((((arg1 + 24) + (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))) >> 3) & 0x3f)) + 0x1));
        x2 = (int64_t)((((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))) >> 3) & 0x3f))) ^ 63));
        x21 = (int64_t)((arg1 + 24));
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(((int32_t)(x2))) <= (uint64_t)(7)) {
            memset@plt(x0, 0);
            sub_1694ccc(arg1, x21);
            *(int64_t*)((char*)(x21) + 0x30) = 0;
            *(__int128*)((char*)(x21) + 0x10) = 0.0;
            *(__int128*)((char*)(x21) + 0x20) = 0.0;
            *(__int128*)(x21) = 0.0;
            x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        } else {
            memset@plt(x0, 0, (((int32_t)x2) - 8));
        }
        *(int32_t*)((char*)(arg1) + 0x50) = ((int32_t)x22);
        *(int32_t*)((char*)(arg1) + 0x54) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)));
        sub_1694ccc(arg1, x21);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        return memset@plt(arg1, 0, 88);
        // 0x16956b0..0x169575c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x169f670 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169f670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x169f670..0x169f674: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x169f774 (276 bytes, 69 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169f774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        *(int64_t*)((char*)(arg0) + 0x18) = arg2;
        *(int64_t*)((char*)(arg0) + 0x20) = arg1;
        *(int64_t*)(arg0) = arg3;
        *(int64_t*)((char*)(arg0) + 0x8) = arg4;
        *(double*)((char*)(arg0) + 0x28) = simd_splat_imm(0x100000001);
        *(uint8_t*)((char*)(arg0) + 0x30) = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(arg4);
        if (x4 != 0) {
            auto call_1_1 = sub_1634438(x4);
            sub_163367c(*(int64_t*)((char*)(arg0) + 0x8), "jsonParseErrors");
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)(((int32_t)(call_1_1)));
        } else {
            x20 = 0;
        }
        if ((x2 - x1) >= 3) {
            if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x2))) == 191) {
                if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x1))) == 187) {
                    if (((int32_t)(*(uint8_t*)(x1))) == 239) {
                        *(int64_t*)((char*)(arg0) + 0x20) = (x1 + 3);
                    }
                }
            }
        }
        auto call_8_1 = sub_169f8c8(arg0, 0);
        x21 = (int64_t)(((int32_t)(call_8_1)));
        do {
            sub_16a0578(arg0, &local_8);
        } while (((int32_t)(local_8)) == 12);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            if ((((int32_t)x21) & 1) != 0) {
                sub_1634448(x0, ((int32_t)x20));
            } else {
                sub_1632328();
            }
        }
        return (((int32_t)x21) & 1);
        // 0x169f774..0x169f888: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x169f8c8 (472 bytes, 118 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169f8c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(g_data_0x1c5d128);
        loc_169f8f8:
        sub_16a0578(arg0, &local_18);
        x8 = (int64_t)((((int32_t)(local_18)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x22) + (x8 << 2)) + x22)))))) { // jump table @ 0x1c5d128
                case 0: goto loc_169f920;
                case 1: case 3: case 9: case 10: goto loc_169f948;
                case 2: goto loc_169f9a4;
                case 4: goto loc_169fa10;
                case 5: goto loc_169fa44;
                case 6: goto loc_169f9e0;
                case 7: goto loc_169f9f8;
                case 8: goto loc_169f9cc;
                case 11: goto loc_169f8f8;
                default: goto loc_169f948;
            }
            loc_169f920:
            sub_16335e8(*(int64_t*)(arg0), arg1);
            auto call_3_2 = sub_169fb68(arg0);
            sub_16322c8(*(int64_t*)(arg0));
            x19 = (int64_t)(((int32_t)(call_3_2)));
            goto loc_169fa58;
        }
        loc_169f948:
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1be1210: i32x4={49, 0, 46, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x1e) = *(__int128*)((char*)("Syntax error: value, object or array expected.") + 0x1e);
        *(__int128*)(call_4_1) = *(__int128*)("Syntax error: value, object or array expected.");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("Syntax error: value, object or array expected.") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x2e) = 0;
        sub_16a0490(arg0, sp, &local_18, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_169fa3c:
        x19 = 0;
        loc_169fa58:
        return (((int32_t)x19) & 1);
        loc_169f9a4:
        sub_163367c(*(int64_t*)(arg0), arg1);
        auto call_6_2 = sub_169ff28(arg0);
        sub_1632328(*(int64_t*)(arg0));
        x19 = (int64_t)(((int32_t)(call_6_2)));
        goto loc_169fa58;
        loc_169f9cc:
        sub_16334f8(*(int64_t*)(arg0), arg1);
        x19 = 1;
        goto loc_169fa58;
        loc_169f9e0:
        sub_16335c0(*(int64_t*)(arg0), arg1, 1);
        x19 = 1;
        goto loc_169fa58;
        loc_169f9f8:
        sub_16335c0(*(int64_t*)(arg0), arg1, 0);
        x19 = 1;
        goto loc_169fa58;
        loc_169fa10:
        auto call_10_1 = sub_16a0914(arg0, &local_18, sp);
        if (((call_10_1) & 1) != 0) {
            sub_1633500(*(int64_t*)(arg0), arg1, local_0);
            x19 = 1;
            goto loc_169fa58;
        }
        goto loc_169fa3c;
        loc_169fa44:
        auto call_13_1 = sub_16a0094(arg0, &local_18, arg1);
        x19 = (int64_t)(((int32_t)(call_13_1)));
        goto loc_169fa58;
        // 0x169f8c8..0x169faa0: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x169fb68 (960 bytes, 240 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169fb68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_88 = 0;
        local_60 = 0;
        x20 = 0;
        x22 = 1;
        x23 = 5124;
        loc_169fba0: // loop header
        sub_16a0578(arg0, &local_68);
        x8 = (int64_t)(local_68);
        if (((int32_t)(x8)) == 12) goto loc_169fba0;
        if (((int32_t)x8) == 2) {
            if (x20 == 0) goto loc_169fc54;
        }
        if (((int32_t)x8) == 5) {
            auto call_5_1 = sub_16a0914(arg0, &local_68, &local_60);
            if (((call_5_1) & 1) == 0) goto loc_169fcb8;
            sub_16a0578(arg0, &local_40);
            if (((int32_t)(local_40)) != 11) goto loc_169fccc;
            auto call_7_1 = sub_169f8c8(arg0, x20);
            if (((call_7_1) & 1) == 0) goto loc_169fd2c;
            sub_16a0578(arg0, &local_20);
            x8 = (int64_t)(local_20);
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(12)) goto loc_169fd40;
            if ((((int32_t)((((int32_t)x22) << (((int32_t)x8) & 31)))) & ((int32_t)x23)) == 0) {
                goto loc_169fd40;
            }
            loc_169fc44:
            if (((int32_t)x8) == 12) goto loc_169fc34;
            if (((int32_t)x8) != 2) goto loc_169fba0;
            loc_169fc54:
            x0 = 1;
            goto loc_169feb8;
        }
        auto call_15_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_15_1);
        *(uint8_t*)((char*)(call_15_1) + 0x20) = 101;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_15_1) = *(__int128*)("Missing '}' or object member name");
        *(__int128*)((char*)(call_15_1) + 0x10) = *(__int128*)((char*)("Missing '}' or object member name") + 0x10);
        *(uint8_t*)((char*)(call_15_1) + 0x21) = 0;
        sub_16a0490(arg0, &local_40, &local_68, 0);
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            auto call_16_1 = sub_1634438();
            x20 = (int64_t)(((int32_t)(call_16_1)));
        } else {
            x20 = 0;
        }
        do {
            sub_16a0578(arg0, &local_88);
        } while (((int32_t)((((int32_t)(local_88)) | 2))) != 2);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            sub_1634448(x0, ((int32_t)x20));
        }
        if (((local_40) & 1) != 0) {
            x0 = (int64_t)(local_50);
            loc_169feb0:
            operator_delete@plt(x0);
        }
        loc_169feb4:
        x0 = 0;
        loc_169feb8:
        return x0;
        loc_169fc34: // loop header
        sub_16a0578(arg0, &local_20);
        x8 = (int64_t)(local_20);
        goto loc_169fc44;
        loc_169fcb8:
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            auto call_18_1 = sub_1634438();
            x20 = (int64_t)(((int32_t)(call_18_1)));
        } else {
            x20 = 0;
        }
        do {
            sub_16a0578(arg0, &local_88);
        } while (((int32_t)((((int32_t)(local_88)) | 2))) != 2);
        loc_169fe60:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            sub_1634448(x0, ((int32_t)x20));
        }
        goto loc_169feb4;
        loc_169fccc:
        auto call_19_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_19_1);
        *(int32_t*)((char*)(call_19_1) + 0x20) = 0x656d616e;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_19_1) = *(__int128*)("Missing ':' after object member name");
        *(__int128*)((char*)(call_19_1) + 0x10) = *(__int128*)((char*)("Missing ':' after object member name") + 0x10);
        *(uint8_t*)((char*)(call_19_1) + 0x24) = 0;
        sub_16a0490(arg0, &local_20, &local_40, 0);
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            auto call_20_1 = sub_1634438();
            x20 = (int64_t)(((int32_t)(call_20_1)));
        } else {
            x20 = 0;
        }
        do {
            sub_16a0578(arg0, &local_88);
        } while (((int32_t)((((int32_t)(local_88)) | 2))) != 2);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            sub_1634448(x0, ((int32_t)x20));
        }
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_169feb0;
        }
        goto loc_169feb4;
        loc_169fd2c:
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            auto call_22_1 = sub_1634438();
            x20 = (int64_t)(((int32_t)(call_22_1)));
        } else {
            x20 = 0;
        }
        do {
            sub_16a0578(arg0, &local_88);
        } while (((int32_t)((((int32_t)(local_88)) | 2))) != 2);
        goto loc_169fe60;
        loc_169fd40:
        auto call_23_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_23_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_23_1) + 0x20) = *(int64_t*)((char*)("Missing ',' or '}' in object declaration") + 0x20);
        *(__int128*)(call_23_1) = *(__int128*)("Missing ',' or '}' in object declaration");
        *(__int128*)((char*)(call_23_1) + 0x10) = *(__int128*)((char*)("Missing ',' or '}' in object declaration") + 0x10);
        *(uint8_t*)((char*)(call_23_1) + 0x28) = 0;
        sub_16a0490(arg0, sp, &local_20, 0);
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            auto call_24_1 = sub_1634438();
            x20 = (int64_t)(((int32_t)(call_24_1)));
        } else {
            x20 = 0;
        }
        do {
            sub_16a0578(arg0, &local_88);
        } while (((int32_t)((((int32_t)(local_88)) | 2))) != 2);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            sub_1634448(x0, ((int32_t)x20));
        }
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_169feb0;
        }
        goto loc_169feb4;
        // 0x169fb68..0x169ff28: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 62 basic blocks (3 unwind)
    }

    // helper @ 0x169ff28 (364 bytes, 91 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169ff28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != x9) {
            x10 = 1;
            x11 = 0x100002600;
            loc_169ff64: // loop header
            x12 = (int64_t)(*(uint8_t*)(x8));
            if (((int32_t)(x12)) != 13) {
                if (((int32_t)x12) == 10) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) != 13) goto loc_169ff90;
                }
                x13 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) + 1));
                goto loc_169ffa0;
            }
            loc_169ff90:
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1)));
            x13 = 1;
            loc_169ffa0:
            *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
            *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
            if ((uint64_t)(((int32_t)x12)) <= (uint64_t)(32)) {
                if (((x10 << (x12 & 63)) & x11) != 0) {
                    *(int64_t*)((char*)(arg0) + 0x20) = (x8 + 1);
                    x8 = (int64_t)((x8 + 1));
                    if (x9 != x8) goto loc_169ff64;
                    x8 = (int64_t)(x9);
                }
            }
        }
        if (((int32_t)(*(uint8_t*)(x8))) == 93) {
            sub_16a0578(arg0, &local_8);
        } else {
            do {
                auto call_13_1 = sub_169f8c8(arg0, 0);
                if (((call_13_1) & 1) == 0) goto loc_16a0024;
                do {
                    sub_16a0578(arg0, &local_8);
                    x8 = (int64_t)(local_8);
                } while (((int32_t)(x8)) == 12);
            } while (((int32_t)x8) != 4);
        }
        x0 = 1;
        loc_16a006c:
        return x0;
        loc_16a0024:
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            auto call_18_1 = sub_1634438();
            x20 = (int64_t)(((int32_t)(call_18_1)));
        } else {
            x20 = 0;
        }
        do {
            sub_16a0578(arg0, &local_8);
        } while (((int32_t)((((int32_t)(local_8)) | 4))) != 4);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            sub_1634448(x0, ((int32_t)x20));
        }
        x0 = 0;
        goto loc_16a006c;
        // 0x169ff28..0x16a0094: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x16a0094 (900 bytes, 225 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a0094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x2 = (int64_t)(arg2);
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x24 != x23) {
            x8 = 0;
            x9 = (int64_t)((x23 - x25));
            x10 = (int64_t)(g_data_0x1c5d158);
            x11 = 0;
            loc_16a00e8: // loop header
            if ((((int32_t)x11) & 1) != 0) {
                x11 = 1;
            } else {
                x11 = 1;
                x12 = (int64_t)(*(uint8_t*)((char*)(x24) + x8));
                x13 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x24) + x8))) - 43));
                if ((uint64_t)(((int32_t)((((int32_t)(x12)) - 43)))) <= (uint64_t)(26)) {
                    x12 = (int64_t)((*(int32_t*)((char*)(x10) + (x13 << 2)) + x10));
                    switch (((uint32_t)(((int32_t)x13)))) { // jump table @ 0x1c5d158
                        case 0: case 3: case 26: break;
                        case 1: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: {
                            loc_16a0128:
                            x11 = 0;
                            break;
                        }
                        case 2: {
                            x11 = (int64_t)((x8 != 0));
                            break;
                        }
                        default: goto loc_16a0120;
                    }
                    loc_16a012c:
                    x8 = (int64_t)((x8 + 1));
                    if (x9 != x8) goto loc_16a00e8;
                    if ((((int32_t)x11) & 1) != 0) goto loc_16a0194;
                    loc_16a013c:
                    x9 = (int64_t)(*(uint8_t*)(x24));
                    x10 = (int64_t)(((((int32_t)(*(uint8_t*)(x24))) == 45) ? (x24 + 0x1) : x25));
                    if ((uint64_t)(((((int32_t)(x9)) == 45) ? (x24 + 0x1) : x25)) >= (uint64_t)(x23)) goto loc_16a01b8;
                    x8 = 0;
                    x11 = 0xccccccccccccccc;
                    x12 = 10;
                    goto loc_16a0164;
                }
                loc_16a0120:
                if (((int32_t)x12) == 101) goto loc_16a012c;
                goto loc_16a0128;
            }
            goto loc_16a012c;
        }
        goto loc_16a013c;
        loc_16a0164: // loop header
        bool cond_13 = ((uint64_t)(((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)(x10))) - 48))) & 255)))) >= (uint64_t)(10));
        int64_t prev_x10_13 = x10;
        x10 = (int64_t)((x10 + 0x1));
        x13 = (int64_t)(*(uint8_t*)(prev_x10_13));
        if (!cond_13) {
            if ((uint64_t)(x8) < (uint64_t)(x11)) {
                x8 = (int64_t)(((x13 + (x8 * x12)) - 48));
                if ((uint64_t)(x10) < (uint64_t)(x23)) goto loc_16a0164;
                goto loc_16a01bc;
            }
            loc_16a0194:
            auto call_17_1 = sub_16a0da0(arg0, arg1);
            x0 = (int64_t)(call_17_1);
                loc_16a0398:
            x0 = (int64_t)((((int32_t)x0) & 1));
            goto loc_16a0358;
        }
        local_8 = 0;
        local_18 = 0;
        x26 = (int64_t)((x23 - x25));
        if ((uint64_t)(x26) < (uint64_t)(-16)) {
            if ((uint64_t)(x26) <= (uint64_t)(22)) {
                local_8 = (int64_t)(((int32_t)((x26 << 1))));
                x0 = (int64_t)((&local_8 | 1));
                if (x25 == x23) goto loc_16a02b0;
                loc_16a0214: // loop header
                if ((uint64_t)(x26) >= (uint64_t)(32)) goto loc_16a024c;
                x8 = (int64_t)(x0);
                goto loc_16a029c;
            }
            auto call_28_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
            x0 = (int64_t)(call_28_1);
            if (x25 != x23) goto loc_16a0214;
            loc_16a02b0:
            *(uint8_t*)(x0) = 0;
            auto call_37_1 = sub_757acc(&local_8, 0, "'", 1);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_37_1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_37_1);
            *(int64_t*)(call_37_1) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x10) = 0;
            auto call_37_2 = sub_60fb50(&local_20, "' is not a number.", 18);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_37_2) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_37_2);
            *(int64_t*)(call_37_2) = 0;
            *(int64_t*)((char*)(call_37_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_37_2) + 0x10) = 0;
            sub_16a0490(arg0, &local_40, arg1, 0);
            if (((local_40) & 1) == 0) {
                if (((local_20) & 1) != 0) goto loc_16a0384;
                loc_16a0334: // loop header
                if (((local_8) & 1) != 0) {
                    loc_16a033c: // loop header
                    operator_delete@plt(local_18);
                }
                loc_16a0344: // loop header
                x0 = 0;
                loc_16a0348:
                loc_16a0358:
                return x0;
            }
            operator_delete@plt(local_50);
            if (((local_20) & 1) == 0) goto loc_16a0334;
            loc_16a0384:
            operator_delete@plt(local_30);
            if (((local_8) & 1) != 0) goto loc_16a033c;
            goto loc_16a0344;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_16a01b8:
        x8 = 0;
        loc_16a01bc:
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)x9) == 45) {
            x8 = (int64_t)((-x8));
        }
        sub_1633598(x0, x2, x8);
        x0 = 1;
        goto loc_16a0348;
        loc_16a024c:
        if ((uint64_t)(x0) < (uint64_t)(x23)) {
            x8 = (int64_t)(x0);
            if ((uint64_t)(x25) < (uint64_t)((x8 + x26))) goto loc_16a029c;
        }
        x8 = (int64_t)((x0 + (x26 & 0xffffffffffffffe0)));
        x9 = (int64_t)((x26 & 0xffffffffffffffe0));
        x10 = (int64_t)((x0 + 16));
        x11 = (int64_t)((x25 + 16));
        x12 = (int64_t)((x26 & 0xffffffffffffffe0));
        x24 = (int64_t)((x25 + (x26 & 0xffffffffffffffe0)));
        do {
            *(__int128*)((char*)(x10) - 0x10) = *(__int128*)((char*)(x11) - 0x10);
            *(__int128*)(x10) = *(__int128*)(x11);
            x10 = (int64_t)((x10 + 32));
            x11 = (int64_t)((x11 + 32));
            x12 = (int64_t)((x12 - 32));
        } while (x12 != 0);
        if (x26 != x9) {
            loc_16a029c: // loop header
            *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)(x24)));
            x8 = (int64_t)((x8 + 0x1));
            x24 = (int64_t)((x24 + 0x1));
            if (x23 != x24) goto loc_16a029c;
        }
        x0 = (int64_t)((x0 + x26));
        goto loc_16a02b0;
        // 0x16a0094..0x16a0418: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 59 basic blocks (3 unwind)
    }

    // helper @ 0x16a0490 (232 bytes, 58 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a0490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            sub_16335e8(x0, *(int64_t*)(0x25a0428));
            sub_1633500(*(int64_t*)((char*)(arg0) + 0x8), "message", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            sub_16335e8(*(int64_t*)((char*)(arg0) + 0x8), "token");
            sub_1633598(*(int64_t*)((char*)(arg0) + 0x8), "type", *(int32_t*)(arg2));
            sub_1633598(*(int64_t*)((char*)(arg0) + 0x8), "line", *(int32_t*)((char*)(arg2) + 0x18));
            sub_1633598(*(int64_t*)((char*)(arg0) + 0x8), "column", *(int32_t*)((char*)(arg2) + 0x1c));
            sub_16322c8(*(int64_t*)((char*)(arg0) + 0x8));
            if (arg3 != 0) {
                sub_1633598(*(int64_t*)((char*)(arg0) + 0x8), "extra", ((int32_t)((((int32_t)(arg3)) - ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)))))));
            }
            sub_16322c8(*(int64_t*)((char*)(arg0) + 0x8));
        }
        return 0;
        // 0x16a0490..0x16a0578: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16a0578 (924 bytes, 231 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a0578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((arg0 + 40));
            x10 = (int64_t)(x11);
            x12 = 1;
            x14 = 0x100002600;
            do {
                x11 = (int64_t)(*(uint8_t*)(x10));
                if (((int32_t)(x11)) != 13) {
                    if (((int32_t)x11) == 10) {
                        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) != 13) goto loc_16a05d8;
                    }
                    x13 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) + 1));
                    goto loc_16a05e8;
                }
                loc_16a05d8:
                *(int32_t*)(x9) = ((int32_t)((((int32_t)(*(int32_t*)(x9))) + 1)));
                x13 = 1;
                loc_16a05e8:
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
                *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x11);
                if ((uint64_t)(((int32_t)x11)) > (uint64_t)(32)) goto loc_16a062c;
                if (((x12 << (x11 & 63)) & x14) == 0) goto loc_16a062c;
                *(int64_t*)((char*)(arg0) + 0x20) = (x10 + 1);
                x10 = (int64_t)((x10 + 1));
            } while (x8 != x10);
            x11 = (int64_t)(x8);
            goto loc_16a0630;
        }
        x9 = (int64_t)((arg0 + 40));
        x10 = (int64_t)(x11);
        x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        loc_16a0630:
        *(int64_t*)((char*)(arg1) + 0x8) = x10;
        *(int32_t*)((char*)(arg1) + 0x18) = ((int32_t)(*(int32_t*)(x9)));
        *(int32_t*)((char*)(arg1) + 0x1c) = ((int32_t)x13);
        x12 = (int64_t)(*(int32_t*)(x9));
        if ((uint64_t)(x11) < (uint64_t)(x8)) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 1);
            x10 = (int64_t)((x11 + 1));
            x14 = (int64_t)(*(uint8_t*)(x11));
            if (((int32_t)(x14)) != 13) {
                if (((int32_t)x14) == 10) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) != 13) goto loc_16a0674;
                }
                x13 = (int64_t)((((int32_t)x13) + 1));
                goto loc_16a0680;
            }
            loc_16a0674:
            *(int32_t*)(x9) = ((int32_t)((((int32_t)x12) + 1)));
            x12 = (int64_t)((((int32_t)x12) + 1));
            x13 = 1;
            loc_16a0680:
            *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
            *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x14);
            if ((uint64_t)(((int32_t)x14)) > (uint64_t)(125)) goto loc_16a08e8;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5d1c4) + (x14 << 2)) + g_data_0x1c5d1c4)))))) { // jump table @ 0x1c5d1c4
                case 0: goto loc_16a06fc;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 46: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 92: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 111: case 112: case 113: case 114: case 115: case 117: case 118: case 119: case 120: case 121: case 122: case 124: goto loc_16a08e8;
                case 34: goto loc_16a0754;
                case 44: goto loc_16a0830;
                case 45: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: goto loc_16a06a4;
                case 47: goto loc_16a0838;
                case 58: goto loc_16a0850;
                case 91: goto loc_16a0858;
                case 93: goto loc_16a0860;
                case 102: goto loc_16a0704;
                case 110: goto loc_16a0868;
                case 116: goto loc_16a08a4;
                case 123: goto loc_16a0904;
                case 125: goto loc_16a090c;
                default: goto loc_16a08e8;
            }
        }
        loc_16a06fc:
        *(int32_t*)(arg1) = 0;
        loc_16a08f0:
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x20);
        return x0;
        loc_16a062c:
        x11 = (int64_t)(x10);
        goto loc_16a0630;
        loc_16a06a4:
        *(int32_t*)(arg1) = 6;
        if (x10 != x8) {
            x9 = 1;
            x11 = 0x40000000400000d;
            do {
                x12 = (int64_t)(*(uint8_t*)(x10));
                if ((uint64_t)(((int32_t)((((int32_t)(x12)) - 48)))) >= (uint64_t)(10)) {
                    x12 = (int64_t)((((int32_t)x12) - 43));
                    if ((uint64_t)(((int32_t)(x12))) > (uint64_t)(58)) goto loc_16a08f0;
                    if (((x9 << (x12 & 63)) & x11) == 0) goto loc_16a08f0;
                }
                *(int64_t*)((char*)(arg0) + 0x20) = (x10 + 1);
                x10 = (int64_t)((x10 + 1));
            } while (x8 != x10);
        }
        goto loc_16a08f0;
        loc_16a0704:
        *(int32_t*)(arg1) = 8;
        if ((x8 - x10) >= 4) {
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x4))) == 101) {
                if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x3))) == 115) {
                    if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x2))) == 108) {
                        if (((int32_t)(*(uint8_t*)(x10))) == 97) {
                            *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 5);
                            goto loc_16a08f0;
                        }
                    }
                }
            }
        }
        loc_16a08e8:
        x8 = 13;
        loc_16a08ec: // loop header
        *(int32_t*)(arg1) = ((int32_t)x8);
        goto loc_16a08f0;
        loc_16a0754:
        *(int32_t*)(arg1) = 5;
        if (x10 != x8) {
            x15 = 34;
            do {
                if ((uint64_t)(x10) < (uint64_t)(x8)) {
                    *(int64_t*)((char*)(arg0) + 0x20) = (x10 + 1);
                    x11 = (int64_t)((x10 + 1));
                    x14 = (int64_t)(*(uint8_t*)(x10));
                    if (((int32_t)(x14)) == 13) goto loc_16a07ac;
                    if (((int32_t)x14) == 10) {
                        if (((int32_t)((((int32_t)x15) & 255))) != 13) goto loc_16a07ac;
                    }
                    x13 = (int64_t)((((int32_t)x13) + 1));
                    goto loc_16a07b8;
                }
                x11 = (int64_t)(x10);
                x14 = (int64_t)(((int32_t)x15));
                loc_16a081c:
                x10 = (int64_t)(x11);
                x15 = (int64_t)(((int32_t)x14));
            } while (x10 != x8);
        }
        goto loc_16a08e8;
        loc_16a07ac:
        *(int32_t*)(x9) = ((int32_t)((((int32_t)x12) + 1)));
        x12 = (int64_t)((((int32_t)x12) + 1));
        x13 = 1;
        loc_16a07b8:
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
        *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x14);
        if (((int32_t)x14) != 92) {
            if (((int32_t)x14) != 34) goto loc_16a081c;
            goto loc_16a08f0;
        }
        if ((uint64_t)(x11) < (uint64_t)(x8)) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x10 + 2);
            x11 = (int64_t)((x10 + 2));
            x14 = (int64_t)(*(uint8_t*)((char*)(x10) + 0x1));
            if (((int32_t)(x14)) != 13) {
                if (((int32_t)x14) != 10) goto loc_16a0810;
            }
            *(int32_t*)(x9) = ((int32_t)((((int32_t)x12) + 1)));
            x12 = (int64_t)((((int32_t)x12) + 1));
            x13 = 1;
            goto loc_16a0814;
        }
        x14 = 92;
        goto loc_16a081c;
        loc_16a0810:
        x13 = (int64_t)((((int32_t)x13) + 1));
        loc_16a0814:
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x13);
        *(uint8_t*)((char*)(arg0) + 0x30) = ((int32_t)x14);
        goto loc_16a081c;
        loc_16a0830:
        x8 = 10;
        goto loc_16a08ec;
        loc_16a0838:
        *(int32_t*)(arg1) = 12;
        auto call_57_1 = sub_16a124c(arg0);
        x0 = (int64_t)(call_57_1);
        if (((x0) & 1) != 0) {
            goto loc_16a08f0;
        }
        goto loc_16a08e8;
        loc_16a0850:
        x8 = 11;
        goto loc_16a08ec;
        loc_16a0858:
        x8 = 3;
        goto loc_16a08ec;
        loc_16a0860:
        x8 = 4;
        goto loc_16a08ec;
        loc_16a0868:
        *(int32_t*)(arg1) = 9;
        if ((x8 - x10) >= 3) {
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x3))) == 108) {
                if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x2))) == 108) {
                    if (((int32_t)(*(uint8_t*)(x10))) != 117) {
                    } else {
                        loc_16a08dc:
                        *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 4);
                        goto loc_16a08f0;
                    }
                }
            }
        }
        goto loc_16a08e8;
        loc_16a08a4:
        *(int32_t*)(arg1) = 7;
        if ((x8 - x10) >= 3) {
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x3))) == 101) {
                if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x2))) == 117) {
                    if (((int32_t)(*(uint8_t*)(x10))) != 114) goto loc_16a08e8;
                    goto loc_16a08dc;
                }
            }
        }
        goto loc_16a08e8;
        loc_16a0904:
        x8 = 1;
        goto loc_16a08ec;
        loc_16a090c:
        x8 = 2;
        goto loc_16a08ec;
        // 0x16a0578..0x16a0914: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 77 basic blocks (0 unwind)
    }

    // helper @ 0x16a0914 (720 bytes, 180 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a0914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        local_20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) + 1));
        *(int64_t*)(arg2) = *(int64_t*)((char*)(arg1) + 0x8);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) + 1));
        x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - 1));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(x21)) {
            x25 = (int64_t)(g_data_0x1c5d3bc);
            loc_16a0968: // loop header
            local_20 = (int64_t)((x8 + 1));
            x9 = (int64_t)(*(uint8_t*)(x8));
            x10 = (int64_t)((x8 + 1));
            if (((int32_t)(x9)) != 92) {
                if (((int32_t)x9) == 34) goto loc_16a0ae0;
                *(uint8_t*)(x24) = ((int32_t)x9);
                x24 = (int64_t)((x24 + 0x1));
                goto loc_16a0a1c;
            }
            if (x10 == x21) goto loc_16a0b14;
            int64_t prev_x8_6 = x8;
            x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) - 34));
            x22 = (int64_t)((prev_x8_6 + 2));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(83)) goto loc_16a0b60;
            return ((auto(*)(...))((*(int32_t*)((char*)(x25) + (x8 << 2)) + x25)))(x0);
        }
        loc_16a0ae0:
        *(uint8_t*)(x24) = 0;
        x0 = 1;
        loc_16a0ae8: // loop header
        return x0;
        loc_16a0a1c: // loop header
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(x21)) goto loc_16a0968;
        goto loc_16a0ae0;
        loc_16a0b14:
        auto call_33_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_33_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_33_1) + 0xf) = *(__int128*)((char*)("Empty escape sequence in string") + 0xf);
        *(__int128*)(call_33_1) = *(__int128*)("Empty escape sequence in string");
        *(uint8_t*)((char*)(call_33_1) + 0x1f) = 0;
        sub_16a0490(arg0, sp, arg1, x21);
        loc_16a0ba8:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_16a0bb8:
        x0 = 0;
        goto loc_16a0ae8;
        loc_16a0b60:
        auto call_34_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_34_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_34_1) + 0xd) = *(__int128*)((char*)("Bad escape sequence in string") + 0xd);
        *(__int128*)(call_34_1) = *(__int128*)("Bad escape sequence in string");
        *(uint8_t*)((char*)(call_34_1) + 0x1d) = 0;
        sub_16a0490(arg0, sp, arg1, x22);
        goto loc_16a0ba8;
        // 0x16a0914..0x16a0be4: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 42 basic blocks (9 unwind)
    }

    // helper @ 0x16a124c (280 bytes, 70 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a124c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x20)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x18))) {
            *(int64_t*)((char*)(x0) + 0x20) = (x8 + 1);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(*(uint8_t*)(x8));
            x11 = (int64_t)((prev_x8_1 + 1));
            if (((int32_t)(x8)) == 13) goto loc_16a1298;
            if (((int32_t)x8) == 10) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x30))) != 13) goto loc_16a1298;
            }
            x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x2c))) + 1));
            goto loc_16a12a8;
        }
        return 0;
        loc_16a1298:
        *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) + 1)));
        x10 = 1;
        loc_16a12a8:
        *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x10);
        *(uint8_t*)((char*)(x0) + 0x30) = ((int32_t)x8);
        if (((int32_t)x8) != 47) {
            if (((int32_t)x8) != 42) {
                return 0;
            }
            return sub_16a14f4();
        }
        if (x11 != x9) {
            x8 = 47;
            do {
                if ((uint64_t)(x11) < (uint64_t)(x9)) {
                    *(int64_t*)((char*)(x0) + 0x20) = (x11 + 1);
                    x12 = (int64_t)(*(uint8_t*)(x11));
                    x13 = (int64_t)((x11 + 1));
                    if (((int32_t)(x12)) == 13) goto loc_16a1310;
                    if (((int32_t)x12) == 10) {
                        if (((int32_t)((((int32_t)x8) & 255))) != 13) goto loc_16a1310;
                    }
                    x10 = (int64_t)((((int32_t)x10) + 1));
                    goto loc_16a1320;
                }
                x12 = (int64_t)(((int32_t)x8));
                loc_16a1340:
                x8 = (int64_t)(((int32_t)x12));
            } while (x11 != x9);
        }
        x8 = 1;
        loc_16a1350:
        return ((int32_t)x8);
        loc_16a1310:
        *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) + 1)));
        x10 = 1;
        loc_16a1320:
        *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x10);
        *(uint8_t*)((char*)(x0) + 0x30) = ((int32_t)x12);
        x8 = 1;
        if (((int32_t)x12) != 10) {
            x11 = (int64_t)(x13);
            if (((int32_t)x12) == 13) goto loc_16a1350;
            goto loc_16a1340;
        }
        goto loc_16a1350;
        // 0x16a124c..0x16a1364: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x16a1c90 (152 bytes, 38 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(arg1)) != 0) {
            sub_5afa28(arg0, " : ", 3);
            sub_5afa28((arg0 + 24), "\n", 1);
        } else {
            sub_5afa28(arg0, ":", 1);
            sub_5afa28((arg0 + 24), g_data_0x1c7dc30, 0);
        }
        auto call_3_1 = sub_5afa28();
        return call_3_1;
        // 0x16a1c90..0x16a1d28: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x16a1d28 (140 bytes, 35 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 72);
        auto call_0_2 = sub_16a1c90(arg0, ((int32_t)(((int32_t)(arg1)))));
        return call_0_2;
        // 0x16a1d28..0x16a1db4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x16a1db4 (180 bytes, 45 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_16a1e68(arg0, arg1, arg2, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        auto call_2_3 = sub_66fbc0(arg1, v2_1, v2_2);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x16a1db4..0x16a1e68: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16a1e68 (1060 bytes, 265 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_34 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        auto call_0_2 = sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v0_1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if (x8 != 0) {
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    local_34 = 34;
                    auto call_3_1 = sub_66fbc0(arg1, &local_34, 1);
                    auto call_3_2 = strlen@plt(*(int64_t*)((char*)(arg2) + 0x8));
                    auto call_3_3 = sub_66fbc0(call_3_1, *(int64_t*)((char*)(arg2) + 0x8), call_3_2);
                    local_34 = 34;
                    auto call_3_4 = sub_66fbc0(call_3_3, &local_34, 1);
                    auto v3_5 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto call_3_6 = sub_66fbc0(call_3_4, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v3_5);
                    x0 = (int64_t)(call_3_6);
                }
            }
        }
        x8 = (int64_t)(*(int32_t*)(arg2));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            x27 = (int64_t)((arg3 + 1));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5d52c) + (x8 << 2)) + g_data_0x1c5d52c)))))) { // jump table @ 0x1c5d52c
                case 0: goto loc_16a1f64;
                case 1: goto loc_16a1fb0;
                case 2: goto loc_16a1fa0;
                case 3: goto loc_16a1fc0;
                case 4: goto loc_16a1f74;
                case 5: goto loc_16a1fec;
                case 6: goto loc_16a2108;
                case 7: goto loc_16a1fd0;
                default: goto loc_16a2228;
            }
            loc_16a1f64:
            loc_16a1f98:
            loc_16a2224:
            auto call_36_1 = sub_66fbc0();
            x0 = (int64_t)(call_36_1);
        }
        loc_16a2228:
        return x0;
        loc_16a1f74:
        goto loc_16a1f98;
        loc_16a1fa0:
        auto call_9_1 = sub_163645c(arg1, *(double*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_9_1);
        goto loc_16a2228;
        loc_16a1fb0:
        auto call_10_1 = sub_16a24e0(x0, arg1, *(int64_t*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_10_1);
        goto loc_16a2228;
        loc_16a1fc0:
        auto call_11_1 = sub_c6fc8c(arg1, *(int64_t*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_11_1);
        goto loc_16a2228;
        loc_16a1fd0:
        strlen@plt(*(int64_t*)((char*)(arg2) + 0x10));
        goto loc_16a2224;
        loc_16a1fec:
        auto call_13_1 = sub_66fbc0(arg1, "{", 1);
        auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v13_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        sub_66fbc0(call_13_1, v13_2, v13_3);
        x28 = (int64_t)((arg0 + 25));
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) != 0) {
            x23 = (int64_t)((arg2 + 32));
            x24 = (int64_t)((arg0 + 48));
            x25 = 0;
            do {
                sub_655b84(arg3, x24, /* sret_x8= */ &local_18);
                sub_16a1e68(arg0, arg1, x23, &local_18, 1);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))))) {
                    sub_66fbc0(arg1, ",", 1);
                }
                auto v19_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
                sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x28)), v19_1);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x23))) - 5)))) <= (uint64_t)(1)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x14));
                } else {
                    x8 = 1;
                }
                x23 = (int64_t)((x23 + (x8 << 5)));
            } while ((uint64_t)(((int32_t)x25)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10)))));
        }
        auto v23_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg3) + 0x10)), v23_1);
        loc_16a2220:
        goto loc_16a2224;
        loc_16a2108:
        auto call_24_1 = sub_66fbc0(arg1, "[", 1);
        auto v24_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v24_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        sub_66fbc0(call_24_1, v24_2, v24_3);
        x28 = (int64_t)((arg0 + 25));
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) != 0) {
            x23 = (int64_t)((arg2 + 32));
            x24 = (int64_t)((arg0 + 48));
            x25 = 0;
            do {
                sub_655b84(arg3, x24, /* sret_x8= */ sp);
                sub_16a1e68(arg0, arg1, x23, sp, 1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))))) {
                    sub_66fbc0(arg1, ",", 1);
                }
                auto v30_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
                sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x28)), v30_1);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x23))) - 5)))) <= (uint64_t)(1)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x14));
                } else {
                    x8 = 1;
                }
                x23 = (int64_t)((x23 + (x8 << 5)));
            } while ((uint64_t)(((int32_t)x25)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10)))));
        }
        auto v34_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg3) + 0x10)), v34_1);
        goto loc_16a2220;
        // 0x16a1e68..0x16a228c: 265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // helper @ 0x16a24e0 (720 bytes, 180 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a24e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_c = 0;
        auto call_0_1 = strlen@plt(arg2);
        local_10 = 34;
        sub_66fbc0(arg1, &local_10, 1);
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(uint8_t*)(arg2));
        if (((int32_t)(x23)) != 0) {
            x8 = (int64_t)(arg2);
            x22 = (int64_t)("\\\"");
            x24 = (int64_t)("\\u");
            x25 = 4;
            x27 = -75;
            x28 = 48;
            do {
                if ((((int32_t)x23) & (1ULL << 7)) == 0) {
                    x0 = (int64_t)((((int32_t)x23) & 255));
                    if (((int32_t)(x0)) == 34) goto loc_16a272c;
                    if (((int32_t)x0) != 92) goto loc_16a26ec;
                    loc_16a2654:
                    goto loc_16a274c;
                }
                sub_14cf860(&local_10, (((int32_t)x21) - ((int32_t)((((int32_t)x8) - ((int32_t)(arg2)))))), &local_c);
                auto call_12_2 = sub_66fbc0(arg1, x24, 2);
                *(int32_t*)((char*)((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18))) + 0x90) = ((int32_t)x28);
                *(int64_t*)((char*)((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18))) + 0x18) = x25;
                auto v12_3 = (((int32_t)(*(int32_t*)((char*)((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18))) + 0x8))) & ((int32_t)x27));
                *(int32_t*)((char*)((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v12_3)) | 8)));
                auto call_12_4 = sub_75df8c(call_12_2, local_c);
                auto v12_5 = (((int32_t)(*(int32_t*)((char*)((call_12_4 + *(int64_t*)((char*)(*(int64_t*)(call_12_4)) - 0x18))) + 0x8))) & ((int32_t)x27));
                *(int32_t*)((char*)((call_12_4 + *(int64_t*)((char*)(*(int64_t*)(call_12_4)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v12_5)) | 2)));
                x8 = (int64_t)(local_10);
                loc_16a275c:
                x23 = (int64_t)(*(uint8_t*)(x8));
            } while (((int32_t)(x23)) != 0);
        }
        local_10 = 34;
        auto call_22_1 = sub_66fbc0(arg1, &local_10, 1);
        x0 = (int64_t)(call_22_1);
        return x0;
        loc_16a2568: // loop header
        if (((int32_t)x9) != 92) {
            loc_16a2570:
            auto call_3_1 = sub_66fbc0(arg1, x24, 2);
            *(int32_t*)((char*)((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18))) + 0x90) = ((int32_t)x28);
            *(int64_t*)((char*)((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18))) + 0x18) = x25;
            auto v3_2 = (((int32_t)(*(int32_t*)((char*)((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18))) + 0x8))) & ((int32_t)x27));
            *(int32_t*)((char*)((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v3_2)) | 8)));
            local_c = (int64_t)(((int32_t)(*(uint8_t*)(local_10))));
            auto call_3_3 = sub_66fbc0(call_3_1, &local_c, 1);
            auto v3_4 = (((int32_t)(*(int32_t*)((char*)((call_3_3 + *(int64_t*)((char*)(*(int64_t*)(call_3_3)) - 0x18))) + 0x8))) & ((int32_t)x27));
            *(int32_t*)((char*)((call_3_3 + *(int64_t*)((char*)(*(int64_t*)(call_3_3)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v3_4)) | 2)));
            goto loc_16a2750;
        }
        goto loc_16a2654;
        loc_16a25ec:
        loc_16a274c:
        sub_66fbc0();
        loc_16a2750:
        local_10 = (int64_t)((local_10 + 1));
        x8 = (int64_t)((local_10 + 1));
        goto loc_16a275c;
        loc_16a2600:
        goto loc_16a274c;
        loc_16a2614:
        goto loc_16a274c;
        loc_16a2628:
        goto loc_16a274c;
        loc_16a26ec:
        auto call_13_1 = iscntrl@plt();
        if (((int32_t)(call_13_1)) != 0) {
            x8 = (int64_t)((((int32_t)((((int32_t)x23) & 255))) - 8));
            x9 = (int64_t)((((int32_t)x23) & 255));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(26)) goto loc_16a2568;
            x9 = (int64_t)(g_data_0x1c5d54c);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5d54c) + (x8 << 2)) + g_data_0x1c5d54c)))))) { // jump table @ 0x1c5d54c
                case 0: goto loc_16a2718;
                case 1: goto loc_16a25ec;
                case 2: goto loc_16a2600;
                case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: goto loc_16a2570;
                case 4: goto loc_16a2628;
                case 5: goto loc_16a2614;
                case 26: goto loc_16a272c;
                default: goto loc_16a2568;
            }
            loc_16a2718:
            goto loc_16a274c;
        }
        local_c = (int64_t)(((int32_t)x23));
        goto loc_16a274c;
        loc_16a272c:
        goto loc_16a274c;
        // 0x16a24e0..0x16a27b0: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1754018 (76 bytes, 19 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg0->vfunc_228();
        if ((((int32_t)(vcall_0_1)) & 255) != 0) {
            arg0->vfunc_16();
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x1754018..0x1754064: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x17541b0 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17541b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        auto vcall_0_1 = arg1->vfunc_6(arg2);
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(vcall_0_1);
        if (x22 != 0) {
            auto vcall_1_1 = arg1->vfunc_21(x22);
            arg1->vfunc_23(x22);
            *(int64_t*)((char*)(arg0) + 0x10) = vcall_1_1;
            auto call_1_3 = strlen@plt(arg2);
            sub_5afa28((arg0 + 24), arg2, call_1_3);
            x0 = 1;
        } else {
            auto vcall_2_1 = arg1->vfunc_228();
            if ((((int32_t)(vcall_2_1)) & 255) != 0) {
                arg1->vfunc_16();
            }
            x0 = 0;
        }
        return x0;
        // 0x17541b0..0x1754284: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1754374 (280 bytes, 70 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x21 = 0, x24 = 0;
        *(int64_t*)(arg0) = arg1;
        x1 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
        x21 = (int64_t)(arg0);
        if (x1 != 0) {
            auto vcall_1_1 = arg1->vfunc_33(x1, arg3, arg4);
            *(int64_t*)((arg0 + 0x8)) = vcall_1_1;
            auto vcall_1_2 = arg1->vfunc_228();
            x24 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)(vcall_1_2)) & 255) != 0) {
                arg1->vfunc_16();
            }
            x8 = (int64_t)((arg2 + 24));
            x21 = (int64_t)((arg0 + 16));
            if (x21 != x8) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x28) : (x8 + 1));
                auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x18)) >> 1) : *(int64_t*)((char*)(arg2) + 0x20));
                sub_5afa28(x21, v4_1, v4_2);
            }
            sub_60fb50(x21, ".", 1);
            auto call_5_2 = strlen@plt(arg3);
            sub_60fb50(x21, arg3, call_5_2);
            auto call_5_4 = strlen@plt(arg4);
            sub_60fb50(x21, arg4, call_5_4);
            goto loc_175446c;
        }
        x24 = (int64_t)((arg0 + 8));
        loc_175446c:
        return (*(int64_t*)(x24) != 0);
        // 0x1754374..0x175448c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24e50b0) ---
    //   [0] 0x1690ef0  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [1] 0x1691884  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [2] 0x16917f8  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [3] 0x1690f00  own implementation (rendered above); introduced by Sexy::NotificationManager; deleting destructor (calls operator delete)
    //   [4] 0x1691a24  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [5] 0x1691ad8  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [6] 0x1691e60  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [7] 0x1691b64  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [8] 0x1691e98  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [9] 0x1691f70  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [10] 0x1692048  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [11] 0x1692108  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [12] 0x1691e94  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [13] 0x1690dbc  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [14] 0x1690e4c  own implementation (rendered above); introduced by Sexy::NotificationManager
    //   [15] 0x169093c  own implementation (rendered above); introduced by Sexy::AndroidNotificationManagerImpl
};
