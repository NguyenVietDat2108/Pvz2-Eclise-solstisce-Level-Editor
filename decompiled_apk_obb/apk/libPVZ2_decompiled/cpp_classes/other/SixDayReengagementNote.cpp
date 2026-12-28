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

    // --- Complete Virtual Slot Table (6 slots of 0x242ab60) ---
    //   [0] 0xd3bfc0  own implementation (rendered above); introduced by SixDayReengagementNote; deleting destructor (calls operator delete)
    //   [1] 0xd3bffc  own implementation (rendered above); introduced by SixDayReengagementNote; deleting destructor (calls operator delete)
    //   [2] 0xd3c038  own implementation (rendered above); introduced by SixDayReengagementNote; deleting destructor (calls operator delete)
    //   [3] 0xd3c3f8  own implementation (rendered above); introduced by SixDayReengagementNote
    //   [4] 0xd3c310  own implementation (rendered above); introduced by SixDayReengagementNote
    //   [5] 0xd3c3f0  own implementation (rendered above); introduced by SixDayReengagementNote
};
