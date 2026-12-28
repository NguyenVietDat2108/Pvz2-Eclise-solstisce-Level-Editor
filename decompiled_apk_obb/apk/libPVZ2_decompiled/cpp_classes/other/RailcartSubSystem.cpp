// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RailcartSubSystem | VTable: 0x248d8e0 (15 virtual slots) | type_info 0x248da20 | sizeof: 0x40 (64 bytes)
// C++ name: RailcartSubSystem
// Inheritance (RTTI primary bases): RailcartSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RailcartSubSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_railcartType; // +0x10 (RailcartSubSystem :: RtWeakPtr<const GridItemType>)
    uint8_t u8_18; // +0x18

    // vtable[0] @ 0x10857b8 (104 bytes, 26 instructions)
    // strings: ["RailcartSubSystem"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b38) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("RailcartSubSystem", call_1_2, &RailcartSubSystem_construct_0x1085820);
            RailcartSubSystem_registerClass_0x1085860();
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
        RtWeakPtr_Reset_0x14d9154(&this->m_railcartType);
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
    // helper @ 0x5fe6dc (4 bytes, 1 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6dc..0x5fe6e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6e8 (4 bytes, 1 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e8..0x5fe6ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d0f28 (16 bytes, 4 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0f28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((int32_t)(((int32_t)(((((int32_t)(arg1)) >= 0) ? ((int32_t)(arg1)) : (((int32_t)(arg1)) + 1))))) >> 1);
        // 0x6d0f28..0x6d0f38: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x822eec (436 bytes, 109 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x957690 (380 bytes, 95 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_957690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_14d90fc(&local_8);
        auto call_0_2 = sub_14d9184(&local_8);
        sub_14d90fc(sp, arg1);
        auto call_0_4 = sub_14d91a0(sp);
        sub_14d9108(&local_10, 8196, ((int32_t)(((int32_t)(call_0_2)))), ((int32_t)(call_0_4)));
        x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x957690..0x95780c: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (6 unwind)
    }

    // helper @ 0xaa1f10 (460 bytes, 115 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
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
        auto call_2_1 = sub_5d08ec((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
            x0 = (int64_t)(call_3_2);
        } else {
            auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc();
            x0 = (int64_t)(call_4_1);
        }
        local_8 = 0;
        local_10 = 0;
        sub_aa20dc(x0, ((int32_t)x20), ((int32_t)x19), &local_8);
        x8 = (int64_t)(local_8);
        x9 = (int64_t)(local_10);
        if (x9 != x8) {
            x21 = 0;
            do {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
                if (x19 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x19 + 272));
                    auto call_8_3 = sub_5ab660(sp, &local_20);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_8_3)))) & 1) != 0) goto loc_aa2080;
                    x8 = (int64_t)(local_8);
                    x9 = (int64_t)(local_10);
                }
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x21));
        }
        x19 = 0;
        if (x8 != 0) {
            loc_aa2040: // loop header
            local_10 = (int64_t)(x8);
            operator_delete@plt(x8);
        }
        loc_aa204c: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return x19;
        loc_aa2080:
        x8 = (int64_t)(local_8);
        if (x8 != 0) goto loc_aa2040;
        goto loc_aa204c;
        // 0xaa1f10..0xaa20dc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x1085750 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto RailcartSubSystem_getRtClass_0x1085750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b38) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("RailcartSubSystem", call_1_2, &RailcartSubSystem_construct_0x1085820);
            RailcartSubSystem_registerClass_0x1085860();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b38));
        }
        return x0;
        // 0x1085750..0x10857b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1085820 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto RailcartSubSystem_construct_0x1085820(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_1085924();
        return call_0_1;
        // 0x1085820..0x1085860: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1085860 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto RailcartSubSystem_registerClass_0x1085860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RailcartSubSystem";
                auto vcall_2_1 = x0->vfunc_5(sp, &RailcartSubSystem_buildSymbols_0x10859e4, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1085860..0x1085924: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1085924 (184 bytes, 46 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1085924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_RailcartSubSystem;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(uint8_t*)((char*)(arg0) + 0x18) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        auto call_0_5 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        *(uint8_t*)((char*)(arg0) + 0x38) = 1;
        return call_0_5;
        // 0x1085924..0x10859dc: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0x10859e4 (732 bytes, 183 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto RailcartSubSystem_buildSymbols_0x10859e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b38));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb38) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("RailcartSubSystem", call_1_2, &RailcartSubSystem_construct_0x1085820);
            RailcartSubSystem_registerClass_0x1085860();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb38));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb38));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb38) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("RailcartSubSystem", call_3_2, &RailcartSubSystem_construct_0x1085820);
            RailcartSubSystem_registerClass_0x1085860();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb38));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_18 = "m_railcartType";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xd) = *(__int128*)((char*)("RtWeakPtr<const GridItemType>") + 0xd);
        *(__int128*)(call_6_2) = *(__int128*)("RtWeakPtr<const GridItemType>");
        *(uint8_t*)((char*)(call_6_2) + 0x1d) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_4 = sub_161b22c(arg0, &local_30);
        auto vcall_6_5 = arg0->vfunc_10(3, call_6_4, 0);
        x21 = (int64_t)(vcall_6_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 16, x21);
        x0 = (int64_t)(vcall_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x10859e4..0x1085cc0: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x1085f68 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1085f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1086448(arg0);
        // 0x1085f68..0x1085f6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1085f6c (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1085f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) != 0) {
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1086740);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
            auto call_1_1 = sub_135a5cc(x8, 199999, &local_8);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1085f6c..0x1086008: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1086008 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1086008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        return;
        // 0x1086008..0x1086010: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1086010 (564 bytes, 141 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1086010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (*(int32_t*)(arg1) * 20)) + (*(int32_t*)((char*)(arg1) + 0x4) << 2));
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((int32_t)(*(int32_t*)((char*)(v0_1) + 0x200))) == 5) {
            sub_108633c(/* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x23 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10861ec;
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_10 | 1));
                    if (x22 != 0) goto loc_1086148;
                    goto loc_1086158;
                }
                auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_11_1);
                loc_1086148:
                memcpy@plt(x24, x23, x22);
                loc_1086158:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_14_2 = sub_aa1f10(x21, &local_10, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
            x0 = (int64_t)(call_14_2);
            if (x0 == 0) {
                local_30 = 24;
                x8 = 24;
                x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                    *(int32_t*)(x9) = ((int32_t)x8);
                    *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
                    if (((local_10) & 1) != 0) goto loc_10861b4;
                    goto loc_10861bc;
                }
                auto call_18_1 = sub_80e174(arg3, &local_30);
                x0 = (int64_t)(call_18_1);
            }
            if (((local_10) & 1) != 0) {
                loc_10861b4:
                auto call_20_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_20_1);
            }
        }
        loc_10861bc:
        return x0;
        loc_10861ec:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1086010..0x1086244: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x1086244 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1086244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        auto v0_1 = ((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (*(int32_t*)(arg1) * 20)) + (*(int32_t*)((char*)(arg1) + 0x4) << 2));
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        if (((int32_t)(*(int32_t*)((char*)(v0_1) + 0x200))) == 5) {
            *(uint8_t*)(x3) = 1;
        }
        return x0;
        // 0x1086244..0x1086280: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x108633c (268 bytes, 67 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x1086740 (900 bytes, 225 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1086740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_24 = 0, local_28 = 0, local_2c = 0, local_c = 0;
        x22 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x18))) == 0) {
            sub_1086448(arg0);
        }
        auto call_2_1 = sub_957690(*(int64_t*)(0x2593760), (arg0 + 32));
        auto call_2_2 = sub_957690(*(int64_t*)(0x2593760), (arg0 + 40));
        auto call_2_3 = sub_957690(*(int64_t*)(0x2593760), (arg0 + 48));
        x0 = (int64_t)(call_2_3);
        x20 = (int64_t)((arg0 + 32));
        x21 = (int64_t)(*(int32_t*)((char*)(call_2_1) + 0x84));
        x22 = (int64_t)((arg0 + 48));
        x24 = (int64_t)(*(int32_t*)((char*)(call_2_2) + 0x84));
        x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((int32_t)(*(int32_t*)((char*)(x28) + 0xd8))) >= 1) {
            local_c = (int64_t)(((int32_t)((((int32_t)x24) - ((int32_t)x21)))));
            local_24 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x84))) - ((int32_t)x21)))));
            x8 = (int64_t)(*(int32_t*)((char*)(x28) + 0xdc));
            x23 = 0;
            x24 = 20;
            x27 = 0x25a4618;
            s8 = (float)(76.0f);
            s12 = (float)(64.0f);
            s13 = (float)(200.0f);
            s14 = (float)(160.0f);
            do {
                if (((int32_t)x8) >= 1) {
                    x25 = 0;
                    s9 = (float)(((((float)((int32_t)x23)) * s12) + s13));
                    loc_1086848: // loop header
                    if (((int32_t)(*(int32_t*)((char*)(((x28 + (x23 * x24)) + (x25 << 2))) + 0x200))) == 5) {
                        auto call_7_1 = sub_6d0dd4(*(int64_t*)(x27), d9);
                        *(float*)(&local_2c) = call_7_1;
                        auto call_7_2 = sub_6d0dd4(*(int64_t*)(x27), ((((float)((int32_t)x25)) * s8) + s14));
                        *(float*)(&local_28) = call_7_2;
                        x21 = (int64_t)((x25 + 1));
                        d10 = (double)(call_7_2);
                        d11 = (double)(call_7_1);
                        if (x25 == 0) goto loc_10868f4;
                        if (((int32_t)(*(int32_t*)((char*)(((x28 + (x23 * x24)) + (x25 << 2))) + 0x1fc))) != 5) goto loc_10868f4;
                        if (x21 >= *(int32_t*)((char*)(x28) + 0xdc)) goto loc_1086978;
                        if (((int32_t)(*(int32_t*)((char*)(((x28 + (x23 * x24)) + (x21 << 2))) + 0x200))) != 5) goto loc_1086978;
                        auto call_11_1 = sub_6d0f28(*(int64_t*)(x27), local_c);
                        x8 = (int64_t)(&local_2c);
                        s0 = (float)(((float)((int32_t)(((int32_t)(call_11_1))))));
                        goto loc_1086990;
                    }
                    x25 = (int64_t)((x25 + 1));
                    if (x25 < ((int64_t)(int32_t)(((int32_t)x8)))) goto loc_1086848;
                }
                loc_1086a30:
                x23 = (int64_t)((x23 + 1));
            } while (x23 < *(int32_t*)((char*)(x28) + 0xd8));
        }
        return x0;
        loc_10868f4:
        auto call_14_1 = sub_6d0dd4(*(int64_t*)(x27), d8);
        d11 = (double)(call_14_1);
        x25 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_18_2 = sub_152362c(x25);
        x8 = (int64_t)(&local_28);
        x26 = (int64_t)(x20);
        s0 = (float)((s11 - ((float)((int32_t)(((int32_t)(call_18_2)))))));
        d11 = (double)(d10);
        loc_1086990:
        *(float*)(x8) = (s0 + s11);
        x25 = (int64_t)RtWeakPtr_Resolve(x26);
        sub_154e9ac(arg1);
        double fv24_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18)), (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c));
        sub_154fec4(arg1, x25, ((int32_t)(*(float*)(&local_2c))), ((int32_t)(*(float*)(&local_28))), *(float*)(&local_2c), *(float*)(&local_28));
        auto call_24_5 = sub_154eb48(arg1);
        x0 = (int64_t)(call_24_5);
        x8 = (int64_t)(*(int32_t*)((char*)(x28) + 0xdc));
        x25 = (int64_t)(x21);
        if (x25 < ((int64_t)(int32_t)(((int32_t)(x8))))) goto loc_1086848;
        goto loc_1086a30;
        loc_1086978:
        auto call_19_1 = sub_6d0f28(*(int64_t*)(x27), local_24);
        x8 = (int64_t)(&local_2c);
        x26 = (int64_t)(x22);
        s0 = (float)(((float)((int32_t)(((int32_t)(call_19_1))))));
        goto loc_1086990;
        // 0x1086740..0x1086ac4: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // helper @ 0x10875b4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10875b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10875b4..0x10875d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10875d0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10875d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10875d0..0x10875ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10875ec (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10875ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0x10875ec..0x1087608: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1087608 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1087608(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x1087608..0x1087624: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1087670 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1087670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1087670..0x108768c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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
