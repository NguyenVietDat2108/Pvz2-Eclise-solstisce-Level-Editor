// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_NS_9allocatorIS6_EEFvbEEE | VTable: 0x24d0058 (9 virtual slots) | type_info 0x24d00a0
// C++ name: std::__ndk1::__function::__func<Store::CreateNonCashErrorHandlerForProduct(MarketPurchaseInfo)::$_5::operator()(PurchaseFailedReason)::{lambda(bool)#2}, std::__ndk1::allocator<Store::CreateNonCashErrorHandlerForProduct(MarketPurchaseInfo)::$_5::operator()(PurchaseFailedReason)::{lambda(bool)#2}>, void (bool)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_NS_9allocatorIS6_EEFvbEEE -> NSt6__ndk110__function6__baseIFvbEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_operator_PurchaseFailedReason_lambda_bool_2_std_ndk1_allocator_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_operator_PurchaseFailedReason_lambda_bool_2_void_bool : public std_function_base_F_void_bool {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x13dacc4 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_operator_PurchaseFailedReason_lambda_bool_2_std_allocator_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_operator_PurchaseFailedReason_lambda_bool_2_void_bool;
        this->vtable = (v0_1 + 16);
        return RtWeakPtr_Reset_0x14d9154((this + 0x8));
        // 0x13dacc4..0x13dacd8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13dacd8 (52 bytes, 13 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_operator_PurchaseFailedReason_lambda_bool_2_std_allocator_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_operator_PurchaseFailedReason_lambda_bool_2_void_bool;
        this->vtable = (v0_1 + 16);
        RtWeakPtr_Reset_0x14d9154((this + 0x8));
        return operator_delete@plt(this);
        // 0x13dacd8..0x13dad0c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13dad0c (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_operator_PurchaseFailedReason_lambda_bool_2_std_allocator_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_operator_PurchaseFailedReason_lambda_bool_2_void_bool;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((call_0_1 + 0x8), (this + 8));
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        return call_0_1;
        // 0x13dad0c..0x13dad94: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x13dad94 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_operator_PurchaseFailedReason_lambda_bool_2_std_allocator_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_operator_PurchaseFailedReason_lambda_bool_2_void_bool;
        *(int64_t*)(arg1) = (v0_1 + 16);
        RtWeakPtr_InitNull_0x14d90dc((arg1 + 0x8));
        auto call_0_3 = RtWeakPtr_CopyAssign_0x14d920c((arg1 + 0x8), (this + 8));
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        return call_0_3;
        // 0x13dad94..0x13dae00: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x13dae00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_Reset_0x14d9154((this + 8));
        // 0x13dae00..0x13dae08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x13dae08 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_Reset_0x14d9154((this + 8));
        return operator_delete@plt(this);
        // 0x13dae08..0x13dae30: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x13dae30 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_10 = 0, local_30 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)(arg1))) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 8));
            auto v1_3 = &vtable_std_function_func_void_PurchaseFailedReason_std_allocator_void_PurchaseFailedReason_void_PurchaseFailedReason;
            local_10 = (int64_t)((v1_3 + 16));
            sub_13cdb14(sp, &local_10);
            x0 = (int64_t)(local_30);
            if (&local_10 != x0) {
                if (x0 == 0) goto loc_13daec8;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_13daec4;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_13daec4:
            ((auto(*)(...))(x8))(x0);
            loc_13daec8:
            auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x13dae30..0x13daf3c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[7] @ 0x13daf3c (28 bytes, 7 instructions)
    // strings: ["ZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_") ? (this + 8) : 0);
        return v0_1;
        // 0x13daf3c..0x13daf58: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x13daf58 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x13daf58..0x13daf64: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b5394 (396 bytes, 99 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b5394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
        sub_5b41dc(sp, ((int32_t)(((int32_t)(arg3)))), /* sret_x8= */ &local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_5b4fc8(&local_10, ((int32_t)(((int32_t)(arg1)))), arg2);
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_10) + 96));
        x19 = (int64_t)(call_0_5);
        if (((local_58) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_5b548c;
            loc_5b542c: // loop header
            if (((local_20) & 1) != 0) {
                loc_5b5434: // loop header
                operator_delete@plt(local_30);
            }
            loc_5b543c: // loop header
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_10) + 8), /* sret_x8= */ &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            return x19;
        }
        operator_delete@plt(local_68);
        if (((local_38) & 1) == 0) goto loc_5b542c;
        loc_5b548c:
        operator_delete@plt(local_48);
        if (((local_20) & 1) != 0) goto loc_5b5434;
        goto loc_5b543c;
        // 0x5b5394..0x5b5520: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x947df4 (144 bytes, 36 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        sub_10dd91c(call_0_3, arg1);
        sub_10dd9c0(call_0_3, arg2);
        return call_0_3;
        // 0x947df4..0x947e84: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x954f98 (312 bytes, 78 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_954f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_30 = 0, local_58 = 0, local_78 = 0, local_80 = 0;
        sub_955608(arg0, /* sret_x8= */ sp);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        *(__int128*)(&local_80) = *(__int128*)(&g_data_0x1bbb670) /* rodata 0x1bbb670: i32x4={1024, 0, 1, 0} */;
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_IPurchaseDriver);
        sub_1183394(*(int64_t*)((char*)(x8) + 0xa8), sp, &local_78);
        *(int32_t*)((char*)(arg0) + 0xc94) = 1;
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_6_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x954f98..0x9550d0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xd14c10 (468 bytes, 117 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d14c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        if (((int32_t)(x8)) == ((int32_t)(x1))) {
            if (((int32_t)x8) != 1) {
                x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
                goto loc_d14d94;
            }
        }
        if (((int32_t)x1) != 4) {
            if (((int32_t)x1) != 3) {
                if (((int32_t)x1) != 2) goto loc_d14d40;
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, arg0, /* sret_x8= */ sp);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_d14d78;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_d14d78;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_8_1);
                goto loc_d14d7c;
            }
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, arg0, /* sret_x8= */ sp);
            auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_9_1);
            if (((call_9_3) & 1) != 0) goto loc_d14d48;
            auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
            x0 = (int64_t)(call_10_2);
            if (x0 == 0) goto loc_d14d48;
            auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_11_1);
            goto loc_d14d4c;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x50));
        loc_d14d8c:
        auto vcall_22_1 = ((auto(*)(...))(x8))(x19);
        x0 = (int64_t)(vcall_22_1);
        loc_d14d94:
        return x0;
        loc_d14d40:
        x0 = 0;
        goto loc_d14d94;
        loc_d14d48:
        x19 = 0;
        loc_d14d4c:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x40));
        goto loc_d14d8c;
        loc_d14d78:
        x19 = 0;
        loc_d14d7c:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x48));
        goto loc_d14d8c;
        // 0xd14c10..0xd14de4: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x108e6e0 (96 bytes, 24 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x38)))->vfunc_4();
        x19 = 0x25a4618;
        if (((int32_t)(vcall_0_1)) == 2) {
            x0 = 1;
        } else {
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x38)))->vfunc_4();
            x0 = (int64_t)((((int32_t)(vcall_2_1)) == 1));
        }
        return x0;
        // 0x108e6e0..0x108e740: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x10dd584 (56 bytes, 14 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_7da694(*(int64_t*)((char*)(arg0) + 0xe8), arg1, arg2, (arg0 + 184));
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        return arg1;
        // 0x10dd584..0x10dd5bc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ddda4 (156 bytes, 39 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ddda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        sub_10ddbb4(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        x21 = (int64_t)((arg0 + 256));
        if (x21 != x0) {
            if (x0 == 0) goto loc_10dddec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10ddde8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10ddde8:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_10dddec:
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x8 != 0) {
            if (arg2 == x8) goto loc_10dde14;
            *(int64_t*)((char*)(arg0) + 0x120) = x8;
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            goto loc_10dde2c;
        }
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        loc_10dde2c:
        return x0;
        loc_10dde14:
        *(int64_t*)((char*)(arg0) + 0x120) = x21;
        auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x20)))->vfunc_3(x21);
        x0 = (int64_t)(vcall_9_1);
        goto loc_10dde2c;
        // 0x10ddda4..0x10dde40: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x10dde40 (540 bytes, 135 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dde40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_44 = 0;
        local_30 = 0;
        local_20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((arg0 + 312)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((arg0 + 312));
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg0) + 0x148), *(int64_t*)((char*)(arg0) + 0x140));
        }
        auto v3_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        sub_16b5010(x20, &local_20, &local_44, &local_40, ((float)((int32_t)(((int32_t)(v3_1))))));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_40))); // 0x10ddee0
        *(float*)((char*)(arg0) + 0x16c) = s0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x150))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((arg0 + 336)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((arg0 + 336));
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0x160), *(int64_t*)((char*)(arg0) + 0x158));
        }
        auto v8_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        sub_16b5010(x20, sp, &local_44, &local_1c, ((float)((int32_t)(((int32_t)(v8_1))))));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_1c))); // 0x10ddf5c
        *(float*)((char*)(arg0) + 0x168) = s0;
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        auto call_10_2 = sub_5d7904(g_data_0x258a990);
        auto v10_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1b4))) + ((int32_t)(((int32_t)(call_10_1))))))) + ((int32_t)(local_40)));
        auto v10_4 = (((int32_t)((((int32_t)(v10_3)) + ((int32_t)(local_1c))))) + (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        auto v10_5 = (((int32_t)((((int32_t)(v10_4)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0)))))) + ((int32_t)(*(int32_t*)((char*)(call_10_2) + 0x4c))));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(v10_5));
        auto v10_6 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))));
        auto v10_7 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) + 1));
        auto v10_8 = ((int32_t)(((int32_t)(((((int32_t)(v10_6)) >= 0) ? ((int32_t)(v10_6)) : (((int32_t)(v10_6)) + 1))))) >> 1);
        auto vcall_10_9 = arg0->vfunc_52(v10_8, ((int32_t)(((int32_t)(v10_7))) >> 1), *(int32_t*)((char*)(arg0) + 0x4c), v10_5);
        x0 = (int64_t)(vcall_10_9);
        return x0;
        // 0x10dde40..0x10de05c: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1183a5c (368 bytes, 92 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 1;
        *(uint8_t*)((char*)(arg0) + 0xb9) = ((int32_t)((((int32_t)(arg2)) & 1)));
        sub_7e69b4(arg1, /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_4_2 = x19->vfunc_3(0x6380f8);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_4_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_4_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(x20);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x1183a5c..0x1183bcc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1183bcc (940 bytes, 235 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_1183f78(arg0, 1);
        *(uint16_t*)((char*)(arg0) + 0xb8) = 1;
        auto call_0_2 = sub_118415c(call_0_1, arg1);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_1184264(arg0, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
                auto call_3_1 = sub_108e6e0();
                if (((call_3_1) & 1) == 0) goto loc_1183d30;
                loc_1183c3c: // loop header
                auto call_4_1 = sub_11844d8(arg0, arg1);
                if (((call_4_1) & 1) == 0) goto loc_1183e0c;
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                sub_5b5b84(&local_30, "[", 23);
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                sub_5b5b84(&local_18, "[", 46);
                local_68 = 1;
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x11870e4);
                local_48 = (int64_t)(&vtable_Sexy_Delegate0);
                local_70 = (int64_t)(g_data_0x118acc8);
                auto call_5_3 = sub_118a238(arg0, &local_30, &local_18, &local_48, sp);
                x0 = (int64_t)(call_5_3);
                goto loc_1183dc4;
            }
            auto call_6_1 = operator_new@plt(64);
            *(int64_t*)(call_6_1) = &vtable_CheatManager;
            *(int64_t*)((call_6_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
            *(int64_t*)((call_6_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x22) + 0xd0) = call_6_1;
            *(int32_t*)((char*)(call_6_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x20) = (call_6_1 + 0x28);
            *(uint8_t*)((char*)(call_6_1) + 0x3c) = 0;
            auto call_6_2 = sub_108e6e0();
            if (((call_6_2) & 1) != 0) goto loc_1183c3c;
            loc_1183d30:
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 43);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            sub_5b5b84(&local_18, "[", 41);
            local_68 = 1;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x11870e4);
            local_48 = (int64_t)(&vtable_Sexy_Delegate0);
            local_70 = (int64_t)(g_data_0x118acc8);
            auto call_7_3 = sub_118a238(arg0, &local_30, &local_18, &local_48, sp);
            x0 = (int64_t)(call_7_3);
            loc_1183dc4:
            if (((local_0) & 1) == 0) {
                if (((local_18) & 1) != 0) goto loc_1183df0;
                loc_1183dd4: // loop header
                if (((local_30) & 1) != 0) goto loc_1183e00;
                goto loc_1183ed0;
            }
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
            if (((local_18) & 1) == 0) goto loc_1183dd4;
            loc_1183df0:
            auto call_13_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_13_1);
            if (((local_30) & 1) != 0) {
                loc_1183e00:
                auto call_14_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_14_1);
            }
        }
        loc_1183ed0:
        return x0;
        loc_1183e0c:
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 24);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), &local_48);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        x0 = (int64_t)((arg0 + 216));
        if (x0 != arg1) {
            auto v18_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v18_1);
        }
        x0 = (int64_t)((arg0 + 240));
        if (x0 != arg2) {
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v20_1);
        }
        auto vcall_21_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_6();
        if (((vcall_21_1) & 1) != 0) {
        } else {
            sub_954f98(*(int64_t*)(0x2593760));
        }
        auto call_24_1 = sub_1184a34(arg0);
        x0 = (int64_t)(call_24_1);
        goto loc_1183ed0;
        // 0x1183bcc..0x1183f78: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // helper @ 0x1183f78 (472 bytes, 118 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)(arg1));
        sub_11873b4(arg0);
        std::string sso_20 = "PurchaseBroker Flow";
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1a484
                case 0: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 8;
                    break;
                }
                case 1: {
                    std::string sso_0 = "SinglePurchase";
                    break;
                }
                case 2: {
                    sso_0 = "RestorePurchases";
                    break;
                }
                case 3: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    auto call_4_1 = operator_new@plt(32);
                    local_10 = (int64_t)(call_4_1);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                    *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("FulfillUnexpectedTransactions") + 0xd);
                    *(__int128*)(call_4_1) = *(__int128*)("FulfillUnexpectedTransactions");
                    *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
                    break;
                }
                default: goto loc_11840a4;
            }
            loc_11840b4:
            auto call_7_1 = sub_1687918(&sso_20, sp);
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) == 0) goto loc_11840d0;
            auto call_8_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_8_1);
            goto loc_11840d0;
        }
        loc_11840a4:
        sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sp);
        goto loc_11840b4;
        loc_11840d0:
        return x0;
        // 0x1183f78..0x1184150: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x118415c (264 bytes, 66 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118415c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_7e6f20(arg1, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_6_2 = x19->vfunc_16();
        x19 = (int64_t)(((int32_t)(vcall_6_2)));
        goto loc_1184204;
        // 0x118415c..0x1184264: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1184264 (372 bytes, 93 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1184264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 30);
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 28);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x11870e4);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_118a238(arg0, &local_20, &local_8, &local_38, arg1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        auto call_4_1 = sub_13d34b0(arg1, 1, &local_38);
        x0 = (int64_t)(call_4_1);
        if (((local_38) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x1184264..0x11843d8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x11844d8 (1372 bytes, 343 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11844d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        if (*(int64_t*)((char*)(x20) + 0x108) != *(int64_t*)((char*)(x20) + 0x110)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x24)) + 0x10));
                x8 = (int64_t)((*(int64_t*)(x24) + 0x8));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8)));
                x26 = (int64_t)(*(int64_t*)(x24));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x18) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x21 == 0) goto loc_11845a8;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_11845b0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_11845a8;
                    }
                    if (x21 != 0) {
                        auto call_10_1 = memcmp@plt(x0, x22, x21);
                        if (((int32_t)(call_10_1)) != 0) goto loc_11845b0;
                    }
                    loc_11845a8:
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x4))) == 0) goto loc_118486c;
                }
                loc_11845b0:
                x24 = (int64_t)((x24 + 8));
            } while (x24 != x25);
        }
        sub_7e6f24(arg1, /* sret_x8= */ &local_68);
        sub_1185210(&local_68);
        sub_7e6f20(arg1, /* sret_x8= */ &local_50);
        sub_118ace4(&local_68, &local_50, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_58 = 0;
        x19 = (int64_t)(((char*)(&local_50) + 8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        if (x21 != x22) {
            x24 = (int64_t)(((char*)(&local_38) + 8));
            do {
                sub_7e6f24((*(int64_t*)(x21) + 8), /* sret_x8= */ &local_38);
                loc_1184634: // loop header
                if (x25 != x24) {
                    sub_7e8e08(&local_50, x19, (x25 + 32), (x25 + 32));
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_19 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_19);
                        } while (x25 != 0);
                        goto loc_1184634;
                    }
                    x8 = (int64_t)((x25 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_1184630;
                    do {
                        bool cond_22 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_22) + 0x10)));
                    } while (cond_22);
                    goto loc_1184634;
                }
                sub_7e8bac(&local_38, local_40);
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x22);
        }
        ((RtObject*)(*(int64_t*)((char*)(x20) + 0x8)))->vfunc_14(/* sret_x8= */ &local_38);
        if (x20 != x24) {
            x21 = (int64_t)("Cannot Handle Deferred Transaction For Nimble MTX Purchase As No Matching Product");
            x25 = (int64_t)(((char*)(&local_18) + 8));
            do {
                sub_7e6c48(x20, /* sret_x8= */ &local_30);
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                } else {
                }
                sub_168908c(3, x21);
                auto call_30_2 = sub_5d8abc(&local_30);
                if (((call_30_2) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    x22->vfunc_21(/* sret_x8= */ sp);
                    sub_7e6f24(sp, /* sret_x8= */ &local_18);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    loc_11847ac: // loop header
                    if (x22 != x25) {
                        sub_7e8e08(&local_50, x19, (x22 + 32), (x22 + 32));
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                        if (x8 != 0) {
                            do {
                                int64_t prev_x8_41 = x8;
                                x8 = (int64_t)(*(int64_t*)(x8));
                                x22 = (int64_t)(prev_x8_41);
                            } while (x22 != 0);
                            goto loc_11847ac;
                        }
                        x8 = (int64_t)((x22 + 0x10));
                        x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                        if (*(int64_t*)(*(int64_t*)(x8)) == x22) goto loc_11847a8;
                        do {
                            bool cond_44 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_44 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_44) + 0x10)));
                        } while (cond_44);
                        goto loc_11847ac;
                    }
                    sub_7e8bac(&local_18, local_20);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x24);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x19 = (int64_t)(x8);
                loc_1184848: // loop header
                x19 = (int64_t)((x19 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x19);
                if (x20 != x8) goto loc_1184848;
                x0 = (int64_t)(local_38);
                goto loc_1184878;
            }
            x0 = (int64_t)(x20);
            loc_1184878:
            operator_delete@plt(x0);
        }
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_60_1 = operator_new@plt(64);
            *(int64_t*)((call_60_1 + 0x10)) = 0;
            *(int64_t*)(call_60_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_60_1) + 0x8) = (call_60_1 + 0x10);
            *(int64_t*)((call_60_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_60_1;
            *(int64_t*)((char*)(call_60_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_60_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_60_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x20) = (call_60_1 + 0x28);
            *(uint8_t*)((char*)(call_60_1) + 0x3c) = 0;
        }
        auto call_61_1 = sub_1184eb0(&local_50, &local_68);
        sub_7e8bac(&local_50, local_58);
        sub_7e8bac(&local_68, local_70);
        x19 = (int64_t)(((int32_t)(call_61_1)));
        loc_11848f4:
        return (((int32_t)x19) & 1);
        loc_1184630: // loop header
        x25 = (int64_t)(x9);
        goto loc_1184634;
        loc_11847a8: // loop header
        x22 = (int64_t)(x9);
        goto loc_11847ac;
        loc_118486c:
        x19 = 1;
        goto loc_11848f4;
        // 0x11844d8..0x1184a34: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 91 basic blocks (10 unwind)
    }

    // helper @ 0x1184a34 (356 bytes, 89 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1184a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(arg1));
        std::string sso_20 = "PurchaseBroker State";
        sub_1187644(arg0, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_1687918(&sso_20, &local_8);
        x0 = (int64_t)(call_0_2);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 4606) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) != 1) {
                    *(uint8_t*)((char*)(arg0) + 0x120) = 1;
                    auto call_7_1 = sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
                    x0 = (int64_t)(call_7_1);
                }
                loc_1184b04: // loop header
                return x0;
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) == 0) goto loc_1184b04;
        *(uint8_t*)((char*)(arg0) + 0x120) = 0;
        auto call_11_1 = sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        x0 = (int64_t)(call_11_1);
        goto loc_1184b04;
        // 0x1184a34..0x1184b98: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x118a238 (368 bytes, 92 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118a238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        sub_1184a34(arg0, 9);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x24->vfunc_2();
                std_shared_weak_count_release_weak@plt(x24);
            }
        }
        sub_11873b4(arg0);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), arg1);
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xc8), arg2);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 17);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg3) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg3) + 0x8);
        sub_10dd298(*(int64_t*)((char*)(arg0) + 0xc8), sp, &local_18, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_118ab08(arg0, arg4);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) == 0) {
            auto call_8_1 = sub_10dde40(*(int64_t*)((char*)(arg0) + 0xc8));
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x118a238..0x118a3a8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x11f50b0 (224 bytes, 56 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f50b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        sub_ce4dc8(arg0);
        auto call_0_2 = sub_cabc68();
        x19 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(call_0_2)) == 12) {
            x8 = 0x258d820;
        } else {
            sub_ce4dc8();
            auto call_2_2 = sub_cabc68();
            if (((int32_t)(call_2_2)) == 22) {
                x8 = 0x258da18;
            } else {
                sub_ce4dc8();
                auto call_4_2 = sub_cabc68();
                if (((int32_t)(call_4_2)) == 15) {
                    x8 = 0x258d988;
                } else {
                    sub_ce4dc8();
                    auto call_6_2 = sub_cabc68();
                    if (((int32_t)(call_6_2)) != 23) goto loc_11f513c;
                    x8 = 0x258d908;
                }
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
        loc_11f5130: // loop header
        return x0;
        loc_11f513c:
        auto call_10_1 = sub_ce4e14();
        x0 = (int64_t)(call_10_1);
        if (x0 != 0) {
            x8 = (int64_t)(((int32_t)(x19)));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x288)) + 0x80))) == 0) goto loc_11f5180;
            x0 = (int64_t)(*(int64_t*)((char*)(0x258d8a0) + (x8 << 3)));
            goto loc_11f5130;
        }
        x0 = (int64_t)(((((int32_t)x19) == 5) ? g_data_0x258da00 : g_data_0x258db78));
        goto loc_11f5130;
        loc_11f5180:
        x0 = (int64_t)(*(int64_t*)((char*)(0x258d7a8) + (x8 << 3)));
        goto loc_11f5130;
        // 0x11f50b0..0x11f5190: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x123e72c (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x124);
        // 0x123e72c..0x123e734: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123ea38 (8 bytes, 2 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ea38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x134);
        // 0x123ea38..0x123ea40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13cdb14 (936 bytes, 234 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cdb14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_28);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x21 = (int64_t)(call_2_1);
                goto loc_13cdb88;
            }
        }
        x21 = 0;
        loc_13cdb88:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto vcall_4_2 = x21->vfunc_11();
        x0 = (int64_t)(vcall_4_2);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1c3dcd8
                case 0: case 1: goto loc_13cdbc0;
                case 2: goto loc_13cdd20;
                case 3: goto loc_13cdcec;
                case 4: goto loc_13cdd84;
                case 5: goto loc_13cdd54;
                case 6: goto loc_13cddb8;
                default: goto loc_13cddc0;
            }
            loc_13cdbc0:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x21 = (int64_t)(call_8_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            x21->vfunc_21(/* sret_x8= */ &local_28);
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            x19->vfunc_32(/* sret_x8= */ &local_10);
            auto call_16_3 = sub_1183bcc(x20, &local_28, &local_10);
            x0 = (int64_t)(call_16_3);
            if (((local_10) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_17_1);
            }
            if (((local_28) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_19_1);
            }
        }
        loc_13cddc0:
        return x0;
        loc_13cdcec:
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, arg0);
        sub_13cdfac(&local_60, arg1);
        auto call_20_4 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_20_4);
        goto loc_13cddc0;
        loc_13cdd20:
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg0);
        sub_13ce3a8(&local_40, arg1);
        auto call_21_4 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_21_4);
        goto loc_13cddc0;
        loc_13cdd54:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
        sub_13ce774(sp);
        auto call_22_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_22_4);
        goto loc_13cddc0;
        loc_13cdd84:
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg0);
        sub_13ce1a8(&local_50, arg1);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_23_4);
        goto loc_13cddc0;
        loc_13cddb8:
        auto call_24_1 = sub_13ce5a8(arg0);
        x0 = (int64_t)(call_24_1);
        goto loc_13cddc0;
        // 0x13cdb14..0x13cdebc: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 49 basic blocks (8 unwind)
    }

    // helper @ 0x13cdfac (508 bytes, 127 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cdfac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_d14c10(arg0, 3);
        auto call_2_3 = sub_124050c(vcall_2_1);
        if (((int32_t)(call_2_3)) < ((int32_t)(((int32_t)(call_2_2))))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, arg0, /* sret_x8= */ &local_30);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_13ce0c4;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_13ce0c4;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_7_1);
            goto loc_13ce0c8;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        sub_13ce774(&local_20);
        auto call_8_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_4);
        loc_13ce120:
        return x0;
        loc_13ce0c4:
        x20 = 0;
        loc_13ce0c8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x20->vfunc_21(/* sret_x8= */ &local_8);
        sub_1183a5c(x21, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            local_8 = 0;
            auto vcall_13_1 = x0->vfunc_6(&local_8);
            x0 = (int64_t)(vcall_13_1);
        }
        goto loc_13ce120;
        // 0x13cdfac..0x13ce1a8: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x13ce1a8 (512 bytes, 128 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ce1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_d14c10(arg0, 4);
        auto call_2_3 = sub_123ea38(vcall_2_1);
        if (((int32_t)(call_2_3)) < ((int32_t)(((int32_t)(call_2_2))))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, arg0, /* sret_x8= */ &local_30);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_13ce2c0;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_13ce2c0;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_7_1);
            goto loc_13ce2c4;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        sub_13ce774(&local_20);
        auto call_8_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_4);
        loc_13ce320:
        return x0;
        loc_13ce2c0:
        x20 = 0;
        loc_13ce2c4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x20->vfunc_21(/* sret_x8= */ &local_8);
        sub_1183a5c(x21, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            local_8 = 1;
            auto vcall_13_1 = x0->vfunc_6(&local_8);
            x0 = (int64_t)(vcall_13_1);
        }
        goto loc_13ce320;
        // 0x13ce1a8..0x13ce3a8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x13ce3a8 (512 bytes, 128 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ce3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_d14c10(arg0, 2);
        auto call_2_3 = sub_123e72c(vcall_2_1);
        if (((int32_t)(call_2_3)) < ((int32_t)(((int32_t)(call_2_2))))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, arg0, /* sret_x8= */ &local_30);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_13ce4c0;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_13ce4c0;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_7_1);
            goto loc_13ce4c4;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        sub_13ce774(&local_20);
        auto call_8_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_4);
        loc_13ce520:
        return x0;
        loc_13ce4c0:
        x20 = 0;
        loc_13ce4c4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x20->vfunc_21(/* sret_x8= */ &local_8);
        sub_1183a5c(x21, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            local_8 = 2;
            auto vcall_13_1 = x0->vfunc_6(&local_8);
            x0 = (int64_t)(vcall_13_1);
        }
        goto loc_13ce520;
        // 0x13ce3a8..0x13ce5a8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x13ce5a8 (460 bytes, 115 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ce5a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c(g_data_0x2593b48, arg0);
        x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x19->vfunc_36(/* sret_x8= */ &local_20);
        auto call_4_3 = sub_c5e294();
        auto call_4_4 = sub_11f50b0(5);
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 52);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason);
        auto vcall_4_6 = call_4_3->vfunc_4(call_4_4, &local_8, &local_38, &local_20);
        x0 = (int64_t)(vcall_4_6);
        if (((local_8) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13ce5a8..0x13ce774: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13ce774 (1408 bytes, 352 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ce774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_70);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x20 = (int64_t)(call_2_1);
                goto loc_13ce7e8;
            }
        }
        x20 = 0;
        loc_13ce7e8:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        x20->vfunc_20(/* sret_x8= */ &local_58);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5b5b84(&local_70, "[", 33);
        local_38 = 0;
        local_28 = 0;
        auto call_4_4 = wcslen@plt(((((local_58) & 1) == 0) ? (&local_58 | 4) : local_68));
        sub_5b5b84(&local_28, ((((local_58) & 1) == 0) ? (&local_58 | 4) : local_68), call_4_4);
        sub_14a4c04(&local_70, "{", &local_28, /* sret_x8= */ &local_40);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5b5b84(&local_70, "[", 28);
        auto call_8_2 = sub_947df4(*(int64_t*)(0x2593760), &local_70, &local_40);
        x20 = (int64_t)(call_8_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto v10_1 = &vtable_std_function_func_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_0_std_allocator_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_0_void;
        local_70 = (int64_t)((v10_1 + 16));
        sub_10ddda4(x20, -1, &local_70);
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_13ce92c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13ce928;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13ce928:
        ((auto(*)(...))(x8))(x0);
        loc_13ce92c:
        sub_10dde40(x20);
        sub_10dda78(x20, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg0);
        auto call_15_5 = sub_5b5394(&local_18, 0, ((x20 == 0) ? 0 : (x20 + 184)), 2);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_15_7 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2593b20, /* sret_x8= */ &local_28);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_7, &local_28, /* sret_x8= */ &local_70);
        auto call_15_10 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x21 = (int64_t)(call_15_5);
        x22 = (int64_t)(call_15_7);
        if (((call_15_10) & 1) == 0) {
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 != 0) {
                auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x22 = (int64_t)(call_17_1);
                goto loc_13ce9e4;
            }
        }
        x22 = 0;
        loc_13ce9e4:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if (x22 != 0) {
            auto call_20_1 = sub_152282c();
            auto vcall_20_2 = x22->vfunc_4(call_20_1);
            x22 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x22 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_21_2 = sub_152362c(x22);
        auto call_21_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 100.0f);
        x21->vfunc_52(0, 0, ((int32_t)(call_21_3)), ((int32_t)(((float)((int32_t)(((int32_t)(((int32_t)(call_21_2))))))))), call_21_3, ((float)((int32_t)(((int32_t)(((int32_t)(call_21_2))))))));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        local_90 = 0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        auto call_21_7 = operator_new@plt(24);
        auto v21_8 = &vtable_std_function_func_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_std_allocator_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_void;
        *(int64_t*)(call_21_7) = (v21_8 + 16);
        RtWeakPtr_InitNull_0x14d90dc((call_21_7 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((call_21_7 + 0x8), &local_8);
        *(int64_t*)((char*)(call_21_7) + 0x10) = local_10;
        sub_10dd584(x20, x21, &local_70);
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_13ceafc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13ceaf8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13ceaf8:
        ((auto(*)(...))(x8))(x0);
        loc_13ceafc:
        auto call_26_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_26_1);
        if (((local_40) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_27_1);
        }
        if (((local_58) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_68);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x13ce774..0x13cecf4: 352 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 82 basic blocks (18 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24d0058) ---
    //   [0] 0x13dacc4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_NS_9allocatorIS6_EEFvbEEE
    //   [1] 0x13dacd8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_NS_9allocatorIS6_EEFvbEEE; deleting destructor (calls operator delete)
    //   [2] 0x13dad0c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_NS_9allocatorIS6_EEFvbEEE; deleting destructor (calls operator delete)
    //   [3] 0x13dad94  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_NS_9allocatorIS6_EEFvbEEE
    //   [4] 0x13dae00  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_NS_9allocatorIS6_EEFvbEEE
    //   [5] 0x13dae08  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_NS_9allocatorIS6_EEFvbEEE
    //   [6] 0x13dae30  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_NS_9allocatorIS6_EEFvbEEE
    //   [7] 0x13daf3c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_NS_9allocatorIS6_EEFvbEEE
    //   [8] 0x13daf58  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN5Store35CreateNonCashErrorHandlerForProductE18MarketPurchaseInfoENK3$_5clE20PurchaseFailedReasonEUlbE0_NS_9allocatorIS6_EEFvbEEE
};
