// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MoonFlowerPoweredTilesSubsystem | VTable: 0x243c7c8 (15 virtual slots) | type_info 0x2459860 | sizeof: 0x10 (16 bytes)
// C++ name: MoonFlowerPoweredTilesSubsystem
// Inheritance (RTTI primary bases): MoonFlowerPoweredTilesSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MoonFlowerPoweredTilesSubsystem : public GameSubSystem {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xe8867c (104 bytes, 26 instructions)
    // strings: ["MoonFlowerPoweredTilesSubsystem"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586ac0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586ac0) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("MoonFlowerPoweredTilesSubsystem", call_1_2, &MoonFlowerPoweredTilesSubsystem_construct_0xe886e4);
            MoonFlowerPoweredTilesSubsystem_registerClass_0xe88724();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586ac0));
        }
        return x0;
        // 0xe8867c..0xe886e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe88804 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe88804..0xe8880c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xe88c24 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MoonFlowerPoweredTilesSubsystem;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xe88c24..0xe88c7c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xe88c7c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MoonFlowerPoweredTilesSubsystem;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xe88c7c..0xe88cdc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaad8f8 (264 bytes, 66 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_4 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        local_10 = (int64_t)((v0_1 + 16));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_4) = fv0_2;
        auto call_0_3 = sub_aad2c0(arg0, sp, &local_10);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_0_3);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_aad998;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad994;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad994:
        ((auto(*)(...))(x8))(x0);
        loc_aad998:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaad8f8..0xaada00: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xd3c9a0 (4 bytes, 1 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3c9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd3c9a0..0xd3c9a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe88614 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto MoonFlowerPoweredTilesSubsystem_getRtClass_0xe88614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586ac0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586ac0) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("MoonFlowerPoweredTilesSubsystem", call_1_2, &MoonFlowerPoweredTilesSubsystem_construct_0xe886e4);
            MoonFlowerPoweredTilesSubsystem_registerClass_0xe88724();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586ac0));
        }
        return x0;
        // 0xe88614..0xe8867c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe886e4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto MoonFlowerPoweredTilesSubsystem_construct_0xe886e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        sub_e88998();
        return call_0_1;
        // 0xe886e4..0xe88724: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe88724 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto MoonFlowerPoweredTilesSubsystem_registerClass_0xe88724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("MoonFlowerPoweredTilesSubsystem") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("MoonFlowerPoweredTilesSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &MoonFlowerPoweredTilesSubsystem_buildSymbols_0xe8880c, 16, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe88724..0xe88804: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe8880c (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto MoonFlowerPoweredTilesSubsystem_buildSymbols_0xe8880c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586ac0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586ac0) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("MoonFlowerPoweredTilesSubsystem", call_1_2, &MoonFlowerPoweredTilesSubsystem_construct_0xe886e4);
            MoonFlowerPoweredTilesSubsystem_registerClass_0xe88724();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586ac0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586ac0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586ac0) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("MoonFlowerPoweredTilesSubsystem", call_3_2, &MoonFlowerPoweredTilesSubsystem_construct_0xe886e4);
            MoonFlowerPoweredTilesSubsystem_registerClass_0xe88724();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586ac0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xe8880c..0xe88998: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xe88998 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_MoonFlowerPoweredTilesSubsystem;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe88b00);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_GridItemRailcart);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe88b04);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xd3c9a0, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe88bdc);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        auto call_0_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0x126b950, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xe88998..0xe88b00: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xe88b00 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_e88cdc(arg0);
        // 0xe88b00..0xe88b04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe88b04 (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        auto call_2_1 = sub_9ba0b4(x8, sp, 1);
        auto call_2_2 = sub_e88dc0(call_2_1, call_2_1);
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            auto call_3_1 = sub_12718f0(x20);
            x0 = (int64_t)(call_3_1);
            if (((x0) & 1) == 0) {
                sub_e88cdc(arg0, 0);
                auto call_4_2 = sub_e88f48(arg0, x20);
                x0 = (int64_t)(call_4_2);
            }
        }
        return x0;
        // 0xe88b04..0xe88bdc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xe88bdc (72 bytes, 18 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_e88dc0(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            sub_e88cdc(arg0, 0);
            return sub_e88f48(arg0, arg1);
        }
        return x0;
        // 0xe88bdc..0xe88c24: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe88cdc (228 bytes, 57 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_e89124(arg0, arg1, sp, 1);
        x0 = (int64_t)(local_0);
        if (local_8 != x0) {
            x21 = 0;
            do {
                x19 = (int64_t)(*(int64_t*)((char*)(x0) + (x21 << 3)));
                if (x19 != 0) {
                    auto call_3_1 = GridSquareMoonFlowerGlow_getRtClass_0x1102b54();
                    auto vcall_3_2 = x19->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        sub_11038e8(x19);
                        sub_8aeb28(x19);
                    }
                }
                x0 = (int64_t)(local_0);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x21));
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xe88cdc..0xe88dc0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe88dc0 (392 bytes, 98 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if (x20 != 0) {
                PlantMoonFlower* cast_vcall_4_1 = rt_dynamic_cast<PlantMoonFlower>((void*)(x20));
                if ((((int32_t)((cast_vcall_4_1 != nullptr))) & 1) == 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
                    if (x20 == 0) goto loc_e88f2c;
                    PlantGloomVine* cast_vcall_8_1 = rt_dynamic_cast<PlantGloomVine>((void*)(x20));
                    if ((((int32_t)((cast_vcall_8_1 != nullptr))) & 1) == 0) goto loc_e88eb0;
                }
                x0 = 1;
                goto loc_e88f30;
            }
        }
        loc_e88f2c:
        x0 = 0;
        loc_e88f30:
        return x0;
        loc_e88eb0:
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
        if (x19 != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x20));
            if (*(int64_t*)(&g_data_0x2588200) == 0) {
                local_8 = (int64_t)(x2);
                auto call_12_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x21) + 0x200) = call_12_1;
                auto call_12_2 = PlantFramework_getRtClass_0x7c6f38();
                call_12_1->vfunc_8("PlantNoctarineCloud", call_12_2, &PlantNoctarineCloud_construct_0xff2698);
                PlantNoctarineCloud_registerClass_0xff272c();
                x2 = (int64_t)(local_8);
            }
            return ((auto(*)(...))(x2))(x19);
        }
        goto loc_e88f2c;
        // 0xe88dc0..0xe88f48: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xe88f48 (476 bytes, 119 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d12 = 0.0, d15 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_e88dc0(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_12718f0(arg1);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                local_10 = 0;
                local_18 = 0;
                sub_e89124(arg0, arg1, &local_10, 0);
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_70();
                s2 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0xb8))); // 0xe88fd0
                nzcv = arm64_fcmp_nzcv((s2 - (vcall_2_2 + -0.5f)), ((vcall_2_2 + -0.5f) + s2)); // 0xe88fdc
                s0 = (float)(vcall_2_2);
                s1 = (float)((vcall_2_2 + -0.5f));
                s8 = (float)((s2 - (vcall_2_2 + -0.5f)));
                s9 = (float)(((vcall_2_2 + -0.5f) + s2));
                if ((s2 - (s0 + -0.5f)) <= ((s0 + -0.5f) + s2)) goto loc_e8902c;
                loc_e88fe4: // loop header
                x0 = (int64_t)(local_10);
                if (x0 != 0) {
                    local_18 = (int64_t)(x0);
                    auto call_4_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_4_1);
                }
            }
        }
        return x0;
        loc_e8902c:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0xbc))); // 0xe8903c
        x19 = (int64_t)(((int32_t)((s0 + s0))));
        x20 = 0;
        s10 = (float)(5.0f);
        s11 = (float)(9.0f);
        s12 = (float)((s0 - s1));
        s13 = (float)((s1 + s0));
        s14 = (float)(1.0f);
        do {
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xe89054
            if (s8 >= 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, s10); // 0xe8905c
                if (s8 < s10) {
                    nzcv = arm64_fcmp_nzcv(s12, s13); // 0xe89064
                    if (s12 > s13) goto loc_e890e4;
                    x22 = (int64_t)(((int32_t)(s8)));
                    x23 = (int64_t)((((int64_t)((uint64_t)(x20) << 32)) >> 29));
                    d15 = (double)(d12);
                    do {
                        nzcv = arm64_fcmp_nzcv(s15, 0.0f); // 0xe89078
                        if (s15 >= 0.0f) {
                            nzcv = arm64_fcmp_nzcv(s15, s11); // 0xe89080
                            if (s15 < s11) {
                                if (*(int64_t*)((char*)(local_10) + x23) == 0) {
                                    auto call_15_1 = sub_ce4d8c();
                                    local_8 = (int64_t)(((int32_t)(((int32_t)(s15)))));
                                    auto call_15_2 = sub_aad8f8(call_15_1, &local_8);
                                    x24 = (int64_t)(((int32_t)(s15)));
                                    if (((call_15_2) & 1) == 0) {
                                        auto call_16_1 = GridSquareMoonFlowerGlow_getRtClass_0x1102b54();
                                        auto call_16_2 = sub_8ae4cc(call_16_1, 66, 1);
                                        sub_1103190(call_16_2, sp);
                                    }
                                }
                            }
                        }
                        nzcv = arm64_fcmp_nzcv((s15 + s14), s13); // 0xe890d0
                        x20 = (int64_t)((((int32_t)x20) + 1));
                        x23 = (int64_t)((x23 + 8));
                        s15 = (float)((s15 + s14));
                    } while (s15 <= s13);
                    goto loc_e890e4;
                }
            }
            x20 = (int64_t)((((int32_t)x20) + ((int32_t)x19)));
            loc_e890e4:
            nzcv = arm64_fcmp_nzcv((s8 + s14), s9); // 0xe890e8
            s8 = (float)((s8 + s14));
        } while (s8 <= s9);
        goto loc_e88fe4;
        // 0xe88f48..0xe89124: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xe89124 (624 bytes, 156 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e89124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        if (arg1 != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_70();
            nzcv = arm64_fcmp_nzcv(vcall_1_1, 0.0f); // 0xe89174
            s8 = (float)(((vcall_1_1 == 0.0f) ? 2.0f : vcall_1_1)); // 0xe8917c
            *(int64_t*)((char*)(arg2) + 0x8) = *(int64_t*)(arg2);
            x22 = (int64_t)(((int32_t)(((s8 + s8) * (s8 + s8)))));
            if (((int32_t)(x22)) != 0) {
                sub_1037cec(arg2, ((int32_t)(x22)));
                if (((int32_t)x22) >= 1) goto loc_e891d4;
            }
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            goto loc_e891fc;
        }
        *(int64_t*)((char*)(arg2) + 0x8) = *(int64_t*)(arg2);
        sub_1037cec(arg2, 45);
        x22 = 45;
        s8 = (float)(0.0f);
        loc_e891d4:
        x8 = 0;
        x9 = (int64_t)(((int32_t)x22));
        do {
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + (x8 << 3)) = 0;
            x8 = (int64_t)((x8 + 1));
        } while (x9 != x8);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        if (arg1 != 0) {
            loc_e891fc:
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc))));
            sub_9b1544(&local_8, /* sret_x8= */ &local_28);
            d1 = (double)(simd_add_2s(*(double*)(&local_28), 8.06358400725e-313)); // 0xe8922c
            *(float*)((char*)(&local_28) + 0) = simd_lane_f32(d1, 0);
            d1 = (double)(simd_scvtf_2s(d1)); // 0xe89238
            *(double*)(&local_28) = d1;
            auto call_8_2 = sub_86fae0(&local_10, 16, &local_28, -1, -1, ((s8 * 64.0f) + 20.0f), d1, 64.0f, 20.0f);
            x0 = (int64_t)(call_8_2);
        } else {
            auto call_9_1 = sub_86e940(&local_10, 16);
            x0 = (int64_t)(call_9_1);
        }
        if (x0 != x24) {
            x25 = (int64_t)(((int32_t)((s8 + s8))));
            x26 = (int64_t)(((int32_t)((s8 + -0.5f))));
            do {
                x22 = (int64_t)(*(int64_t*)(x24));
                if (x22 != 0) {
                    auto call_13_1 = GridSquareMoonFlowerGlow_getRtClass_0x1102b54();
                    auto vcall_13_2 = x22->vfunc_4(call_13_1);
                    x0 = (int64_t)(vcall_13_2);
                    if (((x0) & 1) != 0) {
                        if (((int32_t)x19) == 1) {
                            auto call_15_1 = sub_e894dc(x0, x22, arg1);
                            if (((call_15_1) & 1) == 0) goto loc_e8930c;
                        }
                        sub_10b035c(x22, /* sret_x8= */ &local_28);
                        if (arg1 != 0) {
                            auto v17_1 = (((int32_t)((((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc)))))) + ((int32_t)(local_28))))) + (((int32_t)((((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8)))))) + ((int32_t)(local_2c))))) * ((int32_t)x25)));
                            x8 = (int64_t)(v17_1);
                        } else {
                            x8 = (int64_t)((((int32_t)((((int32_t)(local_2c)) * 9))) + ((int32_t)(local_28))));
                        }
                        *(int64_t*)((char*)(*(int64_t*)(arg2)) + (((int64_t)(int32_t)(((int32_t)x8))) << 3)) = x22;
                    }
                }
                loc_e8930c:
                x24 = (int64_t)((x24 + 8));
            } while (x24 != local_18);
            x0 = (int64_t)(local_10);
        }
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return 0;
        // 0xe89124..0xe89394: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0xe894dc (632 bytes, 158 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e894dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d8 = 0.0, d9 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_10b035c(arg1, /* sret_x8= */ &local_20);
        local_18 = (int64_t)(local_20);
        sub_9b1544(&local_18, /* sret_x8= */ sp);
        d0 = (double)(simd_add_2s(*(double*)(&local_0), 8.06358400725e-313)); // 0xe89540
        d9 = (double)(simd_scvtf_2s(d0)); // 0xe89544
        *(float*)((char*)(sp) + 0) = simd_lane_f32(d0, 0);
        local_0 = 0;
        local_8 = 0;
        auto call_0_3 = sub_86fae0(sp, 1, &local_28, -1, -1, 96.0f, 8.06358400725e-313);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(arg2);
        if (x19 != 0) {
            x21 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xbc));
            x22 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xb8));
        } else {
            x21 = -1;
            x22 = -1;
        }
        if (x0 != x23) {
            s10 = (float)(64.0f);
            d11 = (double)(simd_splat_imm(0x3f0000003f000000));
            do {
                x19 = (int64_t)(*(int64_t*)(x23));
                if (x19 != 0) {
                    auto call_6_1 = Plant_getRtClass_0x126b964();
                    auto vcall_6_2 = x19->vfunc_4(call_6_1);
                    x0 = (int64_t)(vcall_6_2);
                    x19 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x19 : 0));
                }
                auto call_7_1 = sub_e88dc0(x0, x19);
                x0 = (int64_t)(call_7_1);
                x24 = (int64_t)(*(int32_t*)((char*)(x19) + 0xb8));
                x25 = (int64_t)(*(int32_t*)((char*)(x19) + 0xbc));
                if (((x0) & 1) != 0) {
                    if (((int32_t)x21) == ((int32_t)x25)) {
                        if (((int32_t)x22) == ((int32_t)x24)) goto loc_e896ac;
                    }
                    auto call_10_1 = sub_12718f0(x19);
                    x0 = (int64_t)(call_10_1);
                    if (((x0) & 1) == 0) {
                        auto vcall_11_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x80)))->vfunc_70();
                        x0 = (int64_t)(vcall_11_1);
                        d8 = (double)(vcall_11_1);
                        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x68))) & (1ULL << 2)) == 0) {
                            auto vcall_12_1 = x19->vfunc_20(/* sret_x8= */ &local_28);
                            *(double*)((char*)(x19) + 0x58) = *(double*)(&local_28);
                            *(double*)((char*)(x19) + 0x60) = *(double*)(&local_30);
                            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
                            x0 = (int64_t)(vcall_12_1);
                            d1 = (double)(*(double*)(&local_28));
                            d2 = (double)(*(double*)(&local_30));
                        } else {
                            d1 = (double)(*(double*)((char*)(x19) + 0x58));
                            d2 = (double)(*(double*)((char*)(x19) + 0x60));
                        }
                        d3 = (double)(simd_scvtf_2s(d1)); // 0xe89644
                        d1 = (double)(simd_scvtf_2s(d2)); // 0xe89648
                        double fv14_1 = simd_pack_f32x2(((simd_lane_f32(d1, 0) * s11) + simd_lane_f32(d3, 0)), ((simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1)) + simd_lane_f32(d3, 1)));
                        float vl14_2_y = (((simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1)) + simd_lane_f32(d3, 1)) - simd_lane_f32(d9, 1));
                        d2 = (double)(simd_fabs_2s(simd_pack_f32x2((((simd_lane_f32(d1, 0) * s11) + simd_lane_f32(d3, 0)) - s9), vl14_2_y))); // 0xe89660
                        nzcv = arm64_fcmp_nzcv(simd_lane_f32(d2, 1), ((s8 * s10) + (simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1)))); // 0xe8966c
                        bool cond_14 = (simd_lane_f32(d2, 1) > ((s8 * s10) + (simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1))));
                        s0 = (float)((s8 * s10));
                        double prev_d1_14 = d1;
                        d1 = (double)(simd_pack_f32x2((simd_lane_f32(d1, 0) * s11), (simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1))));
                        s3 = (float)((simd_lane_f32(prev_d1_14, 1) * simd_lane_f32(d11, 1)));
                        s4 = (float)(simd_lane_f32(d2, 1));
                        if (!cond_14) {
                            nzcv = arm64_fcmp_nzcv(s2, (s0 + s1)); // 0xe89678
                            if (s2 <= (s0 + s1)) {
                                nzcv = arm64_fcmp_nzcv(s4, s3); // 0xe89680
                                x19 = 0;
                                if (s4 <= s3) goto loc_e896c0;
                                nzcv = arm64_fcmp_nzcv(s2, s1); // 0xe8968c
                                if (s2 <= s1) goto loc_e896c0;
                                float vl18_1_y = ((simd_lane_f32(d2, 1) - simd_lane_f32(d1, 1)) * (simd_lane_f32(d2, 1) - simd_lane_f32(d1, 1)));
                                nzcv = arm64_fcmp_nzcv((((s2 - s1) * (s2 - s1)) + vl18_1_y), (s0 * s0)); // 0xe896a4
                                if ((((s2 - s1) * (s2 - s1)) + vl18_1_y) <= (s0 * s0)) goto loc_e89714;
                            }
                        }
                    }
                }
                loc_e896ac:
                x23 = (int64_t)((x23 + 8));
            } while (x23 != local_8);
            x19 = 1;
            loc_e896c0:
            x0 = (int64_t)(local_0);
            if (x0 != 0) goto loc_e896d4;
            goto loc_e896dc;
        }
        x19 = 1;
        if (x0 != 0) {
            loc_e896d4: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_e896dc: // loop header
        return ((int32_t)x19);
        loc_e89714:
        x0 = (int64_t)(local_0);
        x19 = 0;
        if (x0 != 0) goto loc_e896d4;
        goto loc_e896dc;
        // 0xe894dc..0xe89754: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // helper @ 0x1037cb4 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1037cb4..0x1037cd0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1037cd0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1037cd0..0x1037cec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1037cec (376 bytes, 94 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 3) + arg1)) >> 61) != 0) goto loc_1037e48;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_1037dc0;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 2)));
            if (x26 == 0) goto loc_1037e40;
            if (((uint64_t)(x26) >> 61) == 0) goto loc_1037dc4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_1037e28:
        return x0;
        loc_1037dc0:
        x26 = 0x1fffffffffffffff;
        loc_1037dc4:
        auto call_9_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_9_1);
        loc_1037dd0: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 3)));
        x25 = (int64_t)((x23 + (x26 << 3)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_1037e28;
        loc_1037e40:
        x23 = 0;
        goto loc_1037dd0;
        loc_1037e48:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1037cec..0x1037e64: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1103190 (236 bytes, 59 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1103190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((arg0 + 0x7c)) = *(int64_t*)(arg1);
        sub_9b1544((arg0 + 0x7c), /* sret_x8= */ &local_20);
        auto v0_2 = (((int32_t)(local_20)) + ((int32_t)(((int32_t)(((((int32_t)(local_28)) >= 0) ? ((int32_t)(local_28)) : (((int32_t)(local_28)) + 1))))) >> 1));
        auto v0_3 = (((int32_t)(local_24)) + ((int32_t)(((int32_t)(((((int32_t)(local_2c)) >= 0) ? ((int32_t)(local_2c)) : (((int32_t)(local_2c)) + 1))))) >> 1));
        *(float*)(&local_10) = ((float)((int32_t)(((int32_t)(v0_2)))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)(v0_3)))));
        Get_MoonFlowerGlowAnimEffect_0x110327c(arg0, ((float)((int32_t)(((int32_t)(v0_2))))), ((float)((int32_t)(((int32_t)(v0_3))))), 0.0f, /* sret_x8= */ &local_8);
        sub_14d90fc(&local_30, &local_8);
        sub_14d91c8((arg0 + 136), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_9 = sub_628058(arg0, &local_10);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x1103190..0x110327c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x110327c (624 bytes, 156 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto Get_MoonFlowerGlowAnimEffect_0x110327c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0;
        *(float*)(&local_20) = farg0;
        *(float*)(&local_24) = farg1;
        *(float*)(&local_28) = farg2;
        auto call_0_1 = sub_ce4d8c(arg0);
        x21 = (int64_t)(call_0_1);
        if (*(int64_t*)(&g_data_0x258b1b8) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b1b8) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("MoonFlowerGlowAnimEffect", call_1_2, &MoonFlowerGlowAnimEffect_construct_0x1102794);
            MoonFlowerGlowAnimEffect_registerClass_0x11027e4();
        }
        sub_aa1efc(x21);
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x20) = 84;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("POPANIM_EFFECTS_MOONFLOWER_EFFECT");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_MOONFLOWER_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x21) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x22 = (int64_t)(call_2_4);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x21, x22, 0);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        sub_11034f8(x0, x21);
        sub_ac46dc(x21, &local_20, -1);
        sub_12325f8(x21, 1);
        auto call_8_4 = sub_abb938(400500, *(int32_t*)((char*)(arg0) + 0x80), 0);
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)(call_8_4));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_8_9 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_9);
        return x0;
        // 0x110327c..0x11034ec: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x11034f8 (432 bytes, 108 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11034f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_8 = 0;
        local_8 = 10;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_1230928(&local_20, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std::string sso_8 = "animation_loop";
        sub_1230b0c(&local_20, &sso_8, 0, 3.4028235e+38f);
        auto call_4_1 = sub_1232950(arg1, &local_20);
        x0 = (int64_t)(call_4_1);
        if (arg1 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_20);
                goto loc_1103600;
            }
            x0 = (int64_t)(arg1);
            loc_1103600:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x11034f8..0x11036a8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x11036a8 (576 bytes, 144 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto Get_MoonFlowerGlowAnimEffect_0x11036a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0;
        *(float*)(&local_20) = farg0;
        *(float*)(&local_24) = farg1;
        *(float*)(&local_28) = farg2;
        auto call_0_1 = sub_ce4d8c(arg0);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)(&g_data_0x258b1b8) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b1b8) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("MoonFlowerGlowAnimEffect", call_1_2, &MoonFlowerGlowAnimEffect_construct_0x1102794);
            MoonFlowerGlowAnimEffect_registerClass_0x11027e4();
        }
        sub_aa1efc(x20);
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x20) = 84;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("POPANIM_EFFECTS_MOONFLOWER_EFFECT");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_MOONFLOWER_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x21) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_2_4);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 6;
        sub_1232824(x20, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_ac46dc(x20, &local_20, -1);
        sub_12325f8(x20, 1);
        auto call_10_3 = sub_abb938(400500, *(int32_t*)((char*)(arg0) + 0x80), 0);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_10_3));
        x0 = (int64_t)(call_10_3);
        return x0;
        // 0x11036a8..0x11038e8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x11038e8 (324 bytes, 81 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11038e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 136));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 136));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_10_1);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x118))) != 0) {
                    MoonFlowerGlowAnimEffect* props_11_1 = Get_MoonFlowerGlowAnimEffect_0x11036a8(arg0, *(double*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x1c), *(float*)((char*)(arg0) + 0x20));
                    x0 = (int64_t)(props_11_1);
                }
            }
        }
        return x0;
        // 0x11038e8..0x1103a2c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x243c7c8) ---
    //   [0] 0xe8867c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe88804  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xe88c24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xe88c7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7c5784  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
