// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantHeadbutterLettuce | VTable: 0x2442fe0 (121 virtual slots) | type_info 0x247f210 | sizeof: 0x30 (48 bytes)
// C++ name: PlantHeadbutterLettuce
// Inheritance (RTTI primary bases): PlantHeadbutterLettuce -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantHeadbutterLettuce : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    bool m_searchingLeft; // +0x10 (PlantHeadbutterLettuce :: bool)
    bool m_doingLeftPFHeadbutt; // +0x11 (PlantHeadbutterLettuce :: bool)
    int64_t m_targetsAlreadyButtered; // +0x18 (PlantHeadbutterLettuce :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_targetsAlreadyButtered_end; // +0x20 (PlantHeadbutterLettuce::m_targetsAlreadyButtered.__end_ :: int64_t)

    // vtable[0] @ 0xfc4f70 (104 bytes, 26 instructions)
    // strings: ["PlantHeadbutterLettuce"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587f18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587f18) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantHeadbutterLettuce", call_1_2, &PlantHeadbutterLettuce_construct_0xfc4fd8);
            PlantHeadbutterLettuce_registerClass_0xfc5030();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587f18));
        }
        return x0;
        // 0xfc4f70..0xfc4fd8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfc50f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfc50f0..0xfc50f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1024840 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantHeadbutterLettuce;
        x21 = (int64_t)(this->m_targetsAlreadyButtered);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetsAlreadyButtered_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetsAlreadyButtered);
                goto loc_1024898;
            }
            x0 = (int64_t)(x21);
            loc_1024898:
            this->m_targetsAlreadyButtered_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1024840..0x10248b4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10248b4 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantHeadbutterLettuce;
        x21 = (int64_t)(this->m_targetsAlreadyButtered);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetsAlreadyButtered_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetsAlreadyButtered);
                goto loc_102490c;
            }
            x0 = (int64_t)(x21);
            loc_102490c:
            this->m_targetsAlreadyButtered_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10248b4..0x1024930: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xfc5490 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_searchingLeft = 0;
        this->m_plant->m_state = 10;
        return;
        // 0xfc5490..0xfc54a4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xfc57c8 (1112 bytes, 278 instructions)
    // floats: [2.3283064e-10,0]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)((((int32_t)(this->m_plant->m_state)) == 12));
        if (((vcall_0_1) & 1) != 0) {
            this->m_doingLeftPFHeadbutt = ((int32_t)((((int32_t)(this->m_doingLeftPFHeadbutt)) == 0)));
            x20 = (int64_t)((((int32_t)(this->m_doingLeftPFHeadbutt)) != 0));
        }
        sub_fc5c20(this, ((int32_t)x20));
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x2c))); // 0xfc58bc
        local_18 = (int64_t)(this->m_plant);
        *(float*)(&local_20) = s0;
        memset@plt(((char*)(&local_18) + 24), 0, 100);
        sub_fc5ebc(this, ((int32_t)x20), /* sret_x8= */ sp);
        auto call_6_5 = sub_fc5f84(this, ((int32_t)x20));
        auto call_6_6 = sub_5d8abc(sp);
        x21 = (int64_t)(call_6_5);
        if (((call_6_6) & 1) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, sp, /* sret_x8= */ &local_10);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_fc596c;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_fc596c;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_9_1);
            goto loc_fc5970;
        }
        if (x21 != 0) {
            x21->vfunc_35(&local_18);
        }
        loc_fc598c:
        HeadbutterLettuceProps* props_14_1 = Get_HeadbutterLettuceProps_0xfc609c(this);
        auto call_14_2 = sub_14ceebc();
        auto v14_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v14_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v14_5 = *(int64_t*)((char*)(call_14_2) + (((*(int64_t*)((char*)(call_14_2) + 0x1380) + 1) - (((uint64_t)(v14_3) >> 1) * 624)) << 3));
        auto v14_6 = *(int64_t*)((char*)(call_14_2) + (((*(int64_t*)((char*)(call_14_2) + 0x1380) + 397) - (((uint64_t)(v14_4) >> 1) * 624)) << 3));
        auto v14_7 = ((v14_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_14_2) + (*(int64_t*)((char*)(call_14_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_14_2) + (*(int64_t*)((char*)(call_14_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v14_5)) & 1)))) & 0x9908b0df) ^ v14_6) ^ ((uint64_t)(v14_7) >> 1));
        *(int64_t*)((char*)(call_14_2) + 0x1380) = ((*(int64_t*)((char*)(call_14_2) + 0x1380) + 1) - (((uint64_t)(v14_3) >> 1) * 624));
        auto v14_8 = (((uint64_t)(*(int64_t*)((char*)(call_14_2) + (*(int64_t*)((char*)(call_14_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v14_9 = (0x9d2c5680 & ((v14_8 ^ *(int64_t*)((char*)(call_14_2) + (*(int64_t*)((char*)(call_14_2) + 0x1380) << 3))) << 7));
        auto v14_10 = (0xefc60000 & ((v14_9 ^ (v14_8 ^ *(int64_t*)((char*)(call_14_2) + (*(int64_t*)((char*)(call_14_2) + 0x1380) << 3)))) << 15));
        auto v14_11 = (v14_10 ^ (v14_9 ^ (v14_8 ^ *(int64_t*)((char*)(call_14_2) + (*(int64_t*)((char*)(call_14_2) + 0x1380) << 3)))));
        nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v14_11 ^ ((uint64_t)(v14_11) >> 18))))) * 2.3283064e-10f) + 0.0f), props_14_1->ButterChance); // 0xfc5a64
        if (((((float)((uint64_t)((v14_11 ^ ((uint64_t)(v14_11) >> 18))))) * 2.3283064e-10f) + 0.0f) <= props_14_1->ButterChance) {
            sub_fc61f8(this, ((int32_t)x20));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        if (this != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_78);
                goto loc_fc5ac0;
            }
            x0 = (int64_t)(this);
            loc_fc5ac0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        loc_fc596c:
        x21 = 0;
        loc_fc5970:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21->vfunc_35(&local_18);
        goto loc_fc598c;
        // 0xfc57c8..0xfc5c20: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 61 basic blocks (6 unwind)
    }

    // vtable[18] @ 0xfc67cc (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_plant->m_currentPlantActionIdx = 2;
        auto call_0_1 = sub_1276144(this->m_plant);
        this->m_plant->m_currentPlantActionIdx = -1;
        sub_fc6818(this, call_0_1);
        return call_0_1;
        // 0xfc67cc..0xfc6818: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xfc54a4 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)(this->m_plant->m_state);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->m_state)) - 11)))) < (uint64_t)(2)) {
            Plant_GetAnimRig_0x783f8c();
            auto call_1_2 = sub_9dc500();
            x0 = (int64_t)(call_1_2);
            if (((x0) & 1) != 0) {
                loc_fc550c:
                return x0;
            }
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            auto vcall_2_2 = props_2_1->vfunc_33();
            this->m_plant->m_state = 10;
            x0 = (int64_t)(vcall_2_2);
            goto loc_fc550c;
        }
        if (((int32_t)x8) == 10) {
            sub_ce4d8c();
            auto call_4_2 = sub_ab5ab4();
            x0 = (int64_t)(call_4_2);
            if (((x0) & 1) == 0) goto loc_fc5518;
        }
        goto loc_fc550c;
        loc_fc5518:
        return sub_fc5528(this);
        // 0xfc54a4..0xfc5528: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xfc6aac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xfc6aac..0xfc6ab4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xfc6ab4 (652 bytes, 163 instructions)
    // strings: ["onPlantfoodLoopedCallback"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        sub_14d90e4(&local_e0, 0);
        local_f8 = 0;
        local_e8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        local_0 = 0;
        local_10 = 0;
        auto call_0_5 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_5);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_5) + 0x9) = *(__int128*)((char*)("onPlantfoodLoopedCallback") + 0x9);
        *(__int128*)(call_0_5) = *(__int128*)("onPlantfoodLoopedCallback");
        *(uint8_t*)((char*)(call_0_5) + 0x19) = 0;
        sub_68c408(&local_88, &local_28, sp);
        sub_14d90e4(&local_30, 0);
        local_38 = 0;
        local_48 = 0;
        sub_1277aec(this->m_plant, &local_e0, &local_88, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_88);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_e8) & 1) != 0) {
            operator_delete@plt(local_f8);
        }
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_e0);
        this->m_plant->m_state = 13;
        x0 = (int64_t)(call_8_1);
        x20 = (int64_t)(this->m_targetsAlreadyButtered_end);
        x22 = (int64_t)(this->m_targetsAlreadyButtered);
        if (x20 != x22) {
            do {
                auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_9_1);
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        this->m_targetsAlreadyButtered_end = x22;
        this->m_doingLeftPFHeadbutt = 0;
        return x0;
        // 0xfc6ab4..0xfc6d40: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // vtable[42] @ 0xfc6d40 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        this->m_plant->m_state = 10;
        return call_0_1;
        // 0xfc6d40..0xfc6d6c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0xfc65a8 (96 bytes, 24 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        auto call_0_1 = PlantFramework_vfunc_75_0x7c9038(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(((int32_t)(arg1)))) == 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0x8))); // 0xfc65d4
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((s0 * 0.5f)))));
            x8 = (int64_t)(((int32_t)((s0 * 0.5f))));
            if (((int32_t)(this->m_searchingLeft)) == 0) {
                *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) + ((int32_t)x8))));
            }
        }
        return x0;
        // 0xfc65a8..0xfc6608: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[99] @ 0xfc6d6c (852 bytes, 213 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        sub_fc70c0(this);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_1272260(this->m_plant, (*(int64_t*)((char*)(x20) + 0x98) + 120), /* sret_x8= */ &local_38);
        local_48 = (int64_t)((local_48 | 0x400001000));
        this->vfunc_75(1, /* sret_x8= */ &local_20) /* PlantHeadbutterLettuce::vfunc_75 */;
        local_10 = 0;
        local_8 = 0;
        sub_86f340(&local_8, 6, &local_20, this->m_plant->m_row, ((int32_t)(this->m_plant->m_row)));
        x0 = (int64_t)(local_8);
        if (local_10 != x0) {
            x22 = 0;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
                if (x20 != 0) {
                    auto call_7_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_7_2 = x20->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) != 0) {
                        auto call_8_1 = sub_c56b90(x20, 8197, this->m_plant);
                        if (((call_8_1) & 1) != 0) goto loc_fc6f08;
                        x20->vfunc_35(&local_38);
                        goto loc_fc6f08;
                    }
                    x0 = (int64_t)(local_8);
                }
                auto vcall_11_1 = ((RtObject*)(*(int64_t*)((char*)(x0) + (x22 << 3))))->vfunc_52();
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
                if (((vcall_11_1) & 1) != 0) {
                    x20->vfunc_35(&local_38);
                }
                loc_fc6f08:
                x0 = (int64_t)(local_8);
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((local_10 - x0)) >> 3)) > (uint64_t)(x22));
        }
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (this != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_98);
                goto loc_fc6f6c;
            }
            x0 = (int64_t)(this);
            loc_fc6f6c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        // 0xfc6d6c..0xfc70c0: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 59 basic blocks (3 unwind)
    }

    // vtable[110] @ 0xfc740c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg1->vfunc_76();
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xfc740c..0xfc7434: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c7838 (1372 bytes, 343 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        arg0->vfunc_20(2, 8, /* sret_x8= */ &local_18);
        sub_7c7d94(local_18, local_20);
        x19 = (int64_t)(sret_x8);
        x22 = (int64_t)(((int32_t)(arg1)));
        x26 = 0;
        if (((int32_t)(x22)) >= 1) {
            if ((uint64_t)(x23) < (uint64_t)(x8)) {
                x26 = 0;
                loc_7c78b8: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x23);
                x24 = (int64_t)(*(int64_t*)(arg2));
                x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x27 != x24) {
                    loc_7c78d8: // loop header
                    auto call_4_1 = sub_5ab660(x24, &local_38);
                    if (((call_4_1) & 1) == 0) {
                        x24 = (int64_t)((x24 + 8));
                        if (x27 != x24) goto loc_7c78d8;
                    }
                    x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                }
                if (x27 == x24) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_38);
                    auto vcall_8_3 = arg0->vfunc_25(&local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    if ((((int32_t)(((int32_t)(vcall_8_3)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_30);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7ca3c0(sret_x8, &local_30);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if (((int32_t)x26) < ((int32_t)x22)) {
                    x23 = (int64_t)((x23 + 8));
                    if ((uint64_t)(x23) < (uint64_t)(local_20)) goto loc_7c78b8;
                }
            }
        }
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x23 == 0) {
            auto call_16_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_16_1;
            *(int32_t*)((char*)(call_16_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
            *(int64_t*)(call_16_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_16_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_16_1 + 0x80)) = 0;
            memset@plt((call_16_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_16_1) + 0x78) = (call_16_1 + 0x80);
            *(int64_t*)((call_16_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_16_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x90) = (call_16_1 + 0x98);
            *(int32_t*)((char*)(call_16_1) + 0xa8) = 141;
            x23 = (int64_t)(call_16_1);
        }
        sub_11beef0(x23, 73, /* sret_x8= */ &local_38);
        loc_7c7a38: // loop header
        auto call_18_1 = sub_14ea3cc(&local_38);
        if ((((int32_t)((((int32_t)(call_18_1)) & ((int32_t)((((int32_t)x26) < ((int32_t)x22))))))) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_23_2 = x23->vfunc_52();
            if (((vcall_23_2) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)(arg2));
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x24 != x23) {
                    loc_7c7af0: // loop header
                    auto call_25_1 = sub_5ab660(x23, &local_8);
                    if (((call_25_1) & 1) == 0) {
                        x23 = (int64_t)((x23 + 8));
                        if (x24 != x23) goto loc_7c7af0;
                    }
                    x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                }
                if (x24 == x23) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                    auto vcall_29_3 = arg0->vfunc_26(sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(vcall_29_3)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_8);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_30);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7ca3c0(sret_x8, &local_30);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_38);
            goto loc_7c7a38;
        }
        auto call_35_1 = sub_14ea1fc(&local_38);
        x0 = (int64_t)(call_35_1);
        if (arg2 != 0) {
            if (sret_x8 != arg2) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (arg2 != x19);
                x0 = (int64_t)(local_18);
                goto loc_7c7bf0;
            }
            x0 = (int64_t)(arg2);
            loc_7c7bf0:
            auto call_40_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        // 0x7c7838..0x7c7d94: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 89 basic blocks (17 unwind)
    }

    // helper @ 0x7c7d94 (280 bytes, 70 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x7c7d94..0x7c7eac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x8703b0 (36 bytes, 9 instructions, role=helper_d5, classCallers=14)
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

    // helper @ 0x8703d4 (556 bytes, 139 instructions, role=helper_d4, classCallers=5)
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

    // helper @ 0x87286c (28 bytes, 7 instructions, role=helper_d5, classCallers=14)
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

    // helper @ 0xab5ab4 (52 bytes, 13 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 3200) != 0) {
                return 1;
            }
        }
        return (((int32_t)x8) == 13);
        // 0xab5ab4..0xab5ae8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xfc4f08 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantHeadbutterLettuce_getRtClass_0xfc4f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587f18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587f18) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantHeadbutterLettuce", call_1_2, &PlantHeadbutterLettuce_construct_0xfc4fd8);
            PlantHeadbutterLettuce_registerClass_0xfc5030();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587f18));
        }
        return x0;
        // 0xfc4f08..0xfc4f70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfc4fd8 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantHeadbutterLettuce_construct_0xfc4fd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantHeadbutterLettuce;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0xfc4fd8..0xfc5030: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfc5030 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantHeadbutterLettuce_registerClass_0xfc5030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantHeadbutterLettuce";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantHeadbutterLettuce_buildSymbols_0xfc50f8, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfc5030..0xfc50f0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfc50f8 (864 bytes, 216 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantHeadbutterLettuce_buildSymbols_0xfc50f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587f18));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587f18) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantHeadbutterLettuce", call_1_2, &PlantHeadbutterLettuce_construct_0xfc4fd8);
            PlantHeadbutterLettuce_registerClass_0xfc5030();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587f18));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587f18));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587f18) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantHeadbutterLettuce", call_3_2, &PlantHeadbutterLettuce_construct_0xfc4fd8);
            PlantHeadbutterLettuce_registerClass_0xfc5030();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587f18));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_searchingLeft";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_6_2);
        sso_20 = "m_doingLeftPFHeadbutt";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 17, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("m_targetsAlreadyButtered") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("m_targetsAlreadyButtered");
        local_10 = 0;
        auto call_10_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_2);
        *(uint8_t*)((char*)(call_10_2) + 0x22) = 62;
        *(uint16_t*)((char*)(call_10_2) + 0x20) = 15993;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_10_2) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity>>");
        *(__int128*)((char*)(call_10_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity>>") + 0x10);
        *(uint8_t*)((char*)(call_10_2) + 0x23) = 0;
        auto call_10_3 = sub_d9db8c(arg0, sp);
        auto vcall_10_4 = arg0->vfunc_13(arg1, &local_20, 24, call_10_3);
        x0 = (int64_t)(vcall_10_4);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xfc50f8..0xfc5458: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xfc5528 (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fc5528(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0;
        sub_fc5ebc(this, 0, /* sret_x8= */ &local_10);
        sub_fc5ebc(this, 1, /* sret_x8= */ &local_8);
        auto call_0_3 = sub_fc5f84(this, 0);
        auto call_0_4 = sub_fc5f84(this, 1);
        auto call_0_5 = sub_5d8abc(&local_10);
        auto call_0_6 = sub_5d8abc(&local_8);
        auto v0_7 = (((int32_t)((((int32_t)((call_0_3 != 0))) | ((int32_t)(((int32_t)(call_0_5))))))) | ((int32_t)((((int32_t)((call_0_4 != 0))) | ((int32_t)(call_0_6))))));
        x22 = (int64_t)(v0_7);
        x24 = (int64_t)((((int32_t)((call_0_3 != 0))) | ((int32_t)(((int32_t)(call_0_5))))));
        if (((x22) & 1) != 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_1_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_HeadbutterLettuce>((void*)(x20));
            }
            x8 = (int64_t)(this->m_plant);
            if ((((int32_t)x24) & 1) != 0) {
                *(int32_t*)((char*)(x8) + 0x9c) = 11;
                sub_14d90e4(&local_70, 0);
                local_78 = 0;
                local_88 = 0;
                sub_fc7434(x20, &local_70);
                if (((local_78) & 1) != 0) {
                    operator_delete@plt(local_88);
                }
                goto loc_fc56f4;
            }
            *(int32_t*)((char*)(x8) + 0x9c) = 12;
            sub_14d90e4(&local_18, 0);
            local_20 = 0;
            local_30 = 0;
            sub_fc7640(x20, &local_18);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            loc_fc56f4:
            RtWeakPtr_Reset_0x14d9154();
            if (((int32_t)(((PlantAnimRig_HeadbutterLettuce*)(x20))->m_state)) != 14) {
                *(double*)((x20 + 588)) = 7e-323;
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        return (((int32_t)x22) & 1);
        // 0xfc5528..0xfc57c8: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0xfc5c20 (668 bytes, 167 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fc5c20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        std::string sso_38 = "animation";
        x20 = (int64_t)(this);
        if (((arg1) & 1) != 0) {
            sub_5afa28(&sso_38, "animation02", 11);
            s0 = (float)(-80.0f);
        } else {
            s0 = (float)(80.0f);
        }
        *(__int128*)(&local_0) = d0;
        auto call_3_1 = sub_ce4d8c();
        auto call_3_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_3_3 = sub_aa1efc(call_3_1, call_3_2);
        sub_12325f8(call_3_3, 1);
        double fv3_5 = simd_pack_f32x2((*(float*)(&local_0) + this->m_plant->m_position), (-23.0f + this->m_plant->m_position_mY));
        *(float*)(&local_10) = (*(float*)(&local_0) + this->m_plant->m_position);
        *(float*)(&local_14) = (-23.0f + this->m_plant->m_position_mY);
        *(float*)(&local_18) = (this->m_plant->m_position_mZ + 0.0f);
        sub_ac46dc(call_3_3, &local_10, -1, fv3_5, (this->m_plant->m_position_mZ + 0.0f), this->m_plant->m_position, this->m_plant->m_position_mZ);
        auto call_3_7 = sub_abb938(414000, this->m_plant->m_row, 0);
        *(int32_t*)((char*)(call_3_3) + 0x1c) = ((int32_t)(call_3_7));
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_3_8 = operator_new@plt(48);
        local_20 = (int64_t)(call_3_8);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_3_8) + 0x1f) = *(int64_t*)((char*)("POPANIM_EFFECTS_HEADBUTTERLETTUCE_HITFX") + 0x1f);
        *(__int128*)(call_3_8) = *(__int128*)("POPANIM_EFFECTS_HEADBUTTERLETTUCE_HITFX");
        *(__int128*)((char*)(call_3_8) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_HEADBUTTERLETTUCE_HITFX") + 0x10);
        *(uint8_t*)((char*)(call_3_8) + 0x27) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_30);
        x20 = (int64_t)(call_3_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_30);
        sub_123251c(x19, x20, 0);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_9_1 = sub_1232824(x19, &sso_38, 0);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xfc5c20..0xfc5ebc: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xfc5ebc (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fc5ebc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        this->m_searchingLeft = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(double*)(&local_10) = 5e-324;
        this->vfunc_22(this->m_plant->m_row, 0, 0, &local_10, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_22 */;
        sub_14d91c8(sret_x8, &local_8);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xfc5ebc..0xfc5f84: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xfc5f84 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fc5f84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_86f2ec(sp, 4, (((int32_t)(this->m_plant->m_column)) + ((int32_t)(((((arg1) & 1) != 0) ? -1 : (--1))))), this->m_plant->m_row);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        x19 = (int64_t)(this);
        if (x8 == x0) {
            sub_86f2ec(sp, 4, this->m_plant->m_column, this->m_plant->m_row);
            x0 = (int64_t)(local_0);
            x8 = (int64_t)(local_8);
        }
        if (x8 != x0) {
            x21 = 0;
            do {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(x0) + (x21 << 3))))->vfunc_52();
                x19 = (int64_t)(*(int64_t*)((char*)(x0) + (x21 << 3)));
                if (((vcall_4_1) & 1) != 0) goto loc_fc606c;
                x0 = (int64_t)(local_0);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x21));
        }
        x19 = 0;
        if (x0 != 0) {
            loc_fc603c: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_fc6044: // loop header
        return x19;
        loc_fc606c:
        x0 = (int64_t)(local_0);
        if (x0 != 0) goto loc_fc603c;
        goto loc_fc6044;
        // 0xfc5f84..0xfc609c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xfc609c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto Get_HeadbutterLettuceProps_0xfc609c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<HeadbutterLettuceProps>((void*)(x19));
        }
        return x19;
        // 0xfc609c..0xfc61f8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfc61f8 (292 bytes, 73 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fc61f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        HeadbutterLettuceProps* props_0_1 = Get_HeadbutterLettuceProps_0xfc609c(this);
        local_8 = 0;
        auto call_0_2 = sub_14ceebc();
        auto call_0_3 = sub_5ccfd0(&local_8, call_0_2, &local_8);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)((((int32_t)(call_0_3)) + ((int32_t)(props_0_1->MinButterQuantity))));
        if (((int32_t)((((int32_t)(x0)) + ((int32_t)(props_0_1->MinButterQuantity))))) >= 1) {
            x8 = 0;
            x23 = 1;
            loc_fc6260: // loop header
            if (((int32_t)x8) != 2) {
                if (((int32_t)x8) != 1) {
                    if (((int32_t)x8) != 0) goto loc_fc62d8;
                    auto call_5_1 = sub_fc631c(this, this->m_plant->m_row, (((int32_t)x19) & 1));
                    x0 = (int64_t)(call_5_1);
                    if (((x0) & 1) != 0) {
                        x8 = 0;
                        goto loc_fc62d8;
                    }
                }
                auto call_7_1 = sub_fc631c(this, (((int32_t)(this->m_plant->m_row)) - 1), (((int32_t)x19) & 1));
                x0 = (int64_t)(call_7_1);
                if (((x0) & 1) != 0) {
                    x8 = 1;
                    goto loc_fc62d8;
                }
            }
            auto call_9_1 = sub_fc631c(this, (((int32_t)(this->m_plant->m_row)) + 1), (((int32_t)x19) & 1));
            x0 = (int64_t)(call_9_1);
            if (((x0) & 1) != 0) {
                x8 = 2;
                loc_fc62d8:
                x8 = (int64_t)((((int32_t)x8) + 1));
                if (((int32_t)(x8)) < ((int32_t)x22)) {
                    bool cond_12 = (((int32_t)x23) < ((int32_t)x22));
                    x23 = (int64_t)((((int32_t)x23) + 1));
                    if (cond_12) goto loc_fc6260;
                }
            }
        }
        return x0;
        // 0xfc61f8..0xfc631c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xfc631c (652 bytes, 163 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc631c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        HeadbutterLettuceProps* props_0_1 = Get_HeadbutterLettuceProps_0xfc609c(arg0);
        *(double*)(&local_18) = 5e-324;
        arg0->vfunc_22(((int32_t)(((int32_t)(arg1)))), 2, 0, &local_18, /* sret_x8= */ &local_10);
        auto call_0_3 = sub_fc6608(arg0, ((int32_t)(((int32_t)(arg1)))), (((int32_t)(((int32_t)(arg2)))) & 1));
        local_0 = 0;
        local_8 = 0;
        auto call_0_4 = sub_5d8abc(&local_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(props_0_1);
        x22 = (int64_t)(call_0_3);
        if (((call_0_4) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_10, /* sret_x8= */ &local_20);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_fc6420;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_fc6420;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x22 = (int64_t)(call_3_1);
            goto loc_fc6424;
        }
        if (x22 != 0) {
            auto vcall_5_1 = x22->vfunc_58(*(float*)((char*)(x21) + 0x1d8));
            *(float*)(&local_0) = vcall_5_1;
            *(float*)(&local_4) = s1;
            *(float*)(&local_8) = s2;
            loc_fc6484:
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x90));
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto vcall_17_2 = ((auto(*)(...))(x21))(arg0, x20, 2);
            HeadbutterLettuceProps* props_17_3 = Get_HeadbutterLettuceProps_0xfc609c(arg0);
            sub_ca2d50(vcall_17_2, sp, props_17_3->ButterLobHeight, props_17_3->ButterTimeOfFlight);
            x19 = 1;
            loc_fc651c: // loop header
            RtWeakPtr_Reset_0x14d9154();
            return ((int32_t)x19);
        }
        x19 = 0;
        goto loc_fc651c;
        loc_fc6420:
        x22 = 0;
        loc_fc6424:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto vcall_7_2 = x22->vfunc_90(*(float*)((char*)(x21) + 0x1d8));
        *(float*)(&local_0) = vcall_7_2;
        *(float*)(&local_4) = s1;
        *(float*)(&local_8) = s2;
        nzcv = arm64_fcmp_nzcv(vcall_7_2, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18)); // 0xfc6450
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        if ((((int32_t)x20) & 1) != 0) {
            if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) goto loc_fc6484;
            sub_ce4d8c();
            s0 = (float)(-32.0f);
            goto loc_fc647c;
        }
        if ((nzcv & 8u) != 0u) {
            sub_ce4d8c();
            s0 = (float)(32.0f);
            loc_fc647c:
            *(float*)(&local_0) = (s8 + s0);
        }
        goto loc_fc6484;
        // 0xfc631c..0xfc65a8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (8 unwind)
    }

    // helper @ 0xfc6608 (400 bytes, 100 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc6608(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        auto call_0_1 = GridItem_getRtClass_0x8051ec(arg0);
        sub_8703d4(&local_10, 4, ((int32_t)(((int32_t)(arg1)))), call_0_1);
        x0 = (int64_t)(local_10);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (local_18 == x0) {
            x21 = 0;
            if (x0 != 0) goto loc_fc6730;
            goto loc_fc6738;
        }
        x21 = 0;
        x24 = 0;
        x25 = 0;
        do {
            auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(x0) + (x24 << 3))))->vfunc_52();
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + (x24 << 3)));
            if (((vcall_4_1) & 1) != 0) {
                s8 = (float)(*(float*)((char*)(x22) + 0x18));
                if ((((int32_t)x19) & 1) != 0) {
                    sub_12797c8(*(int64_t*)((char*)(arg0) + 0x8), /* sret_x8= */ &local_8);
                    s0 = (float)(simd_scvtf(*(float*)(&local_8))); // 0xfc66b4
                    nzcv = arm64_fcmp_nzcv(s8, s0); // 0xfc66b8
                    if (s8 < s0) goto loc_fc66e0;
                    goto loc_fc6714;
                }
                sub_12797c8(*(int64_t*)((char*)(arg0) + 0x8), /* sret_x8= */ &local_8);
                s0 = (float)(simd_scvtf(*(float*)(&local_8))); // 0xfc66d4
                nzcv = arm64_fcmp_nzcv(s8, s0); // 0xfc66d8
                if (s8 > s0) {
                    loc_fc66e0:
                    s0 = (float)((((((int32_t)x19) & 1) != 0) ? *(float*)((char*)(x22) + 0x18) : (-*(float*)((char*)(x22) + 0x18)))); // 0xfc66ec
                    auto v9_1 = ((((int32_t)((((int32_t)((x21 == 0))) | ((int32_t)((((int32_t)x25) < ((int32_t)(((int32_t)(s0)))))))))) != 0) ? x22 : x21);
                    auto v9_2 = ((((int32_t)((((int32_t)((x21 == 0))) | ((int32_t)((((int32_t)x25) < ((int32_t)(((int32_t)(s0)))))))))) != 0) ? ((int32_t)(((int32_t)(s0)))) : ((int32_t)x25));
                    x21 = (int64_t)(v9_1);
                    x25 = (int64_t)(v9_2);
                }
            }
            loc_fc6714:
            x0 = (int64_t)(local_10);
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((local_18 - x0)) >> 3)) > (uint64_t)(x24));
        if (x0 != 0) {
            loc_fc6730:
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_fc6738:
        return x21;
        // 0xfc6608..0xfc6798: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xfc6818 (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fc6818(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        local_20 = 0;
        x21 = (int64_t)(this);
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x108) - *(int64_t*)((char*)(arg1) + 0x100)));
        x26 = 0x1555555555555555;
        if ((*(int64_t*)((char*)(arg1) + 0x108) - x22) != 0) {
            x27 = (int64_t)((((int64_t)(x23) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x27) > (uint64_t)(x26)) goto loc_fc6a40;
            auto call_2_1 = operator_new@plt(x23);
            local_30 = (int64_t)((call_2_1 + (x27 * 12)));
            x20 = (int64_t)(call_2_1);
            x24 = (int64_t)(((char*)(&local_20) + 8));
            if (x23 < 1) goto loc_fc6900;
            auto v3_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x23) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            memcpy@plt(x20, x22, x23);
            x22 = (int64_t)((x20 + (((uint64_t)(v3_1) >> 3) * 12)));
            if (x20 != x22) goto loc_fc690c;
            goto loc_fc693c;
        }
        x20 = 0;
        x22 = 0;
        x24 = (int64_t)(((char*)(&local_20) + 8));
        if (0 == 0) {
        } else {
            loc_fc690c: // loop header
            if (((int32_t)(*(int32_t*)(x20))) == 3) {
                HeadbutterLettuceProps* props_9_1 = Get_HeadbutterLettuceProps_0xfc609c(this);
                *(int32_t*)((char*)(x20) + 0x4) = ((int32_t)(std::bit_cast<int32_t>(props_9_1->ButterDuration)));
                *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(std::bit_cast<int32_t>(props_9_1->ButterDuration)));
                x22 = (int64_t)(*(int64_t*)(x24));
            }
            x20 = (int64_t)((x20 + 12));
            if (x20 != x22) goto loc_fc690c;
        }
        loc_fc693c:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x23 = (int64_t)((((int64_t)(x0) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x23) > (uint64_t)(x26)) goto loc_fc6a48;
            auto call_14_1 = operator_new@plt(x0);
            local_18 = (int64_t)((call_14_1 + (x23 * 12)));
            x2 = (int64_t)((x22 - x20));
            x21 = (int64_t)(call_14_1);
            if (x2 < 1) goto loc_fc69c8;
            auto v15_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            memcpy@plt(x21, x20);
            local_10 = (int64_t)((x21 + (((uint64_t)(v15_1) >> 3) * 12)));
            x1 = (int64_t)(x21);
            goto loc_fc69d0;
        }
        x1 = 0;
        x21 = 0;
        loc_fc69d0:
        if ((arg1 + 256) != &local_8) {
            sub_7635c0();
            x1 = (int64_t)(x21);
        }
        if (x1 != 0) {
            local_10 = (int64_t)(x1);
            operator_delete@plt(x21);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            *(int64_t*)(x24) = x0;
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        loc_fc6900:
        x22 = (int64_t)(x20);
        if (x22 == x22) goto loc_fc693c;
        goto loc_fc690c;
        loc_fc69c8:
        x1 = (int64_t)(x21);
        goto loc_fc69d0;
        loc_fc6a40:
        throw_length_error_0x5ac8b8(&local_20);
        loc_fc6a48:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xfc6818..0xfc6aac: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // helper @ 0xfc70c0 (844 bytes, 211 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fc70c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        HeadbutterLettuceProps* props_0_1 = Get_HeadbutterLettuceProps_0xfc609c(this);
        sub_870fcc(&local_38, &this->m_targetsAlreadyButtered);
        auto call_0_3 = sub_7c7838(this, ((int32_t)(props_0_1->PFButterQuantity)), &local_38, /* sret_x8= */ &local_50);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(&this->m_targetsAlreadyButtered);
        x21 = (int64_t)(props_0_1);
        x22 = (int64_t)(props_0_1->PFButterQuantity);
        if (x24 != 0) {
            if (x22 != x24) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x24 != x22);
                x0 = (int64_t)(local_38);
                goto loc_fc714c;
            }
            x0 = (int64_t)(x24);
            loc_fc714c:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if (x24 != x22) {
            if (x22 != x24) goto loc_fc72c0;
            loc_fc7168: // loop header
            if (x24 == 0) goto loc_fc7214;
            if (x22 == x24) goto loc_fc7208;
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                x22 = (int64_t)((x22 - 8));
            } while (x24 != x22);
            x0 = (int64_t)(local_50);
            goto loc_fc720c;
        }
        x22 = (int64_t)(this->m_targetsAlreadyButtered_end);
        x24 = (int64_t)(this->m_targetsAlreadyButtered);
        if (x22 != x24) {
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                x22 = (int64_t)((x22 - 8));
            } while (x24 != x22);
        }
        this->m_targetsAlreadyButtered_end = x24;
        sub_870fcc(&local_8, x20);
        auto call_14_2 = sub_7c7838(this, ((int32_t)(*(int32_t*)((char*)(x21) + 0x1d0))), &local_8, /* sret_x8= */ &local_20);
        x0 = (int64_t)(call_14_2);
        x21 = (int64_t)(*(int32_t*)((char*)(x21) + 0x1d0));
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(local_50);
                goto loc_fc7240;
            }
            x0 = (int64_t)(x21);
            loc_fc7240:
            auto call_23_1 = operator_delete@plt(x0);
            local_50 = 0;
            local_58 = 0;
            x0 = (int64_t)(call_23_1);
        }
        local_28 = 0;
        *(__int128*)(&local_58) = *(__int128*)(&local_28);
        local_20 = 0;
        d0 = (double)(*(__int128*)(&local_28));
        if (x21 != 0) {
            if (x20 == x21) goto loc_fc72a8;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(local_8);
            goto loc_fc72ac;
        }
        x22 = (int64_t)(std::bit_cast<uint64_t>(d0));
        if (x22 == x24) goto loc_fc7168;
        loc_fc72c0:
        x20 = 0;
        x21 = 0;
        do {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x24 + x20));
            sub_fc784c(this, sp);
            auto call_33_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_33_4);
            x20 = (int64_t)((x20 + 8));
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(((int64_t)((x22 - x24)) >> 3)) > (uint64_t)(x21));
        goto loc_fc7168;
        loc_fc7208:
        x0 = (int64_t)(x24);
        loc_fc720c:
        auto call_19_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_19_1);
        loc_fc7214:
        return x0;
        loc_fc72a8:
        x0 = (int64_t)(x21);
        loc_fc72ac:
        auto call_31_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_31_1);
        if (x22 == x24) goto loc_fc7168;
        goto loc_fc72c0;
        // 0xfc70c0..0xfc740c: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 60 basic blocks (4 unwind)
    }

    // helper @ 0xfc7434 (524 bytes, 131 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc7434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 12;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_fc75f0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_fc750c;
                goto loc_fc751c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_fc750c:
            memcpy@plt(x23, x22, x21);
            loc_fc751c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 2) {
                *(double*)((arg0 + 588)) = 1e-323;
            }
            x0 = 1;
            goto loc_fc75c0;
        }
        x0 = 0;
        loc_fc75c0:
        return x0;
        loc_fc75f0:
        throw_length_error_0x5ac64c();
        // 0xfc7434..0xfc7640: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xfc7640 (524 bytes, 131 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc7640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_fc77fc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_fc7718;
                goto loc_fc7728;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_fc7718:
            memcpy@plt(x23, x22, x21);
            loc_fc7728:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 2) {
                *(double*)((arg0 + 588)) = 1e-323;
            }
            x0 = 1;
            goto loc_fc77cc;
        }
        x0 = 0;
        loc_fc77cc:
        return x0;
        loc_fc77fc:
        throw_length_error_0x5ac64c();
        // 0xfc7640..0xfc784c: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xfc784c (1064 bytes, 266 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc784c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        Get_HeadbutterLettuceProps_0xfc609c(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        x22 = (int64_t)(call_0_3);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x22 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x22->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, arg1, /* sret_x8= */ &local_8);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x22 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_fc7a18;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_fc7a18;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_8_1);
                goto loc_fc7a1c;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x22 != 0) {
            auto call_14_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_14_2 = x22->vfunc_4(call_14_1);
            if (((vcall_14_2) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 8));
                sub_14d90fc(&local_8, &local_18);
                sub_14d91c8(&local_20, &local_8);
                float fv22_6 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x120))) << 6))) + 232))))));
                float fv22_7 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x124))) * 76))) + 222))))));
                s8 = (float)(fv22_6);
                s9 = (float)(fv22_7);
                loc_fc7ad8:
                RtWeakPtr_Reset_0x14d9154(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                nzcv = arm64_fcmp_nzcv(s9, -1.0f); // 0xfc7aec
                s0 = (float)(-1.0f);
                if (s9 != s0) {
                    nzcv = arm64_fcmp_nzcv(s8, s0); // 0xfc7af4
                    if (s8 != s0) {
                        auto vcall_25_1 = arg0->vfunc_18(0, 2);
                        *(float*)(&local_8) = s8;
                        *(float*)(&local_c) = s9;
                        sub_ca2d50(vcall_25_1, &local_8, *(float*)((char*)(x21) + 0x1dc), *(float*)((char*)(x21) + 0x1d8));
                        RtWeakPtr_CopyAssign_0x14d920c((vcall_25_1 + 304), &local_20);
                        *(int64_t*)((char*)(vcall_25_1) + 0xf8) = (*(int64_t*)((char*)(vcall_25_1) + 0xf8) | 0x1000);
                        sub_fc6818(arg0, vcall_25_1);
                        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                        if (x21 != *(int64_t*)((char*)(arg0) + 0x28)) {
                            RtWeakPtr_InitNull_0x14d90dc(x21);
                            RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
                        } else {
                            sub_c18990((arg0 + 24), arg1);
                        }
                    }
                }
            }
        }
        loc_fc7b98:
        auto call_28_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_fc7a18:
        x22 = 0;
        loc_fc7a1c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_19_2 = sub_c3e204(x22);
        if (((call_19_2) & 1) == 0) {
            auto vcall_20_1 = x22->vfunc_89(*(float*)((char*)(x21) + 0x1d8));
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 8));
            sub_14d90fc(&local_8, &local_18);
            sub_14d91c8(&local_20, &local_8);
            d8 = (double)(vcall_20_1);
            d9 = (double)(d1);
            goto loc_fc7ad8;
        }
        goto loc_fc7b98;
        // 0xfc784c..0xfc7c74: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (19 unwind)
    }

    // helper @ 0x1060eac (212 bytes, 53 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1060eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_18 = 0;
        std::string sso_0 = "plantfood_on";
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(arg0, sp, 0, &local_18);
        *(int32_t*)((char*)(arg0) + 0x24c) = 1;
        return 1;
        // 0x1060eac..0x1060f80: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x126b93c (4 bytes, 1 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b93c..0x126b940: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12777bc (816 bytes, 204 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12777bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x128))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x128) = 1;
            x21 = (int64_t)(call_1_1);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
            sub_153bc90(sp, 1);
            sub_9e06dc(x21, sp);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1060eac(x20);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
            if (x20 == 0) {
                auto call_10_1 = operator_new@plt(104);
                memset@plt(call_10_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_10_1;
                *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_10_1);
            }
            s8 = (float)((*(float*)((char*)(x20) + 0x24) + 0.75f));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x44), s8); // 0x127791c
                if (*(float*)((char*)(x21) + 0x44) >= s8) goto loc_1277990;
            }
            if (x20 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_14_1);
            }
            *(float*)((char*)(x21) + 0x44) = s8;
            *(int32_t*)((char*)(x21) + 0x40) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x4) = 1;
            sub_1279f84(arg0);
            arg0->vfunc_52(4);
            loc_1277990:
            auto vcall_16_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b93c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_16_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_16_1) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(arg0);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto vcall_21_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_21_1)))))); // 0x1277a30
            auto v21_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_21_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_21_1)));
            *(float*)((char*)(arg0) + 0xa4) = ((float)((int32_t)(((int32_t)(v21_2)))));
            std::string sso_0 = "Play_FoodApply";
            auto call_21_3 = sub_10b0608(arg0, sp, 0.0f, ((float)((int32_t)(((int32_t)(vcall_21_1))))));
            x0 = (int64_t)(call_21_3);
        }
        return x0;
        // 0x12777bc..0x1277aec: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x1277aec (2888 bytes, 722 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1277aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_18 = 0, local_198 = 0, local_1a0 = 0, local_1b0 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_6c = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_e8 = 0, local_f0 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        sub_12777bc(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(call_0_4);
        x28 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        x8 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x60));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1277bb8;
            goto loc_1277c20;
        }
        if (*(int64_t*)((char*)(x23) + 0x68) != 0) {
            loc_1277bb8:
            x23 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_10b0608(arg0, (x23 + 96), 0.0f);
        }
        loc_1277c20:
        auto vcall_13_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_28();
        x23 = (int64_t)(((int32_t)(vcall_13_1)));
        x26 = (int64_t)(&local_90);
        if (((int32_t)(x23)) >= 1) {
            x24 = (int64_t)TimeMgr::GetInstance();
            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, (arg0 + 280), /* sret_x8= */ &local_30);
            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            int64_t prev_x24_16 = x24;
            x24 = (int64_t)((arg0 + 280));
            x25 = (int64_t)(call_16_1);
            s8 = (float)(*(float*)((char*)(prev_x24_16) + 0x24));
            if (((call_16_3) & 1) == 0) {
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 != 0) {
                    auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x25 = (int64_t)(call_18_1);
                    goto loc_1277cd4;
                }
            }
            x25 = 0;
            loc_1277cd4:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto vcall_20_2 = x25->vfunc_49(((int32_t)x23));
            *(float*)((char*)(arg0) + 0xd4) = (s8 + vcall_20_2);
            x22 = (int64_t)RtWeakPtr_Resolve(x24);
            sub_14d90fc(&local_m60, arg1);
            local_m50 = 0;
            local_m48 = 0;
            local_m58 = 0;
            x0 = (int64_t)(((char*)(&local_m60) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1277dec;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
            x22 = (int64_t)(x28);
            goto loc_1277fec;
        }
        x24 = (int64_t)(call_26_1);
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
        auto vcall_34_2 = x24->vfunc_49(0);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(vcall_34_2);
        if (x24 == 0) {
            auto call_35_1 = operator_new@plt(104);
            memset@plt(call_35_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_35_1;
            *(int64_t*)(call_35_1) = &vtable_TimeMgr;
            x24 = (int64_t)(call_35_1);
        }
        auto call_36_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_36_1, &local_28, /* sret_x8= */ &local_30);
        auto call_36_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        int64_t prev_x24_36 = x24;
        x24 = (int64_t)(call_36_1);
        s9 = (float)(*(float*)((char*)(prev_x24_36) + 0x24));
        if (((call_36_3) & 1) == 0) {
            auto call_37_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_37_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_37_1)));
            x0 = (int64_t)(call_37_2);
            if (x0 != 0) {
                auto call_38_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x24 = (int64_t)(call_38_1);
                goto loc_1277ed0;
            }
        }
        x24 = 0;
        loc_1277ed0:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        *(float*)((char*)(arg0) + 0xd4) = ((s8 + s9) + *(float*)((char*)(x24) + 0x54));
        auto call_40_2 = RtObjectIdMgr_GetInstance_0x14ead90(((s8 + s9) + *(float*)((char*)(x24) + 0x54)), (s8 + s9));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_40_2, x23, /* sret_x8= */ &local_30);
        auto call_40_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x22 = (int64_t)(call_40_2);
        if (((call_40_4) & 1) == 0) {
            auto call_41_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_41_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_41_1)));
            x0 = (int64_t)(call_41_2);
            if (x0 != 0) {
                auto call_42_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x22 = (int64_t)(call_42_1);
                goto loc_1277f38;
            }
        }
        x22 = 0;
        loc_1277f38:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_14d90fc(&local_e8, arg1);
        local_100 = 0;
        local_f0 = 0;
        x0 = (int64_t)(((char*)(&local_e8) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x120));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12784b4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((x0 + 1));
                if (x23 != 0) goto loc_1278234;
                goto loc_1278244;
            }
            auto call_78_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_78_1);
            x26 = (int64_t)(&local_90);
            loc_1278234:
            memcpy@plt(x25, x24, x23);
            loc_1278244:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(__int128*)((char*)(x26) + 0x8c) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(&local_90) + 0x80) = *(__int128*)((char*)(arg1) + 0x28);
        sub_14d90fc(&local_90, arg2);
        local_a8 = 0;
        local_98 = 0;
        x0 = (int64_t)(((char*)(&local_90) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12784b8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_98 = (int64_t)(((int32_t)((x21 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1278304;
                goto loc_1278314;
            }
            auto call_87_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_98 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_87_1);
            loc_1278304:
            memcpy@plt(x24, x23, x21);
            loc_1278314:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(__int128*)((char*)(&local_90) + 0x34) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)((char*)(&local_90) + 0x28) = *(__int128*)((char*)(arg2) + 0x28);
        sub_14d90fc(&local_38, arg3);
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(((char*)(&local_38) + 8));
        x8 = (int64_t)((arg3 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12784bc;
            x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x20 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_12783cc;
                goto loc_12783dc;
            }
            auto call_96_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_96_1);
            loc_12783cc:
            memcpy@plt(x23, x21, x20);
            loc_12783dc:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(__int128*)(&local_6c) = *(__int128*)((char*)(arg3) + 0x34);
        *(__int128*)(&local_60) = *(__int128*)((char*)(arg3) + 0x28);
        ((auto(*)(...))(x27))(x22, -1, &local_e8, &local_90, &local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        loc_1278464:
        RtWeakPtr_Reset_0x14d9154();
        auto call_106_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_106_2);
        return x0;
        loc_1277dec:
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_m58 = (int64_t)(((int32_t)((x24 << 1))));
                x22 = (int64_t)(x28);
                x26 = (int64_t)((x0 + 1));
                if (x24 != 0) goto loc_1277fd4;
                goto loc_1277fe4;
            }
            auto call_50_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_m50 = (int64_t)(x24);
            local_m48 = (int64_t)(call_50_1);
            local_m58 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(x28);
            x26 = (int64_t)(call_50_1);
            loc_1277fd4:
            memcpy@plt(x26, x25, x24);
            loc_1277fe4:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            x26 = (int64_t)(&local_90);
            loc_1277fec:
            *(__int128*)((char*)(&local_198) + 0x8c) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)((char*)(&local_198) + 0x80) = *(__int128*)((char*)(arg1) + 0x28);
            sub_14d90fc(&local_198, arg2);
            local_1b0 = 0;
            local_1a0 = 0;
            x0 = (int64_t)(((char*)(&local_198) + 8));
            x8 = (int64_t)((arg2 + 0x8));
            x27 = (int64_t)(&vtable_Sexy_Delegate0);
            x28 = (int64_t)(&local_198);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12784ac;
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_1a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x25 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_12780ac;
                    goto loc_12780bc;
                }
                auto call_59_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_1a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_59_1);
                x26 = (int64_t)(&local_90);
                loc_12780ac:
                memcpy@plt(x25, x24, x21);
                loc_12780bc:
                *(uint8_t*)((char*)(x25) + x21) = 0;
            }
            *(__int128*)((char*)(x28) + 0x34) = *(__int128*)((char*)(arg2) + 0x34);
            *(__int128*)((char*)(x28) + 0x28) = *(__int128*)((char*)(arg2) + 0x28);
            sub_14d90fc(&local_140, arg3);
            local_158 = 0;
            local_148 = 0;
            x0 = (int64_t)(((char*)(&local_140) + 8));
            x8 = (int64_t)((arg3 + 0x8));
            x28 = (int64_t)(x22);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12784b0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_148 = (int64_t)(((int32_t)((x20 << 1))));
                    x24 = (int64_t)((x0 + 1));
                    if (x20 != 0) goto loc_1278174;
                    goto loc_1278184;
                }
                auto call_68_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_148 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_68_1);
                loc_1278174:
                memcpy@plt(x24, x21, x20);
                loc_1278184:
                *(uint8_t*)((char*)(x24) + x20) = 0;
            }
            *(__int128*)((char*)(x26) + 0xe4) = *(__int128*)((char*)(arg3) + 0x34);
            *(__int128*)((char*)(x26) + 0xd8) = *(__int128*)((char*)(arg3) + 0x28);
            ((auto(*)(...))(local_10))(local_18, ((int32_t)x23), &local_m60, &local_198, &local_140);
            if (((local_148) & 1) != 0) {
                operator_delete@plt(local_158);
            }
            RtWeakPtr_Reset_0x14d9154(&local_140);
            if (((local_1a0) & 1) != 0) {
                operator_delete@plt(local_1b0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_198);
            if (((local_m58) & 1) != 0) {
                operator_delete@plt(local_m48);
            }
            goto loc_1278464;
        }
        throw_length_error_0x5ac64c();
        loc_12784ac:
        throw_length_error_0x5ac64c();
        loc_12784b0:
        throw_length_error_0x5ac64c();
        loc_12784b4:
        throw_length_error_0x5ac64c();
        loc_12784b8:
        throw_length_error_0x5ac64c();
        loc_12784bc:
        throw_length_error_0x5ac64c();
        // 0x1277aec..0x1278634: 722 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 161 basic blocks (27 unwind)
    }

    // helper @ 0x12797c8 (176 bytes, 44 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12797c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x68))) & (1ULL << 2)) == 0) {
            auto vcall_1_1 = arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_c);
            x10 = (int64_t)(local_10);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        auto v3_1 = (((int32_t)x8) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
        auto v3_2 = (((int32_t)x9) + ((int32_t)(((int32_t)(((((int32_t)x11) >= 0) ? ((int32_t)x11) : (((int32_t)x11) + 1))))) >> 1));
        *(int32_t*)(sret_x8) = ((int32_t)(v3_1));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v3_2));
        return x0;
        // 0x12797c8..0x1279878: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2442fe0) ---
    //   [0] 0xfc4f70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfc50f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1024840  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10248b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfc5490  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xfc57c8  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xfc67cc  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xfc54a4  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xfc6aac  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xfc6ab4  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xfc6d40  own implementation (rendered above); introduced by PlantFramework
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
    //   [75] 0xfc65a8  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [99] 0xfc6d6c  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xfc740c  own implementation (rendered above); introduced by PlantFramework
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
