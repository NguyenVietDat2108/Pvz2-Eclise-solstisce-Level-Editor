// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::NimbleIdentityDriverImpl | VTable: 0x24e3160 (14 virtual slots) | type_info 0x24e31f0
// C++ name: Sexy::NimbleIdentityDriverImpl
// Inheritance (RTTI primary bases): Sexy::NimbleIdentityDriverImpl -> Sexy::INimbleIdentityDriver
// Output group: other
// All direct bases: Sexy::INimbleIdentityDriver@+0x0, N4Sexy13LazySingletonINS_24NimbleIdentityDriverImplEEE@+0x8
// Secondary vtable 0x24e31e0 (offset_to_top -8, 2 slots): 0x167a584, 0x167a5b0
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_NimbleIdentityDriverImpl : public Sexy_INimbleIdentityDriver {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    uint8_t u8_69; // +0x69

    // vtable[0] @ 0x167a338 (588 bytes, 147 instructions) - deleting destructor (calls operator delete)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_NimbleIdentityDriverImpl), 1, (&vtable_Sexy_NimbleIdentityDriverImpl + 144));
        this->vtable = fv0_1;
        auto call_0_2 = sub_1683f70(this);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_int);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1679e84);
        call_0_2->vfunc_3(&local_38);
        auto call_0_4 = sub_1683ce0();
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1679e88);
        call_0_4->vfunc_7(&local_8);
        x0 = (int64_t)(this->ptr_60);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_1();
            x0 = (int64_t)(vcall_1_1);
        }
        x20 = (int64_t)(this->ptr_58);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                auto call_6_2 = std_shared_weak_count_release_weak@plt(x20);
                x0 = (int64_t)(call_6_2);
            }
        }
        this->ptr_30 = &vtable_Sexy_Event0;
        x22 = (int64_t)(&vtable_Sexy_Event0);
        x23 = (int64_t)(this->ptr_38);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_40);
            if (x20 != x23) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x23 != x20);
                x0 = (int64_t)(this->ptr_38);
                goto loc_167a4b0;
            }
            x0 = (int64_t)(x23);
            loc_167a4b0:
            this->ptr_40 = x23;
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        this->ptr_10 = x22;
        x23 = (int64_t)(this->ptr_18);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x23) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x23 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_167a4f4;
            }
            x0 = (int64_t)(x23);
            loc_167a4f4:
            this->ptr_20 = x23;
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        this->ptr_8 = &vtable_Sexy_LazySingleton_Sexy_NimbleIdentityDriverImpl;
        *(int64_t*)(&g_data_0x25a5008) = 0;
        return x0;
        // 0x167a338..0x167a584: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x167a58c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_NimbleIdentityDriverImpl_vfunc_0_0x167a338(this);
        return operator_delete@plt(this);
        // 0x167a58c..0x167a5b0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x167a5d8 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_20);
        if (x0->ptr_20 != x0->ptr_28) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(x1) + 0x14);
            *(int64_t*)(x8) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((char*)(x1) + 0x8);
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
            *(int64_t*)((char*)(x0) + 0x20) = (*(int64_t*)((char*)(x0) + 0x20) + 48);
            return *(__int128*)((char*)(x1) + 0x8);
        }
        return sub_5c433c((x0 + 24));
        // 0x167a5d8..0x167a634: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x167a634 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81ac60((this + 16));
        // 0x167a634..0x167a63c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x167a63c (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != x0->ptr_48) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(x1) + 0x14);
            *(int64_t*)(x8) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((char*)(x1) + 0x8);
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
            *(int64_t*)((char*)(x0) + 0x40) = (*(int64_t*)((char*)(x0) + 0x40) + 48);
            return *(__int128*)((char*)(x1) + 0x8);
        }
        return sub_5c433c((x0 + 56));
        // 0x167a63c..0x167a698: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x167a698 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81ac60((this + 48));
        // 0x167a698..0x167a6a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x167a6a0 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_8 = 0;
        EA_Nimble_Nexus_NimbleCppNexusService_getService@plt(/* sret_x8= */ &local_8);
        auto vcall_0_2 = local_8->vfunc_2(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(vcall_0_2);
        if (sret_x8 != 0) {
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_4_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_4_2);
            }
        }
        return x0;
        // 0x167a6a0..0x167a77c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x167a77c (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        EA_Nimble_Nexus_NimbleCppNexusService_getService@plt(/* sret_x8= */ &local_8);
        auto vcall_0_2 = local_8->vfunc_3();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)((vcall_0_2 + 0x18));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x18)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            if (sret_x8 != 0) goto loc_167a850;
            goto loc_167a880;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_167a834;
                goto loc_167a844;
            }
            auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_7_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_7_1);
            loc_167a834:
            auto call_8_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_8_1);
            loc_167a844:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (x19 != 0) {
                loc_167a850:
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_13_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_13_2);
                }
            }
            loc_167a880:
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x167a77c..0x167a8f8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x167b6a0 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg1));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(x0) + 0x50) = x9;
        *(int64_t*)((char*)(x0) + 0x58) = x8;
        x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x58));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_167b6f8;
        }
        return x0;
        loc_167b6f8:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x167b6a0..0x167b718: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x167ac1c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)((((int32_t)(arg1)) & (~((int32_t)(this->u8_69)))))) & 255) == 0);
        // 0x167ac1c..0x167ac30: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x167ac30 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_9(6) /* Sexy::NimbleIdentityDriverImpl::vfunc_9 */;
        // 0x167ac30..0x167ac40: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x167b718 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_69;
        // 0x167b718..0x167b720: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x167a8f8 (804 bytes, 201 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->u8_69);
        x20 = (int64_t)(this);
        if (((x0->u8_69) & 1) != 0) {
            auto call_1_1 = sub_5ac6ac(sret_x8, g_data_0x25a4f90);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(this->u8_69);
        }
        if ((((int32_t)x8) & (1ULL << 1)) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(&g_data_0x25a4fa8))) & 1) != 0) goto loc_167a994;
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(g_data_0x25a4fa8) + 0x10);
                *(__int128*)(x21) = *(__int128*)(g_data_0x25a4fa8);
                goto loc_167a9f8;
            }
            auto call_6_1 = sub_5ac6ac(sret_x8, g_data_0x25a4fa8);
            x0 = (int64_t)(call_6_1);
        }
        if ((((int32_t)(this->u8_69)) & (1ULL << 2)) == 0) {
        } else {
            loc_167aa0c:
            x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(&g_data_0x25a4fc0))) & 1) != 0) goto loc_167aa64;
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(g_data_0x25a4fc0) + 0x10);
                *(__int128*)(x21) = *(__int128*)(g_data_0x25a4fc0);
                goto loc_167aac8;
            }
            auto call_20_1 = sub_5ac6ac(sret_x8, g_data_0x25a4fc0);
            x0 = (int64_t)(call_20_1);
        }
        loc_167aa58:
        if ((((int32_t)(this->u8_69)) & (1ULL << 3)) == 0) {
        } else {
            loc_167aadc:
            x20 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x20 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if ((((int32_t)(*(uint8_t*)(&g_data_0x25a4fd8))) & 1) != 0) goto loc_167ab2c;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(g_data_0x25a4fd8) + 0x10);
                *(__int128*)(x20) = *(__int128*)(g_data_0x25a4fd8);
                goto loc_167ab90;
            }
            auto call_34_1 = sub_5ac6ac(sret_x8, g_data_0x25a4fd8);
            x0 = (int64_t)(call_34_1);
        }
        loc_167ab9c:
        return x0;
        loc_167a994:
        x8 = (int64_t)(g_data_0x25a4fa8);
        x22 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a4fa8) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_167a9e4;
                goto loc_167a9f4;
            }
            auto call_13_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_13_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_13_1);
            loc_167a9e4:
            auto call_14_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_14_1);
            loc_167a9f4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_167a9f8:
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            if ((((int32_t)(this->u8_69)) & (1ULL << 2)) == 0) goto loc_167aa58;
            goto loc_167aa0c;
        }
        throw_length_error_0x5ac64c(x21);
        loc_167aa64:
        x8 = (int64_t)(g_data_0x25a4fc0);
        x22 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a4fc0) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_167aab4;
                goto loc_167aac4;
            }
            auto call_27_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_27_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_27_1);
            loc_167aab4:
            auto call_28_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_28_1);
            loc_167aac4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_167aac8:
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            if ((((int32_t)(this->u8_69)) & (1ULL << 3)) == 0) goto loc_167ab9c;
            goto loc_167aadc;
        }
        throw_length_error_0x5ac64c(x21);
        loc_167ab2c:
        x8 = (int64_t)(g_data_0x25a4fd8);
        x21 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a4fd8) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_167ab7c;
                goto loc_167ab8c;
            }
            auto call_39_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_39_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_39_1);
            loc_167ab7c:
            auto call_40_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_40_1);
            loc_167ab8c:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_167ab90:
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            goto loc_167ab9c;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x167a8f8..0x167ac1c: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 56 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x167b720 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_60;
        // 0x167b720..0x167b728: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x81ac60 (380 bytes, 95 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ac60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg1) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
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
            loc_81acec:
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
                            if (x21 == x26) goto loc_81ad90;
                        }
                        do {
                            auto vcall_10_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                            x0 = (int64_t)(vcall_10_1);
                            x21 = (int64_t)((x21 - 0x30));
                        } while (x26 != x21);
                        loc_81ad90:
                        *(int64_t*)((char*)(arg0) + 0x10) = x26;
                        x21 = (int64_t)(x26);
                        x23 = (int64_t)((((int32_t)x23) - 1));
                        x24 = (int64_t)((((int32_t)x24) - 1));
                    }
                }
            }
            x24 = (int64_t)((((int32_t)x24) + 1));
            if (((int32_t)(x24)) < ((int32_t)x23)) goto loc_81ace8;
        }
        return x0;
        loc_81ace8: // loop header
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        goto loc_81acec;
        // 0x81ac60..0x81addc: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x167a2e0 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167a2e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_167a318;
        }
        return x0;
        loc_167a318:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x167a2e0..0x167a338: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x167f5b4 (88 bytes, 22 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167f5b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5040));
        if (x8 == 0) {
            operator_new@plt(72);
            sub_167f664();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5040));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x167f5b4..0x167f60c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1683124 (1444 bytes, 361 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1683124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_100 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_88 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0, local_f0 = 0, local_f8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_NimbleLifecycleDriverImpl), 1, (&vtable_Sexy_NimbleLifecycleDriverImpl + 112));
        *(__int128*)(arg0) = fv0_1;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = &vtable_Sexy_Event1_bool;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(__int128*)((char*)(&local_a0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x16836c8);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_f0, &local_a0);
        local_c8 = (int64_t)(local_f0);
        local_d0 = (int64_t)(local_f8);
        x8 = (int64_t)(local_f8);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(&local_a0);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)((char*)(x20) + 0x38) = *(__int128*)(&local_100);
        EA_Nimble_Base_NotificationCenter_registerListener@plt(EA_Nimble_Base_NIMBLE_NOTIFICATION_PUSHTNG_COMPONENT_SETUP_COMPLETE, &local_c8);
        x20 = (int64_t)(local_d0);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        *(__int128*)(&local_58) = simd_insert_u64(0.0, 0, g_data_0x1683748);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_a0, &local_50);
        local_78 = (int64_t)(local_a0);
        x8 = (int64_t)(local_a8);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)(&local_88) = *(__int128*)(&local_b0);
        EA_Nimble_Base_NotificationCenter_registerListener@plt(EA_Nimble_Base_NIMBLE_NOTIFICATION_COMPONENT_INDEPENDENT_SETUP_FINISHED, &local_78);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x16837c8);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_50, &local_38);
        local_10 = (int64_t)(local_50);
        x8 = (int64_t)(local_58);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_18_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)(&local_20) = *(__int128*)(&local_60);
        EA_Nimble_Base_NotificationCenter_registerListener@plt(EA_Nimble_Base_NIMBLE_NOTIFICATION_IDENTITY_STOP_PROCESS_STATUS_UPDATE, &local_10);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_21_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_21_1 - 1);
                x9 = (int64_t)(excl_21_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        EA_Nimble_Base_ApplicationLifeCycle_getComponent@plt(/* sret_x8= */ &local_38);
        auto call_24_2 = EA_Nimble_Base_ApplicationLifeCycle_addObserver@plt(&local_38, (x19 + 8));
        x0 = (int64_t)(call_24_2);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
                x9 = (int64_t)(excl_26_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_28_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_28_2);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                x9 = (int64_t)(excl_31_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_33_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_33_2);
            }
        }
        x19 = (int64_t)(local_f8);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            loc_1683408: // loop header
            uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_36_1 - 1);
            x9 = (int64_t)(excl_36_1);
            if (0 != 0) goto loc_1683408;
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_38_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_38_2);
            }
        }
        return x0;
        // 0x1683124..0x16836c8: 361 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 96 basic blocks (7 unwind)
    }

    // helper @ 0x1683ce0 (80 bytes, 20 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1683ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a5090));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(120);
            sub_1683124();
            *(int64_t*)(&g_data_0x25a5090) = call_1_1;
            x19 = (int64_t)(call_1_1);
        }
        return x19;
        // 0x1683ce0..0x1683d30: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1683f70 (88 bytes, 22 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1683f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5098));
        if (x8 == 0) {
            operator_new@plt(240);
            sub_1684020();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5098));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x1683f70..0x1683fc8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1684020 (1544 bytes, 386 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1684020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_NimbleAgeVerificationService), 1, (&vtable_Sexy_NimbleAgeVerificationService + 152));
        *(int64_t*)(&g_data_0x25a5098) = (arg0 + 8);
        *(__int128*)(arg0) = fv0_1;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = &vtable_Sexy_Event1_int;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = &vtable_Sexy_Event1_bool;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(uint16_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(__int128*)(&local_68) = simd_insert_u64(0.0, 0, g_data_0x1684628);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_38, &local_60);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_0_3 = operator_new@plt(48);
        local_70 = (int64_t)(call_0_3);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_0_3) + 0x1b) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x1b);
        *(__int128*)(call_0_3) = *(__int128*)("nimble.notification.ageCompliance.dobUpdate");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x10);
        local_10 = (int64_t)(local_38);
        *(uint8_t*)((char*)(call_0_3) + 0x2b) = 0;
        x8 = (int64_t)(local_40);
        x20 = (int64_t)((arg0 + 16));
        x21 = (int64_t)((arg0 + 64));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)(&local_20) = *(__int128*)(&local_48);
        EA_Nimble_Base_NotificationCenter_registerListener@plt(&local_60, &local_10);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_16842ac;
        }
        if (((local_60) & 1) != 0) {
            loc_168418c: // loop header
            operator_delete@plt(local_70);
        }
        loc_1684194: // loop header
        auto call_9_1 = sub_167f5b4();
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x16848f4);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        call_9_1->vfunc_2(&local_c8);
        auto call_9_3 = sub_1683ce0();
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1684914);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        call_9_3->vfunc_6(&local_98);
        auto v9_5 = &vtable_std_function_func_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_std_allocator_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_void_bool_EA_Nimble_Base_NimbleCppError_const;
        local_60 = (int64_t)((v9_5 + 16));
        local_68 = (int64_t)(arg0);
        local_80 = (int64_t)(&local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != x0) {
            if (x0 == 0) goto loc_1684278;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1684274;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1684274:
        ((auto(*)(...))(x8))(x0);
        loc_1684278:
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)(local_80);
        if (x8 != 0) {
            if (&local_60 == x8) goto loc_16842d0;
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            local_80 = 0;
            x0 = 0;
            goto loc_16842ec;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x0 = 0;
        loc_16842ec:
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_1684314;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1684310;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1684310:
        ((auto(*)(...))(x8))(x0);
        loc_1684314:
        auto v26_1 = &vtable_std_function_func_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_1_std_allocator_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_1_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
        local_60 = (int64_t)((v26_1 + 16));
        local_68 = (int64_t)(arg0);
        local_80 = (int64_t)(&local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x21 != x0) {
            if (x0 == 0) goto loc_1684354;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1684350;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1684350:
        ((auto(*)(...))(x8))(x0);
        loc_1684354:
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x8 = (int64_t)(local_80);
        if (x8 != 0) {
            if (&local_60 == x8) goto loc_1684388;
            *(int64_t*)((char*)(arg0) + 0x60) = x8;
            local_80 = 0;
            x0 = 0;
            goto loc_16843a4;
        }
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x0 = 0;
        loc_16843a4:
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_16843cc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_16843c8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_16843c8:
        ((auto(*)(...))(x8))(x0);
        loc_16843cc:
        auto vcall_41_1 = arg0->vfunc_10();
        x0 = (int64_t)(vcall_41_1);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_43_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_43_1 - 1);
                x9 = (int64_t)(excl_43_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                auto call_45_2 = std_shared_weak_count_release_weak@plt(arg0);
                x0 = (int64_t)(call_45_2);
            }
        }
        return x0;
        loc_16842ac:
        x22->vfunc_2();
        std_shared_weak_count_release_weak@plt(x22);
        if (((local_60) & 1) != 0) goto loc_168418c;
        goto loc_1684194;
        loc_16842d0:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        x8->vfunc_3(x20);
        x0 = (int64_t)(local_80);
        goto loc_16842ec;
        loc_1684388:
        *(int64_t*)((char*)(arg0) + 0x60) = x21;
        x8->vfunc_3(x21);
        x0 = (int64_t)(local_80);
        goto loc_16843a4;
        // 0x1684020..0x1684628: 386 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 94 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24e3160) ---
    //   [0] 0x167a338  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl; deleting destructor (calls operator delete)
    //   [1] 0x167a58c  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl; deleting destructor (calls operator delete)
    //   [2] 0x167a5d8  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl
    //   [3] 0x167a634  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl
    //   [4] 0x167a63c  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl
    //   [5] 0x167a698  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl
    //   [6] 0x167a6a0  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl
    //   [7] 0x167a77c  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl
    //   [8] 0x167b6a0  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl
    //   [9] 0x167ac1c  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl
    //   [10] 0x167ac30  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl
    //   [11] 0x167b718  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl
    //   [12] 0x167a8f8  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl
    //   [13] 0x167b720  own implementation (rendered above); introduced by Sexy::NimbleIdentityDriverImpl
};
