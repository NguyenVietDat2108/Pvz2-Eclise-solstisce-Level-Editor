// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ModernStage | VTable: 0x248ea58 (28 virtual slots) | type_info 0x248eb40 | sizeof: 0xc0 (192 bytes)
// C++ name: ModernStage
// Inheritance (RTTI primary bases): ModernStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModule)
#pragma once
#include "../../arm64_intrinsics.h"

class ModernStage : public StageModule {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    bool m_sendAlternateHugeWaveEvent; // +0x18 (StageModule :: bool)
    void* m_musicTriggerOverride; // +0x20 (StageModule :: std::string, default="")
    bool m_shouldStopMusic; // +0x50 (StageModule :: bool)
    bool m_shouldStartMusic; // +0x51 (StageModule :: bool)
    bool m_startMusicOnLastStandStart; // +0x52 (StageModule :: bool)
    int32_t m_musicState; // +0x54 (StageModule :: long)
    bool m_suppressMusicStateChangeEvents; // +0x58 (StageModule :: bool)
    int32_t m_lastWaveIntroMusic; // +0x5c (StageModule :: long, default=-1)
    uint64_t m_backImage; // +0x60 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_backImageRight; // +0x68 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_backImageLeft; // +0x70 (StageModule :: RtWeakPtr<RtObject>)
    bool m_renderBackground; // +0xa3 (ModernStage :: bool)
    void* m_jam; // +0xa8 (ModernStage :: std::string, default="")
    char* m_jam_data; // +0xb8 (ModernStage::m_jam.__data_ :: char*)

    // vtable[0] @ 0x10939c0 (104 bytes, 26 instructions)
    // strings: ["ModernStage"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589d60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589d60) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("ModernStage", call_1_2, &ModernStage_construct_0x1093a28);
            ModernStage_registerClass_0x1093a80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589d60));
        }
        return x0;
        // 0x10939c0..0x1093a28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1093b48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1093b48..0x1093b50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1094558 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ModernStage;
        if (((this->m_jam) & 1) != 0) {
            operator_delete@plt(this->m_jam_data);
        }
        return StageModule_vfunc_2_0x681974(this);
        // 0x1094558..0x1094598: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1094598 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ModernStage;
        if (((this->m_jam) & 1) != 0) {
            operator_delete@plt(this->m_jam_data);
        }
        StageModule_vfunc_2_0x681974(this);
        return operator_delete@plt(this);
        // 0x1094598..0x10945e0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x109406c (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        StageModule_vfunc_7_0x820f30(this);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1094110);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x109406c..0x1094110: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1093dd4 (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        StageModule_vfunc_17_0x820dd8(this);
        this->m_renderBackground = 1;
        auto call_0_2 = sub_ce4d8c();
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_2 + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1b5))) != 0) {
            sub_1330f5c();
            sub_1330ff8();
            auto call_5_3 = sub_11c2a60();
            this->m_renderBackground = ((int32_t)((((int32_t)((~((int32_t)(call_5_3))))) & 1)));
        }
        auto call_6_1 = sub_1093efc(this);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x1093dd4..0x1093efc: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[26] @ 0x109436c (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = StageModule_vfunc_26_0x823e78(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_renderBackground)) != 0) {
            double fv1_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18)), (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c));
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14ead90(fv1_1, *(double*)((char*)(arg1) + 0x18));
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2589d30, /* sret_x8= */ &local_8);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_2, &local_8, /* sret_x8= */ &local_10);
            auto call_1_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_1_2);
            if (((call_1_5) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_3_1);
                    goto loc_109440c;
                }
            }
            x20 = 0;
            loc_109440c:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x20 != 0) {
                auto call_6_1 = sub_152282c();
                auto vcall_6_2 = x20->vfunc_4(call_6_1);
                x20 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x20 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_7_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 182);
            auto call_7_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 157);
            auto call_7_4 = sub_154fec4(arg1, x20, ((int32_t)(((int32_t)(call_7_2)))), ((int32_t)(call_7_3)));
            x0 = (int64_t)(call_7_4);
        }
        return x0;
        // 0x109436c..0x10944cc: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1093958 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto ModernStage_getRtClass_0x1093958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589d60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589d60) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("ModernStage", call_1_2, &ModernStage_construct_0x1093a28);
            ModernStage_registerClass_0x1093a80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589d60));
        }
        return x0;
        // 0x1093958..0x10939c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1093a28 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto ModernStage_construct_0x1093a28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_820c10();
        *(int64_t*)((char*)(call_0_1) + 0xb0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = 0;
        *(int64_t*)(call_0_1) = &vtable_ModernStage;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        return call_0_1;
        // 0x1093a28..0x1093a80: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1093a80 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto ModernStage_registerClass_0x1093a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ModernStage";
                auto vcall_2_1 = x0->vfunc_5(sp, &ModernStage_buildSymbols_0x1093b50, 192, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1093a80..0x1093b48: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1093b50 (644 bytes, 161 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto ModernStage_buildSymbols_0x1093b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589d60));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd60) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("ModernStage", call_1_2, &ModernStage_construct_0x1093a28);
            ModernStage_registerClass_0x1093a80();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd60));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd60));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd60) = call_3_1;
            auto call_3_2 = StageModule_getRtClass_0x8201fc();
            call_3_1->vfunc_8("ModernStage", call_3_2, &ModernStage_construct_0x1093a28);
            ModernStage_registerClass_0x1093a80();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd60));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "StageModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_renderBackground";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 163, vcall_6_2);
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 168, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x1093b50..0x1093dd4: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1093efc (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_1093efc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_5afa28(&this->m_jam, g_data_0x1c7dc30, 0);
        auto call_0_2 = sub_1094264();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(&this->m_jam);
        if (x0 != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c((x0 + 128));
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)((prev_x0_1 + 128));
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_6_1);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    x0 = (int64_t)(call_11_1);
                    x8 = (int64_t)((x20 + 152));
                    if (x19 != x8) {
                        auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0xa8) : (x8 + 1));
                        auto v12_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x98)) >> 1) : *(int64_t*)((char*)(x20) + 0xa0));
                        auto call_12_3 = sub_5afa28(x19, v12_1, v12_2);
                        x0 = (int64_t)(call_12_3);
                    }
                }
            }
        }
        return x0;
        // 0x1093efc..0x109406c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1094110 (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1094110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0xa8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0xa8))) >> 1) : *(int64_t*)((char*)((arg0 + 0xa8)) + 0x8));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        x23 = (int64_t)((arg0 + 0xa8));
        if (v0_1 != 0) {
            auto vcall_1_1 = arg1->vfunc_66(/* sret_x8= */ sp);
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xa8)) >> 1) : *(int64_t*)((char*)(arg0) + 0xb0));
            x0 = (int64_t)(vcall_1_1);
            x2 = (int64_t)(v1_2);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xa8));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xa8)) >> 1));
            x22 = (int64_t)(local_0);
            x24 = (int64_t)(sp);
            if (x2 == ((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8)) {
                x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0xb8) : (arg0 + 1)));
                x1 = (int64_t)((((((int32_t)x22) & 1) == 0) ? (x24 | 1) : local_10));
                if ((((int32_t)x8) & 1) != 0) goto loc_109423c;
                if (x2 == 0) goto loc_1094254;
                x8 = (int64_t)((arg0 + 1));
                x9 = (int64_t)((-x9));
                loc_10941cc: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_10941cc;
                    goto loc_1094254;
                }
            }
            x20 = 0;
            if ((((int32_t)x22) & 1) != 0) {
                loc_10941f8: // loop header
                auto call_9_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_9_1);
            }
            loc_1094200: // loop header
            if (((int32_t)x20) != 0) {
                auto vcall_11_1 = arg1->vfunc_64();
                x0 = (int64_t)(vcall_11_1);
            }
        }
        return x0;
        loc_109423c:
        if (x2 != 0) {
            auto call_15_1 = memcmp@plt();
            x0 = (int64_t)(call_15_1);
            x20 = (int64_t)((((int32_t)(call_15_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_10941f8;
            goto loc_1094200;
        }
        loc_1094254:
        x20 = 1;
        if ((((int32_t)x22) & 1) != 0) goto loc_10941f8;
        goto loc_1094200;
        // 0x1094110..0x1094264: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1094264 (264 bytes, 66 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1094264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x19 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 984));
            auto call_5_2 = sub_10945fc(x19);
            x19 = (int64_t)(call_5_2);
            goto loc_1094318;
        }
        x19 = 0;
        loc_1094318:
        return x19;
        // 0x1094264..0x109436c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x10945e0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10945e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10945e0..0x10945fc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10945fc (504 bytes, 126 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10945fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_1094634: // loop header
            x20 = 0;
            loc_1094638: // loop header
            return x20;
        }
        x23 = 0;
        x24 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x8 + x23));
            if (x21 != 0) {
                auto call_10_1 = WaveManagerModuleProperties_getRtClass_0x8cf870();
                auto vcall_10_2 = x21->vfunc_4(call_10_1);
                if (((vcall_10_2) & 1) != 0) {
                    auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_11_1);
                    if (((call_11_3) & 1) != 0) goto loc_109477c;
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 == 0) goto loc_109477c;
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_13_1);
                    goto loc_1094780;
                }
            }
            x21 = 1;
            loc_1094750: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_1094638;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x24));
        goto loc_1094634;
        loc_109477c:
        x20 = 0;
        loc_1094780:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_20_1 = WaveManagerModuleProperties_getRtClass_0x8cf870();
            auto vcall_20_2 = x20->vfunc_4(call_20_1);
            x20 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x20 : 0));
            x21 = 0;
            goto loc_1094750;
        }
        x21 = 0;
        goto loc_1094750;
        // 0x10945fc..0x10947f4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x11c2a60 (128 bytes, 32 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c2a60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0xf0)));
            if (((x8) & 1) != 0) goto loc_11c2ab8;
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_11c2ac0:
                return 0;
            }
            loc_11c2a84: // loop header
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x108));
            if (((x8) & 1) != 0) goto loc_11c2acc;
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_11c2ad4:
                return 0;
            }
            loc_11c2a94: // loop header
            auto call_5_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8));
            x0 = (int64_t)((call_5_1 != 0));
        }
        return x0;
        loc_11c2ab8:
        if (*(int64_t*)((char*)(x0) + 0xf8) != 0) goto loc_11c2a84;
        goto loc_11c2ac0;
        loc_11c2acc:
        if (*(int64_t*)((char*)(x0) + 0x110) != 0) goto loc_11c2a94;
        goto loc_11c2ad4;
        // 0x11c2a60..0x11c2ae0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x248ea58) ---
    //   [0] 0x10939c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1093b48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1094558  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1094598  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x109406c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x822284  inherited, implemented by StageModule; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x1093dd4  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x823a30  inherited, implemented by StageModule; introduced by StageModule
    //   [20] 0x8229b0  inherited, implemented by StageModule; introduced by StageModule
    //   [21] 0x823a68  inherited, implemented by StageModule; introduced by StageModule
    //   [22] 0x8226b0  inherited, implemented by StageModule; introduced by StageModule
    //   [23] 0x681a40  inherited, implemented by StageModule; introduced by StageModule
    //   [24] 0x681a48  inherited, implemented by StageModule; introduced by StageModule
    //   [25] 0x681a50  inherited, implemented by StageModule; introduced by StageModule
    //   [26] 0x109436c  own implementation (rendered above); introduced by StageModule
    //   [27] 0x821ca4  inherited, implemented by StageModule; introduced by StageModule
};
