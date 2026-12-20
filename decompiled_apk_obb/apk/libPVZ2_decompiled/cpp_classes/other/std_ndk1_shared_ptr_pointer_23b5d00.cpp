// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_pointerIP12PVZ2UIDialogZN7LawnApp18ShowPurchaseDialogEiiE3$_0NS_9allocatorIS1_EEEE | VTable: 0x23b5cd8 (5 virtual slots) | type_info 0x23b5d00
// C++ name: std::__ndk1::__shared_ptr_pointer<PVZ2UIDialog*, LawnApp::ShowPurchaseDialog(int, int)::$_0, std::__ndk1::allocator<PVZ2UIDialog> >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_pointerIP12PVZ2UIDialogZN7LawnApp18ShowPurchaseDialogEiiE3$_0NS_9allocatorIS1_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_pointer_PVZ2UIDialog_LawnApp_ShowPurchaseDialog_int_int_0_std_ndk1_allocator_PVZ2UIDialog : public std_shared_weak_count {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18

    // vtable[0] -> _ZNSt6__ndk119__shared_weak_countD2Ev (imported function, no body in this module)

    // vtable[1] @ 0x9595ec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x9595ec..0x959610: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x959610 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(this->ptr_18);
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(this->ptr_18);
        if (x19 != 0) {
            return x19->vfunc_3();
        }
        return x0;
        // 0x959610..0x959670: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x959670 (28 bytes, 7 instructions)
    // strings: ["ZN7LawnApp18ShowPurchaseDialogEiiE3$_0"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN7LawnApp18ShowPurchaseDialogEiiE3$_0") ? (this + 24) : 0);
        // 0x959670..0x95968c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x95968c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x95968c..0x959690: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x23b5cd8) ---
    //   [0] _ZNSt6__ndk119__shared_weak_countD2Ev (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIP12PVZ2UIDialogZN7LawnApp18ShowPurchaseDialogEiiE3$_0NS_9allocatorIS1_EEEE
    //   [1] 0x9595ec  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIP12PVZ2UIDialogZN7LawnApp18ShowPurchaseDialogEiiE3$_0NS_9allocatorIS1_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x959610  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIP12PVZ2UIDialogZN7LawnApp18ShowPurchaseDialogEiiE3$_0NS_9allocatorIS1_EEEE
    //   [3] 0x959670  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIP12PVZ2UIDialogZN7LawnApp18ShowPurchaseDialogEiiE3$_0NS_9allocatorIS1_EEEE
    //   [4] 0x95968c  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_pointerIP12PVZ2UIDialogZN7LawnApp18ShowPurchaseDialogEiiE3$_0NS_9allocatorIS1_EEEE
};
