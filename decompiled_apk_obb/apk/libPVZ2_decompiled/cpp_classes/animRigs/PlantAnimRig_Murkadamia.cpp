// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Murkadamia | VTable: 0x247e5b8 (70 virtual slots) | type_info 0x247e830
// C++ name: PlantAnimRig_Murkadamia
// Inheritance (RTTI primary bases): PlantAnimRig_Murkadamia -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x247e7f8 (offset_to_top -16, 6 slots): 0x10243ec, 0x1024444, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Murkadamia : public PlantAnimRig_Shielded {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_430; // +0x430
    int64_t ptr_440; // +0x440
    int64_t ptr_450; // +0x450
    uint8_t u8_458; // +0x458
    int64_t ptr_468; // +0x468
    uint8_t u8_470; // +0x470
    int64_t ptr_480; // +0x480

    // vtable[0] @ 0xfc180c (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Murkadamia"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587e78));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587e78) = call_1_1;
            auto call_1_2 = sub_13ac0fc();
            call_1_1->vfunc_8("PlantAnimRig_Murkadamia", call_1_2, g_data_0xfc1874);
            sub_fc190c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587e78));
        }
        return x0;
        // 0xfc180c..0xfc1874: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfc19ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfc19ec..0xfc19f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x102422c (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_Murkadamia;
        this->ptr_10 = (&vtable_PlantAnimRig_Murkadamia + 592);
        if (((this->u8_470) & 1) != 0) {
            operator_delete@plt(this->ptr_480);
        }
        if (((this->u8_458) & 1) != 0) {
            operator_delete@plt(this->ptr_468);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x102422c..0x1024284: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1024284 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_Murkadamia;
        this->ptr_10 = (&vtable_PlantAnimRig_Murkadamia + 592);
        if (((this->u8_470) & 1) != 0) {
            operator_delete@plt(this->ptr_480);
        }
        if (((this->u8_458) & 1) != 0) {
            operator_delete@plt(this->ptr_468);
        }
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1024284..0x10242e4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xfc1bf4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_21_0x5c7484(this);
        this->vfunc_69(-1, 0) /* PlantAnimRig_Murkadamia::vfunc_69 */;
        return this->vfunc_69(-1, 1) /* PlantAnimRig_Murkadamia::vfunc_69 */;
        // 0xfc1bf4..0xfc1c40: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xfc1f38 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_33() /* PlantAnimRig::vfunc_33 */;
        // 0xfc1f38..0xfc1f44: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xfc1fb4 (1816 bytes, 454 instructions)
    // strings: ["murkadamia","MurkadamiaProps","MurkUnboostedLayers","nutdamage1_murknone_idle","nutdamage1_murknone_idle_02","nutdamage1_murknone_idle_03"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        std::string sso_60 = "murkadamia";
        auto call_2_1 = sub_5badac((x20 + 8), &sso_60);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
        }
        auto call_7_1 = sub_5d8abc(&local_48);
        if (((call_7_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
            auto call_12_2 = sub_c6ccd0(x20);
            x20 = (int64_t)(call_12_2);
            if (x20 != 0) {
                x8 = (int64_t)rt_dynamic_cast<MurkadamiaProps>((void*)(x20));
                goto loc_fc217c;
            }
            x8 = 0;
            loc_fc217c:
            sso_60 = "MurkUnboostedLayers";
            sub_9df154(this, (x8 + 528), &sso_60);
        }
        local_38 = 0;
        local_40 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_19_1 = operator_new@plt(32, /* sret_x8= */ &local_30);
        local_70 = (int64_t)(call_19_1);
        *(uint8_t*)((char*)(call_19_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_19_1) + 0x10) = *(int64_t*)((char*)("nutdamage1_murknone_idle") + 0x10);
        *(__int128*)(call_19_1) = *(__int128*)("nutdamage1_murknone_idle");
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto call_19_2 = sub_5ad2bc(&local_30, &local_58, &local_60);
        x20 = (int64_t)(*(int64_t*)(call_19_2));
        x21 = (int64_t)(call_19_2);
        x24 = (int64_t)(((char*)(&local_30) + 8));
        if (x20 == 0) {
            auto call_20_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_20_1) + 0x38) = 0;
            *(int64_t*)(call_20_1) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_20_1) + 0x10) = local_58;
            *(int64_t*)(x21) = call_20_1;
            x8 = (int64_t)(*(int64_t*)(local_30));
            x20 = (int64_t)(call_20_1);
            if (x8 != 0) {
                local_30 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_38);
            local_40 = (int64_t)((local_40 + 1));
        }
        *(int32_t*)((char*)(x20) + 0x38) = 10;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_26_1);
        *(__int128*)((char*)(call_26_1) + 0xb) = *(__int128*)((char*)("nutdamage1_murknone_idle_02") + 0xb);
        *(__int128*)(call_26_1) = *(__int128*)("nutdamage1_murknone_idle_02");
        *(uint8_t*)((char*)(call_26_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        auto call_26_2 = sub_5ad2bc(&local_30, &local_58, &local_60);
        x20 = (int64_t)(*(int64_t*)(call_26_2));
        x21 = (int64_t)(call_26_2);
        if (x20 == 0) {
            auto call_27_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_27_1) + 0x38) = 0;
            *(int64_t*)(call_27_1) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_27_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_27_1) + 0x10) = local_58;
            *(int64_t*)(x21) = call_27_1;
            x8 = (int64_t)(*(int64_t*)(local_30));
            x20 = (int64_t)(call_27_1);
            if (x8 != 0) {
                local_30 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_38);
            local_40 = (int64_t)((local_40 + 1));
        }
        *(int32_t*)((char*)(x20) + 0x38) = 1;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_33_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_33_1);
        *(__int128*)((char*)(call_33_1) + 0xb) = *(__int128*)((char*)("nutdamage1_murknone_idle_03") + 0xb);
        *(__int128*)(call_33_1) = *(__int128*)("nutdamage1_murknone_idle_03");
        *(uint8_t*)((char*)(call_33_1) + 0x1b) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_0);
        auto call_33_2 = sub_5ad2bc(&local_30, &local_58, &local_60);
        x20 = (int64_t)(*(int64_t*)(call_33_2));
        x21 = (int64_t)(call_33_2);
        if (x20 == 0) {
            auto call_34_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_34_1) + 0x38) = 0;
            *(int64_t*)(call_34_1) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_34_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_34_1) + 0x10) = local_58;
            *(int64_t*)(x21) = call_34_1;
            x8 = (int64_t)(*(int64_t*)(local_30));
            x20 = (int64_t)(call_34_1);
            if (x8 != 0) {
                local_30 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_38);
            local_40 = (int64_t)((local_40 + 1));
        }
        *(int32_t*)((char*)(x20) + 0x38) = 1;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)(((char*)(&local_18) + 8));
        if (x25 != x24) {
            loc_fc247c: // loop header
            auto call_41_1 = sub_5ff49c(&local_18, x20, &local_58, &local_50, (x25 + 32));
            x21 = (int64_t)(call_41_1);
            x22 = (int64_t)((x25 + 32));
            if (*(int64_t*)(x21) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_fc2500;
                goto loc_fc2510;
            }
            sub_5ff764(&local_18, x22, /* sret_x8= */ &local_60);
            *(int64_t*)(local_60) = 0;
            *(int64_t*)((char*)(local_60) + 0x8) = 0;
            *(int64_t*)((char*)(local_60) + 0x10) = local_58;
            *(int64_t*)(x21) = local_60;
            x8 = (int64_t)(*(int64_t*)(local_18));
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                loc_fc2500: // loop header
                int64_t prev_x8_47 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_47);
                if (x25 != 0) goto loc_fc2500;
                goto loc_fc253c;
            }
            loc_fc2510:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_50 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_50 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_50) + 0x10)));
                } while (cond_50);
                loc_fc253c:
                if (x25 != x24) goto loc_fc247c;
                goto loc_fc2554;
            }
            x25 = (int64_t)(x9);
            if (x25 != x24) goto loc_fc247c;
        }
        loc_fc2554:
        sub_5c86b0(this, &local_18);
        sub_5ac5a0(&local_18, local_20);
        auto vcall_54_3 = this->vfunc_33() /* PlantAnimRig::vfunc_33 */;
        sub_5ac5a0(&local_30, local_38);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x19 = (int64_t)(((int32_t)(vcall_54_3)));
        return (((int32_t)x19) & 1);
        // 0xfc1fb4..0xfc26cc: 454 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 80 basic blocks (12 unwind)
    }

    // vtable[49] @ 0xfc1e9c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_57(/* sret_x8= */ sp) /* PlantAnimRig_Murkadamia::vfunc_57 */;
        auto call_0_2 = sub_9dde68(this, sp);
        x0 = (int64_t)(call_0_2);
        d8 = (double)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return d8;
        // 0xfc1e9c..0xfc1f38: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[55] @ 0x10242e4 (88 bytes, 22 instructions)
    // strings: ["nutdamage1_murknone_idle"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("nutdamage1_murknone_idle") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("nutdamage1_murknone_idle");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x10242e4..0x102433c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x102433c (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(sret_x8);
        if (((x0->u8_458) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 1112)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x0 + 1112));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x460));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10243e4;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x468));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_10243c0;
                goto loc_10243d0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_10243c0:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_10243d0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_10243e4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x102433c..0x10243ec: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[68] @ 0xfc1d9c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(arg1)) != 0) {
            return 3;
        }
        sub_fc1c40();
        auto v2_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(g_data_0x2587ed0) + 0x8) - *(int64_t*)(g_data_0x2587ed0))) >> 3))) * 0xaaaaaaab);
        return v2_2;
        // 0xfc1d9c..0xfc1ddc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[69] @ 0xfc1ddc (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(arg2)) != 0) {
            if (this->ptr_440 == 0) {
                if (this->ptr_430 == 0) {
                    loc_fc1e88:
                    return x0;
                }
            }
            return ((auto(*)(...))(this->ptr_450))((this + 1064), ((int32_t)x20), this->ptr_450);
        }
        auto vcall_4_1 = this->vfunc_68(0) /* PlantAnimRig_Murkadamia::vfunc_68 */;
        x0 = (int64_t)(vcall_4_1);
        if (((int32_t)(x0)) >= 1) {
            x21 = 0;
            x22 = (int64_t)(((int32_t)x20));
            x23 = (int64_t)(((int32_t)x0));
            do {
                sub_fc1c40();
                auto call_6_2 = sub_9db8d0(this, (*(int64_t*)((char*)(x24) + 0xed0) + x21), ((int32_t)((x22 == 0))));
                x0 = (int64_t)(call_6_2);
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 - 1));
                x23 = (int64_t)((x23 - 1));
            } while (x23 != 0);
        }
        goto loc_fc1e88;
        // 0xfc1ddc..0xfc1e9c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c86b0 (472 bytes, 118 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c86b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x270) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        if (*(int64_t*)((char*)(x0) + 0x260) != *(int64_t*)((char*)(x0) + 0x258)) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x260) = x21;
        x19 = (int64_t)((arg1 + 0x8));
        x27 = (int64_t)(*(int64_t*)(arg1));
        if (x27 != x19) {
            x20 = (int64_t)((arg0 + 600));
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)((x27 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x28));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5c8860;
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x26);
                        if (x21 != 0) goto loc_5c87a8;
                        goto loc_5c87b8;
                    }
                    auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_13_1);
                    loc_5c87a8:
                    memcpy@plt(x23, x22, x21);
                    loc_5c87b8:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_16_1 = sub_5c8888(x20, sp, *(int32_t*)((char*)(x27) + 0x38));
                x0 = (int64_t)(call_16_1);
                if (((local_0) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_17_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_19 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_19);
                    } while (x27 != 0);
                    goto loc_5c8828;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_22 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_22) + 0x10)));
                    } while (cond_22);
                    goto loc_5c8828;
                }
                x27 = (int64_t)(x9);
                loc_5c8828:
            } while (x27 != x19);
        }
        return x0;
        loc_5c8860:
        throw_length_error_0x5ac64c(sp);
        // 0x5c86b0..0x5c8888: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x5ff49c (712 bytes, 178 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x26 = (int64_t)((arg0 + 8));
        if (x26 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x20))) >> 1) : *(int64_t*)((char*)((arg1 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            x19 = (int64_t)(*(uint8_t*)((arg1 + 0x20)));
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)(arg4));
            x27 = (int64_t)((arg1 + 0x20));
            x28 = (int64_t)(v1_1);
            if ((((uint64_t)(x28) < (uint64_t)(x24)) ? x28 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ff580;
                    loc_5ff538: // loop header
                    if ((((uint64_t)(x24) < (uint64_t)(x28)) ? x24 : x28) == 0) goto loc_5ff5ac;
                    auto call_5_1 = memcmp@plt((((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
                    x0 = (int64_t)(call_5_1);
                    if (((int32_t)(x0)) == 0) goto loc_5ff5ac;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ff5b4;
                    loc_5ff568: // loop header
                    *(int64_t*)(local_8) = arg1;
                    *(int64_t*)(arg3) = arg1;
                    goto loc_5ff738;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x28)) goto loc_5ff538;
        }
        loc_5ff580:
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x24) {
            if (x23 != 0) {
                x8 = (int64_t)(x23);
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x24 = (int64_t)(prev_x8_12);
                } while (x24 != 0);
                goto loc_5ff5e8;
            }
            x8 = (int64_t)(arg1);
            do {
                bool cond_19 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_19 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((char*)(prev_x8_19) + 0x10));
            } while (cond_19);
            loc_5ff5e8:
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto v20_2 = (((((int32_t)(*(uint8_t*)((x24 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x20))) >> 1) : *(int64_t*)((char*)((x24 + 0x20)) + 0x8));
            x8 = (int64_t)((x24 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x24 + 0x20)));
            x10 = (int64_t)(*(uint8_t*)(arg4));
            x19 = (int64_t)(v20_1);
            x25 = (int64_t)(v20_2);
            if ((((uint64_t)(x19) < (uint64_t)(x25)) ? x19 : x25) == 0) goto loc_5ff658;
            auto call_21_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
            x0 = (int64_t)(call_21_1);
            if (((int32_t)(x0)) == 0) goto loc_5ff658;
            if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ff660;
        }
        do {
            if (x23 != 0) {
                *(int64_t*)(local_8) = x24;
                x23 = (int64_t)((x24 + 8));
            } else {
                x8 = (int64_t)(local_8);
                x23 = (int64_t)(arg1);
                loc_5ff694: // loop header
                *(int64_t*)(x8) = arg1;
            }
            loc_5ff738:
            return x23;
            loc_5ff5ac:
            if ((uint64_t)(x28) >= (uint64_t)(x24)) goto loc_5ff568;
            loc_5ff5b4:
            x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
            x23 = (int64_t)((arg1 + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_16);
                } while (x27 != 0);
                goto loc_5ff6c8;
            }
            x8 = (int64_t)((arg1 + 0x10));
            x27 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
                do {
                    bool cond_30 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_30) + 0x10)));
                } while (cond_30);
            }
            loc_5ff6c8:
            if (x27 != x26) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)((x27 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + 0x20))) >> 1) : *(int64_t*)((char*)((x27 + 0x20)) + 0x8));
                x8 = (int64_t)((x27 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x27 + 0x20)));
                x19 = (int64_t)(v32_1);
                if ((((uint64_t)(x19) < (uint64_t)(x24)) ? x19 : x24) != 0) {
                    auto call_33_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_33_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ff660;
                        goto loc_5ff724;
                    }
                }
                if ((uint64_t)(x24) >= (uint64_t)(x19)) goto loc_5ff660;
            }
            loc_5ff724:
            if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
                *(int64_t*)(local_8) = x27;
                x23 = (int64_t)(x27);
                goto loc_5ff738;
            }
            x8 = (int64_t)(local_8);
            goto loc_5ff694;
            loc_5ff658:
        } while ((uint64_t)(x25) < (uint64_t)(x19));
        loc_5ff660: // loop header
        return sub_5ad2bc(arg0, local_8, arg4);
        // 0x5ff49c..0x5ff764: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // helper @ 0x5ff764 (256 bytes, 64 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5ff848;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_5ff80c;
                goto loc_5ff81c;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_5ff80c:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_5ff81c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        return x0;
        loc_5ff848:
        throw_length_error_0x5ac64c();
        // 0x5ff764..0x5ff864: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9df154 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg1 + 0x8));
        x25 = (int64_t)(*(int64_t*)(arg1));
        if (x20 != x25) {
            x24 = (int64_t)((arg2 + 1));
            loc_9df188: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)((x25 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x20))) >> 1) : *(int64_t*)((char*)((x25 + 0x20)) + 0x8));
            auto v2_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x2 = (int64_t)(v2_1);
            x8 = (int64_t)((x25 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x25 + 0x20)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + 0x20))) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg2));
            if (x2 == v2_2) {
                x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x30) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg2) + 0x10)));
                if ((((int32_t)x9) & 1) != 0) goto loc_9df210;
                if (x2 == 0) goto loc_9df224;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                loc_9df1e4: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_9df1e4;
                    goto loc_9df224;
                }
            }
            x22 = 0;
            loc_9df228:
            x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x38));
            x26 = (int64_t)(*(int64_t*)((char*)(x25) + 0x40));
            if (x23 != x26) {
                do {
                    auto call_14_1 = sub_1540254(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60), x23, ((int32_t)x22));
                    x0 = (int64_t)(call_14_1);
                    x23 = (int64_t)((x23 + 24));
                } while (x26 != x23);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x25 = (int64_t)(prev_x8_16);
                } while (x25 != 0);
                goto loc_9df298;
            }
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_19 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_19 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_19) + 0x10)));
                } while (cond_19);
                loc_9df298:
                if (arg1 != x25) goto loc_9df188;
                goto loc_9df2b0;
            }
            x25 = (int64_t)(x9);
            if (arg1 != x25) goto loc_9df188;
        }
        loc_9df2b0:
        return x0;
        loc_9df210:
        if (x2 != 0) {
            auto call_11_1 = memcmp@plt();
            x0 = (int64_t)(call_11_1);
            x22 = (int64_t)((((int32_t)(call_11_1)) == 0));
        } else {
            loc_9df224:
            x22 = 1;
        }
        goto loc_9df228;
        // 0x9df154..0x9df2c8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xfbda2c (196 bytes, 49 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fbda2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MurkadamiaProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfbdaf8, 552, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfbda2c..0xfbdaf0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfc190c (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc190c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_Murkadamia") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_Murkadamia");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xfc19f4, 1168, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xfc190c..0xfc19ec: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfc1c40 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc1c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587ec8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_fc1c5c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587ee8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_fc1d30;
            loc_fc1c6c: // loop header
            return g_data_0x2587ed0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2587ec8);
        if (((int32_t)(call_3_1)) == 0) goto loc_fc1c5c;
        *(uint8_t*)(g_data_0x2587e80) = 28;
        *(uint8_t*)((char*)(g_data_0x2587e80) + 0x18) = 28;
        *(uint8_t*)((char*)(g_data_0x2587e80) + 0x30) = 28;
        *(int64_t*)((char*)(g_data_0x2587e80) + 0x7) = *(int64_t*)((char*)("armor_damage_1") + 0x6);
        *(int64_t*)((char*)(g_data_0x2587e80) + 0x1) = *(int64_t*)("armor_damage_1");
        *(int64_t*)((char*)(g_data_0x2587e80) + 0x19) = *(int64_t*)("armor_damage_2");
        *(int64_t*)((char*)(g_data_0x2587e80) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x2587e80) + 0xf) = 0;
        *(int64_t*)((char*)(g_data_0x2587e80) + 0x28) = 0;
        *(uint8_t*)((char*)(g_data_0x2587e80) + 0x27) = 0;
        *(int64_t*)((char*)(g_data_0x2587e80) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x2587e80) + 0x1f) = *(int64_t*)((char*)("armor_damage_2") + 0x6);
        *(int64_t*)((char*)(g_data_0x2587e80) + 0x31) = *(int64_t*)("armor_damage_3");
        *(int64_t*)((char*)(g_data_0x2587e80) + 0x37) = *(int64_t*)((char*)("armor_damage_3") + 0x6);
        *(uint8_t*)((char*)(g_data_0x2587e80) + 0x3f) = 0;
        __cxa_atexit@plt(g_data_0x576268, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2587ec8);
        goto loc_fc1c5c;
        loc_fc1d30:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2587ee8);
        if (((int32_t)(call_5_1)) == 0) goto loc_fc1c6c;
        sub_5db468(g_data_0x2587ed0, g_data_0x2587e80, (g_data_0x2587e80 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2587ed0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2587ee8);
        goto loc_fc1c6c;
        // 0xfc1c40..0xfc1d9c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13ac0fc (104 bytes, 26 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ac0fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593310));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593310) = call_1_1;
            auto call_1_2 = sub_5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Shielded", call_1_2, g_data_0x13ac1cc);
            sub_13ac1d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593310));
        }
        return x0;
        // 0x13ac0fc..0x13ac164: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13ac1d4 (200 bytes, 50 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ac1d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Shielded";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13ac2a4, 1064, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13ac1d4..0x13ac29c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (70 slots of 0x247e5b8) ---
    //   [0] 0xfc180c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfc19ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x102422c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1024284  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x5c84f4  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0xfc1bf4  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x5c7744  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x5c59d4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [33] 0x5c5b08  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [34] 0x5c5d50  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0xfc1f38  own implementation (rendered above); introduced by PlantAnimRig
    //   [38] 0x5c6724  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [39] 0x5c6814  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [40] 0x5c68e0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [41] 0x5c6b7c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [42] 0x5c6c6c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [43] 0x5c6d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [44] 0x5c69dc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [45] 0x5c6aac  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [46] 0xfc1fb4  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0x5c8d28  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0xfc1e9c  own implementation (rendered above); introduced by PlantAnimRig
    //   [50] 0x5c720c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0x5c6fe8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [55] 0x10242e4  own implementation (rendered above); introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0x102433c  own implementation (rendered above); introduced by PlantAnimRig
    //   [58] 0x5c8e54  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [59] 0x5c8e84  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0x5c8ff8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [68] 0xfc1d9c  own implementation (rendered above); introduced by PlantAnimRig_Shielded
    //   [69] 0xfc1ddc  own implementation (rendered above); introduced by PlantAnimRig_Shielded
};
