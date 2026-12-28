// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Friends::BridgeUserSearchCallback | VTable: 0x24fa238 (3 virtual slots) | type_info 0x24fa250
// C++ name: EA::Nimble::Friends::BridgeUserSearchCallback
// Inheritance (RTTI primary bases): EA::Nimble::Friends::BridgeUserSearchCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Friends_BridgeUserSearchCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x19827ac (932 bytes, 233 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x26 = 0;
        int64_t local_20 = 0, local_8 = 0;
        sub_19a1b54(arg1, *(int64_t*)(*(int64_t*)(arg2)), /* sret_x8= */ &local_20);
        auto call_0_2 = operator_new@plt(8);
        *(int64_t*)(call_0_2) = 1;
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = 0;
        auto call_0_4 = operator_new@plt(32);
        auto v0_5 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x18) = call_0_3;
        *(int64_t*)((call_0_4 + 0x8)) = 0;
        *(int64_t*)(call_0_4) = v0_5;
        auto vcall_0_6 = arg1->vfunc_21(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
        *(int64_t*)(call_0_3) = vcall_0_6;
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_4);
        x24 = (int64_t)(call_0_3);
        x26 = (int64_t)((call_0_4 + 0x8));
        do {
            uint64_t excl_1_1 = *(volatile uint64_t*)(x26);
            *(volatile uint64_t*)(x26) = (excl_1_1 + 1);
        } while (0 != 0);
        local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x22 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        do {
            uint64_t excl_3_1 = *(volatile uint64_t*)(x26);
            *(volatile uint64_t*)(x26) = (excl_3_1 + 1);
        } while (0 != 0);
        x0 = (int64_t)((this->ptr_8 + ((int64_t)(this->ptr_18) >> 1)));
        x8 = (int64_t)(this->ptr_10);
        if (((this->ptr_18) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_6_1 = ((auto(*)(...))(x8))(x0, &local_20, &local_8);
        local_8 = (int64_t)((x22 + 16));
        x0 = (int64_t)(vcall_6_1);
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                x9 = (int64_t)(excl_8_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Friends::BridgeUserSearchCallback::vfunc_2 */;
                auto call_10_2 = std_shared_weak_count_release_weak@plt(this);
                x0 = (int64_t)(call_10_2);
            }
        }
        do {
            uint64_t excl_11_1 = *(volatile uint64_t*)(x26);
            *(volatile uint64_t*)(x26) = (excl_11_1 - 1);
            x8 = (int64_t)(excl_11_1);
        } while (0 != 0);
        if (x8 == 0) {
            x20->vfunc_2();
            auto call_13_2 = std_shared_weak_count_release_weak@plt(x20);
            x0 = (int64_t)(call_13_2);
        }
        do {
            uint64_t excl_14_1 = *(volatile uint64_t*)(x26);
            *(volatile uint64_t*)(x26) = (excl_14_1 - 1);
            x8 = (int64_t)(excl_14_1);
        } while (0 != 0);
        if (x8 == 0) {
            x20->vfunc_2();
            auto call_16_2 = std_shared_weak_count_release_weak@plt(x20);
            x0 = (int64_t)(call_16_2);
        }
        *(int64_t*)(x19) = (*(int64_t*)(x19) - 1);
        if ((*(int64_t*)(x19) - 1) != 0) {
            if (x19 != 0) goto loc_198296c;
            goto loc_19829c8;
        }
        auto call_20_1 = operator_delete@plt(x19);
        x0 = (int64_t)(call_20_1);
        if (x19 != 0) {
            loc_198296c:
            if (x20 != x19) {
                do {
                    *(int64_t*)(*(int64_t*)((char*)(x20) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x20) - 0x10)) - 1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(*(int64_t*)((char*)(x20) - 0x18));
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                    }
                    x20 = (int64_t)((x20 - 24));
                } while (x19 != x20);
                x0 = (int64_t)(local_20);
                goto loc_19829c0;
            }
            x0 = (int64_t)(x19);
            loc_19829c0:
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        loc_19829c8:
        return x0;
        // 0x19827ac..0x1982b50: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 64 basic blocks (6 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x199269c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x199269c..0x19926a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x19a1760 (296 bytes, 74 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a1760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = operator_new@plt(8);
        *(int64_t*)(call_0_1) = 0;
        auto call_0_2 = operator_new@plt(8);
        *(int64_t*)(call_0_2) = 1;
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        if (arg1 != 0) {
            auto vcall_1_1 = arg0->vfunc_21(arg1);
            *(int64_t*)(x19) = vcall_1_1;
            *(int64_t*)(sret_x8) = x19;
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = g_data_0x19a1888;
            x0 = (int64_t)(vcall_1_1);
            if (*(int64_t*)(x20) != 0) {
                loc_19a1824:
                return x0;
            }
            if (x0 != 0) {
                auto call_3_1 = EA_Nimble_getEnv@plt();
                call_3_1->vfunc_22(*(int64_t*)(x19));
            }
            operator_delete@plt(x19);
            return operator_delete@plt(x20);
        }
        *(int64_t*)(x19) = 0;
        *(int64_t*)(sret_x8) = x19;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
        *(int64_t*)((char*)(sret_x8) + 0x10) = g_data_0x19a1888;
        goto loc_19a1824;
        // 0x19a1760..0x19a1888: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x19a1888 (80 bytes, 20 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a1888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x19 = (int64_t)(x0);
            if (*(int64_t*)(x19) != 0) {
                auto call_2_1 = EA_Nimble_getEnv@plt();
                call_2_1->vfunc_22(*(int64_t*)(x19));
            }
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x19a1888..0x19a18d8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x19a1b54 (712 bytes, 178 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a1b54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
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
            x21 = (int64_t)(call_3_1);
            if (*(int64_t*)(x24) == 0) {
                auto call_4_1 = operator_new@plt(24);
                *(int64_t*)((call_4_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)(call_4_1) = (call_4_1 + 0x8);
                *(int64_t*)(x24) = call_4_1;
            }
            auto call_5_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ListBridge@plt();
            auto call_5_2 = EA_Nimble_JavaClass_callObjectMethod@plt(call_5_1, x20, x22, 1);
            x20->vfunc_19(400);
            x22 = (int64_t)(call_5_2);
            x24 = 1;
            loc_19a1c18: // loop header
            auto call_6_1 = EA_Nimble_JavaClass_callBooleanMethod@plt(x21, x20, x22, 0);
            if ((((int32_t)(call_6_1)) & 255) != 0) {
                auto call_7_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x21, x20, x22, 1);
                sub_19a1760(x20, call_7_1, /* sret_x8= */ sp);
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)(x8) = local_0;
                    *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(&local_8);
                    *(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)(&local_8))) = (*(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)(&local_8))) + 1);
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 24);
                } else {
                    sub_19a1e1c(sret_x8, sp);
                }
                *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
                x0 = (int64_t)(local_8);
                if ((*(int64_t*)(x0) - 1) == 0) {
                    x8 = (int64_t)(local_10);
                    if (x8 != 0) {
                        ((auto(*)(...))(x8))(local_0);
                        x0 = (int64_t)(local_8);
                    }
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                bool cond_15 = (((int32_t)x24) < 400);
                x24 = (int64_t)((((int32_t)x24) + 1));
                if (cond_15) goto loc_19a1c18;
                x20->vfunc_20(0);
                x20->vfunc_19(400);
                x24 = 1;
                goto loc_19a1c18;
            }
            auto vcall_17_1 = x20->vfunc_20(0);
            x0 = (int64_t)(vcall_17_1);
        }
        return x0;
        // 0x19a1b54..0x19a1e1c: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (8 unwind)
    }

    // helper @ 0x19a1e1c (388 bytes, 97 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a1e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0xaaaaaaaaaaaaaaa;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            x21 = (int64_t)(x1);
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_19a1f8c;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_19a1ea4: // loop header
            *(int64_t*)((x0 + (x24 * 24))) = *(int64_t*)(x21);
            *(__int128*)((char*)((x0 + (x24 * 24))) + 0x8) = *(__int128*)((char*)(x21) + 0x8);
            *(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x21) + 0x8))) = (*(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x21) + 0x8))) + 1);
            x8 = (int64_t)((x0 + (x24 * 24)));
            x9 = (int64_t)((x0 + (x23 * 24)));
            x10 = (int64_t)(((x0 + (x24 * 24)) + 24));
            if (x22 != x19) {
                do {
                    *(int64_t*)((x8 - 0x18)) = *(int64_t*)((x22 - 0x18));
                    *(__int128*)((char*)((x8 - 0x18)) + 0x8) = *(__int128*)((char*)((x22 - 0x18)) + 0x8);
                    *(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)((x22 - 0x18)) + 0x8))) = (*(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)((x22 - 0x18)) + 0x8))) + 1);
                    x8 = (int64_t)((x8 - 0x18));
                    x22 = (int64_t)((x22 - 0x18));
                } while (x19 != x22);
                x19 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 != x19) {
                do {
                    *(int64_t*)(*(int64_t*)((char*)(x21) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x21) - 0x10)) - 1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(*(int64_t*)((char*)(x21) - 0x18));
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        }
                        if (x0 != 0) {
                            auto call_12_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_12_1);
                        }
                    }
                    x21 = (int64_t)((x21 - 24));
                } while (x19 != x21);
            }
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_19a1f8c:
        x0 = 0;
        goto loc_19a1ea4;
        // 0x19a1e1c..0x19a1fa0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa238) ---
    //   [0] 0x19827ac  own implementation (rendered above); introduced by EA::Nimble::Friends::BridgeUserSearchCallback; deleting destructor (calls operator delete)
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::Nimble::Friends::BridgeUserSearchCallback
    //   [2] 0x199269c  own implementation (rendered above); introduced by EA::Nimble::Friends::BridgeUserSearchCallback; deleting destructor (calls operator delete)
};
