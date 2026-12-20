// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES8_EE | VTable: 0x24db5c8 (9 virtual slots) | type_info 0x24db610
// C++ name: std::__ndk1::__function::__func<PopCap::ServicePlatform::AppStoreViewAd::Show(std::__ndk1::function<void ()>, std::__ndk1::function<bool ()>)::$_0, std::__ndk1::allocator<PopCap::ServicePlatform::AppStoreViewAd::Show(std::__ndk1::function<void ()>, std::__ndk1::function<bool ()>)::$_0>, bool ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES8_EE -> NSt6__ndk110__function6__baseIFbvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PopCap_ServicePlatform_AppStoreViewAd_Show_std_ndk1_function_void_std_ndk1_function_bool_0_std_ndk1_allocator_PopCap_ServicePlatform_AppStoreViewAd_Show_std_ndk1_function_void_std_ndk1_function_bool_0_bool : public std_function_base_F_bool_void {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x14aba30 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_AppStoreViewAd_Show_std_function_void_std_function_bool_0_std_allocator_PopCap_ServicePlatform_AppStoreViewAd_Show_std_function_void_std_function_bool_0_bool;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x14aba30..0x14aba74: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14aba74 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_AppStoreViewAd_Show_std_function_void_std_function_bool_0_std_allocator_PopCap_ServicePlatform_AppStoreViewAd_Show_std_function_void_std_function_bool_0_bool;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_14abac0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14ababc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14ababc:
        ((auto(*)(...))(x8))(x0);
        loc_14abac0:
        return operator_delete@plt(this);
        // 0x14aba74..0x14abad0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14abad0 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_PopCap_ServicePlatform_AppStoreViewAd_Show_std_function_void_std_function_bool_0_std_allocator_PopCap_ServicePlatform_AppStoreViewAd_Show_std_function_void_std_function_bool_0_bool;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_14abb34;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_14abb48;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_14abb48:
        return x19;
        loc_14abb34:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_14abb48;
        // 0x14abad0..0x14abb6c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x14abb6c (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_AppStoreViewAd_Show_std_function_void_std_function_bool_0_std_allocator_PopCap_ServicePlatform_AppStoreViewAd_Show_std_function_void_std_function_bool_0_bool;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_14abbd0;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_14abbc4;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_14abbc4:
        return x0;
        loc_14abbd0:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x14abb6c..0x14abbf0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14abbf0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x14abbf0..0x14abc24: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14abc24 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_14abc60;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14abc5c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14abc5c:
        ((auto(*)(...))(x8))(x0);
        loc_14abc60:
        return operator_delete@plt(this);
        // 0x14abc24..0x14abc70: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14abc70 (272 bytes, 68 instructions)
    // strings: ["Draper App Store View: Product ID: %s, Loaded?: %d"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        x8 = (int64_t)((this->ptr_10 + 0x8));
        x22 = (int64_t)(this->ptr_10);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x20 = (int64_t)((x8 + 1));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
        }
        auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x20)))->vfunc_2();
        sub_14a5204(sp, 4, "Draper App Store View: Product ID: %s, Loaded?: %d", x20, (((int32_t)(vcall_3_1)) & 1));
        auto vcall_3_3 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x20)))->vfunc_2();
        if (((vcall_3_3) & 1) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x22) + 0x20)))->vfunc_1();
            x0 = (int64_t)(this->ptr_40);
            x20 = 0;
            if (x0 != 0) goto loc_14abd1c;
            goto loc_14abd50;
        }
        x0 = (int64_t)(this->ptr_40);
        x20 = 1;
        if (x0 != 0) {
            loc_14abd1c:
            x0->vfunc_6();
            return ((int32_t)x20);
        }
        loc_14abd50:
        auto call_9_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_9_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_9_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x14abc70..0x14abd80: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14abd80 (28 bytes, 7 instructions)
    // strings: ["ZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENSt6__ndk18functionIFvvEEENS3_IFbvEEEE3$_0"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENSt6__ndk18functionIFvvEEENS3_IFbvEEEE3$_0") ? (this + 16) : 0);
        return v0_1;
        // 0x14abd80..0x14abd9c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14abd9c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x14abd9c..0x14abda8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14a5204 (176 bytes, 44 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a5204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (2 >= ((int32_t)(x1))) {
            local_e8 = (int64_t)(&local_130);
            *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
            *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
            auto call_1_1 = sub_14a52c8(x0, x1, x2, &local_c0, /* sret_x8= */ &local_e8);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x14a5204..0x14a52b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14a52c8 (1056 bytes, 264 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a52c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        x26 = (int64_t)(__tp_idr_el0());
        if ((uint64_t)(((int32_t)(x19))) <= (uint64_t)(4)) {
            x22 = (int64_t)(*(int64_t*)((char*)(0x1c480cc) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
        } else {
            x22 = (int64_t)("UNKNOWN");
        }
        local_78 = 0;
        local_88 = 0;
        auto call_3_1 = strlen@plt(x22);
        x23 = (int64_t)(call_3_1);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_78 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_78 | 1));
                if (x23 != 0) goto loc_14a537c;
                goto loc_14a538c;
            }
            auto call_7_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_78 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_14a537c:
            memcpy@plt(x24, x22, x23);
            loc_14a538c:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            local_60 = 0;
            local_70 = 0;
            local_60 = 4;
            auto call_9_1 = sub_60fb50(&local_78, (&local_60 | 1), 2);
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_9_1);
            *(int64_t*)(call_9_1) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
            auto call_9_2 = strlen@plt(arg2);
            auto call_9_3 = sub_60fb50(&local_90, arg2, call_9_2);
            local_c0 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
            *(__int128*)(&local_b0) = *(__int128*)(call_9_3);
            *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
            *(int64_t*)(call_9_3) = 0;
            if (((local_90) & 1) == 0) {
                if (((local_60) & 1) != 0) goto loc_14a54f0;
                loc_14a5418: // loop header
                if (((local_78) & 1) != 0) {
                    loc_14a5420: // loop header
                    operator_delete@plt(local_88);
                }
                loc_14a5428: // loop header
                *(__int128*)(&local_40) = *(__int128*)(arg3);
                *(__int128*)(&local_50) = *(__int128*)((char*)(arg3) + 0x10);
                vsnprintf@plt(g_data_0x2597098, 4000, ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0), &local_40);
                auto call_13_2 = __android_log_print@plt((((uint64_t)(((int32_t)x19)) < (uint64_t)(5)) ? 3 : 0), "PCSP", "%s", g_data_0x2597098);
                x0 = (int64_t)(call_13_2);
                x21 = (int64_t)(local_b0);
                x24 = (int64_t)(g_data_0x2597080);
                x28 = (int64_t)(*(int64_t*)(g_data_0x2597080));
                if (*(int64_t*)((char*)(x24) + 0x8) != *(int64_t*)(x24)) goto loc_14a5504;
                if (((int32_t)((((int32_t)x21) & 1))) != 0) {
                    loc_14a54a8: // loop header
                    auto call_15_1 = operator_delete@plt(local_c0);
                    x0 = (int64_t)(call_15_1);
                }
                loc_14a54b0: // loop header
                return x0;
            }
            operator_delete@plt(local_a0);
            if (((local_60) & 1) == 0) goto loc_14a5418;
            loc_14a54f0:
            operator_delete@plt(local_70);
            if (((local_78) & 1) != 0) goto loc_14a5420;
            goto loc_14a5428;
        }
        throw_length_error_0x5ac64c(&local_78);
        loc_14a5504:
        x25 = 0;
        x26 = 0xaaaaaaaaaaaaaaab;
        x27 = 32;
        loc_14a5520: // loop header
        local_20 = 0;
        local_30 = 0;
        if ((((int32_t)x21) & 1) == 0) {
            local_30 = (int64_t)(local_c0);
            *(__int128*)(&local_20) = *(__int128*)(&local_b0);
        } else {
            x20 = (int64_t)(local_b8);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14a5630;
            x21 = (int64_t)(local_c0);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                if (x20 != 0) goto loc_14a558c;
                goto loc_14a559c;
            }
            auto call_28_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_28_1);
            loc_14a558c:
            memcpy@plt(x22, x21, x20);
            loc_14a559c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_90 = (int64_t)(((int32_t)x19));
        x0 = (int64_t)(*(int64_t*)((char*)(x28) + x27));
        if (x0 != 0) {
            auto vcall_32_1 = x0->vfunc_6(&local_90, &local_20);
            x0 = (int64_t)(vcall_32_1);
            if (((local_20) & 1) != 0) {
                auto call_33_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_33_1);
            }
            x21 = (int64_t)(local_b0);
            x25 = (int64_t)((x25 + 1));
            x27 = (int64_t)((x27 + 48));
            x28 = (int64_t)(*(int64_t*)(x24));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x28)) >> 4) * x26)) > (uint64_t)(x25)) goto loc_14a5520;
            if (((int32_t)((((int32_t)x21) & 1))) != 0) goto loc_14a54a8;
            goto loc_14a54b0;
        }
        auto call_37_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_37_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_37_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_14a5630:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14a52c8..0x14a56e8: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24db5c8) ---
    //   [0] 0x14aba30  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES8_EE
    //   [1] 0x14aba74  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES8_EE; deleting destructor (calls operator delete)
    //   [2] 0x14abad0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES8_EE; deleting destructor (calls operator delete)
    //   [3] 0x14abb6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES8_EE
    //   [4] 0x14abbf0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES8_EE
    //   [5] 0x14abc24  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES8_EE
    //   [6] 0x14abc70  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES8_EE
    //   [7] 0x14abd80  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES8_EE
    //   [8] 0x14abd9c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform14AppStoreViewAd4ShowENS_8functionIFvvEEENS5_IFbvEEEE3$_0NS_9allocatorISA_EES8_EE
};
