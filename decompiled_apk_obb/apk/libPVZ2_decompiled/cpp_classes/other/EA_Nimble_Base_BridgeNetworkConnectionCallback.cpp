// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Base::BridgeNetworkConnectionCallback | VTable: 0x24fa078 (3 virtual slots) | type_info 0x24fa090
// C++ name: EA::Nimble::Base::BridgeNetworkConnectionCallback
// Inheritance (RTTI primary bases): EA::Nimble::Base::BridgeNetworkConnectionCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Base_BridgeNetworkConnectionCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    __int128 u8_28; // +0x28
    float f32_2c; // +0x2c
    float f32_30; // +0x30
    float f32_34; // +0x34
    uint8_t u8_38; // +0x38

    // vtable[0] @ 0x19720c8 (428 bytes, 107 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        if (*(int64_t*)(x0->ptr_20) == 0) {
            auto vcall_1_1 = arg1->vfunc_21(*(int64_t*)(*(int64_t*)(x2)));
            *(int64_t*)(this->ptr_20) = vcall_1_1;
            x0 = (int64_t)(vcall_1_1);
        }
        if (((int32_t)(this->u8_38)) != 0) {
            x22 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
            if (*(int64_t*)(x22) == 0) {
                auto call_4_1 = operator_new@plt(24);
                *(int64_t*)((call_4_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)(call_4_1) = (call_4_1 + 0x8);
                *(int64_t*)(x22) = call_4_1;
            }
            auto call_5_1 = sub_199b080();
            auto call_5_2 = EA_Nimble_JavaClass_callVoidMethod@plt(call_5_1, arg1, *(int64_t*)(this->ptr_20), 7, 0);
            x0 = (int64_t)(call_5_2);
        }
        x8 = (int64_t)(this->ptr_10);
        x9 = (int64_t)(this->ptr_18);
        x10 = (int64_t)(this->ptr_8);
        if (x10 != 0) {
            loc_1972178: // loop header
            local_0 = (int64_t)(this->ptr_20);
            *(__int128*)(&local_8) = this->u8_28;
            *(int64_t*)(std::bit_cast<uint64_t>(this->u8_28)) = (*(int64_t*)(std::bit_cast<uint64_t>(this->u8_28)) + 1);
            x0 = (int64_t)((x10 + ((int64_t)(x9) >> 1)));
            if ((((int32_t)x9) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            ((auto(*)(...))(x8))(x0, sp);
            *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
            x0 = (int64_t)(local_8);
            if ((*(int64_t*)(x0) - 1) != 0) goto loc_1972208;
            x8 = (int64_t)(local_10);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_0);
                x0 = (int64_t)(local_8);
            }
            if (x0 == 0) goto loc_1972208;
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
            goto loc_1972208;
        }
        x11 = (int64_t)((x9 == 0));
        x12 = (int64_t)((((x9 & 1) | x8) == 0));
        if (x8 != 0) goto loc_1972178;
        if ((((int32_t)((((int32_t)x11) | ((int32_t)x12)))) & 1) == 0) goto loc_1972178;
        loc_1972208:
        return x0;
        // 0x19720c8..0x1972274: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x19922bc (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_EA_Nimble_Base_BridgeNetworkConnectionCallback;
        *(int64_t*)(this->ptr_28) = (*(int64_t*)(this->ptr_28) - 1);
        x0 = (int64_t)(this->ptr_28);
        if ((*(int64_t*)(x0) - 1) != 0) {
            loc_19922ec: // loop header
            return x0;
        }
        x8 = (int64_t)(this->ptr_30);
        if (x8 != 0) {
            ((auto(*)(...))(x8))(this->ptr_20);
            x0 = (int64_t)(this->ptr_28);
        }
        if (x0 == 0) goto loc_19922ec;
        return operator_delete@plt(x0);
        // 0x19922bc..0x1992320: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x1992320 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_EA_Nimble_Base_BridgeNetworkConnectionCallback;
        *(int64_t*)(this->ptr_28) = (*(int64_t*)(this->ptr_28) - 1);
        x0 = (int64_t)(this->ptr_28);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(this->ptr_20);
                x0 = (int64_t)(this->ptr_28);
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        return operator_delete@plt(this);
        // 0x1992320..0x1992380: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x199b080 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_199b080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca5ca4;
            x22 = (int64_t)((arg0 + 8));
            loc_199b0c0: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_199b0b8;
                goto loc_199b110;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_199b0fc;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_199b0fc;
            x21 = (int64_t)(x9);
            goto loc_199b0c0;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_199b0fc:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_199b104: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_199b2dc:
                return x0;
            }
            goto loc_199b178;
        }
        loc_199b11c:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca5ca4;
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
            loc_199b178:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 10;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca5ca4;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca5cca), 1, 0x1ca5d67);
            auto call_18_2 = operator_new_array@plt(80);
            *(__int128*)((char*)(call_18_2) + 0x30) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x40) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x10) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x20) = 0.0;
            *(__int128*)(call_18_2) = 0.0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x26106a8), 1, g_data_0x26106a8);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca5ca4);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x770));
                x25 = (int64_t)((arg0 + 8));
                loc_199b224:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_199b274;
                    x25 = (int64_t)(x8);
                    goto loc_199b220;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_199b220;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_199b2d4;
                goto loc_199b284;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_199b284:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0x770);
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
            loc_199b2d4:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_199b2dc;
        loc_199b0b8: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_199b0c0;
        loc_199b110:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_199b104;
        goto loc_199b11c;
        loc_199b220: // loop header
        x8 = (int64_t)(x10);
        goto loc_199b224;
        loc_199b274:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_199b2d4;
        goto loc_199b284;
        // 0x199b080..0x199b308: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa078) ---
    //   [0] 0x19720c8  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeNetworkConnectionCallback; deleting destructor (calls operator delete)
    //   [1] 0x19922bc  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeNetworkConnectionCallback; deleting destructor (calls operator delete)
    //   [2] 0x1992320  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeNetworkConnectionCallback; deleting destructor (calls operator delete)
};
