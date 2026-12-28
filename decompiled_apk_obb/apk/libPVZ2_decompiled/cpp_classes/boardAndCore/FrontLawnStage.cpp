// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FrontLawnStage | VTable: 0x24d4a20 (28 virtual slots) | type_info 0x24d4b00 | sizeof: 0xa8 (168 bytes)
// C++ name: FrontLawnStage
// Inheritance (RTTI primary bases): FrontLawnStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModule)
#pragma once
#include "../../arm64_intrinsics.h"

class FrontLawnStage : public StageModule {
public:
    // Member Fields (14 RtClass / accessed offsets):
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
    bool m_RenderBackGround; // +0xa3 (FrontLawnStage :: bool)

    // vtable[0] @ 0x141f3d0 (104 bytes, 26 instructions)
    // strings: ["FrontLawnStage"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25944d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25944d8) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("FrontLawnStage", call_1_2, &FrontLawnStage_construct_0x141f438);
            FrontLawnStage_registerClass_0x141f488();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25944d8));
        }
        return x0;
        // 0x141f3d0..0x141f438: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x141f54c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x141f54c..0x141f554: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x141fd6c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StageModule_vfunc_2_0x681974(this);
        return operator_delete@plt(this);
        // 0x141fd6c..0x141fd90: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x141fae8 (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->m_RenderBackGround = 1;
        auto call_0_1 = sub_ce4d8c(this);
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1b5))) != 0) {
            sub_1330f5c();
            sub_1330ff8();
            auto call_5_3 = sub_11c2a60();
            this->m_RenderBackGround = ((int32_t)((((int32_t)((~((int32_t)(call_5_3))))) & 1)));
        }
        auto call_6_1 = StageModule_vfunc_17_0x820dd8(this);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x141fae8..0x141fc0c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[26] @ 0x141fc0c (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = StageModule_vfunc_26_0x823e78(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_RenderBackGround)) != 0) {
            double fv1_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18)), (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c));
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14ead90(fv1_1, *(double*)((char*)(arg1) + 0x18));
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x25944b0, /* sret_x8= */ &local_8);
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
                    goto loc_141fcac;
                }
            }
            x20 = 0;
            loc_141fcac:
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
        // 0x141fc0c..0x141fd6c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x141f368 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto FrontLawnStage_getRtClass_0x141f368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25944d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25944d8) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("FrontLawnStage", call_1_2, &FrontLawnStage_construct_0x141f438);
            FrontLawnStage_registerClass_0x141f488();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25944d8));
        }
        return x0;
        // 0x141f368..0x141f3d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x141f438 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto FrontLawnStage_construct_0x141f438(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_820c10();
        *(int64_t*)(call_0_1) = &vtable_FrontLawnStage;
        return call_0_1;
        // 0x141f438..0x141f488: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x141f488 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto FrontLawnStage_registerClass_0x141f488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "FrontLawnStage";
                auto vcall_2_1 = x0->vfunc_5(sp, &FrontLawnStage_buildSymbols_0x141f554, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x141f488..0x141f54c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x141f554 (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto FrontLawnStage_buildSymbols_0x141f554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25944d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25944d8) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("FrontLawnStage", call_1_2, &FrontLawnStage_construct_0x141f438);
            FrontLawnStage_registerClass_0x141f488();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25944d8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25944d8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25944d8) = call_3_1;
            auto call_3_2 = StageModule_getRtClass_0x8201fc();
            call_3_1->vfunc_8("FrontLawnStage", call_3_2, &FrontLawnStage_construct_0x141f438);
            FrontLawnStage_registerClass_0x141f488();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25944d8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "StageModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_RenderBackGround";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 163, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x141f554..0x141f754: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x24d4a20) ---
    //   [0] 0x141f3d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x141f54c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x681974  inherited, implemented by StageModule; introduced by Sexy::RtObject
    //   [3] 0x141fd6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x820f30  inherited, implemented by StageModule; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x822284  inherited, implemented by StageModule; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x141fae8  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x823a30  inherited, implemented by StageModule; introduced by StageModule
    //   [20] 0x8229b0  inherited, implemented by StageModule; introduced by StageModule
    //   [21] 0x823a68  inherited, implemented by StageModule; introduced by StageModule
    //   [22] 0x8226b0  inherited, implemented by StageModule; introduced by StageModule
    //   [23] 0x681a40  inherited, implemented by StageModule; introduced by StageModule
    //   [24] 0x681a48  inherited, implemented by StageModule; introduced by StageModule
    //   [25] 0x681a50  inherited, implemented by StageModule; introduced by StageModule
    //   [26] 0x141fc0c  own implementation (rendered above); introduced by StageModule
    //   [27] 0x821ca4  inherited, implemented by StageModule; introduced by StageModule
};
