// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SixDayReengagementNote | VTable: 0x242ab60 (6 virtual slots) | type_info 0x242abb0
// C++ name: SixDayReengagementNote
// Inheritance (RTTI primary bases): SixDayReengagementNote -> PotentialNotification
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SixDayReengagementNote : public PotentialNotification {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0xd3bfc0 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SixDayReengagementNote;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            auto call_1_1 = operator_delete@plt(x0);
            this->ptr_10 = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd3bfc0..0xd3bffc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd3bffc (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SixDayReengagementNote;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0xd3bffc..0xd3c038: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd3c038 (728 bytes, 182 instructions) - deleting destructor (calls operator delete)
    // strings: ["Has played Vase Breaker","false","true","Last Play Level","Last Play Time"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_124575c(this->ptr_8, g_data_0x2584220);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x22 = (int64_t)((*(int64_t*)((char*)(x20) + 0x38) + 518400));
            x24 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x44))) != 0));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_111b214(x21);
            x25 = (int64_t)((((int32_t)x22) - ((int32_t)(call_3_1))));
            goto loc_d3c0e8;
        }
        x24 = 0;
        x25 = -1;
        loc_d3c0e8:
        auto call_5_1 = operator_new@plt(32);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        local_10 = (int64_t)(call_5_1);
        *(uint8_t*)((char*)(call_5_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_5_1) + 0xf) = *(int64_t*)((char*)("Has played Vase Breaker") + 0xf);
        *(__int128*)(call_5_1) = *(__int128*)("Has played Vase Breaker");
        local_20 = 0;
        local_20 = (int64_t)(((int32_t)((((((int32_t)x24) != 0) ? 4 : (4 + 1)) << 1))));
        local_30 = 0;
        memcpy@plt((&local_20 | 1), ((((int32_t)x24) != 0) ? "true" : "false"), ((((int32_t)x24) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_20);
        *(uint8_t*)((char*)((&local_20 | 1)) + ((((int32_t)x24) != 0) ? 4 : (4 + 1))) = 0;
        arg1->vfunc_4(sp, &local_20);
        if (((local_20) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_d3c1a4;
            loc_d3c18c: // loop header
            if (x20 != 0) goto loc_d3c1b0;
            goto loc_d3c26c;
        }
        operator_delete@plt(local_30);
        if (((local_0) & 1) == 0) goto loc_d3c18c;
        loc_d3c1a4:
        operator_delete@plt(local_10);
        if (x20 != 0) {
            loc_d3c1b0:
            std::string sso_20 = "Last Play Level";
            arg1->vfunc_4(&sso_20, (x20 + 32));
            sso_20 = "Last Play Time";
            sub_d39a70(*(int64_t*)((char*)(x20) + 0x38), /* sret_x8= */ sp);
            arg1->vfunc_4(&sso_20, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        loc_d3c26c:
        x8 = (int64_t)((((int32_t)x25) > 0));
        return (((int32_t)x24) & ((int32_t)x8));
        // 0xd3c038..0xd3c310: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // vtable[3] @ 0xd3c3f8 (88 bytes, 22 instructions)
    // strings: ["[LOCAL_NOTE_VASEBREAKER_6D_01]"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xe) = *(__int128*)((char*)("[LOCAL_NOTE_VASEBREAKER_6D_01]") + 0xe);
        *(__int128*)(call_0_1) = *(__int128*)("[LOCAL_NOTE_VASEBREAKER_6D_01]");
        *(uint8_t*)((char*)(call_0_1) + 0x1e) = 0;
        return call_0_1;
        // 0xd3c3f8..0xd3c450: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xd3c310 (224 bytes, 56 instructions)
    // strings: ["vasebreaker-6d"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(this->ptr_10);
        if (x20 == 0) {
            auto call_1_1 = sub_124575c(this->ptr_8, g_data_0x2584220);
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x21 = (int64_t)((*(int64_t*)((char*)(x0) + 0x38) + 518400));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_3_1);
                }
                auto call_4_1 = sub_111b214(x20);
                x21 = (int64_t)((((int32_t)x21) - ((int32_t)(call_4_1))));
                goto loc_d3c39c;
            }
            x21 = -1;
            loc_d3c39c:
            auto call_6_1 = operator_new@plt(32);
            sub_c2a8d8(call_6_1, ((int32_t)x21), 8, 0, "vasebreaker-6d", 0);
            this->ptr_10 = call_6_1;
            x20 = (int64_t)(call_6_1);
        }
        return x20;
        // 0xd3c310..0xd3c3f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[5] @ 0xd3c3f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd3c3f0..0xd3c3f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc2a8d8 (24 bytes, 6 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2a8d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg3));
        *(int64_t*)((char*)(arg0) + 0x10) = arg4;
        *(uint8_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(arg5)) & 1)));
        return;
        // 0xc2a8d8..0xc2a8f0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd39a70 (768 bytes, 192 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d39a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_a0 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x20);
        auto v2_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v2_3 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_a0 = (int64_t)(v2_2);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, v2_3);
        std_ios_base_init@plt(((char*)(&local_20) + 128), ((char*)(&local_20) + 24));
        double fv2_5 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_20 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_a0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_30) = fv2_5;
        std_locale_locale_ctor@plt(((char*)(&local_20) + 32));
        local_8 = 0;
        local_10 = 0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        local_38 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        local_18 = 0;
        sub_637210(((char*)(&local_20) + 24), &local_8);
        x19 = (int64_t)(((char*)(&local_20) + 128));
        x20 = (int64_t)(((char*)(&local_20) + 32));
        x22 = (int64_t)(((char*)(&local_20) + 24));
        x23 = (int64_t)(((((int32_t)((arg0 - call_2_1))) < 0) ? "ago" : "from now"));
        x24 = (int64_t)(((((int32_t)((arg0 - call_2_1))) >= 0) ? (arg0 - call_2_1) : (-(arg0 - call_2_1))));
        x26 = (int64_t)((arg0 - call_2_1));
        x27 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x28 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_111b804(((int32_t)(x24)), /* sret_x8= */ &local_8);
        sub_66fbc0(((char*)(&local_20) + 16), ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        x24 = (int64_t)(((char*)(&local_20) + 16));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_66fbc0(x24, x23, ((((int32_t)x26) < 0) ? 3 : 8));
        sub_637518(x22, /* sret_x8= */ sret_x8);
        local_20 = (int64_t)((x27 + 24));
        local_a0 = (int64_t)((x27 + 104));
        local_30 = (int64_t)((x27 + 64));
        local_38 = (int64_t)((x28 + 16));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        local_38 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_8_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xd39a70..0xd39d70: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x111b804 (148 bytes, 37 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 13);
        auto v0_2 = (v0_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 63));
        auto v0_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_4 = (v0_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63));
        auto v0_5 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_6 = (v0_5 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_7 = ((int64_t)(((__int128)(int64_t)((arg0 - (v0_2 * 86400))) * (__int128)0x48d159e26af37c05) >> 64));
        auto v0_8 = ((int64_t)(((__int128)(int64_t)((arg0 - (v0_4 * 3600))) * (__int128)0x8888888888888889) >> 64));
        auto v0_9 = (((int64_t)((v0_8 + (arg0 - (v0_4 * 3600)))) >> 5) + ((uint64_t)((v0_8 + (arg0 - (v0_4 * 3600)))) >> 63));
        return sub_14d5764("%ld %02ld:%02ld:%02ld", v0_2, (((int64_t)(v0_7) >> 10) + ((uint64_t)(v0_7) >> 63)), v0_9, (arg0 - (v0_6 * 60)));
        // 0x111b804..0x111b898: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x124575c (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124575c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1455ebc(arg0);
        // 0x124575c..0x1245760: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1455ebc (456 bytes, 114 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1455ebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1453a98();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x130));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x138));
        if (*(int64_t*)((char*)(x19) + 0x130) != *(int64_t*)((char*)(x19) + 0x138)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)(v1_1);
            do {
                x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x8));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x21 + 9));
                    x26 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                }
                if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) != 0) {
                    auto call_6_1 = memcmp@plt(x0, x22);
                    if (((int32_t)(call_6_1)) != 0) goto loc_1455f4c;
                }
                if (x26 == x25) goto loc_1456014;
                loc_1455f4c:
                x21 = (int64_t)((x21 + 72));
            } while (x24 != x21);
        }
        Sexy_RtObject_InitVtable_0x1639f68(sp);
        local_0 = (int64_t)(&vtable_ArcadeLastPlayData);
        local_8 = 0;
        local_30 = 0;
        local_18 = 0;
        local_20 = 0;
        x0 = (int64_t)((sp + 8));
        x21 = (int64_t)(&vtable_ArcadeLastPlayData);
        if (x0 != arg1) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v10_1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x138));
        if (x0 != *(int64_t*)((char*)(x19) + 0x140)) {
            sub_145db48(x0, sp);
            *(int64_t*)((char*)(x19) + 0x138) = (*(int64_t*)((char*)(x19) + 0x138) + 72);
            x20 = (int64_t)((*(int64_t*)((char*)(x19) + 0x138) + 72));
        } else {
            sub_145d99c((x19 + 304), sp);
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x138));
        }
        local_0 = (int64_t)((x21 + 16));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x21 = (int64_t)((x20 - 72));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(sp);
        loc_1456014:
        return x21;
        // 0x1455ebc..0x1456084: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x145d99c (428 bytes, 107 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145d99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        x23 = 0x38e38e38e38e38e;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_145db20;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 3)) << 3));
            x22 = (int64_t)(call_3_1);
            loc_145da3c: // loop header
            auto call_4_1 = sub_145db48((x22 + (x21 * 72)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x23 * 72)));
            x9 = (int64_t)(((x22 + (x21 * 72)) + 72));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((x22 + (x21 * 72)));
            if (x10 != x20) {
                x11 = (int64_t)(&vtable_ArcadeLastPlayData);
                do {
                    *(int64_t*)((x21 - 0x48)) = x11;
                    *(int64_t*)((char*)((x21 - 0x48)) + 0x18) = *(int64_t*)((char*)(x10) - 0x30);
                    *(__int128*)((char*)((x21 - 0x48)) + 0x8) = *(__int128*)((char*)(x10) - 0x40);
                    *(int64_t*)((char*)(x10) - 0x40) = 0;
                    *(int64_t*)((char*)(x10) - 0x38) = 0;
                    *(int64_t*)((char*)(x10) - 0x30) = 0;
                    *(int64_t*)((char*)((x21 - 0x48)) + 0x30) = *(int64_t*)((char*)(x10) - 0x18);
                    *(__int128*)((char*)((x21 - 0x48)) + 0x20) = *(__int128*)((char*)(x10) - 0x28);
                    *(int64_t*)((char*)(x10) - 0x20) = 0;
                    *(int64_t*)((char*)(x10) - 0x18) = 0;
                    *(int64_t*)((char*)(x10) - 0x28) = 0;
                    *(__int128*)((char*)((x21 - 0x48)) + 0x38) = *(__int128*)((char*)(x10) - 0x10);
                    x10 = (int64_t)((x10 - 72));
                    x21 = (int64_t)((x21 - 0x48));
                } while (x20 != x10);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_145dac8;
            }
            x22 = (int64_t)(x20);
            loc_145dac8:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != x22) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x48)))->vfunc_2();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x48));
                } while (x22 != x20);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_145db20:
        x22 = 0;
        goto loc_145da3c;
        // 0x145d99c..0x145db48: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x145db48 (416 bytes, 104 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145db48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = &vtable_ArcadeLastPlayData;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_145dcac;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_145dbf0;
                goto loc_145dc00;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_145dbf0:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_145dc00:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_145dcb4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_145dc78;
                goto loc_145dc88;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x23;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_145dc78:
            auto call_16_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_145dc88:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((char*)(arg1) + 0x38);
        return *(__int128*)((char*)(arg1) + 0x38);
        loc_145dcac:
        throw_length_error_0x5ac64c(arg0);
        loc_145dcb4:
        throw_length_error_0x5ac64c(x22);
        // 0x145db48..0x145dce8: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x242ab60) ---
    //   [0] 0xd3bfc0  own implementation (rendered above); introduced by SixDayReengagementNote; deleting destructor (calls operator delete)
    //   [1] 0xd3bffc  own implementation (rendered above); introduced by SixDayReengagementNote; deleting destructor (calls operator delete)
    //   [2] 0xd3c038  own implementation (rendered above); introduced by SixDayReengagementNote; deleting destructor (calls operator delete)
    //   [3] 0xd3c3f8  own implementation (rendered above); introduced by SixDayReengagementNote
    //   [4] 0xd3c310  own implementation (rendered above); introduced by SixDayReengagementNote
    //   [5] 0xd3c3f0  own implementation (rendered above); introduced by SixDayReengagementNote
};
