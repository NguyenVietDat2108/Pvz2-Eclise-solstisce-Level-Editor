// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Base::BridgeSynergyNetworkConnectionCallback | VTable: 0x24fa0f8 (3 virtual slots) | type_info 0x24fa110
// C++ name: EA::Nimble::Base::BridgeSynergyNetworkConnectionCallback
// Inheritance (RTTI primary bases): EA::Nimble::Base::BridgeSynergyNetworkConnectionCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Base_BridgeSynergyNetworkConnectionCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    __int128 u8_48; // +0x48
    float f32_4c; // +0x4c
    float f32_50; // +0x50
    float f32_54; // +0x54
    uint8_t u8_58; // +0x58

    // vtable[0] @ 0x19799a8 (376 bytes, 94 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x2 = (int64_t)(arg2);
        if (*(int64_t*)(this->ptr_40) == 0) {
            auto vcall_1_1 = arg1->vfunc_21(*(int64_t*)(*(int64_t*)(x2)));
            *(int64_t*)(this->ptr_40) = vcall_1_1;
        }
        if (((int32_t)(this->u8_58)) != 0) {
            x22 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
            if (*(int64_t*)(x22) == 0) {
                auto call_4_1 = operator_new@plt(24);
                *(int64_t*)((call_4_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)(call_4_1) = (call_4_1 + 0x8);
                *(int64_t*)(x22) = call_4_1;
            }
            auto call_5_1 = sub_199dd0c();
            EA_Nimble_JavaClass_callVoidMethod@plt(call_5_1, arg1, *(int64_t*)(this->ptr_40), 7, 0);
        }
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            local_0 = (int64_t)(this->ptr_40);
            *(__int128*)(&local_8) = this->u8_48;
            *(int64_t*)(std::bit_cast<uint64_t>(this->u8_48)) = (*(int64_t*)(std::bit_cast<uint64_t>(this->u8_48)) + 1);
            x0->vfunc_6(sp);
            *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
            x0 = (int64_t)(local_8);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_10);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_0);
                    x0 = (int64_t)(local_8);
                }
                if (x0 != 0) {
                    auto call_11_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0x19799a8..0x1979b20: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1992448 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        this->vtable = &vtable_EA_Nimble_Base_BridgeSynergyNetworkConnectionCallback;
        *(int64_t*)(this->ptr_48) = (*(int64_t*)(this->ptr_48) - 1);
        x0 = (int64_t)(this->ptr_48);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(this->ptr_50);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(this->ptr_40);
                x0 = (int64_t)(this->ptr_48);
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19924bc;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19924bc:
        return ((auto(*)(...))(x1))(x0);
        // 0x1992448..0x19924d8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x19924d8 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_EA_Nimble_Base_BridgeSynergyNetworkConnectionCallback;
        *(int64_t*)(this->ptr_48) = (*(int64_t*)(this->ptr_48) - 1);
        x0 = (int64_t)(this->ptr_48);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(this->ptr_50);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(this->ptr_40);
                x0 = (int64_t)(this->ptr_48);
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_1992550;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_199254c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_199254c:
        ((auto(*)(...))(x8))(x0);
        loc_1992550:
        return operator_delete@plt(this);
        // 0x19924d8..0x1992564: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x199dd0c (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_199dd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca6be9;
            x22 = (int64_t)((arg0 + 8));
            loc_199dd4c: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_199dd44;
                goto loc_199dd9c;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_199dd88;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_199dd88;
            x21 = (int64_t)(x9);
            goto loc_199dd4c;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_199dd88:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_199dd90: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_199df68:
                return x0;
            }
            goto loc_199de04;
        }
        loc_199dda8:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca6be9;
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
            loc_199de04:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 10;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca6be9;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca5cca), 1, 0x1ca6c16);
            auto call_18_2 = operator_new_array@plt(80);
            *(__int128*)((char*)(call_18_2) + 0x30) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x40) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x10) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x20) = 0.0;
            *(__int128*)(call_18_2) = 0.0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610840), 1, g_data_0x2610840);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca6be9);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd78));
                x25 = (int64_t)((arg0 + 8));
                loc_199deb0:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_199df00;
                    x25 = (int64_t)(x8);
                    goto loc_199deac;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_199deac;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_199df60;
                goto loc_199df10;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_199df10:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xd78);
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
            loc_199df60:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_199df68;
        loc_199dd44: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_199dd4c;
        loc_199dd9c:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_199dd90;
        goto loc_199dda8;
        loc_199deac: // loop header
        x8 = (int64_t)(x10);
        goto loc_199deb0;
        loc_199df00:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_199df60;
        goto loc_199df10;
        // 0x199dd0c..0x199df94: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa0f8) ---
    //   [0] 0x19799a8  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeSynergyNetworkConnectionCallback; deleting destructor (calls operator delete)
    //   [1] 0x1992448  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeSynergyNetworkConnectionCallback; deleting destructor (calls operator delete)
    //   [2] 0x19924d8  own implementation (rendered above); introduced by EA::Nimble::Base::BridgeSynergyNetworkConnectionCallback; deleting destructor (calls operator delete)
};
