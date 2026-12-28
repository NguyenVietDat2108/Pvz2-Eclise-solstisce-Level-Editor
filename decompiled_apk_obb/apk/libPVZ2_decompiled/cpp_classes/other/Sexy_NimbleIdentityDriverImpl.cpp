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

    // helper @ 0x167a584 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleIdentityDriverImpl_0x8_vfunc_0_0x167a584(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_NimbleIdentityDriverImpl_vfunc_0_0x167a338((this - 8));
        // 0x167a584..0x167a58c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x167a5b0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleIdentityDriverImpl_0x8_vfunc_1_0x167a5b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_NimbleIdentityDriverImpl_vfunc_0_0x167a338((this - 8));
        return operator_delete@plt((this - 8));
        // 0x167a5b0..0x167a5d8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
