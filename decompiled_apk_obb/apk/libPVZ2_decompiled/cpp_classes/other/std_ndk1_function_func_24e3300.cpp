// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1NS_9allocatorIS4_EEFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNSA_10StatusInfoEEEE | VTable: 0x24e32b8 (9 virtual slots) | type_info 0x24e3300
// C++ name: std::__ndk1::__function::__func<Sexy::NimbleIdentityDriverImpl::initializeInternal()::$_1, std::__ndk1::allocator<Sexy::NimbleIdentityDriverImpl::initializeInternal()::$_1>, void (EA::Nimble::Nexus::NimbleCppNexusService&, EA::Nimble::Nexus::NimbleCppNexusService::StatusInfo const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1NS_9allocatorIS4_EEFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNSA_10StatusInfoEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNS5_10StatusInfoEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimbleIdentityDriverImpl_initializeInternal_1_std_ndk1_allocator_Sexy_NimbleIdentityDriverImpl_initializeInternal_1_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const : public std_function_base_F_void_EA_Nimble_Nexus_NimbleCppNexusService_const_void_auto_StatusInfo {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x167baa4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x167baa4..0x167baa8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x167b93c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x167b93c..0x167b940: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x167b940 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Sexy_NimbleIdentityDriverImpl_initializeInternal_1_std_allocator_Sexy_NimbleIdentityDriverImpl_initializeInternal_1_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x167b940..0x167b97c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x167b97c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleIdentityDriverImpl_initializeInternal_1_std_allocator_Sexy_NimbleIdentityDriverImpl_initializeInternal_1_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x167b97c..0x167b998: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x167b998 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x167b998..0x167b99c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x167b99c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x167b99c..0x167b9a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x167b9a0 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)(x2))) == 3) {
            if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x4))) == 0) {
                sub_167ad20(*(int64_t*)((char*)(x0) + 0x8));
                x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x5))) == 0) {
                    if ((((int32_t)(*(uint8_t*)(&g_data_0x25a5000))) & 1) != 0) goto loc_167ba38;
                }
                auto v4_1 = (((int64_t)((*(int64_t*)((char*)(x19) + 0x20) - *(int64_t*)((char*)(x19) + 0x18))) >> 4) * 0xaaaaaaaaaaaaaaab);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                x8 = (int64_t)(v4_1);
                if (((int32_t)(x8)) >= 1) {
                    x0->vfunc_5();
                    x20 = (int64_t)(((x8 & 0xffffffff) - 1));
                    if (x20 != 0) {
                        x21 = 88;
                        do {
                            ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x18) + x21) - 0x28)))->vfunc_3();
                            x20 = (int64_t)((x20 - 1));
                            x21 = (int64_t)((x21 + 48));
                        } while (x20 != 0);
                    }
                }
                loc_167ba38:
                auto vcall_8_1 = x19->vfunc_10();
                x0 = (int64_t)(vcall_8_1);
                if (((x0) & 1) == 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x50));
                    if (x0 != 0) {
                        auto vcall_10_1 = x0->vfunc_2();
                        x0 = (int64_t)(vcall_10_1);
                    }
                }
                *(uint8_t*)(&g_data_0x25a5000) = 1;
            }
        }
        return x0;
        // 0x167b9a0..0x167ba7c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x167ba7c (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0x167ba7c..0x167ba98: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x167ba98 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x167ba98..0x167baa4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x959448 (272 bytes, 68 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_959448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_9594d0;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_9594d0:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_95953c;
                        goto loc_959540;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_959540:
                    return x20;
                }
            }
        }
        loc_95953c:
        x20 = (int64_t)(arg0);
        goto loc_959540;
        // 0x959448..0x959558: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x167ad20 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167ad20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        arg1->vfunc_1(/* sret_x8= */ sp);
        auto call_0_2 = sub_959448(sp, g_data_0x25a4f90);
        auto call_0_3 = sub_959448(sp, g_data_0x25a4fa8);
        auto v0_4 = (((sp + 8) == call_0_3) ? ((int32_t)(((sp + 8) != call_0_2))) : ((int32_t)((((int32_t)(((sp + 8) != call_0_2))) | 2))));
        auto call_0_5 = sub_959448(sp, g_data_0x25a4fc0);
        auto call_0_6 = sub_959448(sp, g_data_0x25a4fd8);
        auto v0_7 = (((sp + 8) == call_0_6) ? ((int32_t)((((sp + 8) == call_0_5) ? ((int32_t)(v0_4)) : ((int32_t)((((int32_t)(v0_4)) | 4)))))) : ((int32_t)((((int32_t)((((sp + 8) == call_0_5) ? ((int32_t)(v0_4)) : ((int32_t)((((int32_t)(v0_4)) | 4)))))) | 8))));
        *(uint8_t*)((char*)(arg0) + 0x69) = ((int32_t)(v0_7));
        auto call_0_8 = sub_5c95e4(sp, local_8);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x167ad20..0x167ae1c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e32b8) ---
    //   [0] 0x167baa4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1NS_9allocatorIS4_EEFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNSA_10StatusInfoEEEE
    //   [1] 0x167b93c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1NS_9allocatorIS4_EEFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNSA_10StatusInfoEEEE; deleting destructor (calls operator delete)
    //   [2] 0x167b940  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1NS_9allocatorIS4_EEFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNSA_10StatusInfoEEEE
    //   [3] 0x167b97c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1NS_9allocatorIS4_EEFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNSA_10StatusInfoEEEE
    //   [4] 0x167b998  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1NS_9allocatorIS4_EEFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNSA_10StatusInfoEEEE
    //   [5] 0x167b99c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1NS_9allocatorIS4_EEFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNSA_10StatusInfoEEEE
    //   [6] 0x167b9a0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1NS_9allocatorIS4_EEFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNSA_10StatusInfoEEEE
    //   [7] 0x167ba7c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1NS_9allocatorIS4_EEFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNSA_10StatusInfoEEEE
    //   [8] 0x167ba98  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_1NS_9allocatorIS4_EEFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNSA_10StatusInfoEEEE
};
