// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkMineIsYours | VTable: 0x24d4948 (21 virtual slots) | type_info 0x24d49f0
// C++ name: PennyPerkMineIsYours
// Inheritance (RTTI primary bases): PennyPerkMineIsYours -> PennyPerkTimedEffect -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkMineIsYours : public PennyPerkTimedEffect {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_10; // +0x10

    // vtable[0] @ 0x141eb4c (104 bytes, 26 instructions)
    // strings: ["PennyPerkMineIsYours"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594478));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2594478) = call_1_1;
            auto call_1_2 = sub_1374a44();
            call_1_1->vfunc_8("PennyPerkMineIsYours", call_1_2, g_data_0x141ebb4);
            sub_141ec04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594478));
        }
        return x0;
        // 0x141eb4c..0x141ebb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x141ecd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x141ecd0..0x141ecd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x141f344 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkTimedEffect_vfunc_2_0x137ca18(this);
        return operator_delete@plt(this);
        // 0x141f344..0x141f368: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x141ee68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_141ee6c(this);
        // 0x141ee68..0x141ee6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x141f0f0 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((this + 24));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        s0 = (float)(((TimeMgr*)(x21))->m_curTime);
        s1 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0xd0)) + (this->i32_10 << 2)));
        s1 = (float)(simd_scvtf(s1)); // 0x141f1f4
        return (s0 + s1);
        // 0x141f0f0..0x141f234: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9bab7c (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bab7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg5);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x25 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x25 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x25 + 8), arg1);
        x24 = (int64_t)(call_2_1);
        if ((x25 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = sub_5d8abc(&local_10);
        if (((call_5_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            auto call_6_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            sub_9bad10(call_6_2, &local_8, ((int32_t)x22), ((int32_t)x21), ((int32_t)x20), arg5, /* sret_x8= */ sret_x8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x19 = (int64_t)(&local_10);
        } else {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x19 = (int64_t)(&local_10);
        }
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x9bab7c..0x9bad10: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x9bad10 (1232 bytes, 308 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bad10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_68 = 0, local_70 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x23)) < ((int32_t)(x24))) {
            loc_9bad74: // loop header
            sub_1406420(&local_30, *(int32_t*)((char*)(arg5) + 0x10));
            auto v1_2 = (((uint64_t)(((int64_t)((local_38 - local_30)) >> 3)) < (uint64_t)(((int64_t)(int32_t)(((int32_t)x22))))) ? ((int32_t)(((int64_t)((local_38 - local_30)) >> 3))) : ((int32_t)x22));
            x0 = (int64_t)(local_30);
            x8 = (int64_t)(local_38);
            x24 = (int64_t)(v1_2);
            if (((int32_t)(x24)) > 0) {
                x22 = 0x5fe6d4;
                x26 = 1;
                x27 = (int64_t)(&vtable_BoardPlanting);
                loc_9badd4:
                local_38 = (int64_t)((x8 - 0x8));
                x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                s8 = (float)(*(float*)((x8 - 0x8)));
                s9 = (float)(*(float*)((char*)((x8 - 0x8)) + 0x4));
                if (x23 == 0) {
                    auto call_5_1 = operator_new@plt(8);
                    *(int64_t*)((char*)(x25) + 0xd20) = call_5_1;
                    *(int64_t*)(call_5_1) = x27;
                    local_68 = 1;
                    *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x9b9b24);
                    local_70 = (int64_t)(g_data_0x9bcb24);
                    sub_96c4d8(*(int64_t*)(0x2513070), x22, &local_48);
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
                auto call_6_3 = sub_9bb1e0(x23, ((int32_t)(s8)), ((int32_t)(s9)), &local_18, arg5);
                local_28 = (int64_t)(call_6_3);
                x0 = (int64_t)(call_6_3);
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)(x8) = x0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                } else {
                    sub_9bcb40(sret_x8, &local_28);
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if (((int32_t)x26) < ((int32_t)x24)) goto loc_9badcc;
                x0 = (int64_t)(local_30);
            }
            if (x0 != 0) {
                local_38 = (int64_t)(x0);
                auto call_12_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_12_1);
            }
            return x0;
        }
        local_10 = (int64_t)(&vtable_BoardPlanting);
        s8 = (float)(2.3283064e-10f);
        s9 = (float)(0.1f);
        s10 = (float)(0.0f);
        do {
            x25 = 4;
            s11 = (float)(((float)((int32_t)x23)));
            do {
                if (*(int64_t*)((char*)(x28) + 0xd20) == 0) {
                    auto call_18_1 = operator_new@plt(8);
                    *(int64_t*)((char*)(x28) + 0xd20) = call_18_1;
                    *(int64_t*)(call_18_1) = local_10;
                    local_68 = 1;
                    *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x9b9b24);
                    local_70 = (int64_t)(g_data_0x9bcb24);
                    sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_48);
                }
                local_28 = (int64_t)(((int32_t)x23));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                auto call_19_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_20);
                auto call_19_5 = sub_9bbb04(call_19_4, &local_28, &local_48, 0, -1);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                if (((int32_t)(((int32_t)(call_19_5)))) == 0) {
                    auto call_20_1 = sub_14ceebc();
                    auto v20_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_20_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v20_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_20_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v20_4 = *(int64_t*)((char*)(call_20_1) + (((*(int64_t*)((char*)(call_20_1) + 0x1380) + 1) - (((uint64_t)(v20_2) >> 1) * 624)) << 3));
                    auto v20_5 = *(int64_t*)((char*)(call_20_1) + (((*(int64_t*)((char*)(call_20_1) + 0x1380) + 397) - (((uint64_t)(v20_3) >> 1) * 624)) << 3));
                    auto v20_6 = ((v20_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v20_4)) & 1)))) & 0x9908b0df) ^ v20_5) ^ ((uint64_t)(v20_6) >> 1));
                    *(int64_t*)((char*)(call_20_1) + 0x1380) = ((*(int64_t*)((char*)(call_20_1) + 0x1380) + 1) - (((uint64_t)(v20_2) >> 1) * 624));
                    auto v20_7 = (((uint64_t)(*(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v20_8 = (0x9d2c5680 & ((v20_7 ^ *(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3))) << 7));
                    auto v20_9 = (0xefc60000 & ((v20_8 ^ (v20_7 ^ *(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3)))) << 15));
                    auto v20_10 = (v20_9 ^ (v20_8 ^ (v20_7 ^ *(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3)))));
                    *(float*)(&local_48) = ((((((float)((uint64_t)((v20_10 ^ ((uint64_t)(v20_10) >> 18))))) * s8) * s9) + s10) + s11);
                    *(float*)(&local_4c) = ((float)((int32_t)x25));
                    x8 = (int64_t)(local_38);
                    if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                        *(int64_t*)(x8) = local_48;
                        local_38 = (int64_t)((local_38 + 8));
                    } else {
                        sub_68c5d0(&local_30, &local_48);
                    }
                }
                x25 = (int64_t)((((int32_t)x25) - 1));
            } while (((int32_t)(x25)) != -1);
            bool cond_24 = (((int32_t)x23) > ((int32_t)x24));
            x23 = (int64_t)((((int32_t)x23) - 1));
        } while (cond_24);
        goto loc_9bad74;
        loc_9badcc: // loop header
        x8 = (int64_t)(local_38);
        x26 = (int64_t)((((int32_t)x26) + 1));
        goto loc_9badd4;
        // 0x9bad10..0x9bb1e0: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 48 basic blocks (9 unwind)
    }

    // helper @ 0xe22144 (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e22144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586278));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586278) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantPotatomine", call_1_2, g_data_0xe22214);
            sub_e2228c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586278));
        }
        return x0;
        // 0xe22144..0xe221ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe2228c (196 bytes, 49 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e2228c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantPotatomine";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe22358, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe2228c..0xe22350: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe23224 (452 bytes, 113 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e23224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xb) = *(__int128*)((char*)("Play_Plant_Potato_Nitro_End") + 0xb);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Plant_Potato_Nitro_End");
        *(uint8_t*)((char*)(call_0_1) + 0x1b) = 0;
        sub_10b0608(*(int64_t*)((char*)(arg0) + 0x8), sp, 0.0f);
        x19 = (int64_t)(arg0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c) = 10;
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(props_2_1);
        PlantAnimRig_PotatoMine* cast_vcall_4_1 = rt_dynamic_cast<PlantAnimRig_PotatoMine>((void*)(x19));
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        ((RtObject*)(((((vcall_4_1) & 1) != 0) ? x19 : 0)))->vfunc_69(&local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xe23224..0xe233e8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xe244d8 (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e244d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_PotatoMine") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_PotatoMine");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xe245c0, 1064, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe244d8..0xe245b8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1374a44 (176 bytes, 44 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1374a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d50));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591d50) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591d48));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd48) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("PennyPerk", call_2_2, g_data_0x1374480);
                sub_13744f0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd48));
            }
            ((auto(*)(...))(x22))(x19, "PennyPerkTimedEffect", x2, g_data_0x1374af8);
            sub_1374b78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d50));
        }
        return x0;
        // 0x1374a44..0x1374af4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1374b78 (204 bytes, 51 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1374b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkTimedEffect";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1374c4c, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1374b78..0x1374c44: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x141ec04 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141ec04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkMineIsYours";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x141ecd8, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x141ec04..0x141ecd0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x141ee6c (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_141ee6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_1c = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 24));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb8));
        x9 = (int64_t)(this->i32_10);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0xc0) - x8)) >> 2)) > (uint64_t)(x9)) {
            x19 = (int64_t)(*(int32_t*)((char*)(x8) + (x9 << 2)));
        } else {
            x19 = 1;
        }
        local_18 = 0;
        *(double*)(&local_1c) = simd_splat_imm(0xffffffff00000000);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        auto call_9_1 = sub_9bab7c(x0, (x20 + 240), *(int32_t*)((char*)(x20) + 0xe8), *(int32_t*)((char*)(x20) + 0xec), ((int32_t)x19), &local_18, /* sret_x8= */ sp);
        x0 = (int64_t)(call_9_1);
        if (x19 != x25) {
            x20 = 0x5fe694;
            x26 = 0x2513070;
            do {
                x21 = (int64_t)(*(int64_t*)(x19));
                if (x21 != 0) {
                    auto call_12_1 = sub_e22144();
                    auto vcall_12_2 = x21->vfunc_4(call_12_1);
                    if (((vcall_12_2) & 1) != 0) {
                        sub_e23224(*(int64_t*)((char*)(x21) + 0x80));
                    }
                }
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(x20);
                *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_14_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
                x22 = (int64_t)(*(int64_t*)(x26));
                x23 = (int64_t)(*(int64_t*)(vcall_14_1));
                x27 = (int64_t)(*(int64_t*)((char*)(vcall_14_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_15_1 = x23->vfunc_5(x21);
                        x0 = (int64_t)(vcall_15_1);
                        x23 = (int64_t)((x23 + 48));
                    } while (x27 != x23);
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                }
                *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_18_1 = sub_96c98c(x22);
                    x0 = (int64_t)(call_18_1);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x19 != x25);
        }
        if (x19 != 0) {
            auto call_22_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        // 0x141ee6c..0x141f0f0: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x24d4948) ---
    //   [0] 0x141eb4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x141ecd0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137ca18  inherited, implemented by PennyPerkTimedEffect; introduced by Sexy::RtObject
    //   [3] 0x141f344  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1374a0c  inherited, implemented by PennyPerk; introduced by PennyPerk
    //   [14] 0x1374e28  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerk
    //   [15] 0x1374f9c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [16] 0x141ee68  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [17] 0x137509c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [18] 0x13750ec  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [19] 0x1375118  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [20] 0x141f0f0  own implementation (rendered above); introduced by PennyPerkTimedEffect
};
