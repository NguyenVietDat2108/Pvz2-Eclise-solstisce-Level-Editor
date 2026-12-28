// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAloe | VTable: 0x2454548 (121 virtual slots) | type_info 0x2454910 | sizeof: 0x18 (24 bytes)
// C++ name: PlantAloe
// Inheritance (RTTI primary bases): PlantAloe -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAloe : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_canHealAfterTime; // +0x10 (PlantAloe :: float)

    // vtable[0] @ 0xe64510 (104 bytes, 26 instructions)
    // strings: ["PlantAloe"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25866c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25866c0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantAloe", call_1_2, &PlantAloe_construct_0xe64578);
            PlantAloe_registerClass_0xe645c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25866c0));
        }
        return x0;
        // 0xe64510..0xe64578: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe6468c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe6468c..0xe64694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1015b0c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1015b0c..0x1015b30: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe64890 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_canHealAfterTime = ((TimeMgr*)(x20))->m_curTime;
        return x0;
        // 0xe64890..0xe648f4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xe64954 (164 bytes, 41 instructions)
    // strings: ["Play_Chomp_Soft"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "Play_Chomp_Soft";
        auto call_0_1 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xe64954..0xe649f8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[36] @ 0xe649f8 (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) == 0) {
            x8 = (int64_t)(this->m_plant);
            x9 = (int64_t)(this->m_plant->m_state);
            if (((int32_t)(x8->m_state)) != 8) {
                if (((int32_t)x9) != 4) goto loc_e64aec;
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                if (x0 == 0) {
                    operator_new@plt(8);
                    sub_9b9a50();
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
                }
                auto call_5_1 = sub_9b9c18(x0, sp);
                x0 = (int64_t)(call_5_1);
                x8 = (int64_t)(call_5_1);
                if (x0 == 0) goto loc_e64aec;
                auto call_6_1 = sub_e64b28(this, x8);
                x0 = (int64_t)(call_6_1);
                if (((x0) & 1) == 0) goto loc_e64aec;
                goto loc_e64ae4;
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_canHealAfterTime); // 0xe64ad8
            if (((TimeMgr*)(x20))->m_curTime >= this->m_canHealAfterTime) {
                loc_e64ae4:
                auto call_12_1 = sub_e64be8(this);
                x0 = (int64_t)(call_12_1);
            }
        }
        loc_e64aec:
        return x0;
        // 0xe649f8..0xe64b28: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x1015b30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1015b30..0x1015b38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe648f4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1274648(this->m_plant);
        this->m_plant->m_state = 5;
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xe648f4..0xe64928: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe64928 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        this->m_plant->m_state = 4;
        return call_0_1;
        // 0xe64928..0xe64954: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe65554 (1224 bytes, 306 instructions)
    // strings: ["use_action","POPANIM_EFFECTS_ALOE_HEAL_EFFECT","animation2"]
    // floats: [-134217728]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_e655fc;
        }
        x0 = 0;
        loc_e655c8: // loop header
        return x0;
        loc_e655fc:
        auto vcall_5_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_5_1) & 1) != 0) {
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
            x24 = -1;
            x28 = (int64_t)((&local_20 | 1));
            do {
                x26 = -1;
                do {
                    if (((int32_t)((((int32_t)x26) | ((int32_t)x24)))) != 0) {
                        local_48 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc))) + ((int32_t)x26)))));
                        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                        if (x0 == 0) {
                            operator_new@plt(8);
                            sub_9b9a50();
                            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                        }
                        auto call_11_1 = sub_9b9c18(x0, &local_48);
                        x0 = (int64_t)(call_11_1);
                        if (x0 != 0) {
                            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
                            x27 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
                            if (x20 != x27) {
                                x22 = 0;
                                do {
                                    RtWeakPtr_InitNull_0x14d90dc(&local_40);
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_40, x20);
                                    auto call_14_3 = sub_e65a1c(this, &local_40);
                                    RtWeakPtr_Reset_0x14d9154(&local_40);
                                    if ((((int32_t)(((int32_t)(call_14_3)))) & 1) != 0) {
                                        RtWeakPtr_InitNull_0x14d90dc(&local_38);
                                        RtWeakPtr_CopyAssign_0x14d920c(&local_38, x20);
                                        sub_e65bdc(this, &local_38);
                                        RtWeakPtr_Reset_0x14d9154(&local_38);
                                        if ((((int32_t)x22) & 1) != 0) {
                                            x22 = 1;
                                        } else {
                                            x21 = (int64_t)RtWeakPtr_Resolve(x20);
                                            local_20 = 0;
                                            local_28 = 0;
                                            local_20 = 14;
                                            local_30 = 0;
                                            *(uint8_t*)((char*)(x28) + 0x6) = 102;
                                            *(uint16_t*)((char*)(x28) + 0x4) = 28767;
                                            *(int32_t*)(x28) = 0x656f6c61;
                                            local_28 = 0;
                                            auto call_21_2 = sub_6622f0((x21 + 576), &local_20);
                                            x21 = (int64_t)(call_21_2);
                                            if (((local_20) & 1) != 0) {
                                                operator_delete@plt(local_30);
                                            }
                                            auto call_23_1 = operator_new@plt(48);
                                            local_30 = (int64_t)(call_23_1);
                                            *(uint8_t*)((char*)(call_23_1) + 0x20) = 0;
                                            *(__int128*)(call_23_1) = *(__int128*)("POPANIM_EFFECTS_ALOE_HEAL_EFFECT");
                                            *(__int128*)((char*)(call_23_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ALOE_HEAL_EFFECT") + 0x10);
                                            *(__int128*)(&local_20) = *(__int128*)(&local_0);
                                            sub_105cef0(&local_20, /* sret_x8= */ &local_18);
                                            x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                                            sub_6614f0(x21, x22);
                                            RtWeakPtr_Reset_0x14d9154(&local_18);
                                            if (((local_20) & 1) != 0) {
                                                operator_delete@plt(local_30);
                                            }
                                            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x18));
                                            x22 = (int64_t)RtWeakPtr_Resolve(x20);
                                            local_28 = 0;
                                            ((auto(*)(...))(x25))(x21, x22, &local_20, 1);
                                            local_20 = 0;
                                            local_28 = 0;
                                            local_20 = 20;
                                            local_30 = 0;
                                            *(uint16_t*)((char*)(x28) + 0x8) = 12910;
                                            *(int64_t*)(x28) = *(int64_t*)("animation2");
                                            sub_661dc8(x21, &local_20, 0);
                                            if (((local_20) & 1) != 0) {
                                                operator_delete@plt(local_30);
                                            }
                                            x22 = 1;
                                        }
                                    }
                                    x20 = (int64_t)((x20 + 8));
                                } while (x27 != x20);
                            }
                        }
                    }
                    bool cond_37 = (((int32_t)x26) < 1);
                    x26 = (int64_t)((((int32_t)x26) + 1));
                } while (cond_37);
                bool cond_38 = (((int32_t)x24) < 1);
                x0 = 1;
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (cond_38);
            goto loc_e655c8;
        }
        local_20 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc))) + 1))));
        sub_e65ce8(this, &local_20);
        x0 = 1;
        goto loc_e655c8;
        // 0xe65554..0xe65a1c: 306 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 59 basic blocks (7 unwind)
    }

    // vtable[96] @ 0xe654a4 (176 bytes, 44 instructions)
    // strings: ["attack","charged"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        if (x9 != 7) {
            if (x9 != 6) {
                loc_e65524:
                return x0;
            }
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack", 6);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) goto loc_e65524;
            x0 = (int64_t)(this->m_plant);
            x8 = 8;
            goto loc_e65538;
        }
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "charged", 7);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(x0)) == 0) goto loc_e65530;
        goto loc_e65524;
        loc_e65530:
        x0 = (int64_t)(this->m_plant);
        x8 = 4;
        loc_e65538:
        *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)x8);
        PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c(x0);
        return props_7_1->vfunc_33();
        // 0xe654a4..0xe65554: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe644a8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantAloe_getRtClass_0xe644a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25866c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25866c0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantAloe", call_1_2, &PlantAloe_construct_0xe64578);
            PlantAloe_registerClass_0xe645c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25866c0));
        }
        return x0;
        // 0xe644a8..0xe64510: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe64578 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantAloe_construct_0xe64578(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantAloe;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xe64578..0xe645c8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe645c8 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantAloe_registerClass_0xe645c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAloe";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantAloe_buildSymbols_0xe64694, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe645c8..0xe6468c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe64694 (508 bytes, 127 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantAloe_buildSymbols_0xe64694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25866c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25866c0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantAloe", call_1_2, &PlantAloe_construct_0xe64578);
            PlantAloe_registerClass_0xe645c8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25866c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25866c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25866c0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantAloe", call_3_2, &PlantAloe_construct_0xe64578);
            PlantAloe_registerClass_0xe645c8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25866c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_canHealAfterTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xe64694..0xe64890: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe64b28 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e64b28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
        if (x19 != x23) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                auto call_1_3 = sub_e6605c(this, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_1_3)))) & 1) != 0) goto loc_e64ba0;
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        x0 = 0;
        loc_e64ba4:
        return x0;
        loc_e64ba0:
        x0 = 1;
        goto loc_e64ba4;
        // 0xe64b28..0xe64be8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe64be8 (768 bytes, 192 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e64be8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        this->m_plant->m_state = ((int32_t)(arg1));
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)((((int32_t)(arg1)) - 4));
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8298) + (x8 << 2)) + g_data_0x1bf8298)))))) { // jump table @ 0x1bf8298
                case 0: case 4: goto loc_e64c3c;
                case 1: case 2: case 3: case 5: case 6: goto loc_e64dfc;
                case 7: goto loc_e64c50;
                case 8: goto loc_e64cfc;
                default: goto loc_e64dfc;
            }
            loc_e64c3c:
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c();
            auto vcall_2_2 = props_2_1->vfunc_33();
            x0 = (int64_t)(vcall_2_2);
        }
        loc_e64dfc:
        return x0;
        loc_e64c50:
        PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_8, sp);
        std::string sso_10 = "onAnimStoppedCallback";
        sub_6fdddc(&local_38, &local_8, &sso_10);
        sub_e652ac(props_3_1, &local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_e64df8:
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_15_1);
        goto loc_e64dfc;
        loc_e64cfc:
        x20 = (int64_t)TimeMgr::GetInstance();
        AloeProps* props_10_1 = Get_AloeProps_0xe64f54(this);
        this->m_canHealAfterTime = (((TimeMgr*)(x20))->m_curTime + props_10_1->HealCooldown);
        PlantAnimRig* props_10_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_30, &local_28);
        sso_10 = "onAnimStoppedCallback";
        sub_6fdddc(&local_90, &local_30, &sso_10);
        sub_e650b0(props_10_2, &local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        goto loc_e64df8;
        // 0xe64be8..0xe64ee8: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0xe64f54 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto Get_AloeProps_0xe64f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<AloeProps>((void*)(x19));
        }
        return x19;
        // 0xe64f54..0xe650b0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe650b0 (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e650b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 12;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e6525c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e65188;
                goto loc_e65198;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e65188:
            memcpy@plt(x23, x22, x21);
            loc_e65198:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        *(uint8_t*)((char*)(arg0) + 0x424) = 1;
        return x0;
        loc_e6525c:
        throw_length_error_0x5ac64c();
        // 0xe650b0..0xe652ac: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe652ac (504 bytes, 126 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e652ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e65454;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e65384;
                goto loc_e65394;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e65384:
            memcpy@plt(x23, x22, x21);
            loc_e65394:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        *(uint8_t*)((char*)(arg0) + 0x424) = 0;
        return x0;
        loc_e65454:
        throw_length_error_0x5ac64c();
        // 0xe652ac..0xe654a4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe65a1c (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e65a1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            Get_AloeProps_0xe64f54(this);
            x21 = (int64_t)(call_1_2);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_5_2 = sub_1364888((x20 + 472), x21);
            if (((call_5_2) & 1) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_10_2 = sub_127c2c0(x20);
                if (((call_10_2) & 1) == 0) goto loc_e65b50;
            }
        }
        x0 = 0;
        loc_e65b28: // loop header
        return (((int32_t)x0) & 1);
        loc_e65b50:
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_18_2 = sub_1274878(x19);
        x0 = (int64_t)(call_18_2);
        goto loc_e65b28;
        // 0xe65a1c..0xe65bdc: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0xe65bdc (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e65bdc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        if ((((int32_t)x20) & 1) != 0) {
            AloeProps* props_5_1 = Get_AloeProps_0xe64f54(this);
            auto call_5_2 = sub_12746f8(x21, props_5_1->PFTargetHPHealPercent);
            x0 = (int64_t)(call_5_2);
        } else {
            AloeProps* props_6_1 = Get_AloeProps_0xe64f54(this);
            auto vcall_6_2 = x21->vfunc_38(props_6_1->TargetHPHealAmount);
            x0 = (int64_t)(vcall_6_2);
        }
        return x0;
        // 0xe65bdc..0xe65ce8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xe65ce8 (884 bytes, 221 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e65ce8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        auto call_2_1 = sub_9b9c18(x8, arg1);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if (x20 != x22) {
                loc_e65d50: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, x20);
                auto call_4_3 = sub_e6605c(this, &local_28);
                auto call_4_4 = RtWeakPtr_Reset_0x14d9154(&local_28);
                x0 = (int64_t)(call_4_4);
                if ((((int32_t)(((int32_t)(call_4_3)))) & 1) == 0) {
                    x20 = (int64_t)((x20 + 8));
                    if (x22 != x20) goto loc_e65d50;
                    goto loc_e65f80;
                }
                std::string sso_10 = "aloe_drop";
                auto call_7_1 = sub_6622f0((this->m_plant + 576), &sso_10);
                x21 = (int64_t)(call_7_1);
                auto call_9_1 = operator_new@plt(48);
                local_20 = (int64_t)(call_9_1);
                *(uint8_t*)((char*)(call_9_1) + 0x20) = 0;
                *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_9_1) = *(__int128*)("POPANIM_EFFECTS_ALOE_HEAL_EFFECT");
                *(__int128*)((char*)(call_9_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ALOE_HEAL_EFFECT") + 0x10);
                sub_105cef0(&local_10, /* sret_x8= */ &local_8);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_6614f0(x21, x22);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x18));
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                *(double*)(&local_10) = -134217728.0 /* rodata 0x1bec8b8: f32x2={0.0f, -20.0f} */;
                ((auto(*)(...))(x24))(x21, x22, &local_10, 1);
                sso_10 = "animation";
                sub_661dc8(x21, &sso_10, 0);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
                sub_e65bdc(this, sp);
                auto call_21_4 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_21_4);
            }
        }
        loc_e65f80:
        return x0;
        // 0xe65ce8..0xe6605c: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // helper @ 0xe6605c (436 bytes, 109 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6605c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_1_3 = sub_e65a1c(arg0, &local_8);
            if (((call_1_3) & 1) == 0) goto loc_e6610c;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, arg1, /* sret_x8= */ &local_10);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_e66114;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_e66114;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_4_1);
            goto loc_e66118;
        }
        x19 = 0;
        loc_e661ac:
        return ((int32_t)x19);
        loc_e6610c:
        x19 = 0;
        loc_e661a4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_e661ac;
        loc_e66114:
        x21 = 0;
        loc_e66118:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, arg1, /* sret_x8= */ &local_10);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x21_8 = x21;
        x21 = (int64_t)(call_8_2);
        s8 = (float)(*(float*)((char*)(prev_x21_8) + 0xa4));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_10_1);
                goto loc_e66174;
            }
        }
        x20 = 0;
        loc_e66174:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_12_2 = sub_12714b0(x20);
        AloeProps* props_12_3 = Get_AloeProps_0xe64f54(arg0);
        nzcv = arm64_fcmp_nzcv(s8, (props_12_3->TargetHPTriggerPercent * ((float)((int32_t)(((int32_t)(((int32_t)(call_12_2))))))))); // 0xe6619c
        x19 = (int64_t)((s8 <= (props_12_3->TargetHPTriggerPercent * ((float)((int32_t)(((int32_t)(((int32_t)(call_12_2))))))))));
        goto loc_e661a4;
        // 0xe6605c..0xe66210: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x12714b0 (76 bytes, 19 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12714b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_0_1)))))); // 0x12714ec
        auto v0_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_0_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_0_1)));
        return v0_2;
        // 0x12714b0..0x12714fc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12746f8 (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12746f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_4 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_0_1)))))); // 0x127474c
        auto v0_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_0_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_0_1)));
        *(float*)(&local_4) = (((float)((int32_t)(((int32_t)(v0_2))))) * farg0);
        nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(v0_2))))) * farg0), *(float*)((arg0 + 0xa4))); // 0x127476c
        auto v0_3 = (((((float)((int32_t)(((int32_t)(v0_2))))) * farg0) < *(float*)((arg0 + 0xa4))) ? (arg0 + 0xa4) : &local_4);
        *(int32_t*)((arg0 + 0xa4)) = ((int32_t)(*(int32_t*)(v0_3)));
        sub_12743b0(arg0, (((float)((int32_t)(((int32_t)(v0_2))))) * farg0), *(float*)((arg0 + 0xa4)));
        auto vcall_0_5 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_32();
        x0 = (int64_t)(vcall_0_5);
        return x0;
        // 0x12746f8..0x12747b8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1274878 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_46();
        // 0x1274878..0x1274888: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x127c2c0 (132 bytes, 33 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x16))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x15))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) != 0);
        // 0x127c2c0..0x127c344: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1364888 (444 bytes, 111 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1364888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_13649c8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_13649bc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_13649c8;
                    }
                    if (x20 == 0) goto loc_13649c8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_13649c8;
                }
                loc_13649bc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_13649c8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1364888..0x1364a44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2454548) ---
    //   [0] 0xe64510  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe6468c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1015b0c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe64890  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0xe64954  own implementation (rendered above); introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [36] 0xe649f8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x1015b30  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe648f4  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe64928  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0xe65554  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xe654a4  own implementation (rendered above); introduced by PlantFramework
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
