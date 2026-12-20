// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1NS_9allocatorIS6_EEFviiEEE | VTable: 0x24c2e78 (9 virtual slots) | type_info 0x24c2ec0
// C++ name: std::__ndk1::__function::__func<DangerRoomBoardGridMapPlacer::GenerateInitialBoardEntities(DangerRoomDesignerParams const&) const::$_1, std::__ndk1::allocator<DangerRoomBoardGridMapPlacer::GenerateInitialBoardEntities(DangerRoomDesignerParams const&) const::$_1>, void (int, int)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1NS_9allocatorIS6_EEFviiEEE -> NSt6__ndk110__function6__baseIFviiEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_DangerRoomBoardGridMapPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_1_std_ndk1_allocator_DangerRoomBoardGridMapPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_1_void_int_int : public std_function_base_F_void_int32_t_int32_t {
public:
    // Member Fields (9 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14
    __int128 u8_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    float f32_24; // +0x24
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x8759d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8759d8..0x8759dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x131c1e4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x131c1e4..0x131c1e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x131c1e8 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        auto v0_2 = &vtable_std_function_func_DangerRoomBoardGridMapPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_1_std_allocator_DangerRoomBoardGridMapPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_1_void_int_int;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        *(__int128*)((char*)(call_0_1) + 0x18) = this->u8_18;
        *(int64_t*)((char*)(call_0_1) + 0x28) = this->ptr_28;
        return call_0_1;
        // 0x131c1e8..0x131c234: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x131c234 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_DangerRoomBoardGridMapPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_1_std_allocator_DangerRoomBoardGridMapPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_1_void_int_int;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x28) = this->ptr_28;
        *(__int128*)((char*)(arg1) + 0x18) = this->u8_18;
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0x131c234..0x131c260: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x131c260 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x131c260..0x131c264: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x131c264 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x131c264..0x131c268: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x131c268 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_874578(this->ptr_20, ((int32_t)(*(int32_t*)(arg1))), ((int32_t)(*(int32_t*)(arg2))), *(int32_t*)((char*)(this->ptr_8) + 0x58));
        x19 = (int64_t)(*(int32_t*)(arg1));
        x20 = (int64_t)(*(int32_t*)(arg2));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x22 + 8), x21);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = sub_5d8abc(&local_10);
        if (((call_5_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, ((int32_t)x20), ((int32_t)x19));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x19 = (int64_t)(&local_10);
        } else {
            x19 = (int64_t)(&local_10);
        }
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x131c268..0x131c3f8: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[7] @ 0x131c3f8 (28 bytes, 7 instructions)
    // strings: ["ZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0x131c3f8..0x131c414: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x131c414 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x131c414..0x131c420: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x629054 (104 bytes, 26 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_629054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        }
        auto call_2_1 = sub_1095244(x8, *(int32_t*)((char*)(arg0) + 0x54));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_2_1));
        return call_2_1;
        // 0x629054..0x6290bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x806154 (232 bytes, 58 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_806154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 272), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_8061c4;
            }
        }
        x20 = 0;
        loc_8061c4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_13f6218(x20, *(int32_t*)((char*)(arg0) + 0x50), /* sret_x8= */ &local_8);
        sub_14d91c8((arg0 + 296), &local_8);
        auto call_4_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_4);
        return x0;
        // 0x806154..0x80623c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x874578 (128 bytes, 32 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_874578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = *(int64_t*)(((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + (arg1 * 24)) + (arg2 * 24)) + 0x8));
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + (arg1 * 24)) + (arg2 * 24)) + 0x8));
        x10 = (int64_t)(v0_1);
        if (x10 != 0) {
            x9 = (int64_t)(x8);
            do {
                x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x20))) < ((int32_t)x3)) ? x9 : x10));
                x10 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x20))) < ((int32_t)x3)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x9 == x8) {
                return g_data_0x2572148;
            }
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) <= ((int32_t)x3)) {
                return (x9 + 40);
            }
            return g_data_0x2572148;
        }
        return g_data_0x2572148;
        // 0x874578..0x8745f8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24c2e78) ---
    //   [0] 0x8759d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1NS_9allocatorIS6_EEFviiEEE
    //   [1] 0x131c1e4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1NS_9allocatorIS6_EEFviiEEE; deleting destructor (calls operator delete)
    //   [2] 0x131c1e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1NS_9allocatorIS6_EEFviiEEE
    //   [3] 0x131c234  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1NS_9allocatorIS6_EEFviiEEE
    //   [4] 0x131c260  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1NS_9allocatorIS6_EEFviiEEE
    //   [5] 0x131c264  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1NS_9allocatorIS6_EEFviiEEE
    //   [6] 0x131c268  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1NS_9allocatorIS6_EEFviiEEE
    //   [7] 0x131c3f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1NS_9allocatorIS6_EEFviiEEE
    //   [8] 0x131c414  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK28DangerRoomBoardGridMapPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_1NS_9allocatorIS6_EEFviiEEE
};
