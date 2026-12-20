// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_0NS7_ISM_EEFvvEEE | VTable: 0x24eac28 (9 virtual slots) | type_info 0x24eac70
// C++ name: std::__ndk1::__function::__func<Sexy::NimblePurchaseDriver::onMtxRefreshCatalogFinished(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Json::Value const&, EA::Nimble::Base::NotificationListener const&)::$_0, std::__ndk1::allocator<Sexy::NimblePurchaseDriver::onMtxRefreshCatalogFinished(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Json::Value const&, EA::Nimble::Base::NotificationListener const&)::$_0>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_0NS7_ISM_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_NimblePurchaseDriver_onMtxRefreshCatalogFinished_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Json_Value_const_EA_Nimble_Base_NotificationListener_const_0_std_ndk1_allocator_Sexy_NimblePurchaseDriver_onMtxRefreshCatalogFinished_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Json_Value_const_EA_Nimble_Base_NotificationListener_const_0_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x176c0f4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x176c0f4..0x176c0f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x176c0f8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Sexy_NimblePurchaseDriver_onMtxRefreshCatalogFinished_std_string_const_EA_Nimble_Json_Value_const_EA_Nimble_Base_NotificationListener_const_0_std_allocator_Sexy_NimblePurchaseDriver_onMtxRefreshCatalogFinished_std_string_const_EA_Nimble_Json_Value_const_EA_Nimble_Base_NotificationListener_const_0_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x176c0f8..0x176c134: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x176c134 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Sexy_NimblePurchaseDriver_onMtxRefreshCatalogFinished_std_string_const_EA_Nimble_Json_Value_const_EA_Nimble_Base_NotificationListener_const_0_std_allocator_Sexy_NimblePurchaseDriver_onMtxRefreshCatalogFinished_std_string_const_EA_Nimble_Json_Value_const_EA_Nimble_Base_NotificationListener_const_0_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x176c134..0x176c150: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x176c150 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x176c150..0x176c154: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x176c154 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x176c154..0x176c158: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x176c158 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(this->ptr_8);
        if (*(int64_t*)((char*)(x0->ptr_8) + 0xa0) == 0) {
            if (*(int64_t*)((char*)(x1) + 0x90) == 0) {
                return x0;
            }
        }
        return ((RtObject*)((x1 + 136)))->vfunc_22(x1, *(int64_t*)((char*)(x1) + 0xb0));
        // 0x176c158..0x176c17c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x176c17c (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSB_4Base20NotificationListenerEE3$_0"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSB_4Base20NotificationListenerEE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x176c17c..0x176c198: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x176c198 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x176c198..0x176c1a4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24eac28) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_0NS7_ISM_EEFvvEEE
    //   [1] 0x176c0f4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_0NS7_ISM_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x176c0f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_0NS7_ISM_EEFvvEEE
    //   [3] 0x176c134  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_0NS7_ISM_EEFvvEEE
    //   [4] 0x176c150  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_0NS7_ISM_EEFvvEEE
    //   [5] 0x176c154  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_0NS7_ISM_EEFvvEEE
    //   [6] 0x176c158  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_0NS7_ISM_EEFvvEEE
    //   [7] 0x176c17c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_0NS7_ISM_EEFvvEEE
    //   [8] 0x176c198  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy20NimblePurchaseDriver27onMtxRefreshCatalogFinishedERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKN2EA6Nimble4Json5ValueERKNSD_4Base20NotificationListenerEE3$_0NS7_ISM_EEFvvEEE
};
