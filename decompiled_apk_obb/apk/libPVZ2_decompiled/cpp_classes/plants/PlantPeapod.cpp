// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantPeapod | VTable: 0x2447ba8 (121 virtual slots) | type_info 0x2447f70 | sizeof: 0x18 (24 bytes)
// C++ name: PlantPeapod
// Inheritance (RTTI primary bases): PlantPeapod -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantPeapod : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_level; // +0x10 (PlantPeapod :: long)

    // vtable[0] @ 0xe03e88 (104 bytes, 26 instructions)
    // strings: ["PlantPeapod"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586088));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586088) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantPeapod", call_1_2, &PlantPeapod_construct_0xe03ef0);
            PlantPeapod_registerClass_0xe03f40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586088));
        }
        return x0;
        // 0xe03e88..0xe03ef0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe04008 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe04008..0xe04010: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10128e8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10128e8..0x101290c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe04204 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_level = 0;
        return;
        // 0xe04204..0xe0420c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xe04bfc (196 bytes, 49 instructions)
    // floats: [-15]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) != 0) {
            this->m_plant->m_currentPlantActionIdx = 1;
            auto call_1_1 = sub_1276144(this->m_plant, 0, 1);
            *(int64_t*)((char*)(call_1_1) + 0xf8) = (*(int64_t*)((char*)(call_1_1) + 0xf8) | 0x1000);
            local_8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x18));
            *(float*)(&local_10) = (*(float*)((char*)(call_1_1) + 0x20) + -15.0f);
            call_1_1->vfunc_13(&local_8, (*(float*)((char*)(call_1_1) + 0x20) + -15.0f), -15.0f);
            this->m_plant->m_currentPlantActionIdx = -1;
            x20 = (int64_t)(call_1_1);
        } else {
            x20 = 0;
        }
        return x20;
        // 0xe04bfc..0xe04cc0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xe0420c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe0420c..0xe04214: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[79] @ 0xe04cc0 (120 bytes, 30 instructions)
    // strings: ["Play_PeaPod_Fire_PF"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            *(uint8_t*)(sret_x8) = 38;
            *(uint8_t*)((char*)(sret_x8) + 0x13) = 70;
            *(uint16_t*)((char*)(sret_x8) + 0x11) = 20575;
            *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("Play_PeaPod_Fire_PF");
            *(uint8_t*)((char*)(sret_x8) + 0x14) = 0;
            return *(__int128*)("Play_PeaPod_Fire_PF");
        }
        return PlantFramework_vfunc_79_0x7c92f8(this, /* sret_x8= */ sret_x8);
        // 0xe04cc0..0xe04d38: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe047b0 (912 bytes, 228 instructions)
    // strings: ["use_action1","use_action2","use_action3","use_action4","use_action5","begin_plantfood","Play_PeaPod_Emerge_PF","end_plantfood","Play_PeaPod_Descend_PF"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v0_1 == 11) {
            auto call_1_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_action1", 11);
            x21 = (int64_t)(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (((int32_t)(call_1_1)) != 0) {
                auto call_2_1 = memcmp@plt(x21, "use_action2", 11);
                if (((int32_t)(call_2_1)) == 0) goto loc_e04894;
                auto call_3_1 = memcmp@plt(x21, "use_action3", 11);
                if (((int32_t)(call_3_1)) == 0) goto loc_e0489c;
                auto call_4_1 = memcmp@plt(x21, "use_action4", 11);
                if (((int32_t)(call_4_1)) == 0) goto loc_e048a4;
                auto call_5_1 = memcmp@plt(x21, "use_action5", 11);
                if (((int32_t)(call_5_1)) != 0) goto loc_e048cc;
                x21 = 4;
                goto loc_e048a8;
            }
            x21 = 0;
            loc_e048a8:
            auto vcall_11_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            if (((vcall_11_1) & 1) == 0) goto loc_e04a44;
            x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        }
        loc_e048cc:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x8 = (int64_t)(((((int32_t)x22) == 0) ? x25 : x23));
        if (x8 != 13) {
            if (x8 != 15) goto loc_e04958;
            auto call_15_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "begin_plantfood", 15);
            if (((int32_t)(call_15_1)) != 0) goto loc_e04958;
            sub_5afa28(&local_20, "Play_PeaPod_Emerge_PF", 21);
            goto loc_e04958;
        }
        auto call_17_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "end_plantfood", 13);
        if (((int32_t)(call_17_1)) == 0) {
            sub_5afa28(&local_20, "Play_PeaPod_Descend_PF", 22);
        }
        loc_e04958:
        x8 = (int64_t)((((int32_t)(local_20)) & 1));
        if (((x8 == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
            local_18 = 0;
            local_8 = 0;
            auto call_20_1 = strlen@plt(((((int32_t)x8) == 0) ? (&local_20 | 1) : local_30));
            x19 = (int64_t)(this->m_plant);
            x20 = (int64_t)(call_20_1);
            x21 = (int64_t)(((((int32_t)x8) == 0) ? (&local_20 | 1) : local_30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e04ae8;
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_e049d4;
            local_8 = (int64_t)(((int32_t)((x20 << 1))));
            x22 = (int64_t)((&local_8 | 1));
            if (x20 != 0) goto loc_e049f4;
            goto loc_e04a04;
        }
        x19 = 0;
        if (((int32_t)x8) == 0) {
        } else {
            loc_e04a38:
            operator_delete@plt(local_30);
        }
        loc_e04ab4:
        return ((int32_t)x19);
        loc_e04894:
        x21 = 1;
        goto loc_e048a8;
        loc_e0489c:
        x21 = 2;
        goto loc_e048a8;
        loc_e048a4:
        x21 = 3;
        goto loc_e048a8;
        loc_e049d4:
        auto call_26_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_26_1);
        loc_e049f4:
        memcpy@plt(x22, x21, x20);
        loc_e04a04:
        *(uint8_t*)((char*)(x22) + x20) = 0;
        sub_10b0608(x19, &local_8, 0.0f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x19 = 1;
        if (((int32_t)((((int32_t)(local_20)) & 1))) == 0) goto loc_e04ab4;
        goto loc_e04a38;
        loc_e04a44:
        this->m_plant->m_currentPlantActionIdx = 0;
        auto call_32_1 = sub_1276144(this->m_plant, 0, 0);
        this->m_plant->m_currentPlantActionIdx = -1;
        *(float*)(&local_20) = (*(float*)((char*)(call_32_1) + 0x18) + *(float*)((char*)(g_data_0x1c05b28) + (x21 << 2)));
        *(float*)(&local_28) = (*(float*)((char*)(call_32_1) + 0x20) + *(float*)((char*)(g_data_0x1c05b3c) + (x21 << 2)));
        call_32_1->vfunc_13(&local_20, (*(float*)((char*)(call_32_1) + 0x18) + *(float*)((char*)(g_data_0x1c05b28) + (x21 << 2))), (*(float*)((char*)(call_32_1) + 0x20) + *(float*)((char*)(g_data_0x1c05b3c) + (x21 << 2))), *(float*)((char*)(call_32_1) + 0x18), *(float*)((char*)(call_32_1) + 0x20));
        x19 = 1;
        goto loc_e04ab4;
        loc_e04ae8:
        throw_length_error_0x5ac64c(&local_8);
        // 0xe047b0..0xe04b40: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 44 basic blocks (2 unwind)
    }

    // vtable[91] @ 0xe04d38 (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        x19 = (int64_t)(this->m_level);
        x20 = (int64_t)(*(int32_t*)((char*)(x20) + 0x40));
        return ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) + 1))) * ((int32_t)x20)))))));
        // 0xe04d38..0xe04e3c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[105] @ 0xe04250 (852 bytes, 213 instructions)
    // strings: ["Play_Plant","PlantAnimRig_Peapod"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_Plant", 0);
        PlantAnimRig* props_2_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_2_2);
        x20 = (int64_t)(props_2_2);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Peapod>((void*)(x20));
        }
        this->m_level = ((int32_t)((((int32_t)(this->m_level)) + 1)));
        sub_e045a4(x0, (((int32_t)(this->m_level)) + 1));
        x20 = (int64_t)RtWeakPtr_Resolve((this->m_plant + 272));
        auto vcall_10_2 = x20->vfunc_11(-1, -1, 0);
        this->m_plant->m_PlantHealth = vcall_10_2;
        auto vcall_10_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b960);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(this->m_plant);
        x22 = (int64_t)(this->m_level);
        x23 = (int64_t)(*(int64_t*)(vcall_10_4));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_10_4) + 0x8));
        if (x23 != x25) {
            do {
                x23->vfunc_5(x21, ((int32_t)x22));
                x23 = (int64_t)((x23 + 48));
            } while (x25 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        if (x20 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
        }
        auto call_17_1 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this->m_plant + 272));
        auto call_17_4 = sub_1182bfc(call_17_1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_17_6 = sub_10ccc18(x20, ((int32_t)(((int32_t)(call_17_4)))), 4);
        x0 = (int64_t)(call_17_6);
        if (((x0) & 1) != 0) {
            auto vcall_18_1 = this->vfunc_41() /* PlantFramework::vfunc_41 */;
            x0 = (int64_t)(vcall_18_1);
        }
        return x0;
        // 0xe04250..0xe045a4: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9dcb20 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dcb20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) == ((int32_t)(arg1)));
        // 0x9dcb20..0x9dcb30: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe03e20 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantPeapod_getRtClass_0xe03e20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586088));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586088) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantPeapod", call_1_2, &PlantPeapod_construct_0xe03ef0);
            PlantPeapod_registerClass_0xe03f40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586088));
        }
        return x0;
        // 0xe03e20..0xe03e88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe03ef0 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantPeapod_construct_0xe03ef0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantPeapod;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xe03ef0..0xe03f40: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe03f40 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantPeapod_registerClass_0xe03f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantPeapod";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantPeapod_buildSymbols_0xe04010, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe03f40..0xe04008: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe04010 (500 bytes, 125 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantPeapod_buildSymbols_0xe04010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586088));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586088) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantPeapod", call_1_2, &PlantPeapod_construct_0xe03ef0);
            PlantPeapod_registerClass_0xe03f40();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586088));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586088));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586088) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantPeapod", call_3_2, &PlantPeapod_construct_0xe03ef0);
            PlantPeapod_registerClass_0xe03f40();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586088));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xe04010..0xe04204: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe045a4 (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e045a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x424) = ((int32_t)(arg1));
        local_8 = -1;
        local_c = -1;
        sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), (*(int64_t*)((char*)(arg0) + 0x20) + 72), &local_c, &local_8);
        auto call_0_2 = sub_9dcb20(arg0, *(int32_t*)((char*)(arg0) + 0x428));
        s8 = (float)(*(float*)(&local_c));
        s9 = (float)(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc));
        if (((call_0_2) & 1) != 0) {
            sub_14d90fc(&local_10, (arg0 + 1072));
            local_28 = 0;
            local_18 = 0;
            x0 = (int64_t)(((char*)(&local_10) + 8));
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x110));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x438))) & 1) != 0) goto loc_e04674;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((arg0 + 1080)) + 0x10);
            *(__int128*)(x0) = *(__int128*)((arg0 + 1080));
            goto loc_e046d4;
        }
        auto vcall_3_1 = arg0->vfunc_33();
        x0 = (int64_t)(vcall_3_1);
        loc_e04730:
        s1 = (float)(simd_scvtf(s8)); // 0xe04734
        float fv14_1 = ((s9 - s1) + *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc));
        *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = fv14_1;
        return x0;
        loc_e04674:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x440));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x448));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_e046c0;
                goto loc_e046d0;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_e046c0:
            memcpy@plt(x22, x21, x20);
            loc_e046d0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_e046d4:
            *(__int128*)(&local_44) = *(__int128*)((arg0 + 1124));
            *(__int128*)(&local_38) = *(__int128*)((arg0 + 1112));
            ((auto(*)(...))(x25))(arg0, &local_10);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_13_1);
            goto loc_e04730;
        }
        throw_length_error_0x5ac64c();
        // 0xe045a4..0xe047b0: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x126b960 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b960..0x126b964: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2447ba8) ---
    //   [0] 0xe03e88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe04008  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x10128e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe04204  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xe04bfc  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe0420c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0xe04cc0  own implementation (rendered above); introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xe047b0  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0xe04d38  own implementation (rendered above); introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0xe04250  own implementation (rendered above); introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
