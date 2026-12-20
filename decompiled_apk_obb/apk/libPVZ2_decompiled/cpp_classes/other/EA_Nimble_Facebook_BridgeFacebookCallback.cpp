// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Facebook::BridgeFacebookCallback | VTable: 0x24fa1b8 (3 virtual slots) | type_info 0x24fa1d0
// C++ name: EA::Nimble::Facebook::BridgeFacebookCallback
// Inheritance (RTTI primary bases): EA::Nimble::Facebook::BridgeFacebookCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Facebook_BridgeFacebookCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x197e74c (1156 bytes, 289 instructions) - deleting destructor (calls operator delete)
    // strings: ["Error parsing json response from java native."]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        x19 = (int64_t)(*(int64_t*)(*(int64_t*)(arg2)));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
        if (x19 != 0) {
            auto vcall_1_1 = arg1->vfunc_169(x19, 0);
            auto call_1_2 = strlen@plt(vcall_1_1);
            sub_5afa28(&local_60, vcall_1_1, call_1_2);
            arg1->vfunc_170(x19, vcall_1_1);
        }
        EA_Nimble_Json_Reader_Reader_ctor@plt(&local_78);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_48, 0);
        auto call_2_3 = operator_new@plt(8);
        *(int64_t*)(call_2_3) = 0;
        auto call_2_4 = operator_new@plt(32);
        auto v2_5 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
        *(int64_t*)((char*)(call_2_4) + 0x10) = 0;
        *(int64_t*)((char*)(call_2_4) + 0x18) = call_2_3;
        *(int64_t*)((call_2_4 + 0x8)) = 0;
        *(int64_t*)(call_2_4) = v2_5;
        auto vcall_2_6 = arg1->vfunc_21(x22);
        *(int64_t*)(call_2_3) = vcall_2_6;
        x19 = (int64_t)(call_2_4);
        x23 = (int64_t)(call_2_3);
        x25 = (int64_t)((call_2_4 + 0x8));
        do {
            uint64_t excl_3_1 = *(volatile uint64_t*)(x25);
            *(volatile uint64_t*)(x25) = (excl_3_1 + 1);
        } while (0 != 0);
        local_30 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        local_38 = (int64_t)(x23);
        x22 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        do {
            uint64_t excl_5_1 = *(volatile uint64_t*)(x25);
            *(volatile uint64_t*)(x25) = (excl_5_1 + 1);
        } while (0 != 0);
        do {
            uint64_t excl_6_1 = *(volatile uint64_t*)(x25);
            *(volatile uint64_t*)(x25) = (excl_6_1 - 1);
            x8 = (int64_t)(excl_6_1);
        } while (0 != 0);
        if (x8 == 0) {
            x19->vfunc_2();
            std_shared_weak_count_release_weak@plt(x19);
        }
        if (*(int64_t*)(local_38) != 0) {
            loc_197e8a4: // loop header
            x0 = (int64_t)(this->ptr_30);
            if (x0 == 0) goto loc_197eaa4;
            loc_197e8ac: // loop header
            x0->vfunc_6(&local_48, &local_30);
            local_30 = (int64_t)((x22 + 16));
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                    x9 = (int64_t)(excl_13_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Facebook::BridgeFacebookCallback::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            do {
                uint64_t excl_16_1 = *(volatile uint64_t*)(x25);
                *(volatile uint64_t*)(x25) = (excl_16_1 - 1);
                x8 = (int64_t)(excl_16_1);
            } while (0 != 0);
            if (x8 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
            EA_Nimble_Json_Value_Value_dtor@plt(&local_48);
            auto call_19_2 = sub_18eb820(&local_78);
            x0 = (int64_t)(call_19_2);
            if (((local_60) & 1) != 0) {
                auto call_20_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_20_1);
            }
            return x0;
        }
        if (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) == 0) goto loc_197e8a4;
        auto call_24_1 = EA_Nimble_Json_Reader_parse@plt(&local_78, &local_60, &local_48, 1);
        if (((call_24_1) & 1) != 0) goto loc_197e8a4;
        local_0 = 0;
        local_10 = 0;
        auto call_25_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_25_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)((char*)(call_25_1) + 0x1d) = *(__int128*)((char*)("Error parsing json response from java native.") + 0x1d);
        *(__int128*)(call_25_1) = *(__int128*)("Error parsing json response from java native.");
        *(__int128*)((char*)(call_25_1) + 0x10) = *(__int128*)((char*)("Error parsing json response from java native.") + 0x10);
        *(uint8_t*)((char*)(call_25_1) + 0x2d) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18, 0, sp);
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_20);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_27_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_27_1 + 1);
            } while (0 != 0);
        }
        local_38 = (int64_t)(x9);
        if (arg1 != 0) {
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                x9 = (int64_t)(excl_30_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg1->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg1);
            }
        }
        local_18 = (int64_t)((x22 + 16));
        if (arg1 != 0) {
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
                x9 = (int64_t)(excl_35_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg1->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg1);
            }
        }
        if (((local_0) & 1) == 0) goto loc_197e8a4;
        operator_delete@plt(local_10);
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) goto loc_197e8ac;
        loc_197eaa4:
        auto call_40_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_40_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_40_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x197e74c..0x197ebd0: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 64 basic blocks (7 unwind)
    }

    // vtable[1] @ 0x1992600 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EA_Nimble_Facebook_BridgeFacebookCallback;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1992600..0x1992640: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1992640 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_EA_Nimble_Facebook_BridgeFacebookCallback;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_1992688;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1992684;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1992684:
        ((auto(*)(...))(x8))(x0);
        loc_1992688:
        return operator_delete@plt(this);
        // 0x1992640..0x1992698: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa1b8) ---
    //   [0] 0x197e74c  own implementation (rendered above); introduced by EA::Nimble::Facebook::BridgeFacebookCallback; deleting destructor (calls operator delete)
    //   [1] 0x1992600  own implementation (rendered above); introduced by EA::Nimble::Facebook::BridgeFacebookCallback
    //   [2] 0x1992640  own implementation (rendered above); introduced by EA::Nimble::Facebook::BridgeFacebookCallback; deleting destructor (calls operator delete)
};
