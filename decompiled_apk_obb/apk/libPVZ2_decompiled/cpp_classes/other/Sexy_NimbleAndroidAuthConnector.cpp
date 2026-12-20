// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::NimbleAndroidAuthConnector | VTable: 0x24e3f00 (6 virtual slots) | type_info 0x24e3f30
// C++ name: Sexy::NimbleAndroidAuthConnector
// Inheritance (RTTI primary bases): Sexy::NimbleAndroidAuthConnector -> Sexy::INimbleAuthConnector
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_NimbleAndroidAuthConnector : public Sexy_INimbleAuthConnector {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8

    // vtable[0] @ 0x1685c38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1685c38..0x1685c3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1685c3c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1685c3c..0x1685c40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16859a0 (392 bytes, 98 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0;
        auto call_0_1 = sub_1679b24(this);
        auto vcall_0_2 = call_0_1->vfunc_9(1);
        x0 = (int64_t)(vcall_0_2);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((int32_t)(x19->u8_8)) == 0) {
            auto vcall_1_1 = this->vfunc_5() /* Sexy::NimbleAndroidAuthConnector::vfunc_5 */;
            x0 = (int64_t)(vcall_1_1);
            if ((((int32_t)((((int32_t)x20) & ((int32_t)(x0))))) & 1) != 0) {
                EA_Nimble_SocialConnector_NimbleCppGoogleConnectorService_getService@plt(/* sret_x8= */ sp);
                auto v2_2 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_void_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const;
                local_10 = (int64_t)((v2_2 + 16));
                local_0->vfunc_0(&local_10);
                x0 = (int64_t)(local_30);
                x19 = (int64_t)(&local_10);
                if (x19 != x0) {
                    if (x0 == 0) goto loc_1685a58;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_1685a54;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_1685a54:
                auto vcall_6_1 = ((auto(*)(...))(x8))(x0);
                x0 = (int64_t)(vcall_6_1);
                loc_1685a58:
                if (x19 != 0) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                        x9 = (int64_t)(excl_9_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x19->vfunc_2();
                        auto call_11_2 = std_shared_weak_count_release_weak@plt(x19);
                        x0 = (int64_t)(call_11_2);
                    }
                }
            }
        }
        return x0;
        // 0x16859a0..0x1685b28: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x1685b28 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_8 = 0;
        EA_Nimble_SocialConnector_NimbleCppGoogleConnectorService_getService@plt(/* sret_x8= */ &local_8);
        auto vcall_0_2 = ((RtObject*)((local_8 + *(int64_t*)((char*)(*(int64_t*)(local_8)) - 0x18))))->vfunc_3();
        x0 = (int64_t)(vcall_0_2);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_4_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_4_2);
            }
        }
        return x0;
        // 0x1685b28..0x1685c08: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x1685c08 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1685c08..0x1685c0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1685c40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1685c40..0x1685c48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1679b24 (88 bytes, 22 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1679b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5008));
        if (x8 == 0) {
            operator_new@plt(112);
            sub_1679c2c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5008));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x1679b24..0x1679b7c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1679c2c (600 bytes, 150 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1679c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_NimbleIdentityDriverImpl), 1, (&vtable_Sexy_NimbleIdentityDriverImpl + 144));
        *(int64_t*)(&g_data_0x25a5008) = (arg0 + 8);
        *(__int128*)(arg0) = fv0_1;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        auto call_0_2 = operator_new@plt(32);
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x18) = 0;
        *(int64_t*)(call_0_2) = &vtable_Sexy_NimbleEaAuthConnector;
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = call_0_2;
        *(uint16_t*)((char*)(arg0) + 0x68) = 0;
        auto call_0_3 = sub_1683f70();
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_int);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1679e84);
        call_0_3->vfunc_2(&local_38);
        auto call_0_5 = sub_1683ce0();
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1679e88);
        call_0_5->vfunc_6(&local_8);
        auto call_0_7 = sub_1679e8c(arg0);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x1679c2c..0x1679e84: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x1679e8c (1108 bytes, 277 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1679e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_a0 = 0, local_c0 = 0;
        auto call_0_1 = sub_1683ce0(arg0);
        auto vcall_0_2 = call_0_1->vfunc_3();
        x0 = (int64_t)(vcall_0_2);
        x19 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_1683f70();
            auto vcall_1_2 = call_1_1->vfunc_9();
            x0 = (int64_t)(vcall_1_2);
            if (((int32_t)(x0)) >= 1) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) == 0) {
                    auto v3_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38))) >> 4) * 0xaaaaaaaaaaaaaaab);
                    *(uint8_t*)((char*)(arg0) + 0x68) = 1;
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                    x8 = (int64_t)(v3_1);
                    if (((int32_t)(x8)) >= 1) {
                        x0->vfunc_5();
                        x20 = (int64_t)(((x8 & 0xffffffff) - 1));
                        if (x20 != 0) {
                            x22 = 88;
                            do {
                                ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x38) + x22) - 0x28)))->vfunc_7();
                                x20 = (int64_t)((x20 - 1));
                                x22 = (int64_t)((x22 + 48));
                            } while (x20 != 0);
                        }
                    }
                    auto call_7_1 = operator_new@plt(48);
                    local_60 = (int64_t)(call_7_1);
                    *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
                    *(int64_t*)((char*)(call_7_1) + 0x20) = *(int64_t*)((char*)("UgZpd7v1oxciJt9VBzK58ZZAZceIHrO2zqFDswum") + 0x20);
                    *(__int128*)(call_7_1) = *(__int128*)("UgZpd7v1oxciJt9VBzK58ZZAZceIHrO2zqFDswum");
                    *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("UgZpd7v1oxciJt9VBzK58ZZAZceIHrO2zqFDswum") + 0x10);
                    *(uint8_t*)((char*)(call_7_1) + 0x28) = 0;
                    EA_Nimble_Nexus_NimbleCppNexusDefaultService_getService@plt(/* sret_x8= */ &local_40);
                    auto v7_3 = &vtable_std_function_func_Sexy_NimbleIdentityDriverImpl_initializeInternal_0_std_allocator_Sexy_NimbleIdentityDriverImpl_initializeInternal_0_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppNexusPersonaConflictResolver;
                    local_a0 = (int64_t)((v7_3 + 16));
                    local_c0 = (int64_t)(&local_a0);
                    local_40->vfunc_0(&local_50, &local_a0, /* sret_x8= */ &local_28);
                    local_28 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                    x20 = (int64_t)(&local_a0);
                    if (x20 != 0) {
                        x8 = (int64_t)((x20 + 8));
                        do {
                            uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                            x9 = (int64_t)(excl_9_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x20->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x20);
                        }
                    }
                    x0 = (int64_t)(local_c0);
                    if (&local_a0 != x0) {
                        if (x0 == 0) goto loc_167a028;
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                        goto loc_167a024;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                    loc_167a024:
                    ((auto(*)(...))(x8))(x0);
                    loc_167a028:
                    EA_Nimble_Nexus_NimbleCppNexusService_getService@plt(/* sret_x8= */ &local_18);
                    auto v17_2 = &vtable_std_function_func_Sexy_NimbleIdentityDriverImpl_initializeInternal_1_std_allocator_Sexy_NimbleIdentityDriverImpl_initializeInternal_1_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const;
                    local_70 = (int64_t)((v17_2 + 16));
                    sub_167ae84((local_18 + 8), &local_70, /* sret_x8= */ &local_8);
                    x8 = (int64_t)(local_10);
                    x9 = (int64_t)(local_8);
                    if (x8 != 0) {
                        x10 = (int64_t)((x8 + 8));
                        do {
                            uint64_t excl_19_1 = *(volatile uint64_t*)(x10);
                            *(volatile uint64_t*)(x10) = (excl_19_1 + 1);
                        } while (0 != 0);
                    }
                    *(int64_t*)(g_data_0x25a4ff0) = x9;
                    *(int64_t*)((char*)(g_data_0x25a4ff0) + 0x8) = x8;
                    x19 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a4ff0) + 0x8));
                    if (x19 != 0) {
                        x8 = (int64_t)((x19 + 8));
                        do {
                            uint64_t excl_22_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_22_1 - 1);
                            x9 = (int64_t)(excl_22_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x19->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x19);
                        }
                    }
                    if (x19 != 0) {
                        x8 = (int64_t)((x19 + 8));
                        do {
                            uint64_t excl_27_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_27_1 - 1);
                            x9 = (int64_t)(excl_27_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x19->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x19);
                        }
                    }
                    x0 = (int64_t)(local_90);
                    if (&local_70 != x0) {
                        if (x0 == 0) goto loc_167a120;
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                        goto loc_167a11c;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                    loc_167a11c:
                    auto vcall_34_1 = ((auto(*)(...))(x8))(x0);
                    x0 = (int64_t)(vcall_34_1);
                    loc_167a120:
                    if (x19 != 0) {
                        x8 = (int64_t)((x19 + 8));
                        do {
                            uint64_t excl_37_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_37_1 - 1);
                            x9 = (int64_t)(excl_37_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x19->vfunc_2();
                            auto call_39_2 = std_shared_weak_count_release_weak@plt(x19);
                            x0 = (int64_t)(call_39_2);
                        }
                    }
                    if (x19 != 0) {
                        x8 = (int64_t)((x19 + 8));
                        do {
                            uint64_t excl_42_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_42_1 - 1);
                            x9 = (int64_t)(excl_42_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x19->vfunc_2();
                            auto call_44_2 = std_shared_weak_count_release_weak@plt(x19);
                            x0 = (int64_t)(call_44_2);
                        }
                    }
                    if (((local_50) & 1) != 0) {
                        auto call_46_1 = operator_delete@plt(local_60);
                        x0 = (int64_t)(call_46_1);
                    }
                }
            }
        }
        return x0;
        // 0x1679e8c..0x167a2e0: 277 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 77 basic blocks (5 unwind)
    }

    // helper @ 0x1683ce0 (80 bytes, 20 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x1683f70 (88 bytes, 22 instructions, role=helper_d3, classCallers=14)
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

    // --- Complete Virtual Slot Table (6 slots of 0x24e3f00) ---
    //   [0] 0x1685c38  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
    //   [1] 0x1685c3c  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector; deleting destructor (calls operator delete)
    //   [2] 0x16859a0  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
    //   [3] 0x1685b28  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
    //   [4] 0x1685c08  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
    //   [5] 0x1685c40  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
};
