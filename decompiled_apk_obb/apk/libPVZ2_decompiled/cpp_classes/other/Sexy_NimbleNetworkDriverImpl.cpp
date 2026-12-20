// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::NimbleNetworkDriverImpl | VTable: 0x24e37c0 (6 virtual slots) | type_info 0x24e3810
// C++ name: Sexy::NimbleNetworkDriverImpl
// Inheritance (RTTI primary bases): Sexy::NimbleNetworkDriverImpl -> Sexy::INimbleNetworkDriver
// Output group: other
// All direct bases: Sexy::INimbleNetworkDriver@+0x0, N4Sexy13LazySingletonINS_23NimbleNetworkDriverImplEEE@+0x8
// Secondary vtable 0x24e3800 (offset_to_top -8, 2 slots): 0x167fb68, 0x167fb94
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_NimbleNetworkDriverImpl : public Sexy_INimbleNetworkDriver {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x167fa14 (340 bytes, 85 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_NimbleNetworkDriverImpl), 1, (&vtable_Sexy_NimbleNetworkDriverImpl + 80));
        this->vtable = fv0_1;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_30);
        x21 = (int64_t)(this->ptr_38);
        if (x0->ptr_38 != x0->ptr_30) {
            do {
                auto vcall_1_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 - 0x30));
            } while (x20 != x21);
            x21 = (int64_t)(*(int64_t*)((this + 0x30)));
            x22 = (int64_t)((this + 0x30));
            goto loc_167fa7c;
        }
        x21 = (int64_t)(x20);
        x22 = (int64_t)((this + 48));
        loc_167fa7c:
        this->ptr_38 = x20;
        this->ptr_28 = &vtable_Sexy_Event1_int;
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)(x22));
                goto loc_167fac0;
            }
            x0 = (int64_t)(x21);
            loc_167fac0:
            this->ptr_38 = x21;
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_18);
            if (x22 != x21) {
                loc_167fadc: // loop header
                bool cond_12 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_12) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                        x9 = (int64_t)(excl_14_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_167fb0c;
                }
                if (x22 != x21) goto loc_167fadc;
                loc_167fb2c:
                x0 = (int64_t)(this->ptr_10);
                goto loc_167fb38;
            }
            x0 = (int64_t)(x21);
            loc_167fb38:
            this->ptr_18 = x21;
            auto call_21_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_21_1);
        }
        this->ptr_8 = &vtable_Sexy_LazySingleton_Sexy_NimbleNetworkDriverImpl;
        *(int64_t*)(&g_data_0x25a5040) = 0;
        return x0;
        loc_167fb0c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x22 != x21) goto loc_167fadc;
        goto loc_167fb2c;
        // 0x167fa14..0x167fb68: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x167fb70 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_NimbleNetworkDriverImpl_vfunc_0_0x167fa14(this);
        return operator_delete@plt(this);
        // 0x167fb70..0x167fb94: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x167fbbc (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_38);
        if (x0->ptr_38 != x0->ptr_40) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(x1) + 0x14);
            *(int64_t*)(x8) = &vtable_Sexy_Delegate1_int;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((char*)(x1) + 0x8);
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
            *(int64_t*)((char*)(x0) + 0x38) = (*(int64_t*)((char*)(x0) + 0x38) + 48);
            return *(__int128*)((char*)(x1) + 0x8);
        }
        return sub_7a059c((x0 + 48));
        // 0x167fbbc..0x167fc18: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x167fc18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_168154c((this + 40));
        // 0x167fc18..0x167fc20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x167fc20 (1904 bytes, 476 instructions)
    // strings: ["`cc","TZc","`cc"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_118 = 0, local_128 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_m20 = 0, local_m30 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0, local_m80 = 0, local_ma0 = 0;
        sub_16a1d28(&local_38, 0);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v0_3 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_140 = (int64_t)(v0_2);
        *(__int128*)(&local_c0) = simd_insert_u64(0.0, 0, v0_3);
        local_10 = (int64_t)(((char*)(&local_c0) + 128));
        std_ios_base_init@plt(((char*)(&local_c0) + 128), ((char*)(&local_c0) + 24));
        double fv0_5 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_c0 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_140 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_d0) = fv0_5;
        std_locale_locale_ctor@plt(((char*)(&local_c0) + 32));
        local_m40 = 0;
        *(__int128*)((char*)(&local_c0) + 0x48) = 0.0;
        *(__int128*)((char*)(&local_c0) + 0x38) = 0.0;
        *(__int128*)((char*)(&local_c0) + 0x28) = 0.0;
        local_d8 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)((char*)(&local_c0) + 0x68) = 0.0;
        *(__int128*)((char*)(&local_c0) + 0x58) = 0.0;
        local_m30 = 0;
        sub_637210(((char*)(&local_c0) + 24), &local_m40);
        x19 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x21 = (int64_t)(arg2);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(arg1);
        x26 = (int64_t)(((char*)(&local_c0) + 24));
        x28 = (int64_t)(((char*)(&local_c0) + 32));
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        auto call_2_1 = sub_1632674(arg2);
        sub_16a1db4(&local_38, ((char*)(&local_c0) + 16), call_2_1, /* sret_x8= */ &local_c0);
        sub_637518(x26, /* sret_x8= */ &local_20);
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        if (x0 != 0) {
            if (arg3 == x0) goto loc_167fda0;
            auto vcall_4_1 = x0->vfunc_2();
            local_m80 = (int64_t)(vcall_4_1);
            goto loc_167fdb8;
        }
        local_m80 = 0;
        loc_167fdb8:
        auto call_7_1 = operator_new@plt(112);
        *(int64_t*)((char*)(call_7_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_7_1) + 0x10) = 0;
        local_b0 = 0;
        *(int64_t*)(call_7_1) = &vtable_std_shared_ptr_emplace_Sexy_NimbleWebTransaction_std_allocator_Sexy_NimbleWebTransaction;
        local_a0 = 0;
        x24 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_b0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_a0) = *(__int128*)(arg1);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_1680120;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x26 << 1))));
                x27 = (int64_t)((&local_a0 | 1));
                if (x26 != 0) goto loc_167fe54;
                goto loc_167fe64;
            }
            auto call_13_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_13_1);
            x28 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
            loc_167fe54:
            memcpy@plt(x27, x25, x26);
            loc_167fe64:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        local_20 = 0;
        local_90 = (int64_t)(local_30);
        *(__int128*)(&local_80) = *(__int128*)(&local_20);
        local_30 = 0;
        x0 = (int64_t)(local_m80);
        if (x0 != 0) {
            if (&local_ma0 == x0) goto loc_167fea8;
            local_m50 = (int64_t)(x0);
            local_m80 = 0;
            goto loc_167fec0;
        }
        local_m50 = 0;
        loc_167fec0:
        local_m20 = 0;
        auto call_21_1 = operator_new@plt(64);
        auto v21_2 = &vtable_std_function_func_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_std_allocator_Sexy_NimbleNetworkDriverImpl_CreateWebRequest_std_string_Sexy_StructuredData_const_std_function_void_Sexy_StructuredData_const_0_void_Sexy_StructuredData_const;
        *(int64_t*)(call_21_1) = (v21_2 + 16);
        x0 = (int64_t)(local_m50);
        x1 = (int64_t)((call_21_1 + 0x10));
        x25 = (int64_t)(call_21_1);
        if (x0 != 0) {
            if (&local_m70 == x0) goto loc_167ff0c;
            *(int64_t*)((char*)(x25) + 0x30) = x0;
            local_m50 = 0;
            goto loc_167ff1c;
        }
        *(int64_t*)((char*)(x25) + 0x30) = 0;
        loc_167ff1c:
        local_m20 = (int64_t)(x25);
        sub_16803e8((x24 + 32), this, &local_a0, &local_80, &local_m40);
        x0 = (int64_t)(local_m20);
        x25 = (int64_t)((x24 + 32));
        if (&local_m40 != x0) {
            if (x0 == 0) goto loc_167ff68;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167ff64;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167ff64:
        ((auto(*)(...))(x8))(x0);
        loc_167ff68:
        x0 = (int64_t)(local_m50);
        if (&local_m70 != x0) {
            if (x0 == 0) goto loc_167ff94;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167ff90;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167ff90:
        ((auto(*)(...))(x8))(x0);
        loc_167ff94:
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        *(int64_t*)(sret_x8) = x25;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x24;
        sub_16816c8(sret_x8, x25, x25);
        x0 = (int64_t)(local_m80);
        if (&local_ma0 != x0) {
            if (x0 == 0) goto loc_167fff4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_167fff0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_167fff0:
        ((auto(*)(...))(x8))(x0);
        loc_167fff4:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x8 = (int64_t)(this->ptr_18);
        if (x8 != this->ptr_20) {
            *(int64_t*)(x8) = *(int64_t*)(sret_x8);
            *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(sret_x8) + 0x8);
            x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x9 != 0) {
                x8 = (int64_t)((x9 + 8));
                do {
                    uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_50_1 + 1);
                } while (0 != 0);
                x8 = (int64_t)(this->ptr_18);
            }
            this->ptr_18 = (x8 + 16);
            goto loc_1680054;
        }
        sub_16821fc((this + 16), sret_x8);
        loc_1680054:
        local_c0 = (int64_t)((x19 + 24));
        local_140 = (int64_t)((x19 + 104));
        local_d0 = (int64_t)((x19 + 64));
        local_d8 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_118) & 1) != 0) {
            operator_delete@plt(local_128);
        }
        local_d8 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x28);
        auto call_56_2 = std_ios_base_ios_base_dtor@plt(local_10);
        x0 = (int64_t)(call_56_2);
        if (((local_68) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_1680108;
            loc_16800b8: // loop header
            if (((local_38) & 1) != 0) {
                loc_16800c0: // loop header
                auto call_59_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_59_1);
            }
            loc_16800c8: // loop header
            return x0;
        }
        auto call_62_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_62_1);
        if (((local_50) & 1) == 0) goto loc_16800b8;
        loc_1680108:
        auto call_63_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_63_1);
        if (((local_38) & 1) != 0) goto loc_16800c0;
        goto loc_16800c8;
        loc_167fda0:
        local_m80 = (int64_t)(&local_ma0);
        x0->vfunc_3(&local_ma0);
        goto loc_167fdb8;
        loc_167fea8:
        local_m50 = (int64_t)(&local_m70);
        x0->vfunc_3(&local_m70);
        goto loc_167fec0;
        loc_167ff0c:
        *(int64_t*)((char*)(x25) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_167ff1c;
        loc_1680120:
        throw_length_error_0x5ac64c(&local_a0);
        // 0x167fc20..0x1680390: 476 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 118 basic blocks (9 unwind)
    }

    // vtable[5] @ 0x168150c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this + 16);
        // 0x168150c..0x1681514: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7a059c (396 bytes, 99 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a059c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0x555555555555555;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_7a0718;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_7a0624: // loop header
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(arg1) + 0x14);
            *(int64_t*)((x0 + (x24 * 48))) = &vtable_Sexy_Delegate1_int;
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x24 * 48)));
            x9 = (int64_t)((x0 + (x23 * 48)));
            x10 = (int64_t)(((x0 + (x24 * 48)) + 48));
            x11 = (int64_t)(&vtable_Sexy_Delegate1_int);
            if (x22 != x20) {
                x12 = 0;
                x13 = (int64_t)((x20 - x22));
                x14 = (int64_t)(&vtable_Sexy_DelegateBase);
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x14;
                    *(__int128*)((char*)((x8 + x12)) - 0x1c) = *(__int128*)((char*)((x22 + x12)) - 0x1c);
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x11;
                    *(__int128*)((char*)((x8 + x12)) - 0x28) = *(__int128*)((char*)((x22 + x12)) - 0x28);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x22 + x12)) - 0x8);
                    x12 = (int64_t)((x12 - 48));
                } while (x13 != x12);
                *(int64_t*)(arg0) = (x8 + x12);
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x20) {
                    do {
                        auto vcall_8_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x0 = (int64_t)(vcall_8_1);
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x20 != x21);
                }
                if (x20 == 0) {
                    loc_7a0704:
                    return x0;
                }
                loc_7a06e0: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) goto loc_7a06e0;
            goto loc_7a0704;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7a0718:
        x0 = 0;
        goto loc_7a0624;
        // 0x7a059c..0x7a0728: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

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

    // helper @ 0x16803e8 (1260 bytes, 315 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16803e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_m20 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) goto loc_1680458;
            loc_1680444: // loop header
            goto loc_168045c;
        }
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_1680444;
        loc_1680458:
        loc_168045c:
        sub_14d5a1c("NimbleWebTransaction: Sending Post Request. URL[%s] Body[%s]\n");
        auto v5_2 = &vtable_std_function_func_Sexy_NimbleWebTransaction_NimbleWebTransaction_Sexy_INimbleNetworkDriver_std_string_std_string_std_function_void_Sexy_StructuredData_const_1_std_allocator_Sexy_NimbleWebTransaction_NimbleWebTransaction_Sexy_INimbleNetworkDriver_std_string_std_string_std_function_void_Sexy_StructuredData_const_1_void_EA_Nimble_Base_NimbleCppHttpClient;
        local_m70 = (int64_t)((v5_2 + 16));
        local_m50 = (int64_t)(&local_m70);
        local_20 = (int64_t)((v5_2 + 16));
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_50, 2, arg2, &local_20);
        x0 = (int64_t)(local_40);
        x20 = (int64_t)((arg0 + 32));
        x26 = (int64_t)(&local_m40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_16804d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_16804cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_16804cc:
        ((auto(*)(...))(x8))(x0);
        loc_16804d0:
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 24;
        *(int32_t*)((char*)(x26) + 0x9) = 0x65707954;
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("Content-Type");
        auto call_10_1 = sub_5dc6b8(((char*)(&local_50) + 56), &local_18, &local_m40);
        x23 = (int64_t)(*(int64_t*)(call_10_1));
        x24 = (int64_t)(call_10_1);
        if (x23 == 0) {
            auto call_11_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x48) = 0;
            *(int64_t*)(call_11_1) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x8) = 0;
            *(__int128*)((char*)(call_11_1) + 0x20) = *(__int128*)(x26);
            *(int64_t*)((char*)(call_11_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_11_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = local_18;
            *(int64_t*)(x24) = call_11_1;
            x8 = (int64_t)(*(int64_t*)(local_88));
            x23 = (int64_t)(call_11_1);
            if (x8 != 0) {
                local_88 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_90);
            local_98 = (int64_t)((local_98 + 1));
        }
        sub_5afa28((x23 + 56), "application/json", 16);
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        x0 = (int64_t)(((char*)(&local_50) + 80));
        if (x0 != arg3) {
            auto v18_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v18_1);
        }
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_8);
        local_8->vfunc_3(&local_50, /* sret_x8= */ &local_m40);
        local_m40 = 0;
        local_m38 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = local_m40;
        *(int64_t*)((char*)(arg0) + 0x10) = local_m38;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_21_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_21_1 - 1);
                x9 = (int64_t)(excl_21_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m38);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
                x9 = (int64_t)(excl_26_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                x9 = (int64_t)(excl_31_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_16806b8;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) {
            loc_168069c: // loop header
            if (arg4 == x0) goto loc_16806e0;
            auto vcall_35_1 = x0->vfunc_2();
            local_m20 = (int64_t)(vcall_35_1);
            goto loc_16806f8;
        }
        loc_16806d8:
        local_m20 = 0;
        loc_16806f8:
        sub_1682468(&local_m40, x20);
        x0 = (int64_t)(local_m20);
        if (&local_m40 != x0) {
            if (x0 == 0) goto loc_1680730;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_168072c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_168072c:
        ((auto(*)(...))(x8))(x0);
        loc_1680730:
        sub_16808d4(&local_50);
        x0 = (int64_t)(local_m50);
        if (&local_m70 != x0) {
            if (x0 == 0) goto loc_1680764;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1680760;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1680760:
        auto vcall_48_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_48_1);
        loc_1680764:
        return x0;
        loc_16806b8:
        x22->vfunc_2();
        std_shared_weak_count_release_weak@plt(x22);
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) goto loc_168069c;
        goto loc_16806d8;
        loc_16806e0:
        local_m20 = (int64_t)(&local_m40);
        x0->vfunc_3(&local_m40);
        goto loc_16806f8;
        // 0x16803e8..0x16808d4: 315 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 83 basic blocks (6 unwind)
    }

    // helper @ 0x168154c (380 bytes, 95 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168154c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg1) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x8);
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4))) * 0xaaaaaaab);
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(v0_1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(x23)) >= 1) {
            x20 = (int64_t)(((char*)(&local_8) + 8));
            x24 = 0;
            x25 = 48;
            loc_16815d8:
            auto call_3_1 = memcmp@plt(((x26 + ((int64_t)(int32_t)(((int32_t)x24)) * (int64_t)(int32_t)(((int32_t)x25)))) + 8), x20, 16);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) == 0) {
                x8 = (int64_t)(((int32_t)(x24)));
                if (*(int64_t*)((char*)((x26 + (x8 * x25))) + 0x18) == local_20) {
                    if (((int32_t)(*(int32_t*)((char*)((x26 + (x8 * x25))) + 0x20))) == ((int32_t)(local_28))) {
                        x26 = (int64_t)((x26 + (x8 * x25)));
                        if ((x26 + 48) != x21) {
                            x8 = (int64_t)((x21 - 48));
                            do {
                                *(__int128*)((char*)(x26) + 0x14) = *(__int128*)((char*)(x26) + 0x44);
                                *(__int128*)((char*)(x26) + 0x8) = *(__int128*)((char*)(x26) + 0x38);
                                *(int64_t*)((char*)(x26) + 0x28) = *(int64_t*)((char*)(x26) + 0x58);
                                x26 = (int64_t)((x26 + 48));
                            } while (x8 != x26);
                            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                            if (x21 == x26) goto loc_168167c;
                        }
                        do {
                            auto vcall_10_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                            x0 = (int64_t)(vcall_10_1);
                            x21 = (int64_t)((x21 - 0x30));
                        } while (x26 != x21);
                        loc_168167c:
                        *(int64_t*)((char*)(arg0) + 0x10) = x26;
                        x21 = (int64_t)(x26);
                        x23 = (int64_t)((((int32_t)x23) - 1));
                        x24 = (int64_t)((((int32_t)x24) - 1));
                    }
                }
            }
            x24 = (int64_t)((((int32_t)x24) + 1));
            if (((int32_t)(x24)) < ((int32_t)x23)) goto loc_16815d4;
        }
        return x0;
        loc_16815d4: // loop header
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        goto loc_16815d8;
        // 0x168154c..0x16816c8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x16816c8 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16816c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x16816c8..0x16816f4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16821fc (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16821fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_16823ac;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_16822a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_16822a4:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_16822ac: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = *(int64_t*)(arg1);
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)((x0 + (x23 << 4)));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 + 1);
                } while (0 != 0);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)((x9 + 16));
            if (x22 != x19) {
                x9 = (int64_t)(((x23 - 1) - ((uint64_t)(((x22 - 16) - x19)) >> 4)));
                x11 = (int64_t)((x0 + ((x23 - 1) << 4)));
                do {
                    *(__int128*)(x11) = *(__int128*)((x22 - 0x10));
                    *(int64_t*)((x22 - 0x10)) = 0;
                    *(int64_t*)((char*)((x22 - 0x10)) + 0x8) = 0;
                    x11 = (int64_t)((x11 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x19 != x22);
                x9 = (int64_t)((x0 + (x9 << 4)));
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x22 != x19) {
                loc_168232c: // loop header
                bool cond_16 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_16) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_18_1 - 1);
                        x9 = (int64_t)(excl_18_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_168235c;
                }
                if (x22 != x19) goto loc_168232c;
            }
            loc_168237c:
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_168235c:
        x20->vfunc_2();
        auto call_22_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_22_2);
        if (x22 != x19) goto loc_168232c;
        goto loc_168237c;
        loc_16823ac:
        x0 = 0;
        goto loc_16822ac;
        // 0x16821fc..0x16823d0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x1682468 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1682468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_16824f4;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_16825a0;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_16825a0:
        return x0;
        loc_16824f4:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_16825a0;
        // 0x1682468..0x16825d0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (6 slots of 0x24e37c0) ---
    //   [0] 0x167fa14  own implementation (rendered above); introduced by Sexy::NimbleNetworkDriverImpl; deleting destructor (calls operator delete)
    //   [1] 0x167fb70  own implementation (rendered above); introduced by Sexy::NimbleNetworkDriverImpl; deleting destructor (calls operator delete)
    //   [2] 0x167fbbc  own implementation (rendered above); introduced by Sexy::NimbleNetworkDriverImpl
    //   [3] 0x167fc18  own implementation (rendered above); introduced by Sexy::NimbleNetworkDriverImpl
    //   [4] 0x167fc20  own implementation (rendered above); introduced by Sexy::NimbleNetworkDriverImpl
    //   [5] 0x168150c  own implementation (rendered above); introduced by Sexy::NimbleNetworkDriverImpl
};
