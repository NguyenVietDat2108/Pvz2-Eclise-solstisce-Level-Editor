// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RailcartSubSystem | VTable: 0x248d8e0 (15 virtual slots) | type_info 0x248da20
// C++ name: RailcartSubSystem
// Inheritance (RTTI primary bases): RailcartSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RailcartSubSystem : public GameSubSystem {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18

    // vtable[0] @ 0x10857b8 (104 bytes, 26 instructions)
    // strings: ["RailcartSubSystem"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b38));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589b38) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("RailcartSubSystem", call_1_2, g_data_0x1085820);
            sub_1085860();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b38));
        }
        return x0;
        // 0x10857b8..0x1085820: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10859dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10859dc..0x10859e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1086280 (152 bytes, 38 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_RailcartSubSystem;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1086280..0x1086318: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1086318 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RailcartSubSystem_vfunc_2_0x1086280(this);
        return operator_delete@plt(this);
        // 0x1086318..0x108633c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1085cc0 (680 bytes, 170 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1085f68);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        auto v0_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0)) + 0xa8);
        auto v0_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0)) + 0xb0);
        x8 = (int64_t)(*(int64_t*)(0x2593760));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0));
        x10 = (int64_t)(&vtable_Sexy_Delegate0);
        x11 = (int64_t)(v0_1);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        x23 = 0x2593760;
        if (x11 != v0_2) {
            *(int64_t*)(x11) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x11) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x11) = x10;
            *(__int128*)((char*)(x11) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x11) + 0x28) = local_60;
            *(int64_t*)((char*)(x9) + 0xa8) = (*(int64_t*)((char*)(x9) + 0xa8) + 48);
            x8 = (int64_t)((x8 + 2472));
        } else {
            sub_5c433c((x9 + 160), &local_38);
            x8 = (int64_t)((*(int64_t*)(x23) + 2472));
        }
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1085f6c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0x10875d0);
        int64_t prev_x8_3 = x8;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x3e0));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(prev_x8_3)) + 0x3e0)) + 0x288));
        if (*(int64_t*)((char*)(x8) + 0x288) != *(int64_t*)((char*)(x8) + 0x290)) {
            *(int64_t*)(x10) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x10) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x10) = x9;
            *(__int128*)((char*)(x10) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x10) + 0x28) = local_30;
            *(int64_t*)((char*)(x8) + 0x288) = (*(int64_t*)((char*)(x8) + 0x288) + 48);
        } else {
            sub_681de8((x8 + 640), &local_8);
        }
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x1086008);
        local_68 = (int64_t)((x21 + 16));
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6e8, &local_68);
        local_68 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x1086010);
        local_90 = (int64_t)(g_data_0x10875ec);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_68);
        local_88 = 1;
        local_68 = (int64_t)(&vtable_Sexy_Delegate3_Sexy_Point_const_int_bool);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x1086244);
        local_90 = (int64_t)(g_data_0x1087608);
        auto call_6_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6dc, &local_68);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0x1085cc0..0x1085f68: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x108673c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1086448(this);
        // 0x108673c..0x1086740: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x822eec (436 bytes, 109 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((call_0_1 + 416));
        if ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1a0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_823064;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_822f90;
                goto loc_822fa0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_822f90:
            memcpy@plt(x22, x21, x20);
            loc_822fa0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((call_10_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x198) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
            *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
            x20 = (int64_t)(call_10_1);
        }
        auto call_11_1 = sub_5d08ec((x20 + 8), sp);
        x21 = (int64_t)(call_11_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
            x0 = (int64_t)(call_12_2);
        } else {
            auto call_13_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_823064:
        throw_length_error_0x5ac64c(sp);
        // 0x822eec..0x8230a0: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x1085860 (196 bytes, 49 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1085860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RailcartSubSystem";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10859e4, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1085860..0x1085924: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x108633c (268 bytes, 67 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_108633c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x20 = (int64_t)((arg0 + 16));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                auto call_6_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
                x0 = (int64_t)(call_6_2);
                goto loc_10863fc;
            }
        }
        sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_7_2 = sub_822eec(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_7_2);
        loc_10863fc:
        return x0;
        // 0x108633c..0x1086448: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1086448 (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto sub_1086448(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_108633c(this, /* sret_x8= */ &local_20);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        auto call_4_2 = sub_13f63e4(x20, 1);
        x20 = (int64_t)(call_4_2);
        x23 = (int64_t)((call_4_2 + 0x98));
        if ((((int32_t)(*(uint8_t*)((x20 + 0x98)))) & 1) == 0) {
        } else {
        }
        sub_14d5764("%s_TOP", /* sret_x8= */ &local_8);
        auto call_7_2 = sub_1640d3c();
        auto call_7_3 = sub_1644e7c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8), call_7_2, &local_8);
        x21 = (int64_t)(call_7_3);
        x24 = 0x2593760;
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 32));
            sub_14d91c8((this + 32), sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
        } else {
        }
        sub_14d5764("%s_MID", /* sret_x8= */ &local_8);
        auto call_14_2 = sub_1640d3c();
        auto call_14_3 = sub_1644e7c(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x7c8), call_14_2, &local_8);
        x21 = (int64_t)(call_14_3);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 32));
            sub_14d91c8((this + 40), sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
        } else {
        }
        sub_14d5764("%s_BOTTOM", /* sret_x8= */ &local_8);
        auto call_21_2 = sub_1640d3c();
        auto call_21_3 = sub_1644e7c(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x7c8), call_21_2, &local_8);
        x20 = (int64_t)(call_21_3);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 32));
            sub_14d91c8((this + 48), sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        this->u8_18 = 1;
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_25_1);
        return x0;
        // 0x1086448..0x108673c: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (13 unwind)
    }

    // helper @ 0x13f63e4 (164 bytes, 41 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f63e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 104));
        auto call_0_3 = sub_13f6488((arg0 + 112), 1, sp, (arg0 + 8), ((int32_t)(((int32_t)(arg1)))));
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_0_3);
        return x19;
        // 0x13f63e4..0x13f6488: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x13f6488 (648 bytes, 162 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f6488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg2);
        if (((int32_t)(x19)) <= 1) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) == 0) goto loc_13f65c0;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_13f65d4;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_13f65d4;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_4_1);
            goto loc_13f65d8;
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x22 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd00));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_7_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        if (((call_7_3) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, sp, /* sret_x8= */ &local_10);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_13f65e8;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_13f65e8;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x23 = (int64_t)(call_10_1);
            goto loc_13f65ec;
        }
        x23 = 0;
        loc_13f65f4:
        auto call_17_1 = sub_1095064(x22, ((int32_t)x21));
        auto call_17_2 = sub_130d338(call_17_1, arg3, ((int32_t)x19));
        x21 = (int64_t)(call_17_2);
        x22 = (int64_t)(call_17_1);
        if (x21 == 0) {
            auto vcall_18_1 = x23->vfunc_0();
            auto call_18_2 = sub_8ae6d4(x23, vcall_18_1, 65, 1);
            sub_130db80(x22, call_18_2, ((int32_t)x19));
            sub_130d53c(x22, call_18_2, arg3, ((int32_t)x19));
            x21 = (int64_t)(call_18_2);
        }
        loc_13f666c:
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        loc_13f65c0:
        x21 = 0;
        goto loc_13f666c;
        loc_13f65d4:
        x21 = 0;
        loc_13f65d8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_13f666c;
        loc_13f65e8:
        x23 = 0;
        loc_13f65ec:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_13f65f4;
        // 0x13f6488..0x13f6710: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x1640eb8 (208 bytes, 52 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1640d3c();
        auto call_0_2 = sub_152282c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1640d3c();
        *(int64_t*)((char*)(call_0_3) + 0x50) = g_data_0x1640f90;
        auto call_0_4 = sub_1640d3c();
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d8934(call_0_5, "I");
        auto call_0_7 = sub_14d8788();
        sub_14d89c4(call_0_7, ((int32_t)(((int32_t)(call_0_6)))));
        auto call_0_9 = sub_14d8788();
        sub_14d896c(call_0_9, ((int32_t)(((int32_t)(call_0_6)))));
        x19 = (int64_t)(((int32_t)(call_0_6)));
        x20 = (int64_t)(call_0_4);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1640eb8..0x1640f88: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x248d8e0) ---
    //   [0] 0x10857b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10859dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1086280  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0x1086318  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1085cc0  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x108673c  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7c5784  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
