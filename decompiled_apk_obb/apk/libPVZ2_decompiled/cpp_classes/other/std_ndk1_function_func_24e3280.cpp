// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0NS_9allocatorIS4_EEFvNS_10shared_ptrIN2EA6Nimble5Nexus37NimbleCppNexusPersonaConflictResolverEEEEEE | VTable: 0x24e3238 (9 virtual slots) | type_info 0x24e3280
// C++ name: std::__ndk1::__function::__func<Sexy::NimbleIdentityDriverImpl::initializeInternal()::$_0, std::__ndk1::allocator<Sexy::NimbleIdentityDriverImpl::initializeInternal()::$_0>, void (std::__ndk1::shared_ptr<EA::Nimble::Nexus::NimbleCppNexusPersonaConflictResolver>)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0NS_9allocatorIS4_EEFvNS_10shared_ptrIN2EA6Nimble5Nexus37NimbleCppNexusPersonaConflictResolverEEEEEE -> NSt6__ndk110__function6__baseIFvNS_10shared_ptrIN2EA6Nimble5Nexus37NimbleCppNexusPersonaConflictResolverEEEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimbleIdentityDriverImpl_initializeInternal_0_std_ndk1_allocator_Sexy_NimbleIdentityDriverImpl_initializeInternal_0_void_std_ndk1_shared_ptr_EA_Nimble_Nexus_NimbleCppNexusPersonaConflictResolver : public std_function_base_F_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x167b800 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x167b800..0x167b804: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x167b804 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x167b804..0x167b808: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x167b808 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Sexy_NimbleIdentityDriverImpl_initializeInternal_0_std_allocator_Sexy_NimbleIdentityDriverImpl_initializeInternal_0_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppNexusPersonaConflictResolver;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x167b808..0x167b844: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x167b844 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Sexy_NimbleIdentityDriverImpl_initializeInternal_0_std_allocator_Sexy_NimbleIdentityDriverImpl_initializeInternal_0_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppNexusPersonaConflictResolver;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x167b844..0x167b860: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x167b860 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x167b860..0x167b864: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x167b864 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x167b864..0x167b868: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x167b868 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        *(int64_t*)(arg1) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (*(int64_t*)(arg1) != 0) {
            auto call_1_1 = sub_167af28(*(int64_t*)((char*)(x0) + 0x8));
            x0 = (int64_t)(call_1_1);
        }
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_167b8b4;
        }
        return x0;
        loc_167b8b4:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x167b868..0x167b914: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x167b914 (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x167b914..0x167b930: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x167b930 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x167b930..0x167b93c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x167af28 (1728 bytes, 432 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167af28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        auto vcall_0_1 = arg1->vfunc_1();
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((*(int64_t*)(vcall_0_1) + 0x20));
        x20 = (int64_t)(vcall_0_1);
        x27 = (int64_t)((vcall_0_1 + 0x8));
        x28 = (int64_t)(*(int64_t*)(vcall_0_1));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x28));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_167b560;
            x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x30));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_167aff0;
                goto loc_167b000;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_167aff0:
            memcpy@plt(x23, x22, x21);
            loc_167b000:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x21 = (int64_t)(g_data_0x25a4f90);
        x26 = (int64_t)(x27);
        loc_167b028: // loop header
        x8 = (int64_t)(*(int64_t*)(x26));
        if (x8 != 0) {
            x9 = (int64_t)(x8);
            do {
                int64_t prev_x9_14 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                x24 = (int64_t)(prev_x9_14);
            } while (x24 != 0);
            goto loc_167b05c;
        }
        x9 = (int64_t)(x26);
        do {
            bool cond_17 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
            int64_t prev_x9_17 = x9;
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            x24 = (int64_t)(*(int64_t*)((char*)(prev_x9_17) + 0x10));
        } while (cond_17);
        loc_167b05c:
        if ((uint64_t)(*(int64_t*)((char*)(x24) + 0x48)) > (uint64_t)(*(int64_t*)((char*)(x28) + 0x48))) {
            if (x8 == 0) goto loc_167b208;
            do {
                int64_t prev_x8_20 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                x9 = (int64_t)(prev_x8_20);
            } while (x9 != 0);
            goto loc_167b220;
        }
        sub_959448((x28 + 56), x21);
        auto call_22_2 = sub_959448((x28 + 56), g_data_0x25a4fa8);
        auto call_22_3 = sub_959448((x28 + 56), g_data_0x25a4fc0);
        auto v22_4 = (((x28 + 64) == call_22_3) ? ((int32_t)((((x28 + 64) == call_22_2) ? 0 : 2))) : ((int32_t)((((int32_t)((((x28 + 64) == call_22_2) ? 0 : 2))) | 4))));
        auto call_22_5 = sub_959448((x28 + 56), g_data_0x25a4fd8);
        sub_959448((x24 + 56), x21);
        auto call_22_7 = sub_959448((x24 + 56), g_data_0x25a4fa8);
        auto call_22_8 = sub_959448((x24 + 56), g_data_0x25a4fc0);
        auto v22_9 = ((((x24 + 56) + 8) == call_22_8) ? ((int32_t)(((((x24 + 56) + 8) == call_22_7) ? 0 : 2))) : ((int32_t)((((int32_t)(((((x24 + 56) + 8) == call_22_7) ? 0 : 2))) | 4))));
        auto call_22_10 = sub_959448((x24 + 56), g_data_0x25a4fd8);
        x0 = (int64_t)(call_22_10);
        x22 = (int64_t)(v22_9);
        x23 = (int64_t)(((x24 + 56) + 8));
        int64_t prev_x24_22 = x24;
        x24 = (int64_t)((((x28 + 64) == call_22_5) ? ((int32_t)(v22_4)) : ((int32_t)((((int32_t)(v22_4)) | 8)))));
        x25 = (int64_t)((prev_x24_22 + 56));
        if ((((int32_t)(x24)) & (1ULL << 3)) == 0) {
            x8 = (int64_t)(((x23 == x0) ? ((int32_t)x22) : ((int32_t)((((int32_t)x22) | 8)))));
            if ((((int32_t)(x8)) & (1ULL << 3)) == 0) {
                x8 = (int64_t)((((int32_t)((((int32_t)x8) & 255))) & 6));
                if ((((int32_t)((((int32_t)x24) & 255))) & 6) != 0) {
                    if (((int32_t)x8) != 0) {
                        EA_Nimble_Nexus_NimbleCppNexusService_getService@plt(/* sret_x8= */ &local_10);
                        auto vcall_26_2 = local_10->vfunc_3();
                        auto v26_3 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) + 0x20)) >> 1) : *(int64_t*)((char*)(x28) + 0x28));
                        auto v26_4 = (((((int32_t)(*(uint8_t*)((vcall_26_2 + 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((vcall_26_2 + 0x18))) >> 1) : *(int64_t*)((char*)((vcall_26_2 + 0x18)) + 0x8));
                        x0 = (int64_t)(vcall_26_2);
                        x2 = (int64_t)(v26_3);
                        x8 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(x28) + 0x20)) >> 1));
                        x9 = (int64_t)((vcall_26_2 + 0x18));
                        x10 = (int64_t)(*(uint8_t*)((char*)(x28) + 0x20));
                        x11 = (int64_t)(*(uint8_t*)((vcall_26_2 + 0x18)));
                        if (x2 != v26_4) goto loc_167b2c0;
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x28) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) != 0) goto loc_167b2b4;
                        if (x2 == 0) goto loc_167b2d0;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x28 + x9)) + 0x21))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_167b2c0;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_167b2d0;
                    }
                }
                if (((int32_t)x8) != 0) {
                    x9 = (int64_t)(*(int64_t*)(x26));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                        } while (*(int64_t*)((char*)(x8) + 0x8) != 0);
                        goto loc_167b300;
                    }
                    x9 = (int64_t)(x26);
                    do {
                        bool cond_55 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                        x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                        x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    } while (cond_55);
                    loc_167b300:
                    x9 = (int64_t)((x8 + 32));
                    if (&local_20 != x9) {
                        auto v57_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x28)) + 0x30) : (x9 + 1));
                        auto v57_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x20)) >> 1) : *(int64_t*)((char*)(x8) + 0x28));
                        sub_5afa28(&local_20, v57_1, v57_2);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_59 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x28 = (int64_t)(prev_x8_59);
                        } while (x28 != 0);
                        goto loc_167b4a0;
                    }
                    x8 = (int64_t)((x28 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x28) {
                        do {
                            bool cond_62 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_62 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_62) + 0x10)));
                        } while (cond_62);
                        goto loc_167b4a0;
                    }
                    loc_167b378:
                    x28 = (int64_t)(x9);
                    if (x28 == x26) goto loc_167b508;
                    loc_167b384: // loop header
                    if (x28 == x27) goto loc_167b508;
                    if (*(int64_t*)(x20) != x26) goto loc_167b028;
                    goto loc_167b508;
                }
                loc_167b450: // loop header
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 != 0) {
                    loc_167b458: // loop header
                    int64_t prev_x8_83 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x26 = (int64_t)(prev_x8_83);
                    if (x26 != 0) goto loc_167b458;
                    goto loc_167b4a0;
                }
                x8 = (int64_t)(x26);
                loc_167b46c: // loop header
                bool cond_86 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_86 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x26 = (int64_t)(*(int64_t*)((char*)(prev_x8_86) + 0x10));
                if (cond_86) goto loc_167b46c;
                loc_167b4a0:
                if (x28 != x26) goto loc_167b384;
                goto loc_167b508;
            }
            x9 = (int64_t)(*(int64_t*)(x26));
            if (x9 != 0) {
                loc_167b4b4: // loop header
                x8 = (int64_t)(x9);
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                if (*(int64_t*)((char*)(x8) + 0x8) != 0) goto loc_167b4b4;
                goto loc_167b4d8;
            }
            loc_167b4c4: // loop header
            bool cond_94 = (*(int64_t*)(*(int64_t*)((char*)(x26) + 0x10)) == x26);
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            if (cond_94) goto loc_167b4c4;
            loc_167b4d8:
            x9 = (int64_t)((x8 + 32));
            if (&local_20 != x9) {
                auto v96_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x28)) + 0x30) : (x9 + 1));
                auto v96_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x20)) >> 1) : *(int64_t*)((char*)(x8) + 0x28));
                sub_5afa28(&local_20, v96_1, v96_2);
            }
        }
        loc_167b508:
        auto vcall_97_1 = arg1->vfunc_2(&local_20);
        x0 = (int64_t)(vcall_97_1);
        if (((local_20) & 1) != 0) {
            auto call_98_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_98_1);
        }
        return x0;
        loc_167b014: // loop header
        x24 = 3;
        x28 = (int64_t)(x9);
        if (x25 == 0) {
        } else {
            loc_167b434:
            x8 = (int64_t)((x25 + 8));
            loc_167b438: // loop header
            uint64_t excl_79_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_79_1 - 1);
            x9 = (int64_t)(excl_79_1);
            if (0 != 0) goto loc_167b438;
            if (x9 == 0) goto loc_167b484;
        }
        loc_167b44c:
        if (((int32_t)x24) != 0) goto loc_167b4a0;
        goto loc_167b450;
        loc_167b208:
        x8 = (int64_t)(x26);
        loc_167b20c: // loop header
        bool cond_34 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
        int64_t prev_x8_34 = x8;
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(prev_x8_34) + 0x10));
        if (cond_34) goto loc_167b20c;
        loc_167b220:
        x8 = (int64_t)((x9 + 32));
        if (&local_20 != x8) {
            auto v36_1 = (((((int32_t)(*(uint8_t*)((char*)(x9) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0x28)) + 0x30) : (x8 + 1));
            auto v36_2 = (((((int32_t)(*(uint8_t*)((char*)(x9) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x9) + 0x20)) >> 1) : *(int64_t*)((char*)(x9) + 0x28));
            sub_5afa28(&local_20, v36_1, v36_2);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
        if (x8 != 0) {
            loc_167b258: // loop header
            int64_t prev_x8_38 = x8;
            x8 = (int64_t)(*(int64_t*)(x8));
            x28 = (int64_t)(prev_x8_38);
            if (x28 != 0) goto loc_167b258;
            goto loc_167b4a0;
        }
        x8 = (int64_t)((x28 + 0x10));
        x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
        if (*(int64_t*)(*(int64_t*)(x8)) != x28) {
            loc_167b27c: // loop header
            bool cond_41 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
            int64_t prev_x8_41 = x8;
            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
            x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_41) + 0x10)));
            if (cond_41) goto loc_167b27c;
            goto loc_167b4a0;
        }
        goto loc_167b378;
        loc_167b2b4:
        if (x2 != 0) {
            auto call_48_1 = memcmp@plt();
            if (((int32_t)(call_48_1)) != 0) {
                loc_167b2c0:
                x24 = 0;
                if (x25 != 0) goto loc_167b434;
                goto loc_167b44c;
            }
        }
        loc_167b2d0:
        x9 = (int64_t)(*(int64_t*)(x26));
        if (x9 != 0) {
            loc_167b2d8: // loop header
            x8 = (int64_t)(x9);
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            if (*(int64_t*)((char*)(x8) + 0x8) != 0) goto loc_167b2d8;
            goto loc_167b3b4;
        }
        x9 = (int64_t)(x26);
        loc_167b3a0: // loop header
        bool cond_69 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
        x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
        if (cond_69) goto loc_167b3a0;
        loc_167b3b4:
        x9 = (int64_t)((x8 + 32));
        if (&local_20 != x9) {
            auto v71_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x28)) + 0x30) : (x9 + 1));
            auto v71_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x20)) >> 1) : *(int64_t*)((char*)(x8) + 0x28));
            sub_5afa28(&local_20, v71_1, v71_2);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
        if (x8 != 0) {
            loc_167b3ec: // loop header
            int64_t prev_x8_73 = x8;
            x8 = (int64_t)(*(int64_t*)(x8));
            x28 = (int64_t)(prev_x8_73);
            if (x28 != 0) goto loc_167b3ec;
            goto loc_167b428;
        }
        x8 = (int64_t)((x28 + 0x10));
        x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
        if (*(int64_t*)(*(int64_t*)(x8)) == x28) goto loc_167b014;
        loc_167b410: // loop header
        bool cond_76 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
        int64_t prev_x8_76 = x8;
        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
        x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_76) + 0x10)));
        if (cond_76) goto loc_167b410;
        loc_167b428:
        x24 = 3;
        if (x25 == 0) goto loc_167b44c;
        goto loc_167b434;
        loc_167b484:
        x25->vfunc_2();
        std_shared_weak_count_release_weak@plt(x25);
        if (((int32_t)x24) == 0) goto loc_167b450;
        goto loc_167b4a0;
        loc_167b560:
        throw_length_error_0x5ac64c(&local_20);
        // 0x167af28..0x167b5e8: 432 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 118 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e3238) ---
    //   [0] 0x167b800  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0NS_9allocatorIS4_EEFvNS_10shared_ptrIN2EA6Nimble5Nexus37NimbleCppNexusPersonaConflictResolverEEEEEE
    //   [1] 0x167b804  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0NS_9allocatorIS4_EEFvNS_10shared_ptrIN2EA6Nimble5Nexus37NimbleCppNexusPersonaConflictResolverEEEEEE; deleting destructor (calls operator delete)
    //   [2] 0x167b808  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0NS_9allocatorIS4_EEFvNS_10shared_ptrIN2EA6Nimble5Nexus37NimbleCppNexusPersonaConflictResolverEEEEEE
    //   [3] 0x167b844  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0NS_9allocatorIS4_EEFvNS_10shared_ptrIN2EA6Nimble5Nexus37NimbleCppNexusPersonaConflictResolverEEEEEE
    //   [4] 0x167b860  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0NS_9allocatorIS4_EEFvNS_10shared_ptrIN2EA6Nimble5Nexus37NimbleCppNexusPersonaConflictResolverEEEEEE
    //   [5] 0x167b864  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0NS_9allocatorIS4_EEFvNS_10shared_ptrIN2EA6Nimble5Nexus37NimbleCppNexusPersonaConflictResolverEEEEEE
    //   [6] 0x167b868  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0NS_9allocatorIS4_EEFvNS_10shared_ptrIN2EA6Nimble5Nexus37NimbleCppNexusPersonaConflictResolverEEEEEE
    //   [7] 0x167b914  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0NS_9allocatorIS4_EEFvNS_10shared_ptrIN2EA6Nimble5Nexus37NimbleCppNexusPersonaConflictResolverEEEEEE
    //   [8] 0x167b930  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy24NimbleIdentityDriverImpl18initializeInternalEvE3$_0NS_9allocatorIS4_EEFvNS_10shared_ptrIN2EA6Nimble5Nexus37NimbleCppNexusPersonaConflictResolverEEEEEE
};
