// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::NimbleSubsystem | VTable: 0x24e3a80 (5 virtual slots) | type_info 0x24e3ab0
// C++ name: Sexy::NimbleSubsystem
// Inheritance (RTTI primary bases): Sexy::NimbleSubsystem -> Sexy::INimbleSubsystem
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_NimbleSubsystem : public Sexy_INimbleSubsystem {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20

    // vtable[0] @ 0x16827e0 (288 bytes, 72 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        this->vtable = &vtable_Sexy_NimbleSubsystem;
        auto call_0_1 = sub_1683f70(this);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_int);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x16827d8);
        call_0_1->vfunc_3(&local_38);
        auto call_0_3 = sub_1683ce0();
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x16827dc);
        auto vcall_0_4 = call_0_3->vfunc_5(&local_8);
        x0 = (int64_t)(vcall_0_4);
        if (((this->u8_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_18);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x16827e0..0x1682900: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1682900 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_NimbleSubsystem_vfunc_0_0x16827e0(this);
        return operator_delete@plt(this);
        // 0x1682900..0x1682924: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1682924 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_20 = 1;
        return;
        // 0x1682924..0x1682930: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1682930 (576 bytes, 144 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_20)) != 0) {
            pthread_mutex_lock@plt(g_data_0x25a5048);
            *(int64_t*)(g_data_0x25a5070) = 0;
            *(int64_t*)((char*)(g_data_0x25a5070) + 0x8) = 0;
            *(int64_t*)((char*)(g_data_0x25a5070) + 0x10) = 0;
            auto call_1_2 = pthread_mutex_unlock@plt(g_data_0x25a5048);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(*(int64_t*)(g_data_0x25a5070));
            x21 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a5070) + 0x8));
            if (x19 != x21) {
                x22 = (int64_t)(sp);
                x23 = (int64_t)(x19);
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                    if (x0 == 0) goto loc_1682a9c;
                    if (x23 != x0) {
                        auto vcall_5_1 = x0->vfunc_2();
                        local_20 = (int64_t)(vcall_5_1);
                        x0 = (int64_t)(vcall_5_1);
                        if (x0 != 0) goto loc_16829e8;
                        goto loc_1682aa0;
                    }
                    ((RtObject*)(*(int64_t*)((char*)(x23) + 0x20)))->vfunc_3(sp);
                    x0 = (int64_t)(local_20);
                    if (x0 == 0) goto loc_1682aa0;
                    loc_16829e8:
                    x0->vfunc_6();
                    x0 = (int64_t)(local_20);
                    if (x22 != x0) {
                        if (x0 == 0) goto loc_1682a1c;
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                        goto loc_1682a18;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                    loc_1682a18:
                    auto vcall_12_1 = ((auto(*)(...))(x8))(x0);
                    x0 = (int64_t)(vcall_12_1);
                    loc_1682a1c:
                    x23 = (int64_t)((x23 + 48));
                } while (x21 != x23);
            }
            if (x19 == 0) {
            } else {
                loc_1682a3c: // loop header
                if (x19 != x21) {
                    bool cond_18 = ((x21 - 48) == *(int64_t*)((char*)(x21) - 0x10));
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    x21 = (int64_t)((x21 - 48));
                    if (!cond_18) {
                        if (x0 != 0) goto loc_1682a30;
                        goto loc_1682a3c;
                    }
                    x0->vfunc_4();
                    goto loc_1682a3c;
                }
                auto call_22_1 = operator_delete@plt(x19);
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        loc_1682a30: // loop header
        x0->vfunc_5();
        goto loc_1682a3c;
        loc_1682a9c:
        local_20 = 0;
        loc_1682aa0:
        auto call_26_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_26_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_26_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1682930..0x1682b70: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 47 basic blocks (4 unwind)
    }

    // vtable[4] @ 0x1682b70 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((this + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0x8))) >> 1) : *(int64_t*)((char*)((this + 0x8)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)((this + 0x8)));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((this + 0x8))) >> 1));
        x21 = (int64_t)((this + 0x8));
        x22 = (int64_t)(v0_2);
        x23 = (int64_t)(*(uint8_t*)(arg1));
        if (x2 == x22) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? this->ptr_18 : (this + 1)));
            x1 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) {
                    loc_1682c50:
                    return x0;
                }
                x8 = (int64_t)((this + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1682c18;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_1682c50;
            }
            if (x2 == 0) goto loc_1682c50;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_1682c50;
        }
        loc_1682c18:
        if (this != arg1) {
            sub_5afa28(this, (((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), x22);
        }
        return sub_1682c64(this);
        // 0x1682b70..0x1682c64: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x1682c64 (836 bytes, 209 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_1682c64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_a0 = 0, local_b0 = 0, local_d0 = 0;
        auto call_0_1 = sub_1683ce0(this);
        auto vcall_0_2 = call_0_1->vfunc_2();
        x0 = (int64_t)(vcall_0_2);
        if (((x0) & 1) != 0) {
            x8 = (int64_t)(*(uint8_t*)((this + 0x8)));
            x20 = (int64_t)((this + 0x8));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1682cc0;
                goto loc_1682e78;
            }
            if (this->ptr_10 != 0) {
                loc_1682cc0:
                sub_19b6460(/* sret_x8= */ &local_18);
                EA_Nimble_Base_NimbleCppAgeComplianceService_getService@plt(/* sret_x8= */ &local_8);
                auto vcall_5_3 = local_8->vfunc_3();
                auto v5_4 = &vtable_std_function_func_std_bind_void_int_char_const_Sexy_NimbleSubsystem_Sexy_NimbleSubsystem_std_placeholders_ph_1_const_std_placeholders_ph_2_const_std_allocator_std_bind_void_int_char_const_Sexy_NimbleSubsystem_Sexy_NimbleSubsystem_std_placeholders_ph_1_const_std_placeholders_ph_2_const_void_int_char_const;
                local_b0 = (int64_t)((v5_4 + 16));
                *(__int128*)((char*)(&local_80) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x1682fa8);
                local_80 = (int64_t)((v5_4 + 16));
                *(__int128*)((char*)(&local_80) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1682fb4);
                local_50 = (int64_t)((v5_4 + 16));
                local_20 = (int64_t)((v5_4 + 16));
                local_d0 = (int64_t)(&local_b0);
                *(__int128*)(&local_28) = simd_insert_u64(0.0, 0, g_data_0x1682fcc);
                *(__int128*)(&local_58) = simd_insert_u64(0.0, 0, g_data_0x1682fc0);
                sub_19902a0(&local_18, x20, 0, &local_b0, &local_80, &local_50, &local_20, ((double)((int64_t)(vcall_5_3))), /* sret_x8= */ &local_80);
                x0 = (int64_t)(local_40);
                if (&local_20 != x0) {
                    if (x0 == 0) goto loc_1682dbc;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_1682db8;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_1682db8:
                ((auto(*)(...))(x8))(x0);
                loc_1682dbc:
                x0 = (int64_t)(local_70);
                if (&local_50 != x0) {
                    if (x0 == 0) goto loc_1682de8;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_1682de4;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_1682de4:
                ((auto(*)(...))(x8))(x0);
                loc_1682de8:
                x0 = (int64_t)(local_a0);
                if (&local_80 != x0) {
                    if (x0 == 0) goto loc_1682e14;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_1682e10;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_1682e10:
                ((auto(*)(...))(x8))(x0);
                loc_1682e14:
                x0 = (int64_t)(local_d0);
                if (&local_b0 != x0) {
                    if (x0 == 0) goto loc_1682e40;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_1682e3c;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_1682e3c:
                auto vcall_24_1 = ((auto(*)(...))(x8))(x0);
                x0 = (int64_t)(vcall_24_1);
                loc_1682e40:
                if (this != 0) {
                    x8 = (int64_t)((this + 8));
                    do {
                        uint64_t excl_27_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_27_1 - 1);
                        x9 = (int64_t)(excl_27_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        this->vfunc_2() /* Sexy::NimbleSubsystem::vfunc_2 */;
                        auto call_29_2 = std_shared_weak_count_release_weak@plt(this);
                        x0 = (int64_t)(call_29_2);
                    }
                }
            }
        }
        loc_1682e78:
        return x0;
        // 0x1682c64..0x1682fa8: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (3 unwind)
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

    // helper @ 0x198ff0c (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_198ff0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x198ff0c..0x198ff10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19902a0 (1228 bytes, 307 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19902a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(arg6);
        x25 = (int64_t)(arg5);
        x26 = (int64_t)(arg4);
        x27 = (int64_t)(arg3);
        x28 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)(x19) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x19) = call_1_1;
        }
        auto call_2_1 = sub_19a6ec8();
        x8 = (int64_t)(*(int64_t*)(x19));
        x23 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x19) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_19a7144(x8);
        local_8 = (int64_t)(call_4_1);
        auto call_4_2 = EA_Nimble_getEnv@plt();
        call_4_2->vfunc_19(16);
        auto call_4_4 = operator_new@plt(208);
        *(int64_t*)((char*)(call_4_4) + 0xc0) = 0;
        *(int64_t*)((char*)(call_4_4) + 0xc8) = 0;
        *(int64_t*)((char*)(call_4_4) + 0xb0) = 0;
        *(int64_t*)((char*)(call_4_4) + 0xb8) = 0;
        *(int64_t*)((char*)(call_4_4) + 0xa0) = 0;
        *(int64_t*)((char*)(call_4_4) + 0xa8) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x90) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x98) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x80) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x88) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x70) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x78) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x60) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x68) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x50) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x58) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x40) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x48) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x30) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x38) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x20) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x28) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x10) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x18) = 0;
        *(int64_t*)(call_4_4) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x30) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x60) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x90) = 0;
        *(int64_t*)(call_4_4) = &vtable_EA_EADP_PushNotification_BridgePushTNGStdCallback;
        *(int64_t*)((char*)(call_4_4) + 0xc0) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x19 = (int64_t)(call_4_2);
        x21 = (int64_t)(call_4_4);
        if (x0 != 0) {
            x20 = (int64_t)(x23);
            x23 = (int64_t)(x28);
            x27 = (int64_t)((x21 + 16));
            if (arg3 != x0) {
                auto vcall_6_1 = x0->vfunc_2();
                local_30 = (int64_t)(vcall_6_1);
            } else {
                local_30 = (int64_t)(&local_10);
                x0->vfunc_3(&local_10);
            }
            sub_19a7640(&local_10, x27);
            x0 = (int64_t)(local_30);
            if (&local_10 != x0) {
                x28 = (int64_t)(x23);
                if (x0 == 0) goto loc_1990450;
                x0->vfunc_5();
                goto loc_1990450;
            }
            x0->vfunc_4();
            x28 = (int64_t)(x23);
            loc_1990450:
            x23 = (int64_t)(x20);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) {
            x26 = (int64_t)((x21 + 64));
            if (arg4 != x0) {
                auto vcall_15_1 = x0->vfunc_2();
                local_30 = (int64_t)(vcall_15_1);
            } else {
                local_30 = (int64_t)(&local_10);
                x0->vfunc_3(&local_10);
            }
            sub_19a7640(&local_10, x26);
            x0 = (int64_t)(local_30);
            if (&local_10 != x0) {
                if (x0 == 0) goto loc_19904cc;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_19904c8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_19904c8:
            ((auto(*)(...))(x8))(x0);
        }
        loc_19904cc:
        x0 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x20));
        x20 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (x0 != 0) {
            x25 = (int64_t)((x21 + 112));
            if (arg5 != x0) {
                auto vcall_24_1 = x0->vfunc_2();
                local_30 = (int64_t)(vcall_24_1);
            } else {
                local_30 = (int64_t)(&local_10);
                x0->vfunc_3(&local_10);
            }
            sub_19a7640(&local_10, x25);
            x0 = (int64_t)(local_30);
            if (&local_10 != x0) {
                if (x0 == 0) goto loc_199054c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1990548;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1990548:
            ((auto(*)(...))(x8))(x0);
        }
        loc_199054c:
        x0 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x20));
        if (x0 != 0) {
            x24 = (int64_t)((x21 + 160));
            if (arg6 != x0) {
                auto vcall_33_1 = x0->vfunc_2();
                local_30 = (int64_t)(vcall_33_1);
            } else {
                local_30 = (int64_t)(&local_10);
                x0->vfunc_3(&local_10);
            }
            sub_19a7640(&local_10, x24);
            x0 = (int64_t)(local_30);
            if (&local_10 != x0) {
                if (x0 == 0) goto loc_19905c4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_19905c0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_19905c0:
            ((auto(*)(...))(x8))(x0);
        }
        loc_19905c4:
        auto call_40_1 = EA_Nimble_JavaClass_callStaticObjectMethod@plt(x23, x19, 0);
        auto vcall_40_2 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x8 = (int64_t)(*(int64_t*)(x20));
        x22 = (int64_t)(vcall_40_2);
        x23 = (int64_t)(call_40_1);
        if (x8 == 0) {
            auto call_41_1 = operator_new@plt(24);
            *(int64_t*)((call_41_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x10) = 0;
            *(int64_t*)(call_41_1) = (call_41_1 + 0x8);
            *(int64_t*)(x20) = call_41_1;
            x8 = (int64_t)(call_41_1);
        }
        auto call_42_1 = sub_1996370(x8);
        auto call_42_2 = EA_Nimble_JavaClass_newObject@plt(call_42_1, x19, 0, ((int64_t)((farg0 * 1000.0 /* rodata 0x1be87b0: f32x2={0.0f, 4.4765625f} */))), (farg0 * 1000.0 /* rodata 0x1be87b0: f32x2={0.0f, 4.4765625f} */));
        x8 = (int64_t)(*(int64_t*)(x20));
        x24 = (int64_t)(call_42_2);
        if (x8 == 0) {
            auto call_43_1 = operator_new@plt(24);
            *(int64_t*)((call_43_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x10) = 0;
            *(int64_t*)(call_43_1) = (call_43_1 + 0x8);
            *(int64_t*)(x20) = call_43_1;
            x8 = (int64_t)(call_43_1);
        }
        auto call_44_1 = sub_19a73c4(x8);
        auto call_44_2 = EA_Nimble_createCallbackObjectImpl@plt(x19, x21, call_44_1, 0);
        x21 = (int64_t)(call_44_2);
        if (x23 == 0) {
            std::string sso_10 = "CppBridge";
            EA_Nimble_Base_Log_write@plt(600, &sso_10, "PushTNG component not registered. Make sure it is declared in components.xml");
        }
        EA_Nimble_JavaClass_callVoidMethod@plt(local_8, x19, x23, 0, x22, x24, x21);
        auto vcall_47_2 = x19->vfunc_20(0);
        x0 = (int64_t)(vcall_47_2);
        return x0;
        // 0x19902a0..0x199076c: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0x1996370 (636 bytes, 159 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_1996370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca4d82;
            x22 = (int64_t)((arg0 + 8));
            loc_19963b0: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19963a8;
                goto loc_1996400;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19963ec;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19963ec;
            x21 = (int64_t)(x9);
            goto loc_19963b0;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19963ec:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19963f4: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19965c0:
                return x0;
            }
            goto loc_1996468;
        }
        loc_199640c:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca4d82;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_1996468:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 2;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca4d82;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1c381e2), 1, 0x1c4b44b);
            auto call_18_2 = operator_new_array@plt(16);
            double fv18_3 = simd_insert_u64(std::bit_cast<double>(EA_Nimble_BooleanBridge_fieldNames_0x2610418), 1, EA_Nimble_BooleanBridge_fieldNames_0x2610418);
            *(int64_t*)(call_18_2) = 0;
            *(int64_t*)((char*)(call_18_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = fv18_3;
            auto call_18_4 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_4;
            auto call_18_5 = EA_Nimble_findClass@plt(0x1ca4d82);
            *(int64_t*)(call_18_1) = call_18_5;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xee0));
                x25 = (int64_t)((arg0 + 8));
                loc_1996508:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_1996558;
                    x25 = (int64_t)(x8);
                    goto loc_1996504;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_1996504;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19965b8;
                goto loc_1996568;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_1996568:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xee0);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19965b8:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19965c0;
        loc_19963a8: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19963b0;
        loc_1996400:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19963f4;
        goto loc_199640c;
        loc_1996504: // loop header
        x8 = (int64_t)(x10);
        goto loc_1996508;
        loc_1996558:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19965b8;
        goto loc_1996568;
        // 0x1996370..0x19965ec: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a6ec8 (636 bytes, 159 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a6ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca9830;
            x22 = (int64_t)((arg0 + 8));
            loc_19a6f08: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a6f00;
                goto loc_19a6f58;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a6f44;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a6f44;
            x21 = (int64_t)(x9);
            goto loc_19a6f08;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a6f44:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a6f4c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a7118:
                return x0;
            }
            goto loc_19a6fc0;
        }
        loc_19a6f64:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca9830;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a6fc0:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 1;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca9830;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca53ba), 1, 0x1ca9857);
            auto call_18_2 = operator_new_array@plt(8);
            *(int64_t*)(call_18_2) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610870), 1, g_data_0x2610870);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca9830);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd08));
                x25 = (int64_t)((arg0 + 8));
                loc_19a7060:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a70b0;
                    x25 = (int64_t)(x8);
                    goto loc_19a705c;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a705c;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a7110;
                goto loc_19a70c0;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a70c0:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xd08);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a7110:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a7118;
        loc_19a6f00: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a6f08;
        loc_19a6f58:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a6f4c;
        goto loc_19a6f64;
        loc_19a705c: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a7060;
        loc_19a70b0:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a7110;
        goto loc_19a70c0;
        // 0x19a6ec8..0x19a7144: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a7144 (640 bytes, 160 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a7144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca96f5;
            x22 = (int64_t)((arg0 + 8));
            loc_19a7184: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a717c;
                goto loc_19a71d4;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a71c0;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a71c0;
            x21 = (int64_t)(x9);
            goto loc_19a7184;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a71c0:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a71c8: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a7398:
                return x0;
            }
            goto loc_19a723c;
        }
        loc_19a71e0:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca96f5;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a723c:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 4;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca96f5;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca971d), 1, 0x1ca9766);
            auto call_18_2 = operator_new_array@plt(32);
            *(__int128*)(call_18_2) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x10) = 0.0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610870), 1, g_data_0x2610870);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca96f5);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xcc0));
                x25 = (int64_t)((arg0 + 8));
                loc_19a72e0:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a7330;
                    x25 = (int64_t)(x8);
                    goto loc_19a72dc;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a72dc;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a7390;
                goto loc_19a7340;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a7340:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xcc0);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a7390:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a7398;
        loc_19a717c: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a7184;
        loc_19a71d4:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a71c8;
        goto loc_19a71e0;
        loc_19a72dc: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a72e0;
        loc_19a7330:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a7390;
        goto loc_19a7340;
        // 0x19a7144..0x19a73c4: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a73c4 (636 bytes, 159 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a73c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca4c32;
            x22 = (int64_t)((arg0 + 8));
            loc_19a7404: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a73fc;
                goto loc_19a7454;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a7440;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a7440;
            x21 = (int64_t)(x9);
            goto loc_19a7404;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a7440:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a7448: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a7614:
                return x0;
            }
            goto loc_19a74bc;
        }
        loc_19a7460:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca4c32;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a74bc:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 1;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca4c32;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1c381e2), 1, 0x1c578d5);
            auto call_18_2 = operator_new_array@plt(8);
            double fv18_3 = simd_insert_u64(std::bit_cast<double>(EA_Nimble_BooleanBridge_fieldNames_0x2610418), 1, EA_Nimble_BooleanBridge_fieldNames_0x2610418);
            *(int64_t*)(call_18_2) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = fv18_3;
            auto call_18_4 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_4;
            auto call_18_5 = EA_Nimble_findClass@plt(0x1ca4c32);
            *(int64_t*)(call_18_1) = call_18_5;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xe10));
                x25 = (int64_t)((arg0 + 8));
                loc_19a755c:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a75ac;
                    x25 = (int64_t)(x8);
                    goto loc_19a7558;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a7558;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a760c;
                goto loc_19a75bc;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a75bc:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xe10);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a760c:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a7614;
        loc_19a73fc: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a7404;
        loc_19a7454:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a7448;
        goto loc_19a7460;
        loc_19a7558: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a755c;
        loc_19a75ac:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a760c;
        goto loc_19a75bc;
        // 0x19a73c4..0x19a7640: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a7640 (360 bytes, 90 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a7640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != x0) {
            bool cond_1 = (*(int64_t*)((char*)(x0) + 0x20) == x0);
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            x19 = (int64_t)(x1);
            x20 = (int64_t)(prev_x0_1);
            if (!cond_1) {
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                if (x19 == x8) goto loc_19a76cc;
                *(int64_t*)((char*)(x20) + 0x20) = x8;
                *(int64_t*)((char*)(x19) + 0x20) = x0;
                goto loc_19a7778;
            }
            if (*(int64_t*)((char*)(x19) + 0x20) != x19) {
                x0->vfunc_3(x19);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(x20) + 0x20) = *(int64_t*)((char*)(x19) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(x20) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(x19) + 0x20)))->vfunc_3(x20);
                ((RtObject*)(*(int64_t*)((char*)(x19) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(x19) + 0x20) = 0;
                *(int64_t*)((char*)(x20) + 0x20) = x20;
                sp->vfunc_3(x19);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(x19) + 0x20) = x19;
        }
        loc_19a7778:
        return x0;
        loc_19a76cc:
        x8->vfunc_3(x20);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(x19) + 0x20) = *(int64_t*)((char*)(x20) + 0x20);
        *(int64_t*)((char*)(x20) + 0x20) = x20;
        x0 = (int64_t)(vcall_6_2);
        goto loc_19a7778;
        // 0x19a7640..0x19a77a8: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x19b6460 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19b6460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_198ff0c(sret_x8);
        // 0x19b6460..0x19b6468: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24e3a80) ---
    //   [0] 0x16827e0  own implementation (rendered above); introduced by Sexy::NimbleSubsystem; deleting destructor (calls operator delete)
    //   [1] 0x1682900  own implementation (rendered above); introduced by Sexy::NimbleSubsystem; deleting destructor (calls operator delete)
    //   [2] 0x1682924  own implementation (rendered above); introduced by Sexy::NimbleSubsystem
    //   [3] 0x1682930  own implementation (rendered above); introduced by Sexy::NimbleSubsystem; deleting destructor (calls operator delete)
    //   [4] 0x1682b70  own implementation (rendered above); introduced by Sexy::NimbleSubsystem
};
