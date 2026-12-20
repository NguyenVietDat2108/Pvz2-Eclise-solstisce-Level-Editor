// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: IdentityReconciliationService | VTable: 0x248a800 (2 virtual slots) | type_info 0x248a810
// C++ name: IdentityReconciliationService
// Inheritance (RTTI primary bases): IdentityReconciliationService -> N4Sexy13LazySingletonI29IdentityReconciliationServiceEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class IdentityReconciliationService : public Sexy_LazySingleton_IdentityReconciliationService {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_68; // +0x68
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0x10620f8 (268 bytes, 67 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_IdentityReconciliationService;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        sub_1063820(((this + 0x10) - 8), *(int64_t*)((this + 0x10)));
        *(int64_t*)((char*)((this + 0x10)) - 0x8) = (this + 0x10);
        *(int64_t*)((this + 0x10)) = 0;
        *(int64_t*)((char*)((this + 0x10)) + 0x8) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)((this + 0x10)) + 0x60));
        x20 = (int64_t)(((this + 0x10) - 8));
        if (x0 != 0) {
            this->ptr_78 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_68);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        auto call_7_1 = sub_1063820(x20, this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_IdentityReconciliationService;
        *(int64_t*)(&g_data_0x2574818) = 0;
        return call_7_1;
        // 0x10620f8..0x1062204: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1062204 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        IdentityReconciliationService_vfunc_0_0x10620f8(this);
        return operator_delete@plt(this);
        // 0x1062204..0x1062228: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1062080 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1062080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x1062080..0x1062098: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1062098 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1062098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_10620d0;
        }
        return x0;
        loc_10620d0:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1062098..0x10620f0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x10620f0 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10620f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1063820(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x10620f0..0x10620f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1063820 (160 bytes, 40 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1063820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1063820(arg0, *(int64_t*)(arg1));
            sub_1063820(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_106389c;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_1063878: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_1063880: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_106389c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_1063878;
        goto loc_1063880;
        // 0x1063820..0x10638c0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x248a800) ---
    //   [0] 0x10620f8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI29IdentityReconciliationServiceEE; deleting destructor (calls operator delete)
    //   [1] 0x1062204  own implementation (rendered above); introduced by N4Sexy13LazySingletonI29IdentityReconciliationServiceEE; deleting destructor (calls operator delete)
};
