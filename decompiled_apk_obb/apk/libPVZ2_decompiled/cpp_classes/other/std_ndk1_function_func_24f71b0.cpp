// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS3_4Base14NimbleCppErrorEbE3$_5NS_9allocatorISA_EEFvvEEE | VTable: 0x24f7168 (9 virtual slots) | type_info 0x24f71b0
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onActiveRequestFailed(EA::Nimble::Base::NimbleCppError const&, bool)::$_5, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onActiveRequestFailed(EA::Nimble::Base::NimbleCppError const&, bool)::$_5>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS3_4Base14NimbleCppErrorEbE3$_5NS_9allocatorISA_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onActiveRequestFailed_EA_Nimble_Base_NimbleCppError_const_bool_5_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onActiveRequestFailed_EA_Nimble_Base_NimbleCppError_const_bool_5_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1937e60 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1937e60..0x1937e64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1937e64 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onActiveRequestFailed_EA_Nimble_Base_NimbleCppError_const_bool_5_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onActiveRequestFailed_EA_Nimble_Base_NimbleCppError_const_bool_5_void;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x1937e64..0x1937e9c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1937e9c (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onActiveRequestFailed_EA_Nimble_Base_NimbleCppError_const_bool_5_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onActiveRequestFailed_EA_Nimble_Base_NimbleCppError_const_bool_5_void;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x1937e9c..0x1937eb4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1937eb4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1937eb4..0x1937eb8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1937eb8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1937eb8..0x1937ebc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1937ebc (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        *(__int128*)((this->ptr_8 + 984)) = 0.0;
        x19 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(*(int64_t*)((char*)(this->ptr_8) + 0x3e0));
        if (*(int64_t*)((char*)(x19) + 0x3e0) != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return sub_18f5e60(x19);
        // 0x1937ebc..0x1937f20: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1937f20 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS0_4Base14NimbleCppErrorEbE3$_5"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS0_4Base14NimbleCppErrorEbE3$_5") ? (this + 8) : 0);
        return v0_1;
        // 0x1937f20..0x1937f3c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1937f3c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1937f3c..0x1937f48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18f502c (304 bytes, 76 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f502c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x21 = 0;
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x2 = (int64_t)(arg2);
        x19 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(arg3);
        if (x0 != 0) {
            if (x2 == x0) goto loc_18f5078;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x30) = vcall_2_1;
            goto loc_18f5090;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        loc_18f5090:
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)(arg3);
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg3) + 0x8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        auto call_8_1 = EA_Nimble_Json_Value_Value_ctor@plt(((arg0 + 0x50) + 24), 0);
        return call_8_1;
        loc_18f5078:
        *(int64_t*)((char*)(arg0) + 0x30) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(x2) + 0x20)))->vfunc_3(arg0);
        goto loc_18f5090;
        // 0x18f502c..0x18f515c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x18f5e60 (1432 bytes, 358 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f5e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_c = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::processQueue()", 423);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x380));
        x19 = (int64_t)((arg0 + 120));
        if (((int32_t)(x8)) != 7) {
            if (((int32_t)x8) != 39) goto loc_18f6058;
            if (*(int64_t*)((char*)(arg0) + 0x388) != 0) goto loc_18f6058;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3d8));
            if (x0 != 0) {
                auto vcall_6_1 = x0->vfunc_3();
                if (((vcall_6_1) & 1) != 0) goto loc_18f6228;
            }
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x3d0)))) > (uint64_t)(3)) goto loc_18f6228;
            if (*(int64_t*)((char*)(arg0) + 0x288) == 0) goto loc_18f6088;
            auto v9_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x268)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x280)) >> 5) & 0x7fffffffffffff8));
            auto v9_2 = *(int64_t*)((char*)(*(int64_t*)((v9_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4)))) + 0x8);
            x8 = (int64_t)(v9_2);
            x9 = (int64_t)(*(int64_t*)((v9_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4))));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_11_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)((char*)(arg0) + 0x388) = x9;
            *(int64_t*)((char*)(arg0) + 0x390) = x8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                    x9 = (int64_t)(excl_14_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            auto v17_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x268)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x280)) >> 5) & 0x7fffffffffffff8));
            auto v17_2 = *(int64_t*)((char*)((v17_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4))) + 0x8);
            x21 = (int64_t)(v17_2);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_19_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_19_1 - 1);
                    x9 = (int64_t)(excl_19_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            d0 = (double)(simd_add_2d(*(__int128*)((char*)(arg0) + 0x280), *(__int128*)(&g_data_0x1b95810) /* rodata 0x1b95810: i32x4={1, 0, -1, -1} */)); // 0x18f5fec
            *(__int128*)((char*)(arg0) + 0x280) = d0;
            if ((uint64_t)(std::bit_cast<uint64_t>(d0)) < (uint64_t)(512)) goto loc_18f6228;
            operator_delete@plt(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x268)));
            *(int64_t*)((char*)(arg0) + 0x268) = (*(int64_t*)((char*)(arg0) + 0x268) + 8);
            *(int64_t*)((char*)(arg0) + 0x280) = (*(int64_t*)((char*)(arg0) + 0x280) - 256);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
            if (x8 != 0) goto loc_18f6230;
            goto loc_18f6248;
        }
        *(int32_t*)((char*)(arg0) + 0x380) = 31;
        sub_18fc550(arg0);
        *(int32_t*)((char*)(arg0) + 0x380) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x380))) & 0xffffffc7))) | 32)));
        sub_18f5e60(arg0);
        loc_18f6058: // loop header
        auto call_26_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_26_1);
        return x0;
        loc_18f6088:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x398))) != 0) {
            auto v29_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_20 = (int64_t)(v29_1);
            *(__int128*)(&local_28) = simd_insert_u64(0.0, 0, g_data_0x18fc258);
            local_c = 8;
            sub_19361b8(&local_c, &local_20, /* sret_x8= */ &local_10);
            local_10 = 0;
            local_18 = 0;
            *(int64_t*)((char*)(arg0) + 0x388) = local_10;
            *(int64_t*)((char*)(arg0) + 0x390) = local_18;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_36_1 - 1);
                    x9 = (int64_t)(excl_36_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            x0 = (int64_t)(local_40);
            if (&local_20 == x0) goto loc_18f621c;
            if (x0 == 0) goto loc_18f6228;
            x0->vfunc_5();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
            if (x8 != 0) goto loc_18f6230;
            goto loc_18f6248;
        }
        arg0->vfunc_35(/* sret_x8= */ &local_20);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(arg0) + 0x388) = local_20;
        *(int64_t*)((char*)(arg0) + 0x390) = local_28;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                x9 = (int64_t)(excl_45_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                x9 = (int64_t)(excl_50_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
                if (x8 != 0) goto loc_18f6230;
                goto loc_18f6248;
            }
        }
        loc_18f6228:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        if (x8 != 0) {
            loc_18f6230:
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 == 0) goto loc_18f630c;
            x0->vfunc_6();
            goto loc_18f6058;
        }
        loc_18f6248:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == 3) goto loc_18f6058;
        auto call_59_1 = time@plt(0);
        if (*(int64_t*)((char*)(arg0) + 0xf0) > call_59_1) {
            if (*(int64_t*)((char*)(arg0) + 0x2d0) == 0) goto loc_18f6294;
            auto call_61_1 = time@plt(0);
            x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xe8) > call_61_1) ? 3 : (0 + 1)));
            goto loc_18f6298;
        }
        x21 = 0;
        loc_18f6298:
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20);
        sub_18f8bf8(arg0, ((int32_t)x21), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5d))) != 0), &local_20, 1);
        local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (arg0 == 0) goto loc_18f6058;
        x8 = (int64_t)((arg0 + 8));
        do {
            uint64_t excl_66_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_66_1 - 1);
            x9 = (int64_t)(excl_66_1);
        } while (0 != 0);
        if (x9 != 0) goto loc_18f6058;
        arg0->vfunc_2();
        std_shared_weak_count_release_weak@plt(arg0);
        goto loc_18f6058;
        loc_18f621c:
        x0->vfunc_4();
        goto loc_18f6228;
        loc_18f6294:
        x21 = 1;
        goto loc_18f6298;
        loc_18f630c:
        auto call_70_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_70_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_70_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18f5e60..0x18f63f8: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 86 basic blocks (3 unwind)
    }

    // helper @ 0x18f63f8 (1620 bytes, 405 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f63f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::reboot()", 111);
        x19 = (int64_t)(arg0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sub_18f6a4c(arg0);
        *(int32_t*)((char*)(arg0) + 0x3d0) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3d8));
        if (x0 != 0) {
            x0->vfunc_2();
            *(int64_t*)((arg0 + 984)) = 0;
            *(int64_t*)((char*)((arg0 + 984)) + 0x8) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
            x21 = (int64_t)((arg0 + 984));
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
        }
        sub_5c95e4((arg0 + 704), *(int64_t*)((char*)(arg0) + 0x2c8));
        *(int64_t*)((char*)(arg0) + 0x2c0) = (arg0 + 712);
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        sub_5afb78((arg0 + 728), *(int64_t*)((char*)(arg0) + 0x2e0));
        *(int64_t*)((char*)(arg0) + 0x2d8) = (arg0 + 736);
        *(int64_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e0) = 0;
        x20 = (int64_t)((arg0 + 736));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f0))) & 1) == 0) {
            *(uint16_t*)((char*)(arg0) + 0x2f0) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) == 0) goto loc_18f6534;
            loc_18f6510: // loop header
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x3b0)) = 0;
            *(int64_t*)((char*)(arg0) + 0x3a8) = 0;
            goto loc_18f6538;
        }
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x300)) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) != 0) goto loc_18f6510;
        loc_18f6534:
        *(uint16_t*)((char*)(arg0) + 0x3a0) = 0;
        loc_18f6538:
        memset@plt(&local_40, 0, 344);
        sub_18f5978(&local_40);
        sub_18f6b5c((arg0 + 264), &local_40);
        sub_18f5b2c(&local_40);
        *(__int128*)(&local_80) = 0.0;
        *(__int128*)(&local_90) = 0.0;
        *(__int128*)(&local_60) = 0.0;
        *(__int128*)(&local_70) = 0.0;
        *(__int128*)(&local_40) = 0.0;
        *(__int128*)(&local_50) = 0.0;
        sub_18f6f68((arg0 + 160), &local_40);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                x9 = (int64_t)(excl_15_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_18f689c;
        }
        if (((local_70) & 1) == 0) {
            loc_18f65ac: // loop header
            if (((local_58) & 1) != 0) goto loc_18f68cc;
            loc_18f65b4: // loop header
            if (((local_40) & 1) != 0) {
                loc_18f65bc: // loop header
                operator_delete@plt(local_50);
            }
            loc_18f65c4: // loop header
            sub_19271d4((arg0 + 608));
            *(__int128*)((arg0 + 904)) = 0.0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_23_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_23_1 - 1);
                    x9 = (int64_t)(excl_23_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0x398) = 0;
            sub_18f70c8(&local_40, (arg0 + 680));
            x20 = (int64_t)((arg0 + 680));
            if (*(int64_t*)((char*)(arg0) + 0x2b8) != 0) {
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x2b0))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a8)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a8)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x2b0));
                *(int64_t*)((char*)(arg0) + 0x2b8) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2b0));
                if (x21 != x20) {
                    do {
                        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if (x22 != 0) {
                            x8 = (int64_t)((x22 + 8));
                            do {
                                uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                                *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                                x9 = (int64_t)(excl_30_1);
                            } while (0 != 0);
                            if (x9 == 0) {
                                x22->vfunc_2();
                                std_shared_weak_count_release_weak@plt(x22);
                            }
                        }
                        operator_delete@plt(x21);
                        x21 = (int64_t)(x24);
                    } while (x21 != x20);
                }
            }
            local_28 = 0;
            local_38 = 0;
            local_10 = 0;
            local_28 = 14;
            local_20 = 0;
            EA_Nimble_Base_ApplicationEnvironmentInternal_setPlayerId@plt(&local_28, &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto vcall_38_1 = arg0->vfunc_33();
            x0 = (int64_t)(vcall_38_1);
            x24 = (int64_t)(&local_40);
            if (x24 == x22) {
            } else {
                loc_18f672c:
                x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_43_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_43_1 + 1);
                    } while (0 != 0);
                    local_0 = (int64_t)(x9);
                    local_8 = (int64_t)(x20);
                    do {
                        uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_45_1 + 1);
                    } while (0 != 0);
                    goto loc_18f6764;
                }
                local_0 = (int64_t)(x9);
                local_8 = 0;
                loc_18f6764:
                auto vcall_48_1 = x19->vfunc_24(sp);
                x0 = (int64_t)(vcall_48_1);
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                        x9 = (int64_t)(excl_50_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_18f67d0;
                }
                if (x20 == 0) goto loc_18f6720;
                loc_18f679c: // loop header
                x8 = (int64_t)((x20 + 8));
                loc_18f67a0: // loop header
                uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
                x9 = (int64_t)(excl_54_1);
                if (0 != 0) goto loc_18f67a0;
                if (x9 != 0) goto loc_18f6720;
                x20->vfunc_2();
                auto call_56_2 = std_shared_weak_count_release_weak@plt(x20);
                x0 = (int64_t)(call_56_2);
                goto loc_18f6720;
            }
            loc_18f67f0:
            if (local_50 != 0) {
                *(int64_t*)((char*)(*(int64_t*)(local_48)) + 0x8) = *(int64_t*)((char*)(local_40) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(local_40) + 0x8)) = *(int64_t*)(local_48);
                local_50 = 0;
                x19 = (int64_t)(local_48);
                x21 = (int64_t)(&local_40);
                if (x19 != x21) {
                    loc_18f6820: // loop header
                    x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                    x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    if (x20 != 0) {
                        x8 = (int64_t)((x20 + 8));
                        loc_18f6830: // loop header
                        uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
                        x9 = (int64_t)(excl_63_1);
                        if (0 != 0) goto loc_18f6830;
                        if (x9 == 0) {
                            x20->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x20);
                        }
                    }
                    auto call_66_1 = operator_delete@plt(x19);
                    x0 = (int64_t)(call_66_1);
                    x19 = (int64_t)(x22);
                    if (x19 != x21) goto loc_18f6820;
                }
            }
            return x0;
        }
        loc_18f68bc:
        operator_delete@plt(local_80);
        if (((local_58) & 1) == 0) goto loc_18f65b4;
        loc_18f68cc:
        operator_delete@plt(local_68);
        if (((local_40) & 1) != 0) goto loc_18f65bc;
        goto loc_18f65c4;
        loc_18f6720: // loop header
        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        if (x24 == x22) goto loc_18f67f0;
        goto loc_18f672c;
        loc_18f67d0:
        x21->vfunc_2();
        auto call_57_2 = std_shared_weak_count_release_weak@plt(x21);
        x0 = (int64_t)(call_57_2);
        if (x20 != 0) goto loc_18f679c;
        goto loc_18f6720;
        loc_18f689c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((local_70) & 1) == 0) goto loc_18f65ac;
        goto loc_18f68bc;
        // 0x18f63f8..0x18f6a4c: 405 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 100 basic blocks (3 unwind)
    }

    // helper @ 0x18f774c (616 bytes, 154 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f774c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::addRequest(EA::Nimble::Nexus::NimbleCppNexusServiceImpl::RequestRef, bool)", 407);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        EA_Nimble_Base_NimbleCppUtility_generateRandomUUID@plt(/* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 120));
        x24 = (int64_t)((*(int64_t*)(arg1) + 0x50));
        x25 = (int64_t)(*(int64_t*)(arg1));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x25) + 0x60)) = 0;
            *(int64_t*)((char*)(x25) + 0x58) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x50))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) + 0x60));
                *(int64_t*)((char*)(x25) + 0x50) = 0;
            }
        }
        *(int64_t*)((char*)(x24) + 0x10) = local_10;
        *(__int128*)(x24) = *(__int128*)(&local_0);
        if ((((int32_t)x22) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
            if (x8 == 0) {
                sub_19366ec();
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
            }
            auto v9_1 = (*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x268) + (((uint64_t)(x8) >> 5) & 0x7fffffffffffff8))) + (((uint8_t)(((int32_t)x8))) << 4));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x268) + (((uint64_t)(x8) >> 5) & 0x7fffffffffffff8)));
            x10 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x270) == *(int64_t*)((char*)(arg0) + 0x268)) ? 0 : v9_1));
            if (x10 == *(int64_t*)(x9)) {
                x10 = (int64_t)((*(int64_t*)((char*)(x9) - 0x8) + 4096));
            }
            *(int64_t*)((char*)(x10) - 0x10) = *(int64_t*)(arg1);
            *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != 0) {
                x8 = (int64_t)((x9 + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
                } while (0 != 0);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
            }
            *(int64_t*)((char*)(arg0) + 0x280) = (x8 - 1);
            x8 = (int64_t)((arg0 + 648));
            goto loc_18f7934;
        }
        auto v16_1 = (((*(int64_t*)((char*)(arg0) + 0x270) - *(int64_t*)((char*)(arg0) + 0x268)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0x270) - *(int64_t*)((char*)(arg0) + 0x268)) << 5) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x288) + *(int64_t*)((char*)(arg0) + 0x280)));
        if (v16_1 == (x8 + *(int64_t*)((char*)(arg0) + 0x280))) {
            sub_19373cc();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x280) + *(int64_t*)((char*)(arg0) + 0x288)));
        }
        if (x10 != x9) {
            auto v19_1 = (*(int64_t*)((char*)(x9) + (((uint64_t)(x11) >> 5) & 0x7fffffffffffff8)) + (((uint8_t)(((int32_t)x11))) << 4));
            x9 = (int64_t)(v19_1);
        } else {
            x9 = 0;
        }
        *(int64_t*)(x9) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(x9) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x10 != 0) {
            x8 = (int64_t)((arg0 + 648));
            x9 = (int64_t)((x10 + 8));
            do {
                uint64_t excl_23_1 = *(volatile uint64_t*)(x9);
                *(volatile uint64_t*)(x9) = (excl_23_1 + 1);
            } while (0 != 0);
            loc_18f7934:
            x8 = (int64_t)(*(int64_t*)(x8));
        }
        *(int64_t*)((char*)(arg0) + 0x288) = (x8 + 1);
        sub_18f5e60(arg0);
        auto call_25_2 = std_recursive_mutex_unlock@plt(x20);
        x0 = (int64_t)(call_25_2);
        return x0;
        // 0x18f774c..0x18f79b4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x18f8bf8 (360 bytes, 90 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f8bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(300, sp, "Status updated: %d -> %d | %s", *(int32_t*)((arg0 + 0x58)), ((int32_t)(((int32_t)(arg1)))), (((((int32_t)(((int32_t)(arg4)))) & 1) != 0) ? "Notify" : "Silent"));
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)((arg0 + 0x58));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)((((int32_t)(((int32_t)(arg2)))) & 1));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x23);
        *(uint8_t*)((char*)(arg0) + 0x5d) = ((int32_t)x24);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(arg0) + 0x68) = x9;
        *(int64_t*)((char*)(arg0) + 0x70) = x8;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto vcall_10_1 = arg0->vfunc_34();
        x0 = (int64_t)(vcall_10_1);
        if ((((int32_t)x20) & 1) != 0) {
            auto call_11_1 = sub_18fdd88((arg0 + 16), (arg0 + 8), arg0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x18f8bf8..0x18f8d60: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x18f9434 (1328 bytes, 332 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f9434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_60);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(0, &local_60, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::startTokenRefreshTimer()", 1807);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)((arg0 + 0x50));
        if (((local_60) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) != 0) {
            std_recursive_mutex_lock@plt((arg0 + 120));
            sub_18f6a4c(arg0);
            auto call_3_3 = time@plt(0);
            x19 = (int64_t)((arg0 + 120));
            if (*(int64_t*)((char*)(arg0) + 0xf0) > call_3_3) {
                auto call_4_1 = time@plt(0);
                if (*(int64_t*)((char*)(arg0) + 0xe8) <= call_4_1) goto loc_18f95f8;
                auto call_5_1 = time@plt(0);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
                x22 = (int64_t)(call_5_1);
                if (x8 == 0) goto loc_18f96e0;
                EA_Nimble_Json_Value_Value_ctor@plt(&local_60, (x8 + 104));
                EA_Nimble_Json_Value_operator@plt(&local_60, "iat");
                auto call_6_3 = EA_Nimble_Json_Value_asUInt@plt();
                EA_Nimble_Json_Value_operator@plt(&local_60, "exp");
                auto call_6_5 = EA_Nimble_Json_Value_asUInt@plt();
                auto v6_6 = (((((int32_t)(call_6_5)) - ((int32_t)(((int32_t)(call_6_3))))) >= 0) ? (((int32_t)(call_6_5)) - ((int32_t)(((int32_t)(call_6_3))))) : ((((int32_t)(call_6_5)) - ((int32_t)(((int32_t)(call_6_3))))) + 1));
                auto v6_7 = (((((int32_t)(((int32_t)(call_6_3)))) + ((int64_t)(v6_6) >> 1)) < (*(int64_t*)((char*)(arg0) + 0x3f8) + 600)) ? (*(int64_t*)((char*)(arg0) + 0x3f8) + 600) : (((int32_t)(((int32_t)(call_6_3)))) + ((int64_t)(v6_6) >> 1)));
                arg0->vfunc_2(/* sret_x8= */ &local_8);
                EA_Nimble_Base_Log_write2@plt(100, &local_8, "Setting up JWT refresh timer in %ld seconds", (((v6_7 > x22) ? v6_7 : (x22 + 2)) - x22));
                x21 = (int64_t)((((v6_7 > x22) ? v6_7 : (x22 + 2)) - x22));
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                EA_Nimble_Json_Value_Value_dtor@plt(&local_60);
                goto loc_18f9724;
            }
            arg0->vfunc_2(/* sret_x8= */ &local_60);
            EA_Nimble_Base_Log_write@plt(100, &local_60, "Refresh token expired. Performing reboot");
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sub_18f63f8(arg0);
            loc_18f97f0:
            auto call_38_1 = std_recursive_mutex_unlock@plt(x19);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_18f95f8:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) != 2) {
            arg0->vfunc_2(/* sret_x8= */ &local_60);
            EA_Nimble_Base_Log_write@plt(100, &local_60, "Access token expired. Requesting refresh.");
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto v15_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_60 = (int64_t)(v15_1);
            *(__int128*)(&local_68) = simd_insert_u64(0.0, 0, g_data_0x18fa810);
            local_8 = 5;
            sub_19361b8(&local_8, &local_60, /* sret_x8= */ &local_20);
            sub_18f774c(arg0, &local_20, 1);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                    x9 = (int64_t)(excl_17_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_80);
            if (&local_60 == x0) {
                loc_18f96d4: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            } else {
                loc_18f97e0:
                if (x0 == 0) goto loc_18f97f0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            }
            ((auto(*)(...))(x8))(x0);
        }
        goto loc_18f97f0;
        loc_18f96e0:
        arg0->vfunc_2(/* sret_x8= */ &local_60);
        EA_Nimble_Base_Log_write2@plt(100, &local_60, "Access token expires in %ld seconds. Setting up refresh timer.", (*(int64_t*)((char*)(arg0) + 0xe8) - x22));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe8) - x22));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        loc_18f9724:
        auto v24_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_startTokenRefreshTimer_16_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_startTokenRefreshTimer_16_void;
        local_30 = (int64_t)(v24_1);
        EA_Nimble_Base_NimbleCppTimer_schedule@plt((x21 * 1000), 0, &local_30, /* sret_x8= */ &local_60);
        local_60 = 0;
        local_68 = 0;
        *(int64_t*)((char*)(arg0) + 0x3e8) = local_60;
        *(int64_t*)((char*)(arg0) + 0x3f0) = local_68;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f0));
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
                x9 = (int64_t)(excl_26_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                x9 = (int64_t)(excl_31_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
            }
        }
        x0 = (int64_t)(local_50);
        if (&local_30 == x0) goto loc_18f96d4;
        goto loc_18f97e0;
        // 0x18f9434..0x18f9964: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 76 basic blocks (13 unwind)
    }

    // helper @ 0x18fc550 (1604 bytes, 401 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fc550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::performBootCheck()", 471);
        x20 = (int64_t)((arg0 + 0x50));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x292))) != 0) {
            auto call_3_1 = operator_new@plt(48);
            local_50 = (int64_t)(call_3_1);
            *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
            *(__int128*)((char*)(call_3_1) + 0x19) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x19);
            *(__int128*)(call_3_1) = *(__int128*)("com.ea.nimble.cpp.authenticator.anonymous");
            *(__int128*)((char*)(call_3_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x10);
            *(uint8_t*)((char*)(call_3_1) + 0x29) = 0;
            sub_18fcb94(&local_40, /* sret_x8= */ &local_30);
            local_30 = 0;
            local_38 = 0;
            *(int64_t*)((char*)(arg0) + 0x298) = local_30;
            *(int64_t*)((char*)(arg0) + 0x2a0) = local_38;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fc87c;
            }
            if (x21 != 0) {
                loc_18fc63c: // loop header
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                    x9 = (int64_t)(excl_9_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fc8a0;
            }
            loc_18fc654: // loop header
            if (((local_40) & 1) != 0) {
                loc_18fc65c: // loop header
                operator_delete@plt(local_50);
            }
            loc_18fc664: // loop header
            auto call_13_1 = operator_new@plt(32);
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x298);
            *(int64_t*)((char*)(call_13_1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x2a0);
            x0 = (int64_t)(call_13_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_15_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)(x0) = (arg0 + 680);
            *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x2b0);
            *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x2b0)) = x0;
            *(int64_t*)((char*)(arg0) + 0x2b0) = x0;
            *(int64_t*)((char*)(arg0) + 0x2b8) = (*(int64_t*)((char*)(arg0) + 0x2b8) + 1);
        }
        auto call_17_1 = sub_18fcd34(arg0);
        if (((call_17_1) & 1) != 0) {
            auto call_18_1 = time@plt(0);
            if (*(int64_t*)((char*)(arg0) + 0xf0) <= call_18_1) goto loc_18fc838;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            if (x21 == 0) goto loc_18fc8d4;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_22_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_22_1 + 1);
                } while (0 != 0);
            }
            local_60 = 0;
            auto call_23_1 = operator_new@plt(48);
            auto v23_2 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_void;
            *(int64_t*)((char*)(call_23_1) + 0x18) = arg0;
            *(int64_t*)((char*)(call_23_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_23_1) + 0x28) = x20;
            local_60 = (int64_t)(call_23_1);
            *(int64_t*)(call_23_1) = v23_2;
            *(__int128*)((char*)(call_23_1) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18fcf4c);
            local_30 = 10;
            sub_19361b8(&local_30, &local_40, /* sret_x8= */ &local_20);
            sub_18f774c(arg0, &local_20, 1);
            if (x20 == 0) goto loc_18fc95c;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                x9 = (int64_t)(excl_25_1);
            } while (0 != 0);
            goto loc_18fc940;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x292))) != 0) {
            auto v28_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_40 = (int64_t)(v28_1);
            local_30 = 1;
            *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fa00c);
            sub_1936508(&local_30, &local_40, (arg0 + 664), /* sret_x8= */ sp);
            sub_18f774c(arg0, sp, 1);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                    x9 = (int64_t)(excl_30_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_60);
            if (&local_40 != x0) {
                if (x0 == 0) goto loc_18fc990;
                x0->vfunc_5();
                goto loc_18fc990;
            }
            x0->vfunc_4();
        }
        loc_18fc990:
        auto vcall_55_1 = arg0->vfunc_32();
        x0 = (int64_t)(vcall_55_1);
        loc_18fc9a0:
        return x0;
        loc_18fc838:
        arg0->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write@plt(200, &local_40, "Refresh token expired. Performing reboot");
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_38_1 = sub_18f63f8(arg0);
        x0 = (int64_t)(call_38_1);
        goto loc_18fc9a0;
        loc_18fc87c:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (x21 != 0) goto loc_18fc63c;
        goto loc_18fc654;
        loc_18fc8a0:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (((local_40) & 1) != 0) goto loc_18fc65c;
        goto loc_18fc664;
        loc_18fc8d4:
        auto v44_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
        local_40 = (int64_t)(v44_1);
        *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fd1f4);
        local_30 = 7;
        sub_19361b8(&local_30, &local_40, /* sret_x8= */ &local_10);
        sub_18f774c(arg0, &local_10, 1);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_46_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_46_1 - 1);
                x9 = (int64_t)(excl_46_1);
            } while (0 != 0);
            loc_18fc940:
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_18fc95c:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_18fc988;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fc984;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fc984:
        ((auto(*)(...))(x8))(x0);
        loc_18fc988:
        sub_18f9434(arg0);
        goto loc_18fc990;
        // 0x18fc550..0x18fcb94: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 97 basic blocks (5 unwind)
    }

    // helper @ 0x18fcb94 (416 bytes, 104 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fcb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0;
        EA_Nimble_BaseInternal_NimbleCppComponentManager_getComponent@plt(arg0, /* sret_x8= */ &local_18);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            auto call_1_1 = __dynamic_cast@plt(x0, (vtable_for_cxxabiv1_class_type_info + 0x10), (vtable_for_cxxabiv1_vmi_class_type_info + 0x10), 0);
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    x9 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x9);
                        *(volatile uint64_t*)(x9) = (excl_4_1 + 1);
                    } while (0 != 0);
                }
                *(int64_t*)(sret_x8) = x0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = x8;
                if (sret_x8 != 0) goto loc_18fcc88;
                goto loc_18fccb8;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_18fcc88:
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                x9 = (int64_t)(excl_11_1);
            } while (0 != 0);
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_13_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_13_2);
            }
        }
        loc_18fccb8:
        return x0;
        // 0x18fcb94..0x18fcd34: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x18fcd34 (536 bytes, 134 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fcd34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppNexusServiceImpl::loadToken()", 1910);
        x19 = (int64_t)(arg0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x290))) != 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
            auto call_3_2 = operator_new@plt(32);
            local_30 = (int64_t)(call_3_2);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_3_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
            *(__int128*)(call_3_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
            *(uint8_t*)((char*)(call_3_2) + 0x1e) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 0, /* sret_x8= */ &local_40);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_8 = 0;
            local_18 = 0;
            local_8 = 10;
            EA_Nimble_Base_Persistence_getStringValue@plt(&local_40, &local_8, /* sret_x8= */ &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_7_1 = sub_18ebf90((arg0 + 160), &local_20);
            x19 = (int64_t)(((int32_t)(call_7_1)));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            *(int64_t*)(local_48) = (*(int64_t*)(local_48) - 1);
            x0 = (int64_t)(local_48);
            if ((*(int64_t*)(x0) - 1) != 0) goto loc_18fce94;
            x8 = (int64_t)(local_50);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_40);
                x0 = (int64_t)(local_48);
            }
            if (x0 == 0) goto loc_18fce94;
            operator_delete@plt(x0);
            goto loc_18fce94;
        }
        x19 = 0;
        loc_18fce94:
        return (((int32_t)x19) & 1);
        // 0x18fcd34..0x18fcf4c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0x18fdd88 (524 bytes, 131 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fdd88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        std_mutex_lock@plt(arg0);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)((sp + 8));
        x24 = (int64_t)(sp);
        if (x24 != (x21 + 40)) {
            sub_1937f48(sp, *(int64_t*)((char*)(arg0) + 0x28), (arg0 + 48));
        }
        std_mutex_unlock@plt(arg0);
        loc_18fddfc: // loop header
        if (x24 != x23) {
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x28));
            if (x21 != 0) {
                x9 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x9);
                    *(volatile uint64_t*)(x9) = (excl_7_1 + 1);
                } while (0 != 0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
            if (x0 == 0) goto loc_18fdef4;
            x0->vfunc_6(arg1, arg2);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fde70;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x8 != 0) {
                loc_18fde60: // loop header
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x24 = (int64_t)(prev_x8_14);
                if (x24 != 0) goto loc_18fde60;
                goto loc_18fddfc;
            }
            loc_18fde90:
            x8 = (int64_t)((x24 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x24) goto loc_18fddf8;
            do {
                bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_18 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_18) + 0x10)));
            } while (cond_18);
            goto loc_18fddfc;
        }
        auto call_20_1 = sub_192715c(sp, local_8);
        x0 = (int64_t)(call_20_1);
        return x0;
        loc_18fddf8: // loop header
        x24 = (int64_t)(x9);
        goto loc_18fddfc;
        loc_18fde70:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
        if (x8 != 0) goto loc_18fde60;
        goto loc_18fde90;
        loc_18fdef4:
        auto call_22_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_22_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_22_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18fdd88..0x18fdf94: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x19361b8 (348 bytes, 87 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19361b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(160);
        auto v0_2 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int32_t*)(arg0));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            if (arg1 == x0) goto loc_1936234;
            auto vcall_2_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_2_1);
            goto loc_193624c;
        }
        local_30 = 0;
        loc_193624c:
        sub_18f502c((x19 + 32), ((int32_t)x21), &local_10, sp);
        x0 = (int64_t)(local_30);
        x22 = (int64_t)((x19 + 32));
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_1936294;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1936290;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1936290:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_1936294:
        *(int64_t*)(sret_x8) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        return x0;
        loc_1936234:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_193624c;
        // 0x19361b8..0x1936314: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x1936508 (484 bytes, 121 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1936508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(160);
        auto v0_2 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int32_t*)(arg0));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_1936588;
            auto vcall_2_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_2_1);
            goto loc_19365a0;
        }
        local_30 = 0;
        loc_19365a0:
        x21 = (int64_t)((x19 + 32));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 + 1);
            } while (0 != 0);
        }
        sub_18f502c(x21, ((int32_t)x23), &local_10, sp);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                x9 = (int64_t)(excl_10_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_1936638;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1936634;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1936634:
        auto vcall_17_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_17_1);
        loc_1936638:
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        return x0;
        loc_1936588:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_19365a0;
        // 0x1936508..0x19366ec: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f7168) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS3_4Base14NimbleCppErrorEbE3$_5NS_9allocatorISA_EEFvvEEE
    //   [1] 0x1937e60  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS3_4Base14NimbleCppErrorEbE3$_5NS_9allocatorISA_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x1937e64  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS3_4Base14NimbleCppErrorEbE3$_5NS_9allocatorISA_EEFvvEEE
    //   [3] 0x1937e9c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS3_4Base14NimbleCppErrorEbE3$_5NS_9allocatorISA_EEFvvEEE
    //   [4] 0x1937eb4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS3_4Base14NimbleCppErrorEbE3$_5NS_9allocatorISA_EEFvvEEE
    //   [5] 0x1937eb8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS3_4Base14NimbleCppErrorEbE3$_5NS_9allocatorISA_EEFvvEEE
    //   [6] 0x1937ebc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS3_4Base14NimbleCppErrorEbE3$_5NS_9allocatorISA_EEFvvEEE
    //   [7] 0x1937f20  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS3_4Base14NimbleCppErrorEbE3$_5NS_9allocatorISA_EEFvvEEE
    //   [8] 0x1937f3c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl21onActiveRequestFailedERKNS3_4Base14NimbleCppErrorEbE3$_5NS_9allocatorISA_EEFvvEEE
};
