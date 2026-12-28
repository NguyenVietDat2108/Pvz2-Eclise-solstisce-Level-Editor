// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Base::BridgeSynergyRequestCallback | VTable: 0x24fa138 (3 virtual slots) | type_info 0x24fa150
// C++ name: EA::Nimble::Base::BridgeSynergyRequestCallback
// Inheritance (RTTI primary bases): EA::Nimble::Base::BridgeSynergyRequestCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Base_BridgeSynergyRequestCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x197be48 (660 bytes, 165 instructions) - deleting destructor (calls operator delete)
    // strings: ["CppBridge","Can't find class %s"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(EA_Nimble_JavaClassManager_s_instance));
        x19 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x22 = (int64_t)(*(int64_t*)(*(int64_t*)(arg2)));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x19) = call_1_1;
            x8 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_199e960(x8);
        auto call_2_2 = operator_new@plt(32);
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x18) = 0;
        *(int64_t*)(call_2_2) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
        auto call_2_3 = operator_new@plt(8);
        *(int64_t*)(call_2_3) = 1;
        auto vcall_2_4 = arg1->vfunc_21(x22);
        *(int64_t*)(call_2_2) = vcall_2_4;
        local_10 = (int64_t)(g_data_0x197a2ac);
        *(int64_t*)(call_2_3) = (*(int64_t*)(call_2_3) + 1);
        x0 = (int64_t)((this->ptr_8 + ((int64_t)(this->ptr_18) >> 1)));
        x8 = (int64_t)(this->ptr_10);
        x19 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_3);
        x23 = (int64_t)(call_2_1);
        if (((this->ptr_18) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        ((auto(*)(...))(x8))(x0, sp);
        x1 = (int64_t)(*(int64_t*)(x23));
        if (x1 != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x48)) + 0x28));
            if (x2 == 0) {
                auto vcall_6_1 = arg1->vfunc_94(x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x38)) + 0x28), *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x40)) + 0x28));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x48)) + 0x28) = vcall_6_1;
                x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x48)) + 0x28));
            }
            arg1->vfunc_104(x22, x2, 0);
            goto loc_197bfb0;
        }
        __android_log_print@plt(7, "CppBridge", "Can't find class %s", *(int64_t*)((char*)(x23) + 0x8));
        loc_197bfb0:
        *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
        x0 = (int64_t)(local_8);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_10);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_0);
                x0 = (int64_t)(local_8);
            }
            if (x0 != 0) {
                auto call_13_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_13_1);
            }
        }
        *(int64_t*)(x20) = (*(int64_t*)(x20) - 1);
        if ((*(int64_t*)(x20) - 1) == 0) {
            if (*(int64_t*)(x19) != 0) {
                auto call_16_1 = EA_Nimble_getEnv@plt();
                call_16_1->vfunc_22(*(int64_t*)(x19));
            }
            operator_delete@plt(x19);
            auto call_17_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_17_2);
        }
        return x0;
        // 0x197be48..0x197c0dc: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1992564 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1992564..0x1992568: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x197a2ac (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_197a2ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x197a2ac..0x197a2fc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x199e960 (664 bytes, 166 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_199e960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca6f5a;
            x22 = (int64_t)((arg0 + 8));
            loc_199e9a0: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_199e998;
                goto loc_199e9f0;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_199e9dc;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_199e9dc;
            x21 = (int64_t)(x9);
            goto loc_199e9a0;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_199e9dc:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_199e9e4: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_199ebcc:
                return x0;
            }
            goto loc_199ea58;
        }
        loc_199e9fc:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca6f5a;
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
            loc_199ea58:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 9;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca6f5a;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1c381e2), 1, 0x1ca6fb8);
            auto call_18_2 = operator_new_array@plt(72);
            *(int32_t*)((char*)(call_18_1) + 0x30) = 6;
            *(__int128*)((char*)(call_18_2) + 0x20) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x30) = 0.0;
            *(__int128*)(call_18_2) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x10) = 0.0;
            *(int64_t*)((char*)(call_18_2) + 0x40) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(0x1ca7074), 1, 0x1ca7031);
            auto call_18_3 = operator_new_array@plt(48);
            *(__int128*)((char*)(call_18_3) + 0x10) = 0.0;
            *(__int128*)((char*)(call_18_3) + 0x20) = 0.0;
            *(__int128*)(call_18_3) = 0.0;
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca6f5a);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xe80));
                x25 = (int64_t)((arg0 + 8));
                loc_199eb14:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_199eb64;
                    x25 = (int64_t)(x8);
                    goto loc_199eb10;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_199eb10;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_199ebc4;
                goto loc_199eb74;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_199eb74:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xe80);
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
            loc_199ebc4:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_199ebcc;
        loc_199e998: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_199e9a0;
        loc_199e9f0:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_199e9e4;
        goto loc_199e9fc;
        loc_199eb10: // loop header
        x8 = (int64_t)(x10);
        goto loc_199eb14;
        loc_199eb64:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_199ebc4;
        goto loc_199eb74;
        // 0x199e960..0x199ebf8: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa138) ---
    //   [0] 0x197be48  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeSynergyRequestCallback; deleting destructor (calls operator delete)
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeSynergyRequestCallback
    //   [2] 0x1992564  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeSynergyRequestCallback; deleting destructor (calls operator delete)
};
