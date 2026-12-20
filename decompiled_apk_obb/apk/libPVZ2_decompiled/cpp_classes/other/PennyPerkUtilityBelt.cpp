// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkUtilityBelt | VTable: 0x24c9d38 (21 virtual slots) | type_info 0x24c9de0
// C++ name: PennyPerkUtilityBelt
// Inheritance (RTTI primary bases): PennyPerkUtilityBelt -> PennyPerkTimedEffect -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkUtilityBelt : public PennyPerkTimedEffect {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_10; // +0x10

    // vtable[0] @ 0x137bf58 (104 bytes, 26 instructions)
    // strings: ["PennyPerkUtilityBelt"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591dd0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591dd0) = call_1_1;
            auto call_1_2 = sub_1374a44();
            call_1_1->vfunc_8("PennyPerkUtilityBelt", call_1_2, g_data_0x137bfc0);
            sub_137c040();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591dd0));
        }
        return x0;
        // 0x137bf58..0x137bfc0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x137c10c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x137c10c..0x137c114: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x137ce24 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PennyPerkTimedEffect;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vtable = &vtable_PennyPerk;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x137ce24..0x137ce9c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[16] @ 0x137c2a4 (408 bytes, 102 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((this + 24));
        sub_ce4d8c();
        auto call_4_4 = sub_aa1be8();
        x0 = (int64_t)(call_4_4);
        x21 = (int64_t)(call_4_4);
        if (x0 != 0) {
            auto call_5_1 = sub_92b870();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x0 = (int64_t)(vcall_5_2);
            if (((x0) & 1) != 0) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x20) + 0x100) + (this->i32_10 * 24))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x20) + 0x100) + (this->i32_10 * 24)))) >> 1) : *(int64_t*)((char*)((*(int64_t*)((char*)(x20) + 0x100) + (this->i32_10 * 24))) + 0x8));
                x1 = (int64_t)((x20 + 208));
                x8 = (int64_t)(this->i32_10);
                x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x100));
                x10 = (int64_t)((*(int64_t*)((char*)(x20) + 0x100) + (this->i32_10 * 24)));
                x11 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x20) + 0x100) + (this->i32_10 * 24))));
                if (v6_1 == 4) {
                    auto v7_1 = (((int32_t)(*(int32_t*)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)((x9 + (x8 * 24))) + 0x10) : (x10 + 1))))) == 0x65757274);
                    x3 = (int64_t)(v7_1);
                } else {
                    x3 = 0;
                }
                auto call_9_1 = sub_92f4dc(x21, x1, 0, x3, *(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0xe8)) + (x8 << 2)), -1);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0x137c2a4..0x137c43c: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[20] @ 0x137c43c (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((this + 24));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        s0 = (float)(((TimeMgr*)(x21))->m_curTime);
        s1 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0xb8)) + (this->i32_10 << 2)));
        return (s0 + s1);
        // 0x137c43c..0x137c57c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x92b870 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574270));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2574270) = call_1_1;
            auto call_1_2 = sub_12d1120();
            call_1_1->vfunc_8("ConveyorSeedBank", call_1_2, g_data_0x92b940);
            sub_92b980();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574270));
        }
        return x0;
        // 0x92b870..0x92b8d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x92b980 (304 bytes, 76 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PendingConveyorPacket";
                x0->vfunc_5(sp, g_data_0x92bab8, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ConveyorSeedBank";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x92bd74, 776, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x92b980..0x92bab0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x92dd5c (488 bytes, 122 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92dd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = strncasecmp@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "tool_", 5);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(arg1);
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (((int32_t)(call_0_1)) != 0) {
            auto call_1_1 = strncasecmp@plt(x25, "powerup", 7);
            if (((int32_t)(call_1_1)) == 0) goto loc_92de74;
            x25 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x25 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x27) + 0x18) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x25 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_5badac((x25 + 8), arg1);
            x24 = (int64_t)(call_4_1);
            if ((x25 + 16) == x24) goto loc_92de8c;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x24 + 56));
            goto loc_92de90;
        }
        auto call_6_1 = sub_92df44(arg0, arg1, 0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_92ded4:
        return x0;
        loc_92de74:
        auto call_7_1 = sub_92e350(arg0, arg1, 0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_7_1);
        goto loc_92ded4;
        loc_92de8c:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_92de90:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_92e75c(arg0, &local_8, 0, (((int32_t)x23) & 1), ((int32_t)x21), ((int32_t)x20), /* sret_x8= */ sret_x8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_9_5 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_9_5);
        goto loc_92ded4;
        // 0x92dd5c..0x92df44: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x92df44 (1036 bytes, 259 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92df44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        local_2c = (int64_t)(((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x250))) > ((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8)))) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "U");
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            local_20 = (int64_t)(call_1_6);
            auto call_1_7 = sub_5beed8(&local_18, 1);
            auto call_1_8 = sub_14d8788();
            sub_14d89ec(call_1_8, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_1_7 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
            sub_12d34b0(arg0, &local_10, 1);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_5d7904(g_data_0x25741f8);
            auto call_1_18 = sub_152362c();
            auto vcall_1_19 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72(*(float*)((char*)(arg0) + 0x2e0), ((float)((int32_t)(((int32_t)(call_1_18))))));
            s0 = (float)(simd_scvtf(*(float*)((char*)(vcall_1_19) + 0xc))); // 0x92e078
            float fv1_20 = ((float)((int32_t)(((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_1_18))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0))))))));
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x64))); // 0x92e090
            float fv1_21 = (s1 - (((((float)((int32_t)(((int32_t)(call_1_18))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0) - fv1_20));
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_2c << 2)) = fv1_21;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x2e4))); // 0x92e0ac
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_2c << 2)) = s0;
            sub_12d2374(arg0, &local_2c, s0, s1, fv1_20, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_9037c4(x22, arg1);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) | 8)));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5be3c0(x21, arg0);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5c1a08(x21, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_2c << 2)), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_2c << 2)));
        sub_14d90ec(sret_x8, &local_8);
        auto call_18_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_4);
        goto loc_92e280;
        // 0x92df44..0x92e350: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x92e350 (1036 bytes, 259 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92e350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        local_2c = (int64_t)(((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x250))) > ((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8)))) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "U");
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            local_20 = (int64_t)(call_1_6);
            auto call_1_7 = sub_5beed8(&local_18, 1);
            auto call_1_8 = sub_14d8788();
            sub_14d89ec(call_1_8, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_1_7 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
            sub_12d34b0(arg0, &local_10, 1);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_5d7904(g_data_0x25741f8);
            auto call_1_18 = sub_152362c();
            auto vcall_1_19 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72(*(float*)((char*)(arg0) + 0x2e0), ((float)((int32_t)(((int32_t)(call_1_18))))));
            s0 = (float)(simd_scvtf(*(float*)((char*)(vcall_1_19) + 0xc))); // 0x92e484
            float fv1_20 = ((float)((int32_t)(((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_1_18))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0))))))));
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x64))); // 0x92e49c
            float fv1_21 = (s1 - (((((float)((int32_t)(((int32_t)(call_1_18))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0) - fv1_20));
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_2c << 2)) = fv1_21;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x2e4))); // 0x92e4b8
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_2c << 2)) = s0;
            sub_12d2374(arg0, &local_2c, s0, s1, fv1_20, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_a3bd3c(x22, arg1);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) | 8)));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5be3c0(x21, arg0);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5c1a08(x21, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_2c << 2)), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_2c << 2)));
        sub_14d90ec(sret_x8, &local_8);
        auto call_18_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_4);
        goto loc_92e68c;
        // 0x92e350..0x92e75c: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x92e75c (1432 bytes, 358 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92e75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        local_1c = (int64_t)(((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(*(int8_t*)((char*)(arg0) + 0x1f8));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x250))) > ((int32_t)(x25))) {
            sub_12d1df4(arg0, (((int32_t)x25) + 1), 1);
            sub_5d7904(g_data_0x25741f8);
            auto call_1_3 = sub_152362c();
            auto vcall_1_4 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72(*(float*)((char*)(arg0) + 0x2e0), ((float)((int32_t)(((int32_t)(call_1_3))))));
            s0 = (float)(simd_scvtf(*(float*)((char*)(vcall_1_4) + 0xc))); // 0x92e810
            float fv1_5 = ((float)((int32_t)(((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_1_3))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0))))))));
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x64))); // 0x92e828
            float fv1_6 = (s1 - (((((float)((int32_t)(((int32_t)(call_1_3))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0) - fv1_5));
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (((int64_t)((uint64_t)(x25) << 32)) >> 30)) = fv1_6;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x2e4))); // 0x92e840
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (((int64_t)((uint64_t)(x25) << 32)) >> 30)) = s0;
            sub_12d2374(arg0, &local_1c, s0, s1, fv1_5, /* sret_x8= */ &local_10);
            x25 = (int64_t)RtWeakPtr_Resolve(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        x25->vfunc_47(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_10);
        *(uint8_t*)((char*)(x24) + 0x1d5) = 1;
        *(int32_t*)((char*)(x24) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x1c0))) | 0x10000)));
        x24 = (int64_t)RtWeakPtr_Resolve(&local_10);
        *(int32_t*)((char*)(x24) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x1c0))) | 8)));
        x24 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_5be3c0(x24, arg0);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_1228688(x24, ((int32_t)x23));
        x23 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_122891c(x23, ((int32_t)x22));
        x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
        *(uint8_t*)((char*)(x22) + 0x1f4) = 1;
        if ((((int32_t)x21) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            *(int32_t*)((char*)(x21) + 0x1cc) = 4;
            *(uint16_t*)((char*)(x21) + 0x1d2) = 257;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_5c1a08(x21, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_1c << 2)), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_1c << 2)));
        sub_14d90ec(sret_x8, &local_10);
        auto call_40_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_40_4);
        goto loc_92ec38;
        // 0x92e75c..0x92ecf4: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 66 basic blocks (18 unwind)
    }

    // helper @ 0x92f380 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92f380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : ((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 102) - 1));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + *(int64_t*)((char*)(arg0) + 0x20)));
        if (v0_1 == (*(int64_t*)((char*)(x0) + 0x28) + *(int64_t*)((char*)(x0) + 0x20))) {
            auto call_1_1 = sub_936504(arg0);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + *(int64_t*)((char*)(arg0) + 0x28)));
        }
        if (x9 != x8) {
            auto v3_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x10) * (unsigned __int128)(uint64_t)(0xa0a0a0a0a0a0a0a1)) >> 64));
            auto v3_2 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v3_1) >> 6) << 3)) + ((x10 - (((uint64_t)(v3_1) >> 6) * 102)) * 40));
            x21 = (int64_t)(v3_2);
        } else {
            x21 = 0;
        }
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x21) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_92f4d4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_92f48c;
                goto loc_92f49c;
            }
            auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_11_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_11_1);
            loc_92f48c:
            auto call_12_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_12_1);
            loc_92f49c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int32_t*)((char*)(x21) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        *(int64_t*)((char*)(x21) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 1);
        return x0;
        loc_92f4d4:
        throw_length_error_0x5ac64c(x21);
        // 0x92f380..0x92f4dc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x92f4dc (636 bytes, 159 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92f4dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x28c), 3.4028235e+38f); // 0x92f52c
        x19 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(arg1);
        s8 = (float)(*(float*)((char*)(arg0) + 0x28c));
        s9 = (float)(3.4028235e+38f);
        if (s8 == s9) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x290), s9); // 0x92f53c
            if (*(float*)((char*)(arg0) + 0x290) == s9) goto loc_92f5d8;
            loc_92f544: // loop header
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_92f634;
            local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(arg1);
            goto loc_92f698;
        }
        x25 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(s8, (((TimeMgr*)(x25))->m_curTime + 0.75f)); // 0x92f5b0
        s0 = (float)(0.75f);
        s1 = (float)(*(float*)((char*)(arg0) + 0x290));
        s2 = (float)((((TimeMgr*)(x25))->m_curTime + 0.75f));
        if (s8 >= (((TimeMgr*)(x25))->m_curTime + s0)) {
            nzcv = arm64_fcmp_nzcv(s1, s9); // 0x92f5b8
            if (s1 == s9) goto loc_92f5d8;
        }
        nzcv = arm64_fcmp_nzcv(s8, s2); // 0x92f5c0
        if (s8 < s2) goto loc_92f544;
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x25))->m_curTime, (s1 + s0)); // 0x92f5d0
        if (((TimeMgr*)(x25))->m_curTime < (s1 + s0)) goto loc_92f544;
        loc_92f5d8:
        sub_92dd5c(arg0, arg1, (((int32_t)x23) & 1), (((int32_t)x22) & 1), ((int32_t)x21), ((int32_t)x19), /* sret_x8= */ &local_8);
        auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_10_2);
        loc_92f600: // loop header
        return x0;
        loc_92f634:
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x25 << 1))));
                x26 = (int64_t)((&local_10 | 1));
                if (x25 != 0) goto loc_92f684;
                goto loc_92f694;
            }
            auto call_17_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_17_1);
            loc_92f684:
            memcpy@plt(x26, x24, x25);
            loc_92f694:
            *(uint8_t*)((char*)(x26) + x25) = 0;
            loc_92f698:
            local_30 = 0;
            local_40 = 0;
            sub_5afa28(&local_30, ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_22_1 = sub_92f380((arg0 + 664), &local_30);
            x0 = (int64_t)(call_22_1);
            if (((local_30) & 1) == 0) goto loc_92f600;
            auto call_23_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_23_1);
            goto loc_92f600;
        }
        throw_length_error_0x5ac64c(&local_10);
        // 0x92f4dc..0x92f758: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x936504 (1328 bytes, 332 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_936504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - 102));
        if true {
            *(int64_t*)((char*)(arg0) + 0x20) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_93688c;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) <= (uint64_t)(0)) goto loc_93667c;
            loc_936568: // loop header
            auto v3_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
            bool cond_3 = ((x24 - x20) == 0);
            x8 = (int64_t)(v3_1);
            x21 = (int64_t)((x20 - (v3_1 << 3)));
            x24 = (int64_t)(((int64_t)((x24 - x20)) >> 3));
            if (cond_3) goto loc_936748;
            auto call_4_1 = memmove@plt(x21, x20);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
            goto loc_93674c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3));
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x8))) >> 3)) < (uint64_t)(((int64_t)((x9 - *(int64_t*)(arg0))) >> 3))) {
            x0 = 0xff0;
            if (x9 != x8) goto loc_936664;
            auto call_7_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_7_1);
            auto call_7_2 = sub_9345d8(arg0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_93688c;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) goto loc_936568;
            x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
            if (x26 == 0) goto loc_936828;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_9369a4;
            auto call_11_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_11_1);
            goto loc_93682c;
        }
        local_28 = 0;
        x21 = (int64_t)(((x10 != 0) ? ((int64_t)(x10) >> 2) : (0 + 1)));
        if (x21 != 0) {
            if (((uint64_t)(x21) >> 61) != 0) goto loc_936948;
            auto call_14_1 = operator_new@plt((x21 << 3));
            x0 = (int64_t)(call_14_1);
            goto loc_9366a4;
        }
        x0 = 0;
        loc_9366a4:
        local_20 = (int64_t)((x0 + (x20 << 3)));
        local_28 = (int64_t)((x0 + (x21 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + (x20 << 3)));
        operator_new@plt(0xff0);
        sub_9347f0(&local_10, &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x8) {
            do {
                sub_9349f4(&local_10, (x20 - 8));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)((x20 - 8));
            } while (x20 != x8);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x8);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x20) {
            local_20 = (int64_t)((x20 + ((~((x20 - 8) - x8)) & 0xfffffffffffffff8)));
        }
        if (x0 != 0) {
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_93689c:
        return x0;
        loc_936664:
        auto call_15_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_15_1);
        auto call_15_2 = sub_9343d4(arg0, &local_10);
        x0 = (int64_t)(call_15_2);
        goto loc_93689c;
        loc_93667c:
        x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
        if (x26 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_936964;
            auto call_18_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_18_1);
            goto loc_93675c;
        }
        x0 = 0;
        loc_93675c:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) < (uint64_t)(4)) {
                x12 = (int64_t)(x9);
            } else {
                if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
                    bool cond_34 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
                    x12 = (int64_t)(x9);
                    if (cond_34) goto loc_936808;
                }
                x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
                x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x15 = (int64_t)((x25 + 24));
                x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
                x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
                do {
                    *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)(x16) = *(__int128*)(x15);
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 + 32));
                    x17 = (int64_t)((x17 - 4));
                } while (x17 != 0);
                if (x13 == x14) goto loc_936818;
            }
            loc_936808: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_936808;
            loc_936818: // loop header
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
            goto loc_936874;
        }
        loc_936870:
        x24 = (int64_t)(x9);
        loc_936874:
        *(int64_t*)(arg0) = x0;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        *(int64_t*)((char*)(arg0) + 0x18) = x8;
        if (x21 != 0) {
            auto call_46_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_46_1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_93688c:
        *(int64_t*)(x24) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        goto loc_93689c;
        loc_936748:
        x8 = (int64_t)(x21);
        loc_93674c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_93688c;
        loc_936828:
        x0 = 0;
        loc_93682c:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_9368c8;
            x12 = (int64_t)(x9);
            goto loc_936930;
        }
        goto loc_936870;
        loc_9368c8:
        if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
            bool cond_51 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_51) goto loc_936930;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x25 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 == x14) goto loc_936818;
        loc_936930: // loop header
        *(int64_t*)(x12) = *(int64_t*)(x20);
        x12 = (int64_t)((x12 + 0x8));
        x20 = (int64_t)((x20 + 0x8));
        if (x24 != x20) goto loc_936930;
        goto loc_936818;
        loc_936948:
        auto call_58_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_58_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_58_1);
        loc_93697c: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_936964:
        auto call_59_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_59_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_59_1);
        goto loc_93697c;
        loc_9369a4:
        auto call_61_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_61_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_61_1);
        goto loc_93697c;
        // 0x936504..0x936a34: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // helper @ 0x12d1120 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d1120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fdf0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258fdf0) = call_1_1;
            auto call_1_2 = sub_13f69a0();
            call_1_1->vfunc_8("SeedBankNew", call_1_2, g_data_0x12d11f0);
            sub_12d1284();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fdf0));
        }
        return x0;
        // 0x12d1120..0x12d1188: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12d1284 (864 bytes, 216 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d1284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_18 = 30;
        local_0 = 0;
        local_8 = 0;
        std::string sso_18 = "SEEDBANK_NORMAL";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "SEEDBANK_BEGHOULED";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "SEEDBANK_CONVEYOR";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                sso_18 = "SeedBankType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_12d14b4;
            }
            x0 = (int64_t)(x20);
            loc_12d14b4:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_18 = "SeedBankNew";
                auto vcall_25_1 = x0->vfunc_5(&sso_18, g_data_0x12d15ec, 592, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0x12d1284..0x12d15e4: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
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

    // helper @ 0x137c040 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137c040(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkUtilityBelt";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x137c114, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x137c040..0x137c10c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13f69a0 (104 bytes, 26 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f69a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593de0) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("SlidingWidget", call_1_2, g_data_0x13f6a70);
            sub_13f6b10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        }
        return x0;
        // 0x13f69a0..0x13f6a08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x24c9d38) ---
    //   [0] 0x137bf58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x137c10c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137ca18  inherited, implemented by PennyPerkTimedEffect; introduced by Sexy::RtObject
    //   [3] 0x137ce24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0x137c2a4  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [17] 0x137509c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [18] 0x13750ec  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [19] 0x1375118  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [20] 0x137c43c  own implementation (rendered above); introduced by PennyPerkTimedEffect
};
