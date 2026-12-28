// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBoingsetta | VTable: 0x247f568 (121 virtual slots) | type_info 0x247f930 | sizeof: 0x10 (16 bytes)
// C++ name: PlantBoingsetta
// Inheritance (RTTI primary bases): PlantBoingsetta -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBoingsetta : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xfc8738 (104 bytes, 26 instructions)
    // strings: ["PlantBoingsetta"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587f30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587f30) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBoingsetta", call_1_2, &PlantBoingsetta_construct_0xfc87a0);
            PlantBoingsetta_registerClass_0xfc87f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587f30));
        }
        return x0;
        // 0xfc8738..0xfc87a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfc88b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfc88b4..0xfc88bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10249d4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10249d4..0x10249f8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xfc8a44 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            this->m_plant->m_state = 10;
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            sub_14d90e4(sp, 0);
            local_8 = 0;
            local_18 = 0;
            props_1_1->vfunc_34(sp);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            x20 = (int64_t)TimeMgr::GetInstance();
            BoingsettaProps* props_5_1 = Get_BoingsettaProps_0xfc8b90(this);
            this->m_plant->m_doSpecialTime = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(props_5_1->Actions) + 0x28));
            x0 = (int64_t)(props_5_1);
        }
        return x0;
        // 0xfc8a44..0xfc8b90: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[16] @ 0xfc8cec (664 bytes, 166 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_plant->m_state)) == 4) {
            local_8 = 0;
            local_10 = 0;
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587f40), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_fc8f10;
            loc_fc8d3c: // loop header
            auto call_2_1 = BoardEntity_getRtClass_0x624138();
            sub_8703d4(&local_8, ((((int32_t)(*(uint8_t*)(&g_data_0x2587f38))) != 0) ? 6 : 0), ((int32_t)(this->m_plant->m_row)), call_2_1);
            x0 = (int64_t)(this->m_plant);
            if (local_8 == local_10) goto loc_fc8e84;
            *(int32_t*)((char*)(x0) + 0x9c) = 2;
            PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c(x0);
            sub_14d90e4(&local_20, 0);
            local_28 = 0;
            local_38 = 0;
            props_3_1->vfunc_34(&local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x20 = (int64_t)TimeMgr::GetInstance();
            BoingsettaProps* props_7_1 = Get_BoingsettaProps_0xfc8b90(this);
            s0 = (float)((((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(props_7_1->Actions) + 0x28)));
            goto loc_fc8ed0;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x20) + 0xc8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x19))->m_curTime)));
        loc_fc8ee8:
        return x0;
        loc_fc8e84:
        PlantAnimRig* props_11_1 = Plant_GetAnimRig_0x783f8c();
        sub_fc9080(props_11_1, 1);
        x20 = (int64_t)TimeMgr::GetInstance();
        s0 = (float)(((TimeMgr*)(x20))->m_curTime);
        loc_fc8ed0:
        this->m_plant->m_doSpecialTime = s0;
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        goto loc_fc8ee8;
        loc_fc8f10:
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2587f40);
        if (((int32_t)(call_18_1)) == 0) goto loc_fc8d3c;
        *(uint8_t*)(&g_data_0x2587f38) = 1;
        __cxa_guard_release@plt(g_data_0x2587f40);
        goto loc_fc8d3c;
        // 0xfc8cec..0xfc8f84: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xfc9e34 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_state)) == 4);
        // 0xfc9e34..0xfc9e48: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xfc9e24 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_plant->m_state = 5;
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xfc9e24..0xfc9e34: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xfc9e48 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        this->m_plant->m_state = 4;
        return call_0_1;
        // 0xfc9e48..0xfc9e74: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xfc9814 (128 bytes, 32 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_fc9868;
        }
        x0 = 0;
        loc_fc9888:
        return x0;
        loc_fc9868:
        auto vcall_3_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        sub_fc9894(this, (((int32_t)(vcall_3_1)) & 1));
        x0 = 1;
        goto loc_fc9888;
        // 0xfc9814..0xfc9894: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ea20 (368 bytes, 92 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ea20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        sub_8721ec((sp + 8), &local_38);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86eb08;
            }
            x0 = (int64_t)(arg0);
            loc_86eb08:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ea20..0x86eb90: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x8703b0 (36 bytes, 9 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8703b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return x1->vfunc_4(*(int64_t*)(x0));
        }
        return 0;
        // 0x8703b0..0x8703d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8703d4 (556 bytes, 139 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8703d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        *(double*)(&local_8) = 2.12199589e-314;
        local_10 = (int64_t)(arg3);
        local_18 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_50 = (int64_t)(&local_10);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x8703b0);
        local_60 = (int64_t)(g_data_0x87286c);
        sub_8721ec(((char*)(&local_18) + 8), &local_38, /* sret_x8= */ &local_18);
        local_50 = (int64_t)(sp);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
        local_60 = (int64_t)(g_data_0x8727e0);
        x8 = (int64_t)(local_28);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((char*)(&local_18) + 8));
        x23 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x24 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x26 = (int64_t)(&local_38);
        if (x8 != local_30) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x26 + 8)) + 0xc);
            *(int64_t*)(x8) = (x24 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x26 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            local_28 = (int64_t)((local_28 + 48));
        } else {
            sub_8721ec(x21, &local_38);
        }
        auto call_3_1 = sub_86dc1c(arg0, ((int32_t)x19), &local_18);
        local_18 = (int64_t)((x23 + 16));
        x0 = (int64_t)(call_3_1);
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_20);
                goto loc_870568;
            }
            x0 = (int64_t)(arg0);
            loc_870568:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x8703d4..0x870600: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x87286c (28 bytes, 7 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87286c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x87286c..0x872888: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x93ee44 (8 bytes, 2 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93ee44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5ac5a0(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x93ee44..0x93ee4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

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

    // helper @ 0xae9ae4 (96 bytes, 24 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae9ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x448) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((arg2) & 1) != 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(arg0);
            *(uint8_t*)((char*)(props_1_1) + 0x298) = ((int32_t)((((int32_t)((~((int32_t)x20)))) & 1)));
            auto call_1_2 = sub_c4bc40(arg0);
            return sub_c3d428(arg0, ((int32_t)(call_1_2)), 1);
        }
        return x0;
        // 0xae9ae4..0xae9b44: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbadb34 (92 bytes, 23 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_badb34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c4bc40(arg0);
        x0 = (int64_t)(call_0_1);
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 19)))) <= (uint64_t)(2)) {
            sub_c4c770(arg0, 0);
            ZombieAnimRig* props_1_2 = Zombie_GetAnimRig_0x6de754(arg0);
            *(uint8_t*)((char*)(props_1_2) + 0x298) = 0;
            return sub_c3d428(arg0, 1, 0);
        }
        return x0;
        // 0xbadb34..0xbadb90: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbca820 (64 bytes, 16 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bca820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((((int32_t)(arg1)) & 1));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x458))) == ((int32_t)(x19))) {
            return x0;
        }
        *(uint8_t*)((char*)(x0) + 0x458) = ((int32_t)x19);
        ZombieAnimRig* props_2_1 = Zombie_GetAnimRig_0x6de754(x0);
        return sub_bca860(props_2_1, ((int32_t)x19));
        // 0xbca820..0xbca860: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbca860 (576 bytes, 144 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bca860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "parrot_foot";
        sub_9db8d0(arg0, sp, (((int32_t)(((int32_t)(arg1)))) & 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        sso_0 = "parrot_wing_01";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "parrot_tail";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "parrot_body";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "parrot_neck";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "parrot_head";
        auto call_10_1 = sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xbca860..0xbcaaa0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xc3f540 (348 bytes, 87 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            x0 = (int64_t)(call_5_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c3f67c;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_c3f63c;
                goto loc_c3f64c;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_c3f63c:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_c3f64c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_c3f67c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xc3f540..0xc3f69c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc3faec (560 bytes, 140 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3faec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            x25 = (int64_t)((&local_8 | 1));
            x26 = (int64_t)((arg1 + 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_6_2 = sub_c3f540(x22, /* sret_x8= */ &local_8);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                x8 = (int64_t)(local_8);
                x9 = (int64_t)(((uint64_t)(local_8) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x25 : x22));
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_c3fc34;
                    if (x2 == 0) goto loc_c3fc58;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x25);
                    loc_c3fbf0: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_c3fbf0;
                        x22 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_c3fc24;
                        goto loc_c3fc2c;
                    }
                }
                x22 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_c3fc24:
                    auto call_15_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_15_1);
                }
                loc_c3fc2c:
                if ((((int32_t)x22) & 1) == 0) {
                } else {
                    loc_c3fc58:
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_26_2 = sub_1152c20(x22);
                    x0 = (int64_t)(call_26_2);
                }
                loc_c3fcb4:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x220));
        }
        return x0;
        loc_c3fc34:
        if (x2 != 0) {
            auto call_19_1 = memcmp@plt();
            auto call_19_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_19_2);
            if (((int32_t)(((int32_t)(call_19_1)))) != 0) goto loc_c3fcb4;
            goto loc_c3fc58;
        }
        operator_delete@plt(x22);
        goto loc_c3fc58;
        // 0xc3faec..0xc3fd1c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0xc49488 (304 bytes, 76 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c49488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb0))) != 3) {
            nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc494b8
            if (farg0 > 0.0f) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x28))) == 0) {
                    nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xc494dc
                    x22 = (int64_t)(((int32_t)(x20)));
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2e8));
                    s9 = (float)(3.4028235e+38f);
                    if (farg0 != s9) {
                        x21 = (int64_t)TimeMgr::GetInstance();
                        s9 = (float)((((TimeMgr*)(x21))->m_curTime + farg0));
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2d0)) + x22))) != 0) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x22 << 4))) + 0x4), s9); // 0xc49538
                        if (*(float*)((char*)((x23 + (x22 << 4))) + 0x4) >= s9) {
                            loc_c495a0:
                            return x0;
                        }
                    }
                    x20 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)x20))) << 4)));
                    x21 = (int64_t)TimeMgr::GetInstance();
                    *(int32_t*)(x20) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
                    *(float*)((char*)((x23 + (x22 << 4))) + 0x4) = s9;
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x318)) = 1;
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2d0)) + x22) = 1;
                }
            }
        }
        goto loc_c495a0;
        // 0xc49488..0xc495b8: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xc496a0 (20 bytes, 5 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c496a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2d0)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0xc496a0..0xc496b4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xfc86d0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantBoingsetta_getRtClass_0xfc86d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587f30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587f30) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBoingsetta", call_1_2, &PlantBoingsetta_construct_0xfc87a0);
            PlantBoingsetta_registerClass_0xfc87f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587f30));
        }
        return x0;
        // 0xfc86d0..0xfc8738: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfc87a0 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantBoingsetta_construct_0xfc87a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantBoingsetta;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xfc87a0..0xfc87f0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfc87f0 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantBoingsetta_registerClass_0xfc87f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBoingsetta";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantBoingsetta_buildSymbols_0xfc88bc, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfc87f0..0xfc88b4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfc88bc (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantBoingsetta_buildSymbols_0xfc88bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587f30));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587f30) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBoingsetta", call_1_2, &PlantBoingsetta_construct_0xfc87a0);
            PlantBoingsetta_registerClass_0xfc87f0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587f30));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587f30));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587f30) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantBoingsetta", call_3_2, &PlantBoingsetta_construct_0xfc87a0);
            PlantBoingsetta_registerClass_0xfc87f0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587f30));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xfc88bc..0xfc8a44: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xfc8b90 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto Get_BoingsettaProps_0xfc8b90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<BoingsettaProps>((void*)(x19));
        }
        return x19;
        // 0xfc8b90..0xfc8cec: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfc8f84 (252 bytes, 63 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc8f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587f40), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_fc8fa8: // loop header
            if (((int32_t)x2) == 2) goto loc_fc9040;
            loc_fc8fb0: // loop header
            if (((int32_t)x2) == 6) {
                return sub_86ea20(arg1, ((((int32_t)(*(uint8_t*)(&g_data_0x2587f38))) != 0) ? 6 : 0));
            }
            return x0;
        }
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2587f40);
        int64_t prev_x2_5 = x2;
        x2 = (int64_t)(((int32_t)x2));
        x20 = (int64_t)(x0);
        x21 = (int64_t)(((int32_t)prev_x2_5));
        if (((int32_t)(((int32_t)(call_5_1)))) == 0) goto loc_fc8fa8;
        *(uint8_t*)(&g_data_0x2587f38) = 1;
        __cxa_guard_release@plt(g_data_0x2587f40);
        x0 = (int64_t)(x20);
        x2 = (int64_t)(((int32_t)x21));
        if (((int32_t)(x2)) != 2) goto loc_fc8fb0;
        loc_fc9040:
        auto call_7_1 = BoardEntity_getRtClass_0x624138(x0);
        return sub_8703d4(arg1, ((int32_t)(((((int32_t)(*(uint8_t*)(&g_data_0x2587f38))) != 0) ? 6 : 0))), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0xb8))), call_7_1);
        // 0xfc8f84..0xfc9080: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xfc9080 (1940 bytes, 485 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc9080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x23 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)((((int32_t)(arg1)) & 1));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x424))) != ((int32_t)((((int32_t)(x1)) & 1)))) {
            x25 = (int64_t)(&local_a8);
            if ((((int32_t)x1) & 1) != 0) {
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587f98), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_fc93c0;
                loc_fc90d8: // loop header
                local_40 = 0;
                local_48 = 0;
                x8 = (int64_t)(g_data_0x2587f80);
                x20 = (int64_t)(((char*)(&local_38) + 8));
                x27 = (int64_t)(*(int64_t*)(g_data_0x2587f80));
                if (*(int64_t*)(x8) != (x8 + 0x8)) {
                    x26 = (int64_t)((x8 + 8));
                    loc_fc9104: // loop header
                    auto call_5_1 = sub_5ff49c(&local_38, x20, &local_60, &local_58, (x27 + 32));
                    x21 = (int64_t)(call_5_1);
                    x22 = (int64_t)((x27 + 32));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                        if (x8 != 0) goto loc_fc918c;
                        goto loc_fc919c;
                    }
                    sub_5ff764(&local_38, x22, /* sret_x8= */ &local_a8);
                    *(int64_t*)(local_a8) = 0;
                    *(int64_t*)((char*)(local_a8) + 0x8) = 0;
                    *(int64_t*)((char*)(local_a8) + 0x10) = local_60;
                    *(int64_t*)(x21) = local_a8;
                    x8 = (int64_t)(*(int64_t*)(local_38));
                    if (x8 != 0) {
                        local_38 = (int64_t)(x8);
                    }
                    sub_5ad004(local_40);
                    local_48 = (int64_t)((local_48 + 1));
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (x8 != 0) {
                        loc_fc918c: // loop header
                        int64_t prev_x8_11 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_11);
                        if (x27 != 0) goto loc_fc918c;
                        goto loc_fc91c8;
                    }
                    loc_fc919c:
                    x8 = (int64_t)((x27 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                        do {
                            bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_14 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
                        } while (cond_14);
                        loc_fc91c8:
                        if (x27 != x26) goto loc_fc9104;
                        goto loc_fc91e0;
                    }
                    x27 = (int64_t)(x9);
                    if (x27 != x26) goto loc_fc9104;
                }
                loc_fc91e0:
                sub_5c86b0(arg0, &local_38);
                sub_5ac5a0(&local_38, local_40);
                local_a8 = 0;
                local_b0 = 0;
                local_a8 = 14;
                local_b8 = 0;
                *(int64_t*)((char*)(x25) + 0x1) = 0x65726f74736572;
                local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto call_18_3 = sub_9dbce4(arg0, &local_a8, 0, &local_78);
                x0 = (int64_t)(call_18_3);
                if (((local_a8) & 1) == 0) goto loc_fc938c;
                auto call_19_1 = operator_delete@plt(local_b8);
                x0 = (int64_t)(call_19_1);
                goto loc_fc938c;
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587fb8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_fc957c;
            loc_fc926c: // loop header
            local_28 = 0;
            local_30 = 0;
            x8 = (int64_t)(g_data_0x2587fa0);
            x20 = (int64_t)(((char*)(&local_20) + 8));
            x26 = (int64_t)(*(int64_t*)(g_data_0x2587fa0));
            if (*(int64_t*)(x8) != (x8 + 0x8)) {
                x25 = (int64_t)((x8 + 8));
                loc_fc9298: // loop header
                auto call_23_1 = sub_5ff49c(&local_20, x20, &local_60, &local_58, (x26 + 32));
                x21 = (int64_t)(call_23_1);
                x22 = (int64_t)((x26 + 32));
                if (*(int64_t*)(x21) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if (x8 != 0) goto loc_fc9320;
                    goto loc_fc9330;
                }
                sub_5ff764(&local_20, x22, /* sret_x8= */ &local_a8);
                *(int64_t*)(local_a8) = 0;
                *(int64_t*)((char*)(local_a8) + 0x8) = 0;
                *(int64_t*)((char*)(local_a8) + 0x10) = local_60;
                *(int64_t*)(x21) = local_a8;
                x8 = (int64_t)(*(int64_t*)(local_20));
                if (x8 != 0) {
                    local_20 = (int64_t)(x8);
                }
                sub_5ad004(local_28);
                local_30 = (int64_t)((local_30 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) {
                    loc_fc9320: // loop header
                    int64_t prev_x8_29 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x26 = (int64_t)(prev_x8_29);
                    if (x26 != 0) goto loc_fc9320;
                    goto loc_fc935c;
                }
                loc_fc9330:
                x8 = (int64_t)((x26 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                    do {
                        bool cond_32 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_32 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_32) + 0x10)));
                    } while (cond_32);
                    loc_fc935c:
                    if (x26 != x25) goto loc_fc9298;
                    goto loc_fc9374;
                }
                x26 = (int64_t)(x9);
                if (x26 != x25) goto loc_fc9298;
            }
            loc_fc9374:
            sub_5c86b0(arg0, &local_20);
            auto call_36_2 = sub_5ac5a0(&local_20, local_28);
            x0 = (int64_t)(call_36_2);
            loc_fc938c:
            *(uint8_t*)((char*)(arg0) + 0x424) = ((int32_t)x24);
        }
        return x0;
        loc_fc93c0:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x2587f98);
        if (((int32_t)(call_40_1)) == 0) goto loc_fc90d8;
        local_a8 = 0;
        local_b0 = 0;
        local_b8 = 0;
        local_a8 = 10;
        *(uint16_t*)((char*)(x25) + 0x5) = 51;
        *(int32_t*)((char*)(x25) + 0x1) = 0x656c6469;
        local_c0 = 10;
        local_c8 = 0;
        local_d0 = 0;
        local_c8 = 10;
        local_d8 = 0;
        *(int32_t*)((char*)(x25) + 0x21) = 0x656c6469;
        *(int64_t*)((g_data_0x2587f80 + 0x8)) = 0;
        *(uint16_t*)((char*)(x25) + 0x25) = 52;
        local_e0 = 2;
        *(int64_t*)((char*)(g_data_0x2587f80) + 0x10) = 0;
        *(int64_t*)(g_data_0x2587f80) = (g_data_0x2587f80 + 0x8);
        auto call_41_1 = sub_5ff49c(g_data_0x2587f80, (g_data_0x2587f80 + 0x8), &local_58, &local_50, &local_a8);
        x20 = (int64_t)(g_data_0x2587f80);
        x22 = (int64_t)(call_41_1);
        if (*(int64_t*)(x22) == 0) {
            sub_5ff764(g_data_0x2587f80, &local_a8, /* sret_x8= */ &local_60);
            *(int64_t*)(local_60) = 0;
            *(int64_t*)((char*)(local_60) + 0x8) = 0;
            *(int64_t*)((char*)(local_60) + 0x10) = local_58;
            *(int64_t*)(x22) = local_60;
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(&g_data_0x2587f80)));
            x21 = (int64_t)(g_data_0x2587f80);
            if (x9 != 0) {
                *(int64_t*)((char*)(x8) + 0xf80) = x9;
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
            *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
        }
        auto call_45_1 = sub_5ff49c(x20, (x20 + 8), &local_58, &local_50, ((char*)(&local_a8) + 32), /* sret_x8= */ &local_a8);
        x22 = (int64_t)(call_45_1);
        x23 = (int64_t)(((char*)(&local_a8) + 32));
        if (*(int64_t*)(x22) == 0) {
            sub_5ff764(g_data_0x2587f80, x23, /* sret_x8= */ &local_60);
            *(int64_t*)(local_60) = 0;
            *(int64_t*)((char*)(local_60) + 0x8) = 0;
            *(int64_t*)((char*)(local_60) + 0x10) = local_58;
            *(int64_t*)(x22) = local_60;
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(&g_data_0x2587f80)));
            x21 = (int64_t)(g_data_0x2587f80);
            if (x9 != 0) {
                *(int64_t*)((char*)(x8) + 0xf80) = x9;
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
            *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
        }
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        __cxa_atexit@plt(g_data_0x93ee44, g_data_0x2587f80, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2587f98);
        x25 = (int64_t)(&local_a8);
        goto loc_fc90d8;
        loc_fc957c:
        auto call_54_1 = __cxa_guard_acquire@plt(g_data_0x2587fb8);
        if (((int32_t)(call_54_1)) == 0) goto loc_fc926c;
        local_a8 = 0;
        local_b0 = 0;
        local_a8 = 8;
        local_b8 = 0;
        *(int32_t*)((char*)(x25) + 0x1) = 0x656c6469;
        local_c0 = 10;
        local_c8 = 0;
        local_d0 = 0;
        local_c8 = 10;
        local_d8 = 0;
        *(int32_t*)((char*)(x25) + 0x21) = 0x656c6469;
        *(int64_t*)((g_data_0x2587fa0 + 0x8)) = 0;
        *(uint16_t*)((char*)(x25) + 0x25) = 50;
        local_e0 = 2;
        *(int64_t*)((char*)(g_data_0x2587fa0) + 0x10) = 0;
        *(int64_t*)(g_data_0x2587fa0) = (g_data_0x2587fa0 + 0x8);
        auto call_55_1 = sub_5ff49c(g_data_0x2587fa0, (g_data_0x2587fa0 + 0x8), &local_58, &local_50, &local_a8);
        x20 = (int64_t)(g_data_0x2587fa0);
        x22 = (int64_t)(call_55_1);
        if (*(int64_t*)(x22) == 0) {
            sub_5ff764(g_data_0x2587fa0, &local_a8, /* sret_x8= */ &local_60);
            *(int64_t*)(local_60) = 0;
            *(int64_t*)((char*)(local_60) + 0x8) = 0;
            *(int64_t*)((char*)(local_60) + 0x10) = local_58;
            *(int64_t*)(x22) = local_60;
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(&g_data_0x2587fa0)));
            x21 = (int64_t)(g_data_0x2587fa0);
            if (x9 != 0) {
                *(int64_t*)((char*)(x8) + 0xfa0) = x9;
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
            *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
        }
        auto call_59_1 = sub_5ff49c(x20, (x20 + 8), &local_58, &local_50, ((char*)(&local_a8) + 32), /* sret_x8= */ &local_a8);
        x22 = (int64_t)(call_59_1);
        x23 = (int64_t)(((char*)(&local_a8) + 32));
        if (*(int64_t*)(x22) == 0) {
            sub_5ff764(g_data_0x2587fa0, x23, /* sret_x8= */ &local_60);
            *(int64_t*)(local_60) = 0;
            *(int64_t*)((char*)(local_60) + 0x8) = 0;
            *(int64_t*)((char*)(local_60) + 0x10) = local_58;
            *(int64_t*)(x22) = local_60;
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(&g_data_0x2587fa0)));
            x21 = (int64_t)(g_data_0x2587fa0);
            if (x9 != 0) {
                *(int64_t*)((char*)(x8) + 0xfa0) = x9;
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
            *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
        }
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        __cxa_atexit@plt(g_data_0x93ee44, g_data_0x2587fa0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2587fb8);
        goto loc_fc926c;
        // 0xfc9080..0xfc9814: 485 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 84 basic blocks (3 unwind)
    }

    // helper @ 0xfc9894 (1424 bytes, 356 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fc9894(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x28 = 0;
        int64_t local_110 = 0, local_158 = 0, local_168 = 0, local_188 = 0, local_1d0 = 0, local_1e0 = 0, local_20 = 0, local_200 = 0, local_248 = 0, local_258 = 0, local_278 = 0, local_2c0 = 0, local_2d0 = 0, local_68 = 0, local_78 = 0, local_98 = 0, local_e0 = 0, local_f0 = 0, local_m18 = 0, local_m20 = 0, local_m40 = 0, local_m50 = 0, local_m80 = 0, local_m98 = 0, local_ma8 = 0, local_mb0 = 0;
        BoingsettaProps* props_0_1 = Get_BoingsettaProps_0xfc8b90(this);
        sub_fc9e74(&local_m20, (props_0_1 + 152));
        sub_622de8(&local_m98, (local_m20 + ((uint64_t)(uint32_t)(((int32_t)(((int32_t)(arg1))))) * (uint64_t)(uint32_t)(120))));
        local_ma8 = 0;
        local_mb0 = 0;
        sub_fc8f84(this, &local_mb0, ((((int32_t)(this->m_plant->m_state)) == 10) ? 6 : ((int32_t)(local_m80))));
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)(local_mb0);
        x26 = (int64_t)(local_ma8);
        if (x21 != x26) {
            x22 = (int64_t)(((char*)(&local_20) + 8));
            x23 = (int64_t)(((char*)(&local_278) + 8));
            x24 = (int64_t)(((char*)(&local_200) + 8));
            do {
                x28 = (int64_t)(*(int64_t*)(x21));
                if ((((int32_t)(*(int32_t*)((char*)(x28) + 0x24))) & ((int32_t)(this->m_plant->m_teamFlags))) == 0) {
                    if (x28 != 0) {
                        auto call_4_1 = GridItem_getRtClass_0x8051ec();
                        auto vcall_4_2 = x28->vfunc_4(call_4_1);
                        if (((vcall_4_2) & 1) != 0) {
                            sub_622de8(&local_278, &local_m98);
                            sub_fc9f84(this, x28, &local_278);
                            if (((local_2c0) & 1) != 0) {
                                operator_delete@plt(local_2d0);
                            }
                            goto loc_fc9bf0;
                        }
                        auto call_8_1 = ZombieModernBalloon_getRtClass_0xb60c64();
                        auto vcall_8_2 = x28->vfunc_4(call_8_1);
                        if (((vcall_8_2) & 1) != 0) {
                            sub_622de8(&local_200, &local_m98);
                            sub_fca120(this, x28, &local_200, x20);
                            if (((local_248) & 1) != 0) {
                                operator_delete@plt(local_258);
                            }
                            goto loc_fc9bf0;
                        }
                        auto call_12_1 = ZombieLostCityLostPilot_getRtClass_0xbacd8c();
                        auto vcall_12_2 = x28->vfunc_4(call_12_1);
                        if (((vcall_12_2) & 1) != 0) {
                            sub_622de8(&local_188, &local_m98);
                            sub_fca3a0(this, x28, &local_188, x20);
                            if (((local_1d0) & 1) != 0) {
                                operator_delete@plt(local_1e0);
                            }
                            goto loc_fc9bf0;
                        }
                        auto call_16_1 = ZombieChickenFarmer_getRtClass_0xae96f8();
                        auto vcall_16_2 = x28->vfunc_4(call_16_1);
                        if (((vcall_16_2) & 1) != 0) {
                            sub_ae9ae4(x28, 1, 1);
                            sub_622de8(&local_110, &local_m98);
                            sub_fca474(this, x28, &local_110, x20);
                            if (((local_158) & 1) != 0) {
                                operator_delete@plt(local_168);
                            }
                            goto loc_fc9bf0;
                        }
                        auto call_20_1 = ZombiePirateCaptain_getRtClass_0xbc8ed0();
                        auto vcall_20_2 = x28->vfunc_4(call_20_1);
                        if (((vcall_20_2) & 1) != 0) {
                            sub_bca820(x28, 0);
                            sub_622de8(&local_98, &local_m98);
                            sub_fca474(this, x28, &local_98, x20);
                            if (((local_e0) & 1) != 0) {
                                operator_delete@plt(local_f0);
                            }
                            goto loc_fc9bf0;
                        }
                        auto call_24_1 = ZombiePirateParrot_getRtClass_0xbcc568();
                        auto vcall_24_2 = x28->vfunc_4(call_24_1);
                        if (((vcall_24_2) & 1) == 0) {
                            auto call_25_1 = ZombieChicken_getRtClass_0xae6b08();
                            auto vcall_25_2 = x28->vfunc_4(call_25_1);
                            if (((vcall_25_2) & 1) == 0) {
                                auto call_26_1 = ZombiePirateBarrel_getRtClass_0xbc1444();
                                auto vcall_26_2 = x28->vfunc_4(call_26_1);
                                if (((vcall_26_2) & 1) == 0) {
                                    auto call_27_1 = ZombieLostCityBug_getRtClass_0xb984c0();
                                    auto vcall_27_2 = x28->vfunc_4(call_27_1);
                                    if (((vcall_27_2) & 1) == 0) goto loc_fc9bbc;
                                }
                            }
                        }
                        sub_c3e730(x28, this->m_plant);
                        goto loc_fc9bf4;
                    }
                    loc_fc9bbc:
                    sub_622de8(&local_20, &local_m98);
                    sub_fca474(this, x28, &local_20, x20);
                    if (((local_68) & 1) != 0) {
                        operator_delete@plt(local_78);
                    }
                    loc_fc9bf0:
                    RtWeakPtr_Reset_0x14d9154();
                }
                loc_fc9bf4:
                x21 = (int64_t)((x21 + 8));
            } while (x26 != x21);
            x21 = (int64_t)(local_mb0);
        }
        this->m_plant->m_state = 4;
        if (x21 != 0) {
            local_ma8 = (int64_t)(x21);
            operator_delete@plt(x21);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        auto call_39_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_m98) + 8), /* sret_x8= */ &local_m98);
        x0 = (int64_t)(call_39_1);
        x19 = (int64_t)(local_m20);
        if (x19 != 0) {
            x20 = (int64_t)(local_m18);
            if (x20 != x19) {
                do {
                    x21 = (int64_t)((x20 - 120));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                    }
                    RtWeakPtr_Reset_0x14d9154((x20 - 112));
                    x20 = (int64_t)(x21);
                } while (x19 != x20);
                x0 = (int64_t)(local_m20);
                goto loc_fc9c84;
            }
            x0 = (int64_t)(x19);
            loc_fc9c84:
            local_m18 = (int64_t)(x19);
            auto call_46_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        // 0xfc9894..0xfc9e24: 356 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 90 basic blocks (12 unwind)
    }

    // helper @ 0xfc9e74 (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc9e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x21) >= (uint64_t)(0x222222222222223)) goto loc_fc9f1c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 120));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_622de8(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                    x21 = (int64_t)((x21 + 120));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_fc9f1c:
        throw_length_error_0x5ac8b8(arg0);
        // 0xfc9e74..0xfc9f84: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xfc9f84 (412 bytes, 103 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc9f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x2c))); // 0xfc9fc0
        local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        *(float*)(&local_10) = s0;
        memset@plt(((char*)(&local_8) + 16), 0, 108);
        arg1->vfunc_35(&local_8);
        if (arg1 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_68);
                goto loc_fca024;
            }
            x0 = (int64_t)(arg1);
            loc_fca024:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xfc9f84..0xfca120: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0xfca120 (640 bytes, 160 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fca120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_108 = 0, local_110 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_78 = 0, local_88 = 0, local_a8 = 0, local_c0 = 0, local_d8 = 0, local_f0 = 0;
        sub_622de8(&local_30, arg2);
        sub_fca474(arg0, arg1, &local_30, arg3);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_30) + 8), /* sret_x8= */ &local_30);
        local_28 = 0;
        local_18 = 12;
        sub_c3faec(arg1, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_a8 = 0;
        memset@plt(((char*)(&local_a8) + 16), 0, 108, /* sret_x8= */ &local_a8);
        local_10 = 0;
        local_0 = 0;
        arg1->vfunc_115(&local_a8, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_110);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_108);
                goto loc_fca258;
            }
            x0 = (int64_t)(arg1);
            loc_fca258:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_f0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_d8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_c0);
        if (x0 != 0) {
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0xfca120..0xfca3a0: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (3 unwind)
    }

    // helper @ 0xfca3a0 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fca3a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_48 = 0, local_58 = 0;
        sub_622de8(sp, arg2);
        sub_fca474(arg0, arg1, sp, arg3);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154((sp + 8), /* sret_x8= */ sp);
        auto call_2_2 = sub_badb34(arg1);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xfca3a0..0xfca460: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xfca474 (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fca474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_39();
        auto call_0_2 = sub_c3e430(arg1);
        x20 = (int64_t)(arg3);
        x22 = (int64_t)(((int32_t)(vcall_0_1)));
        if (((call_0_2) & 1) == 0) {
            auto vcall_1_1 = arg1->vfunc_98(0);
            if (((vcall_1_1) & 1) != 0) {
                sub_fca680(arg0, arg1, arg3, (((int32_t)x22) & 1));
            }
        }
        sub_1272260(*(int64_t*)((char*)(arg0) + 0x8), arg2, /* sret_x8= */ &local_8);
        s0 = (float)(0.0f);
        if ((((int32_t)x22) & 1) != 0) {
            s0 = (float)(*(float*)((char*)(arg3) + 0x1c4));
        }
        *(float*)(&local_10) = s0;
        arg1->vfunc_35(&local_8);
        if (arg1 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_68);
                goto loc_fca564;
            }
            x0 = (int64_t)(arg1);
            loc_fca564:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xfca474..0xfca664: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0xfca680 (892 bytes, 223 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fca680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_8 = 0;
        float fv0_1 = (*(float*)(((((arg3) & 1) != 0) ? (arg2 + 476) : (arg2 + 464))) + *(float*)((char*)(arg1) + 0x18));
        local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))));
        local_18 = 0;
        *(float*)(&local_10) = fv0_1;
        sub_10b035c(arg1, /* sret_x8= */ &local_8);
        auto call_0_3 = sub_ce4d8c();
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_3);
        s8 = (float)(*(float*)(((((arg3) & 1) != 0) ? (arg2 + 468) : (arg2 + 456))));
        s9 = (float)(*(float*)(((((arg3) & 1) != 0) ? (arg2 + 472) : (arg2 + 460))));
        s10 = (float)(*(float*)(((((arg3) & 1) != 0) ? (arg2 + 476) : (arg2 + 464))));
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587f70), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_fca720: // loop header
            sub_10b035c(arg1, /* sret_x8= */ &local_8);
            d0 = (double)(simd_add_2s(*(double*)(g_data_0x2587f50), *(double*)(&local_8))); // 0xfca744
            *(double*)(&local_0) = d0;
            auto call_1_2 = sub_aad8f8(x21, sp, d0, *(double*)(g_data_0x2587f50));
            x23 = (int64_t)(g_data_0x2587f50);
            if (((call_1_2) & 1) != 0) {
                x8 = 0;
                x24 = (int64_t)(x23);
            } else {
                d0 = (double)(simd_add_2s(*(double*)((x23 + 0x8)), *(double*)(&local_8))); // 0xfca774
                *(double*)(&local_0) = d0;
                auto call_3_1 = sub_aad8f8(x21, sp, d0, *(double*)((x23 + 0x8)));
                x24 = (int64_t)((x23 + 0x8));
                if (((call_3_1) & 1) != 0) {
                    x8 = 1;
                } else {
                    d0 = (double)(simd_add_2s(*(double*)((x23 + 0x10)), *(double*)(&local_8))); // 0xfca7a0
                    *(double*)(&local_0) = d0;
                    auto call_5_1 = sub_aad8f8(x21, sp, d0, *(double*)((x23 + 0x10)));
                    x24 = (int64_t)((x23 + 0x10));
                    if (((call_5_1) & 1) != 0) {
                        x8 = 2;
                    } else {
                        d0 = (double)(simd_add_2s(*(double*)((x23 + 0x18)), *(double*)(&local_8))); // 0xfca7cc
                        *(double*)(&local_0) = d0;
                        auto call_7_1 = sub_aad8f8(x21, sp, d0, *(double*)((x23 + 0x18)));
                        x24 = (int64_t)((x23 + 0x18));
                        if (((call_7_1) & 1) == 0) goto loc_fca844;
                        x8 = 3;
                    }
                }
            }
            *(float*)(&local_10) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_0)) << 6))) + 232))))));
            *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_4)) * 76))) + 222))))));
            float prev_s9_9_1 = s9;
            s9 = (float)(((((int32_t)(*(int32_t*)((char*)((x23 + (x8 << 3))) + 0x4))) > 0) ? (s9 * 5.0f) : s9)); // 0xfca81c
            local_18 = 0;
            x9 = (int64_t)(local_0);
            s0 = (float)(((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_0)) << 6))) + 232)))))));
            if (((int32_t)(*(int32_t*)(x24))) == 0) {
                if (((int32_t)x9) < ((int32_t)(*(int32_t*)((char*)(x21) + 0xd8)))) {
                    *(float*)(&local_10) = ((s10 * 0.5f) + s0);
                }
            }
            loc_fca844:
            auto call_12_1 = sub_c496a0(arg1, 0);
            if (((call_12_1) & 1) == 0) {
                sub_c49488(arg1, 0, d8);
            }
            auto call_14_1 = sub_ce4d8c();
            auto call_14_2 = ZombieTosserSubSystem_getRtClass_0x69e624();
            auto call_14_3 = sub_aab864(call_14_1, call_14_2);
            sub_14d90e4(&local_20, 0);
            local_38 = 0;
            local_28 = 0;
            auto call_14_5 = sub_69f640(call_14_3, arg1, &local_10, &local_20, 1, *(int64_t*)((char*)(x20) + 0x8), d9, d8);
            x19 = (int64_t)(((int32_t)(call_14_5)));
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_16_1);
            if ((((int32_t)x19) & 1) != 0) {
                auto vcall_17_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_17_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                x20 = (int64_t)(*(int64_t*)(vcall_17_1));
                x21 = (int64_t)(*(int64_t*)((char*)(vcall_17_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_18_1 = x20->vfunc_5(0);
                        x0 = (int64_t)(vcall_18_1);
                        x20 = (int64_t)((x20 + 48));
                    } while (x21 != x20);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_21_1 = sub_96c98c(x19);
                    x0 = (int64_t)(call_21_1);
                }
            }
            return x0;
        }
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x2587f70);
        if (((int32_t)(call_24_1)) == 0) goto loc_fca720;
        *(__int128*)(g_data_0x2587f50) = *(__int128*)(&g_data_0x1bf7940) /* rodata 0x1bf7940: i32x4={0, -1, 0, 1} */;
        *(__int128*)((char*)(g_data_0x2587f50) + 0x10) = *(__int128*)(&g_data_0x1bf7b90) /* rodata 0x1bf7b90: i32x4={1, -1, 1, 1} */;
        __cxa_guard_release@plt(g_data_0x2587f70);
        goto loc_fca720;
        // 0xfca680..0xfca9fc: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x1152c20 (20 bytes, 5 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1152c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x34) = 1;
        return arg0->vfunc_15();
        // 0x1152c20..0x1152c34: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x247f568) ---
    //   [0] 0xfc8738  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfc88b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x10249d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfc8a44  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xfc8cec  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [40] 0xfc9e34  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xfc9e24  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xfc9e48  own implementation (rendered above); introduced by PlantFramework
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
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xfc9814  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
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
