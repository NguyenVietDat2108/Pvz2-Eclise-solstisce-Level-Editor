// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Identity::BridgeFriendsIdentityInfoCallback | VTable: 0x24fa338 (3 virtual slots) | type_info 0x24fa350
// C++ name: EA::Nimble::Identity::BridgeFriendsIdentityInfoCallback
// Inheritance (RTTI primary bases): EA::Nimble::Identity::BridgeFriendsIdentityInfoCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Identity_BridgeFriendsIdentityInfoCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x198542c (968 bytes, 242 instructions) - deleting destructor (calls operator delete)
    // strings: ["@"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(8);
        *(int64_t*)(call_0_1) = 0;
        auto call_0_2 = operator_new@plt(8);
        *(int64_t*)(call_0_2) = 1;
        auto vcall_0_3 = arg1->vfunc_21(*(int64_t*)(*(int64_t*)(arg2)));
        *(int64_t*)(call_0_1) = vcall_0_3;
        local_38 = (int64_t)(&vtable_EA_Nimble_Identity_Authenticator);
        local_40 = (int64_t)(call_0_1);
        *(int64_t*)(call_0_2) = (*(int64_t*)(call_0_2) + 1);
        sub_19857f4(arg1, *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8), /* sret_x8= */ &local_20);
        auto call_0_5 = operator_new@plt(8);
        *(int64_t*)(call_0_5) = 0;
        auto call_0_6 = operator_new@plt(32);
        *(int64_t*)((char*)(call_0_6) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_6) + 0x18) = call_0_5;
        auto v0_7 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
        *(int64_t*)((call_0_6 + 0x8)) = 0;
        *(int64_t*)(call_0_6) = v0_7;
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(call_0_6);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x10));
        x25 = (int64_t)(call_0_5);
        x26 = (int64_t)(&vtable_EA_Nimble_Identity_Authenticator);
        x28 = (int64_t)((call_0_6 + 0x8));
        if (x24 != 0) {
            auto vcall_1_1 = arg1->vfunc_21(x24);
            *(int64_t*)(x25) = vcall_1_1;
        }
        do {
            uint64_t excl_2_1 = *(volatile uint64_t*)(x28);
            *(volatile uint64_t*)(x28) = (excl_2_1 + 1);
        } while (0 != 0);
        local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x23 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        do {
            uint64_t excl_4_1 = *(volatile uint64_t*)(x28);
            *(volatile uint64_t*)(x28) = (excl_4_1 + 1);
        } while (0 != 0);
        x0 = (int64_t)((this->ptr_8 + ((int64_t)(this->ptr_18) >> 1)));
        x8 = (int64_t)(this->ptr_10);
        if (((this->ptr_18) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        ((auto(*)(...))(x8))(x0, &local_38, &local_20, &local_8);
        local_8 = (int64_t)((x23 + 16));
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                x9 = (int64_t)(excl_9_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Identity::BridgeFriendsIdentityInfoCallback::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        do {
            uint64_t excl_12_1 = *(volatile uint64_t*)(x28);
            *(volatile uint64_t*)(x28) = (excl_12_1 - 1);
            x8 = (int64_t)(excl_12_1);
        } while (0 != 0);
        if (x8 == 0) {
            x21->vfunc_2();
            std_shared_weak_count_release_weak@plt(x21);
        }
        do {
            uint64_t excl_15_1 = *(volatile uint64_t*)(x28);
            *(volatile uint64_t*)(x28) = (excl_15_1 - 1);
            x8 = (int64_t)(excl_15_1);
        } while (0 != 0);
        if (x8 == 0) {
            x21->vfunc_2();
            std_shared_weak_count_release_weak@plt(x21);
        }
        EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
        local_38 = (int64_t)((x26 + 16));
        *(int64_t*)(local_48) = (*(int64_t*)(local_48) - 1);
        x0 = (int64_t)(local_48);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_50);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_40);
                x0 = (int64_t)(local_48);
            }
            if (x0 != 0) {
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        *(int64_t*)(x20) = (*(int64_t*)(x20) - 1);
        if ((*(int64_t*)(x20) - 1) == 0) {
            operator_delete@plt(x19);
            auto call_24_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_24_2);
        }
        return x0;
        // 0x198542c..0x19857f4: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (5 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19926ac (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19926ac..0x19926b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1974bec (872 bytes, 218 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1974bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x20 = (int64_t)(x0);
            x22 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
            x23 = (int64_t)(x1);
            if (*(int64_t*)(x22) == 0) {
                auto call_2_1 = operator_new@plt(24);
                *(int64_t*)((call_2_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)(call_2_1) = (call_2_1 + 0x8);
                *(int64_t*)(x22) = call_2_1;
            }
            auto call_3_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_MapBridge@plt();
            x8 = (int64_t)(*(int64_t*)(x22));
            x24 = (int64_t)(call_3_1);
            if (x8 == 0) {
                auto call_4_1 = operator_new@plt(24);
                *(int64_t*)((call_4_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)(call_4_1) = (call_4_1 + 0x8);
                *(int64_t*)(x22) = call_4_1;
                x8 = (int64_t)(call_4_1);
            }
            auto call_5_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_SetBridge@plt(x8);
            x8 = (int64_t)(*(int64_t*)(x22));
            x25 = (int64_t)(call_5_1);
            if (x8 == 0) {
                auto call_6_1 = operator_new@plt(24);
                *(int64_t*)((call_6_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = 0;
                *(int64_t*)(call_6_1) = (call_6_1 + 0x8);
                *(int64_t*)(x22) = call_6_1;
                x8 = (int64_t)(call_6_1);
            }
            auto call_7_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_IteratorBridge@plt(x8);
            x8 = (int64_t)(*(int64_t*)(x22));
            x21 = (int64_t)(call_7_1);
            if (x8 == 0) {
                auto call_8_1 = operator_new@plt(24);
                *(int64_t*)((call_8_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x10) = 0;
                *(int64_t*)(call_8_1) = (call_8_1 + 0x8);
                *(int64_t*)(x22) = call_8_1;
                x8 = (int64_t)(call_8_1);
            }
            auto call_9_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_MapEntryBridge@plt(x8);
            auto call_9_2 = EA_Nimble_JavaClass_callObjectMethod@plt(x24, x20, x23, 0);
            auto call_9_3 = EA_Nimble_JavaClass_callObjectMethod@plt(x25, x20, call_9_2, 0);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_30, 7);
            x20->vfunc_19(400);
            x22 = (int64_t)(call_9_1);
            x23 = (int64_t)(call_9_3);
            x28 = 3;
            loc_1974d54: // loop header
            auto call_11_1 = EA_Nimble_JavaClass_callBooleanMethod@plt(x21, x20, x23, 0);
            if ((((int32_t)(call_11_1)) & 255) != 0) {
                auto call_12_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x21, x20, x23, 1);
                auto call_12_2 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x20, call_12_1, 0);
                auto call_12_3 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x20, call_12_1, 1);
                local_18 = 0;
                local_28 = 0;
                x24 = (int64_t)(call_12_2);
                x25 = (int64_t)(call_12_3);
                if (x24 != 0) {
                    auto vcall_13_1 = x20->vfunc_169(x24, 0);
                    auto call_13_2 = strlen@plt(vcall_13_1);
                    sub_5afa28(&local_18, vcall_13_1, call_13_2);
                    x20->vfunc_170(x24, vcall_13_1);
                }
                sub_19928cc(x20, x25, /* sret_x8= */ sp);
                auto call_14_2 = EA_Nimble_Json_Value_operator@plt(&local_30, &local_18);
                EA_Nimble_Json_Value_operator@plt(call_14_2, sp);
                EA_Nimble_Json_Value_Value_dtor@plt(sp);
                if (((int32_t)x28) >= 398) {
                    x20->vfunc_20(0);
                    x20->vfunc_19(400);
                    x28 = 3;
                    if (((local_18) & 1) == 0) goto loc_1974d54;
                    goto loc_1974d4c;
                }
                x28 = (int64_t)((((int32_t)x28) + 3));
                if (((local_18) & 1) == 0) goto loc_1974d54;
                goto loc_1974d4c;
            }
            x20->vfunc_20(0);
            EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, &local_30);
            auto call_19_3 = EA_Nimble_Json_Value_Value_dtor@plt(&local_30);
            x0 = (int64_t)(call_19_3);
            goto loc_1974ec0;
        }
        auto call_20_1 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, 7);
        x0 = (int64_t)(call_20_1);
        loc_1974ec0:
        return x0;
        loc_1974d4c: // loop header
        operator_delete@plt(local_28);
        goto loc_1974d54;
        // 0x1974bec..0x1974f54: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // helper @ 0x1984eb0 (12 bytes, 3 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1984eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x1984eb0..0x1984ebc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19857f4 (716 bytes, 179 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_19857f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_30, 7);
            x20 = (int64_t)(x0);
            x21 = (int64_t)(x1);
            x23 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
            if (*(int64_t*)(x23) == 0) {
                auto call_2_1 = operator_new@plt(24);
                *(int64_t*)((call_2_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)(call_2_1) = (call_2_1 + 0x8);
                *(int64_t*)(x23) = call_2_1;
            }
            auto call_3_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_JSONObjectBridge@plt();
            x22 = (int64_t)(call_3_1);
            if (*(int64_t*)(x23) == 0) {
                auto call_4_1 = operator_new@plt(24);
                *(int64_t*)((call_4_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)(call_4_1) = (call_4_1 + 0x8);
                *(int64_t*)(x23) = call_4_1;
            }
            auto call_5_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_IteratorBridge@plt();
            auto call_5_2 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x20, x21, 1);
            x20->vfunc_19(400);
            x23 = (int64_t)(call_5_1);
            x24 = (int64_t)(call_5_2);
            x28 = 2;
            loc_19858d8: // loop header
            auto call_7_1 = EA_Nimble_JavaClass_callBooleanMethod@plt(x23, x20, x24, 0);
            if ((((int32_t)(call_7_1)) & 255) != 0) {
                auto call_8_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x23, x20, x24, 1);
                local_18 = 0;
                local_28 = 0;
                x25 = (int64_t)(call_8_1);
                if (x25 != 0) {
                    auto vcall_9_1 = x20->vfunc_169(x25, 0);
                    auto call_9_2 = strlen@plt(vcall_9_1);
                    sub_5afa28(&local_18, vcall_9_1, call_9_2);
                    x20->vfunc_170(x25, vcall_9_1);
                }
                auto call_10_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x20, x21, 0, x25);
                sub_19928cc(x20, call_10_1, /* sret_x8= */ sp);
                auto call_10_3 = EA_Nimble_Json_Value_operator@plt(&local_30, &local_18);
                EA_Nimble_Json_Value_operator@plt(call_10_3, sp);
                EA_Nimble_Json_Value_Value_dtor@plt(sp);
                if (((int32_t)x28) >= 399) {
                    x20->vfunc_20(0);
                    x20->vfunc_19(400);
                    x28 = 2;
                    if (((local_18) & 1) == 0) goto loc_19858d8;
                    goto loc_19858d0;
                }
                x28 = (int64_t)((((int32_t)x28) + 2));
                if (((local_18) & 1) == 0) goto loc_19858d8;
                goto loc_19858d0;
            }
            x20->vfunc_20(0);
            EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, &local_30);
            auto call_15_3 = EA_Nimble_Json_Value_Value_dtor@plt(&local_30);
            x0 = (int64_t)(call_15_3);
            goto loc_1985a28;
        }
        auto call_16_1 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_1985a28:
        return x0;
        loc_19858d0: // loop header
        operator_delete@plt(local_28);
        goto loc_19858d8;
        // 0x19857f4..0x1985ac0: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (7 unwind)
    }

    // helper @ 0x19928cc (2316 bytes, 579 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19928cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x20 = (int64_t)(x0);
            x21 = (int64_t)(x1);
            x24 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
            if (*(int64_t*)(x24) == 0) {
                auto call_2_1 = operator_new@plt(24);
                *(int64_t*)((call_2_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)(call_2_1) = (call_2_1 + 0x8);
                *(int64_t*)(x24) = call_2_1;
            }
            auto call_3_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_NumberBridge@plt();
            x8 = (int64_t)(*(int64_t*)(x24));
            x22 = (int64_t)(call_3_1);
            if (x8 == 0) {
                auto call_4_1 = operator_new@plt(24);
                *(int64_t*)((call_4_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)(call_4_1) = (call_4_1 + 0x8);
                *(int64_t*)(x24) = call_4_1;
                x8 = (int64_t)(call_4_1);
            }
            auto call_5_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_StringBridge@plt(x8);
            auto vcall_5_2 = x20->vfunc_32(x21, *(int64_t*)(call_5_1));
            if ((((int32_t)(vcall_5_2)) & 255) == 0) goto loc_1992a00;
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            auto vcall_6_1 = x20->vfunc_169(x21, 0);
            auto call_6_2 = strlen@plt(vcall_6_1);
            sub_5afa28(&local_20, vcall_6_1, call_6_2);
            x20->vfunc_170(x21, vcall_6_1);
            auto call_6_5 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, &local_20);
            x0 = (int64_t)(call_6_5);
            loc_19929e0: // loop header
            if (((local_20) & 1) == 0) goto loc_1992ab4;
            auto call_8_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_8_1);
            goto loc_1992ab4;
        }
        auto call_9_1 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8);
        x0 = (int64_t)(call_9_1);
        loc_1992ab4: // loop header
        return x0;
        loc_1992a00:
        if (*(int64_t*)(x24) == 0) {
            auto call_11_1 = operator_new@plt(24);
            *(int64_t*)((call_11_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = 0;
            *(int64_t*)(call_11_1) = (call_11_1 + 0x8);
            *(int64_t*)(x24) = call_11_1;
        }
        auto call_12_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_MapBridge@plt();
        auto vcall_12_2 = x20->vfunc_32(x21, *(int64_t*)(call_12_1));
        if ((((int32_t)(vcall_12_2)) & 255) != 0) {
            auto call_13_1 = sub_1974bec(x20, x21, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_13_1);
        } else {
            if (*(int64_t*)(x24) == 0) {
                auto call_15_1 = operator_new@plt(24);
                *(int64_t*)((call_15_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = 0;
                *(int64_t*)(call_15_1) = (call_15_1 + 0x8);
                *(int64_t*)(x24) = call_15_1;
            }
            auto call_16_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ListBridge@plt();
            auto vcall_16_2 = x20->vfunc_32(x21, *(int64_t*)(call_16_1));
            if ((((int32_t)(vcall_16_2)) & 255) == 0) goto loc_1992adc;
            auto call_17_1 = sub_1993974(x20, x21, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_17_1);
        }
        goto loc_1992ab4;
        loc_1992adc:
        auto vcall_20_1 = x20->vfunc_32(x21, *(int64_t*)(x22));
        x8 = (int64_t)(*(int64_t*)(x24));
        if ((((int32_t)(vcall_20_1)) & 255) != 0) {
            if (x8 == 0) {
                auto call_22_1 = operator_new@plt(24);
                *(int64_t*)((call_22_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_22_1) + 0x10) = 0;
                *(int64_t*)(call_22_1) = (call_22_1 + 0x8);
                *(int64_t*)(x24) = call_22_1;
                x8 = (int64_t)(call_22_1);
            }
            auto call_23_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ByteBridge@plt(x8);
            auto vcall_23_2 = x20->vfunc_32(x21, *(int64_t*)(call_23_1));
            if ((((int32_t)(vcall_23_2)) & 255) == 0) goto loc_1992c10;
            EA_Nimble_JavaClass_callByteMethod@plt(x22, x20, x21, 0);
            loc_1992b64: // loop header
            auto call_25_1 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8);
            x0 = (int64_t)(call_25_1);
            goto loc_1992ab4;
        }
        if (x8 == 0) {
            auto call_27_1 = operator_new@plt(24);
            *(int64_t*)((call_27_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x10) = 0;
            *(int64_t*)(call_27_1) = (call_27_1 + 0x8);
            *(int64_t*)(x24) = call_27_1;
            x8 = (int64_t)(call_27_1);
        }
        auto call_28_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_BooleanBridge@plt(x8);
        auto vcall_28_2 = x20->vfunc_32(x21, *(int64_t*)(call_28_1));
        x8 = (int64_t)(*(int64_t*)(x24));
        if ((((int32_t)(vcall_28_2)) & 255) != 0) {
            if (x8 == 0) {
                auto call_30_1 = operator_new@plt(24);
                *(int64_t*)((call_30_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_30_1) + 0x10) = 0;
                *(int64_t*)(call_30_1) = (call_30_1 + 0x8);
                *(int64_t*)(x24) = call_30_1;
                x8 = (int64_t)(call_30_1);
            }
            auto call_31_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_BooleanBridge@plt(x8);
            auto call_31_2 = EA_Nimble_JavaClass_callBooleanMethod@plt(call_31_1, x20, x21, 0);
            auto call_31_3 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, ((((int32_t)(call_31_2)) & 255) != 0));
            x0 = (int64_t)(call_31_3);
            goto loc_1992ab4;
        }
        if (x8 == 0) {
            auto call_37_1 = operator_new@plt(24);
            *(int64_t*)((call_37_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x10) = 0;
            *(int64_t*)(call_37_1) = (call_37_1 + 0x8);
            *(int64_t*)(x24) = call_37_1;
            x8 = (int64_t)(call_37_1);
        }
        auto call_38_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ByteArrayBridge@plt(x8);
        auto vcall_38_2 = x20->vfunc_32(x21, *(int64_t*)(call_38_1));
        if ((((int32_t)(vcall_38_2)) & 255) != 0) {
            auto call_39_1 = sub_1993b64(x20, x21, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_39_1);
            goto loc_1992ab4;
        }
        if (*(int64_t*)(x24) == 0) {
            auto call_46_1 = operator_new@plt(24);
            *(int64_t*)((call_46_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_46_1) + 0x10) = 0;
            *(int64_t*)(call_46_1) = (call_46_1 + 0x8);
            *(int64_t*)(x24) = call_46_1;
        }
        auto call_47_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ThrowableBridge@plt();
        auto vcall_47_2 = x20->vfunc_32(x21, *(int64_t*)(call_47_1));
        if ((((int32_t)(vcall_47_2)) & 255) != 0) {
            sub_1997990(x20, x21, /* sret_x8= */ &local_20);
            auto call_48_2 = sub_1993c9c(&local_20, /* sret_x8= */ sret_x8);
            local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(call_48_2);
            if (sret_x8 == 0) goto loc_1992ab4;
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                x9 = (int64_t)(excl_50_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_1992ab4;
            sret_x8->vfunc_2();
            auto call_52_2 = std_shared_weak_count_release_weak@plt(sret_x8);
            x0 = (int64_t)(call_52_2);
            goto loc_1992ab4;
        }
        if (*(int64_t*)(x24) == 0) {
            auto call_58_1 = operator_new@plt(24);
            *(int64_t*)((call_58_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_58_1) + 0x10) = 0;
            *(int64_t*)(call_58_1) = (call_58_1 + 0x8);
            *(int64_t*)(x24) = call_58_1;
        }
        auto call_59_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_JSONArrayBridge@plt();
        auto vcall_59_2 = x20->vfunc_32(x21, *(int64_t*)(call_59_1));
        if ((((int32_t)(vcall_59_2)) & 255) != 0) {
            auto call_60_1 = sub_1993f44(x20, x21, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_60_1);
            goto loc_1992ab4;
        }
        if (*(int64_t*)(x24) == 0) {
            auto call_66_1 = operator_new@plt(24);
            *(int64_t*)((call_66_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_66_1) + 0x10) = 0;
            *(int64_t*)(call_66_1) = (call_66_1 + 0x8);
            *(int64_t*)(x24) = call_66_1;
        }
        auto call_67_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_JSONObjectBridge@plt();
        auto vcall_67_2 = x20->vfunc_32(x21, *(int64_t*)(call_67_1));
        if ((((int32_t)(vcall_67_2)) & 255) != 0) {
            auto call_68_1 = sub_19857f4(x20, x21, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_68_1);
            goto loc_1992ab4;
        }
        loc_1992fd8:
        if (*(int64_t*)(x24) == 0) {
            auto call_74_1 = operator_new@plt(24);
            *(int64_t*)((call_74_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_74_1) + 0x10) = 0;
            *(int64_t*)(call_74_1) = (call_74_1 + 0x8);
            *(int64_t*)(x24) = call_74_1;
        }
        auto call_75_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ObjectBridge@plt();
        auto call_75_2 = EA_Nimble_JavaClass_callObjectMethod@plt(call_75_1, x20, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x0 = (int64_t)(call_75_2);
        if (x0 != 0) {
            local_18 = 0;
            local_8 = 0;
            auto vcall_76_1 = x20->vfunc_169(x0, 0);
            auto call_76_2 = strlen@plt(vcall_76_1);
            sub_5afa28(&local_8, vcall_76_1, call_76_2);
            x20->vfunc_170(x0, vcall_76_1);
            if (((local_20) & 1) != 0) goto loc_199308c;
            local_20 = 0;
            goto loc_19930ac;
        }
        x8 = 0;
        x9 = 1;
        loc_19930c8:
        std::string sso_8 = "NimbleCppBridge";
        EA_Nimble_Base_Log_write2@plt(600, &sso_8, "Invalid jobject passed to convert! Object Info: %s", ((((int32_t)x9) != 0) ? (&local_20 | 1) : x8));
        auto call_84_1 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, 0);
        x0 = (int64_t)(call_84_1);
        goto loc_19929e0;
        loc_1992c10:
        if (*(int64_t*)(x24) == 0) {
            auto call_33_1 = operator_new@plt(24);
            *(int64_t*)((call_33_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x10) = 0;
            *(int64_t*)(call_33_1) = (call_33_1 + 0x8);
            *(int64_t*)(x24) = call_33_1;
        }
        auto call_34_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_DoubleBridge@plt();
        auto vcall_34_2 = x20->vfunc_32(x21, *(int64_t*)(call_34_1));
        if ((((int32_t)(vcall_34_2)) & 255) != 0) {
            EA_Nimble_JavaClass_callDoubleMethod@plt(x22, x20, x21, 1);
        } else {
            if (*(int64_t*)(x24) == 0) {
                auto call_41_1 = operator_new@plt(24);
                *(int64_t*)((call_41_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_41_1) + 0x10) = 0;
                *(int64_t*)(call_41_1) = (call_41_1 + 0x8);
                *(int64_t*)(x24) = call_41_1;
            }
            auto call_42_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_FloatBridge@plt();
            auto vcall_42_2 = x20->vfunc_32(x21, *(int64_t*)(call_42_1));
            if ((((int32_t)(vcall_42_2)) & 255) == 0) goto loc_1992dec;
            EA_Nimble_JavaClass_callFloatMethod@plt(x22, x20, x21, 2);
        }
        auto call_44_1 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8);
        x0 = (int64_t)(call_44_1);
        goto loc_1992ab4;
        loc_1992dec:
        if (*(int64_t*)(x24) == 0) {
            auto call_54_1 = operator_new@plt(24);
            *(int64_t*)((call_54_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_54_1) + 0x10) = 0;
            *(int64_t*)(call_54_1) = (call_54_1 + 0x8);
            *(int64_t*)(x24) = call_54_1;
        }
        auto call_55_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_IntegerBridge@plt();
        auto vcall_55_2 = x20->vfunc_32(x21, *(int64_t*)(call_55_1));
        if ((((int32_t)(vcall_55_2)) & 255) != 0) {
            EA_Nimble_JavaClass_callIntMethod@plt(x22, x20, x21, 3);
            goto loc_1992b64;
        }
        if (*(int64_t*)(x24) == 0) {
            auto call_62_1 = operator_new@plt(24);
            *(int64_t*)((call_62_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x10) = 0;
            *(int64_t*)(call_62_1) = (call_62_1 + 0x8);
            *(int64_t*)(x24) = call_62_1;
        }
        auto call_63_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_LongBridge@plt();
        auto vcall_63_2 = x20->vfunc_32(x21, *(int64_t*)(call_63_1));
        if ((((int32_t)(vcall_63_2)) & 255) != 0) {
            auto call_64_1 = EA_Nimble_JavaClass_callLongMethod@plt(x22, x20, x21, 4);
            auto call_64_2 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, call_64_1);
            x0 = (int64_t)(call_64_2);
            goto loc_1992ab4;
        }
        if (*(int64_t*)(x24) == 0) {
            auto call_70_1 = operator_new@plt(24);
            *(int64_t*)((call_70_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x10) = 0;
            *(int64_t*)(call_70_1) = (call_70_1 + 0x8);
            *(int64_t*)(x24) = call_70_1;
        }
        auto call_71_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ShortBridge@plt();
        auto vcall_71_2 = x20->vfunc_32(x21, *(int64_t*)(call_71_1));
        if ((((int32_t)(vcall_71_2)) & 255) != 0) {
            EA_Nimble_JavaClass_callShortMethod@plt(x22, x20, x21, 5);
            goto loc_1992b64;
        }
        goto loc_1992fd8;
        loc_199308c:
        *(uint8_t*)(local_30) = 0;
        local_28 = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
            local_20 = 0;
        }
        loc_19930ac:
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        local_30 = (int64_t)(local_18);
        x8 = (int64_t)(local_18);
        x9 = (int64_t)((((local_20) & 1) == 0));
        goto loc_19930c8;
        // 0x19928cc..0x19931d8: 579 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 99 basic blocks (2 unwind)
    }

    // helper @ 0x1993974 (496 bytes, 124 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_1993974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x20 = (int64_t)(x0);
            x22 = (int64_t)(x1);
            x24 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
            if (*(int64_t*)(x24) == 0) {
                auto call_2_1 = operator_new@plt(24);
                *(int64_t*)((call_2_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)(call_2_1) = (call_2_1 + 0x8);
                *(int64_t*)(x24) = call_2_1;
            }
            auto call_3_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_IteratorBridge@plt();
            x8 = (int64_t)(*(int64_t*)(x24));
            x21 = (int64_t)(call_3_1);
            if (x8 == 0) {
                auto call_4_1 = operator_new@plt(24);
                *(int64_t*)((call_4_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)(call_4_1) = (call_4_1 + 0x8);
                *(int64_t*)(x24) = call_4_1;
                x8 = (int64_t)(call_4_1);
            }
            auto call_5_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ListBridge@plt(x8);
            auto call_5_2 = EA_Nimble_JavaClass_callObjectMethod@plt(call_5_1, x20, x22, 1);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, 6);
            x20->vfunc_19(400);
            x22 = (int64_t)(call_5_2);
            x24 = 1;
            loc_1993a44: // loop header
            auto call_6_1 = EA_Nimble_JavaClass_callBooleanMethod@plt(x21, x20, x22, 0);
            if ((((int32_t)(call_6_1)) & 255) != 0) {
                auto call_7_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x21, x20, x22, 1);
                sub_19928cc(x20, call_7_1, /* sret_x8= */ &local_8);
                EA_Nimble_Json_Value_append@plt(&local_20, &local_8);
                EA_Nimble_Json_Value_Value_dtor@plt(&local_8);
                bool cond_7 = (((int32_t)x24) < 400);
                x24 = (int64_t)((((int32_t)x24) + 1));
                if (cond_7) goto loc_1993a44;
                x20->vfunc_20(0);
                x20->vfunc_19(400);
                x24 = 1;
                goto loc_1993a44;
            }
            x20->vfunc_20(0);
            EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, &local_20);
            auto call_9_3 = EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
            x0 = (int64_t)(call_9_3);
            goto loc_1993b08;
        }
        auto call_10_1 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8);
        x0 = (int64_t)(call_10_1);
        loc_1993b08:
        return x0;
        // 0x1993974..0x1993b64: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x1993b64 (312 bytes, 78 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_1993b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            auto vcall_1_1 = x0->vfunc_171();
            auto call_1_2 = operator_new_array@plt(((((int32_t)(((int32_t)(vcall_1_1)))) >= 0) ? ((int32_t)(((int32_t)(vcall_1_1)))) : (~0)));
            x0->vfunc_200(x1, 0, ((int32_t)(((int32_t)(vcall_1_1)))), call_1_2);
            EA_Nimble_base64StringFromData@plt(&local_8, /* sret_x8= */ &local_18);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_30, &local_18);
            x20 = (int64_t)(call_1_2);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            operator_delete_array@plt(x20);
            EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, &local_30);
            auto call_3_3 = EA_Nimble_Json_Value_Value_dtor@plt(&local_30);
            x0 = (int64_t)(call_3_3);
            goto loc_1993c34;
        }
        auto call_4_1 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8);
        x0 = (int64_t)(call_4_1);
        loc_1993c34:
        return x0;
        // 0x1993b64..0x1993c9c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1993c9c (680 bytes, 170 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_1993c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(*(int64_t*)((char*)(x0) + 0x8)) != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_30, 7);
            auto call_1_2 = EA_Nimble_Base_NimbleCppError_getCode@plt(x0);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_18, ((int32_t)(call_1_2)));
            auto call_1_4 = EA_Nimble_Json_Value_operator@plt(&local_30, "code");
            EA_Nimble_Json_Value_operator@plt(call_1_4, &local_18);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_18);
            EA_Nimble_Base_NimbleCppError_getReason@plt(x0, /* sret_x8= */ sp);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_18, sp);
            auto call_1_9 = EA_Nimble_Json_Value_operator@plt(&local_30, "reason");
            EA_Nimble_Json_Value_operator@plt(call_1_9, &local_18);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_18);
            x20 = (int64_t)(x0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            EA_Nimble_Base_NimbleCppError_getDomain@plt(x20, /* sret_x8= */ sp);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_18, sp);
            auto call_3_3 = EA_Nimble_Json_Value_operator@plt(&local_30, "domain");
            EA_Nimble_Json_Value_operator@plt(call_3_3, &local_18);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_18);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            EA_Nimble_Base_NimbleCppError_getCause@plt(x20, /* sret_x8= */ &local_18);
            if (*(int64_t*)(local_20) != 0) {
                sub_1993c9c(&local_18, /* sret_x8= */ sp);
                auto call_6_2 = EA_Nimble_Json_Value_operator@plt(&local_30, "cause");
                EA_Nimble_Json_Value_operator@plt(call_6_2, sp);
                EA_Nimble_Json_Value_Value_dtor@plt(sp);
            }
            EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, &local_30);
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (sret_x8 != 0) {
                x8 = (int64_t)((sret_x8 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                    x9 = (int64_t)(excl_9_1);
                } while (0 != 0);
                if (x9 == 0) {
                    sret_x8->vfunc_2();
                    std_shared_weak_count_release_weak@plt(sret_x8);
                }
            }
            auto call_12_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_30);
            x0 = (int64_t)(call_12_1);
            goto loc_1993e50;
        }
        auto call_13_1 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, 0);
        x0 = (int64_t)(call_13_1);
        loc_1993e50:
        return x0;
        // 0x1993c9c..0x1993f44: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (8 unwind)
    }

    // helper @ 0x1993f44 (460 bytes, 115 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_1993f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, 6);
            x20 = (int64_t)(x0);
            x21 = (int64_t)(x1);
            x22 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
            if (*(int64_t*)(x22) == 0) {
                auto call_2_1 = operator_new@plt(24);
                *(int64_t*)((call_2_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)(call_2_1) = (call_2_1 + 0x8);
                *(int64_t*)(x22) = call_2_1;
            }
            auto call_3_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_JSONArrayBridge@plt();
            auto call_3_2 = EA_Nimble_JavaClass_callIntMethod@plt(call_3_1, x20, x21, 1);
            x20->vfunc_19(400);
            x22 = (int64_t)(call_3_1);
            x23 = (int64_t)(((int32_t)(call_3_2)));
            if (((int32_t)(x23)) >= 1) {
                x24 = 0;
                x26 = 1;
                do {
                    auto call_5_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x20, x21, 0, ((int32_t)x24));
                    sub_19928cc(x20, call_5_1, /* sret_x8= */ &local_8);
                    EA_Nimble_Json_Value_append@plt(&local_20, &local_8);
                    EA_Nimble_Json_Value_Value_dtor@plt(&local_8);
                    if (((int32_t)x26) >= 400) {
                        x20->vfunc_20(0);
                        x20->vfunc_19(400);
                        x26 = 1;
                    } else {
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    }
                    x24 = (int64_t)((((int32_t)x24) + 1));
                } while (((int32_t)(x24)) < ((int32_t)x23));
            }
            x20->vfunc_20(0);
            EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, &local_20);
            auto call_9_3 = EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
            x0 = (int64_t)(call_9_3);
            goto loc_19940ac;
        }
        auto call_10_1 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8);
        x0 = (int64_t)(call_10_1);
        loc_19940ac:
        return x0;
        // 0x1993f44..0x1994110: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x1997990 (372 bytes, 93 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_1997990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(8);
        *(int64_t*)(call_0_1) = 0;
        auto call_0_2 = operator_new@plt(32);
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x18) = call_0_1;
        auto v0_3 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
        *(int64_t*)((call_0_2 + 0x8)) = 0;
        *(int64_t*)(call_0_2) = v0_3;
        x19 = (int64_t)(call_0_2);
        x21 = (int64_t)(call_0_1);
        x24 = (int64_t)((call_0_2 + 0x8));
        if (arg1 != 0) {
            auto vcall_1_1 = arg0->vfunc_21(arg1);
            x0 = (int64_t)(vcall_1_1);
        } else {
            x0 = 0;
        }
        *(int64_t*)(x21) = x0;
        do {
            uint64_t excl_4_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_4_1 + 1);
        } while (0 != 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = x19;
        *(int64_t*)(sret_x8) = &vtable_EA_Nimble_Base_NimbleCppError;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
        do {
            uint64_t excl_6_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_6_1 + 1);
        } while (0 != 0);
        do {
            uint64_t excl_7_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_7_1 - 1);
            x8 = (int64_t)(excl_7_1);
        } while (0 != 0);
        if (x8 == 0) {
            x19->vfunc_2();
            auto call_9_2 = std_shared_weak_count_release_weak@plt(x19);
            x0 = (int64_t)(call_9_2);
        }
        do {
            uint64_t excl_10_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_10_1 - 1);
            x8 = (int64_t)(excl_10_1);
        } while (0 != 0);
        if (x8 != 0) {
            return x0;
        }
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1997990..0x1997b04: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa338) ---
    //   [0] 0x198542c  own implementation (rendered above); introduced by EA::Nimble::Identity::BridgeFriendsIdentityInfoCallback; deleting destructor (calls operator delete)
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::Nimble::Identity::BridgeFriendsIdentityInfoCallback
    //   [2] 0x19926ac  own implementation (rendered above); introduced by EA::Nimble::Identity::BridgeFriendsIdentityInfoCallback; deleting destructor (calls operator delete)
};
