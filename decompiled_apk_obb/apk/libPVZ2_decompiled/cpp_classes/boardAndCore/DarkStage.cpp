// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DarkStage | VTable: 0x23bf7f0 (28 virtual slots) | type_info 0x23bf8d0 | sizeof: 0xc0 (192 bytes)
// C++ name: DarkStage
// Inheritance (RTTI primary bases): DarkStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModule)
#pragma once
#include "../../arm64_intrinsics.h"

class DarkStage : public StageModule {
public:
    // Member Fields (15 RtClass / accessed offsets):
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
    uint64_t m_brazierTopEffect; // +0xb0 (DarkStage :: RtWeakPtr<RtObject>)
    uint64_t m_brazierBottomEffect; // +0xb8 (DarkStage :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xa0becc (104 bytes, 26 instructions)
    // strings: ["DarkStage"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576980));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576980) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("DarkStage", call_1_2, &DarkStage_construct_0xa0bf34);
            DarkStage_registerClass_0xa0bfe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576980));
        }
        return x0;
        // 0xa0becc..0xa0bf34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa0c0a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa0c0a4..0xa0c0ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa0d0c0 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DarkStage;
        RtWeakPtr_Reset_0x14d9154(&this->m_brazierBottomEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_brazierTopEffect);
        RtWeakPtr_Reset_0x14d9154((this + 0xa8));
        return StageModule_vfunc_2_0x681974(this);
        // 0xa0d0c0..0xa0d10c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa0d10c (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DarkStage;
        RtWeakPtr_Reset_0x14d9154(&this->m_brazierBottomEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_brazierTopEffect);
        RtWeakPtr_Reset_0x14d9154((this + 0xa8));
        StageModule_vfunc_2_0x681974(this);
        return operator_delete@plt(this);
        // 0xa0d10c..0xa0d160: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa0c860 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        StageModule_vfunc_7_0x820f30(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa0c948);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_30 = (int64_t)(g_data_0xa0d250);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xa8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            auto call_2_1 = sub_5c433c((x0 + 160), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0xa0c860..0xa0c948: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[19] @ 0xa0d024 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(arg1)) == 9) {
            return sub_a0cea4();
        }
        return StageModule_vfunc_19_0x823a30();
        // 0xa0d024..0xa0d034: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xa0d034 (140 bytes, 35 instructions)
    // strings: ["armor3"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "armor3", 6);
            if (((int32_t)(call_1_1)) == 0) goto loc_a0d0a8;
        }
        return StageModule_vfunc_21_0x823a68(this, arg1, /* sret_x8= */ sret_x8);
        loc_a0d0a8:
        return sub_a0cea4(this, /* sret_x8= */ sret_x8);
        // 0xa0d034..0xa0d0c0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[25] @ 0xa0cdc8 (220 bytes, 55 instructions)
    // floats: [-50]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = GridItemGravestoneShortcut_getRtClass_0xac0e18();
        sub_8703d4(&local_8, 4, ((int32_t)(((int32_t)(arg1)))), call_0_1);
        local_20 = 0x628874;
        sub_a0d26c(local_8, local_10, &local_20);
        x0 = (int64_t)(local_8);
        if (local_10 == x0) {
            x19 = 820;
            if (x0 != 0) goto loc_a0ce54;
            goto loc_a0ce5c;
        }
        x19 = (int64_t)(((int32_t)((*(float*)((char*)(*(int64_t*)(x0)) + 0x18) + -50.0f))));
        if (x0 != 0) {
            loc_a0ce54:
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_a0ce5c:
        return ((int32_t)x19);
        // 0xa0cdc8..0xa0cea4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x628874 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_628874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0;
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ sp);
            *(__int128*)((char*)(arg0) + 0x58) = *(__int128*)(&local_0);
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            x20 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0)));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 2)) == 0) goto loc_6288ec;
            loc_6288d8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x58));
            goto loc_628918;
        }
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 2)) != 0) goto loc_6288d8;
        loc_6288ec:
        arg1->vfunc_20(/* sret_x8= */ sp);
        *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) | 4)));
        *(__int128*)((char*)(arg1) + 0x58) = *(__int128*)(&local_0);
        x8 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0)));
        loc_628918:
        x0 = (int64_t)((((int32_t)x20) < ((int32_t)x8)));
        return x0;
        // 0x628874..0x628948: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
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

    // helper @ 0xa0be64 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto DarkStage_getRtClass_0xa0be64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576980));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576980) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("DarkStage", call_1_2, &DarkStage_construct_0xa0bf34);
            DarkStage_registerClass_0xa0bfe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576980));
        }
        return x0;
        // 0xa0be64..0xa0becc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa0bf34 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto DarkStage_construct_0xa0bf34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_820c10();
        *(int64_t*)(call_0_1) = &vtable_DarkStage;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0xa8));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 176));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 184));
        return call_0_1;
        // 0xa0bf34..0xa0bfe0: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0xa0bfe0 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto DarkStage_registerClass_0xa0bfe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DarkStage";
                auto vcall_2_1 = x0->vfunc_5(sp, &DarkStage_buildSymbols_0xa0c0ac, 192, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa0bfe0..0xa0c0a4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa0c0ac (924 bytes, 231 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto DarkStage_buildSymbols_0xa0c0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2576980));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x980) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("DarkStage", call_1_2, &DarkStage_construct_0xa0bf34);
            DarkStage_registerClass_0xa0bfe0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x980));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x980));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x980) = call_3_1;
            auto call_3_2 = StageModule_getRtClass_0x8201fc();
            call_3_1->vfunc_8("DarkStage", call_3_2, &DarkStage_construct_0xa0bf34);
            DarkStage_registerClass_0xa0bfe0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x980));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "StageModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_28 = "m_brazierTopEffect";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 176, x21);
        local_20 = 0;
        local_28 = 0;
        local_28 = 42;
        local_10 = 0;
        local_10 = 38;
        sso_28 = "m_brazierBottomEffect";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_12_2 = sub_161b22c(arg0, &local_40);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_14_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 184, x21);
        x0 = (int64_t)(vcall_14_1);
        if (((local_10) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xa0c0ac..0xa0c448: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0xa0c948 (1152 bytes, 288 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0c948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x1f) = *(__int128*)((char*)("POPANIM_BACKGROUNDS_BACKGROUND_DARK_BRAZIER_TOP") + 0x1f);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_BACKGROUNDS_BACKGROUND_DARK_BRAZIER_TOP");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_BACKGROUNDS_BACKGROUND_DARK_BRAZIER_TOP") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x2f) = 0;
        sub_105cef0(&local_20, /* sret_x8= */ &local_40);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_6_1 = sub_ce4d8c();
        auto call_6_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_6_3 = sub_aa1efc(call_6_1, call_6_2);
        sub_123251c(call_6_3, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_20 = 18;
        local_30 = 0;
        local_29 = 110;
        sub_12328b8(call_6_3, &local_20, 0, 3.4028235e+38f);
        x20 = (int64_t)(call_6_3);
        s8 = (float)(3.4028235e+38f);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x20->vfunc_14(0.618f);
        *(double*)(&local_10) = -16777220.25994873 /* rodata 0x1bc4648: f32x2={675.0f, -15.0f} */;
        sub_ac46dc(x20, &local_10, -1);
        *(int32_t*)((char*)(x20) + 0x1c) = 150100;
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x20 + 8));
        sub_14d90fc(&local_20, &local_40);
        sub_14d91c8((arg0 + 176), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_8_9 = operator_new@plt(64);
        local_30 = (int64_t)(call_8_9);
        *(uint16_t*)((char*)(call_8_9) + 0x30) = 19791;
        *(__int128*)(&local_20) = *(__int128*)(&"A") /* rodata 0x1b90200: i32x4={65, 0, 50, 0} */;
        *(__int128*)((char*)(call_8_9) + 0x10) = *(__int128*)((char*)("POPANIM_BACKGROUNDS_BACKGROUND_DARK_BRAZIER_BOTTOM") + 0x10);
        *(__int128*)((char*)(call_8_9) + 0x20) = *(__int128*)((char*)("POPANIM_BACKGROUNDS_BACKGROUND_DARK_BRAZIER_BOTTOM") + 0x20);
        *(__int128*)(call_8_9) = *(__int128*)("POPANIM_BACKGROUNDS_BACKGROUND_DARK_BRAZIER_BOTTOM");
        *(uint8_t*)((char*)(call_8_9) + 0x32) = 0;
        sub_105cef0(&local_20, /* sret_x8= */ &local_8);
        s9 = (float)(0.618f);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_14_1 = sub_ce4d8c();
        auto call_14_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_14_3 = sub_aa1efc(call_14_1, call_14_2);
        sub_123251c(call_14_3, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 18;
        local_29 = 110;
        sub_12328b8(call_14_3, &local_20, 0, d8);
        x20 = (int64_t)(call_14_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x20->vfunc_14(d9);
        *(float*)(&local_20) = 715.0f;
        *(float*)(&local_24) = 538.0f;
        local_28 = 0;
        sub_ac46dc(x20, &local_20, -1);
        *(int32_t*)((char*)(x20) + 0x1c) = 500000;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        sub_14d90fc(&local_40, &local_8);
        sub_14d91c8((arg0 + 184), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_16_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_16_8);
        return x0;
        // 0xa0c948..0xa0cdc8: 288 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 40 basic blocks (8 unwind)
    }

    // helper @ 0xa0cea4 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a0cea4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = sub_5ab660((this + 168), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)((this + 168));
        x21 = (int64_t)(this);
        if ((((int32_t)(((int32_t)(call_0_2)))) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x620) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x22 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_5f5ebc(this);
            auto call_3_2 = sub_5e5924((x22 + 8), (call_3_1 + 608));
            x21 = (int64_t)(sp);
            x23 = (int64_t)(call_3_2);
            if ((x22 + 16) == x23) goto loc_a0cf98;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 56));
            goto loc_a0cf9c;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_5_2);
        loc_a0cfc4:
        return x0;
        loc_a0cf98:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_a0cf9c:
        sub_14d91c8(x20, x21);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_7_4 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_7_4);
        goto loc_a0cfc4;
        // 0xa0cea4..0xa0d024: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xa0d250 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0d250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa0d250..0xa0d26c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa0d26c (1372 bytes, 343 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0d26c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x25 = 7993;
        loc_a0d2b4: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x19 - 8));
        x27 = (int64_t)((x19 - 16));
        loc_a0d2d8:
        x8 = (int64_t)(((int64_t)((x19 - x21)) >> 3));
        x9 = (int64_t)((x19 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_a0d678;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_a0d94c(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x24 = (int64_t)(((int32_t)(call_7_1)));
                loc_a0d340: // loop header
                auto vcall_8_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x21), *(int64_t*)(x23));
                if (((vcall_8_1) & 1) == 0) goto loc_a0d3a4;
                x28 = (int64_t)(x22);
                goto loc_a0d424;
            }
            auto vcall_10_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x23), *(int64_t*)(x21));
            auto vcall_10_2 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x22), *(int64_t*)(x23));
            x0 = (int64_t)(vcall_10_2);
            if ((((int32_t)(((int32_t)(vcall_10_1)))) & 1) != 0) {
                x1 = (int64_t)(*(int64_t*)(x21));
                if ((((int32_t)x0) & 1) == 0) goto loc_a0d510;
                *(int64_t*)(x21) = *(int64_t*)(x22);
                *(int64_t*)(x22) = x1;
                x24 = 1;
                goto loc_a0d340;
            }
            if ((((int32_t)x0) & 1) != 0) {
                *(int64_t*)(x23) = *(int64_t*)(x22);
                *(int64_t*)(x22) = *(int64_t*)(x23);
                auto vcall_18_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x23), *(int64_t*)(x21));
                if (((vcall_18_1) & 1) == 0) goto loc_a0d54c;
                *(int64_t*)(x21) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)(x21);
                loc_a0d53c:
                x24 = 2;
                goto loc_a0d340;
            }
            x24 = 0;
            goto loc_a0d340;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bc4658) + (x8 << 2)) + g_data_0x1bc4658)))(x0);
        loc_a0d29c: // loop header
        auto call_1_1 = sub_a0d26c((x26 + 8), x19, arg2);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x26);
        x23 = (int64_t)(x21);
        goto loc_a0d2b4;
        loc_a0d2c4: // loop header
        auto call_3_1 = sub_a0d26c(x21, x26, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x26 + 8));
        goto loc_a0d2d8;
        loc_a0d3a4:
        x28 = (int64_t)(x27);
        if (x21 != x28) {
            loc_a0d3b0: // loop header
            auto vcall_14_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x28), *(int64_t*)(x23));
            if (((vcall_14_1) & 1) == 0) {
                x28 = (int64_t)((x28 - 8));
                if (x21 != x28) goto loc_a0d3b0;
                goto loc_a0d554;
            }
            *(int64_t*)(x21) = *(int64_t*)(x28);
            *(int64_t*)(x28) = *(int64_t*)(x21);
            x24 = (int64_t)((((int32_t)x24) + 1));
            loc_a0d424:
            x26 = (int64_t)((x21 + 8));
            if ((uint64_t)(x26) >= (uint64_t)(x28)) {
                if (x26 != x23) goto loc_a0d4a0;
                goto loc_a0d4c8;
            }
            loc_a0d458:
            x25 = (int64_t)((x26 - 8));
            do {
                auto vcall_26_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((x25 + 0x8)), *(int64_t*)(x23));
                x25 = (int64_t)((x25 + 0x8));
            } while (((vcall_26_1) & 1) != 0);
            x26 = (int64_t)((x25 + 8));
            do {
                auto vcall_28_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((x28 - 0x8)), *(int64_t*)(x23));
                x28 = (int64_t)((x28 - 0x8));
            } while (((vcall_28_1) & 1) == 0);
            if ((uint64_t)(x25) <= (uint64_t)(x28)) goto loc_a0d43c;
            bool cond_30 = (x25 == x23);
            int64_t prev_x25_30 = x25;
            x25 = 7993;
            x26 = (int64_t)(prev_x25_30);
            if (!cond_30) {
                loc_a0d4a0:
                auto vcall_31_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x23), *(int64_t*)(x26));
                if (((vcall_31_1) & 1) != 0) {
                    *(int64_t*)(x26) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(x26);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            loc_a0d4c8:
            if (((int32_t)x24) == 0) {
                auto call_34_1 = sub_a0db8c(x21, x26, arg2);
                auto call_34_2 = sub_a0db8c((x26 + 8), x19, arg2);
                x0 = (int64_t)(call_34_2);
                x23 = (int64_t)((x26 + 8));
                x24 = (int64_t)(((int32_t)(call_34_1)));
                if (((x0) & 1) != 0) goto loc_a0d628;
                if ((((int32_t)x24) & 1) != 0) goto loc_a0d640;
            }
            if ((x26 - x21) < (x19 - x26)) goto loc_a0d2c4;
            goto loc_a0d29c;
        }
        loc_a0d554:
        auto vcall_43_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x21), *(int64_t*)(x22));
        x0 = (int64_t)(vcall_43_1);
        x24 = (int64_t)((x21 + 0x8));
        if (((x0) & 1) == 0) {
            if (x24 == x22) {
                loc_a0d65c:
                return x0;
            }
            x24 = (int64_t)((x21 + 16));
            loc_a0d578: // loop header
            auto vcall_46_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x21), *(int64_t*)((char*)(x24) - 0x8));
            x0 = (int64_t)(vcall_46_1);
            if (((x0) & 1) == 0) {
                x24 = (int64_t)((x24 + 8));
                if (x19 != x24) goto loc_a0d578;
                goto loc_a0d65c;
            }
            *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(x24) - 0x8);
        }
        if (x24 == x22) {
        } else {
            loc_a0d5c8:
            x23 = (int64_t)((x24 - 8));
            do {
                auto vcall_54_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x21), *(int64_t*)((x23 + 0x8)));
                x23 = (int64_t)((x23 + 0x8));
            } while (((vcall_54_1) & 1) == 0);
            x24 = (int64_t)((x23 + 8));
            do {
                auto vcall_56_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x21), *(int64_t*)((x22 - 0x8)));
                x0 = (int64_t)(vcall_56_1);
                x22 = (int64_t)((x22 - 0x8));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_a0d5b8;
            x8 = 4;
            loc_a0d604: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_a0d2b4;
            }
        }
        goto loc_a0d65c;
        loc_a0d43c: // loop header
        *(int64_t*)(x25) = *(int64_t*)(x28);
        *(int64_t*)(x28) = *(int64_t*)(x25);
        x23 = (int64_t)(((x23 == x25) ? x28 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_a0d458;
        loc_a0d510:
        *(int64_t*)(x21) = *(int64_t*)(x23);
        *(int64_t*)(x23) = x1;
        auto vcall_38_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x22));
        if (((vcall_38_1) & 1) != 0) {
            *(int64_t*)(x23) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)(x23);
            goto loc_a0d53c;
        }
        loc_a0d54c:
        x24 = 1;
        goto loc_a0d340;
        loc_a0d5b8: // loop header
        *(int64_t*)(x23) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)(x23);
        goto loc_a0d5c8;
        loc_a0d628:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x19 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x19 : x26));
        x23 = (int64_t)(x21);
        goto loc_a0d604;
        loc_a0d640:
        x8 = 2;
        goto loc_a0d604;
        loc_a0d678:
        return sub_a0da54(x21, x19, arg2);
        // 0xa0d26c..0xa0d7c8: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 79 basic blocks (5 unwind)
    }

    // helper @ 0xa0d7c8 (388 bytes, 97 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0d7c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x24 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg1), *(int64_t*)(arg0));
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg2), *(int64_t*)(arg1));
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_a0d874;
            *(int64_t*)(arg0) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = x1;
            x24 = 1;
            goto loc_a0d8b4;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg1), *(int64_t*)(arg0));
            if (((vcall_4_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                loc_a0d8a0:
                x24 = 2;
                goto loc_a0d8b4;
            }
            loc_a0d8a8:
            x24 = 1;
            goto loc_a0d8b4;
        }
        x24 = 0;
        loc_a0d8b4:
        auto vcall_11_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg3), *(int64_t*)(arg2));
        if (((vcall_11_1) & 1) != 0) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = *(int64_t*)(arg2);
            auto vcall_12_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg2), *(int64_t*)(arg1));
            if (((vcall_12_1) & 1) != 0) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_13_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_13_1) & 1) == 0) goto loc_a0d930;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x24 = (int64_t)((((int32_t)x24) + 3));
                goto loc_a0d934;
            }
            x24 = (int64_t)((((int32_t)x24) + 1));
        }
        loc_a0d934:
        return ((int32_t)x24);
        loc_a0d874:
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)(arg1) = x1;
        auto vcall_6_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg2));
        if (((vcall_6_1) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            goto loc_a0d8a0;
        }
        goto loc_a0d8a8;
        loc_a0d930:
        x24 = (int64_t)((((int32_t)x24) + 2));
        goto loc_a0d934;
        // 0xa0d7c8..0xa0d94c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xa0d94c (264 bytes, 66 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0d94c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_a0d7c8(arg0, arg1, arg2, arg3, arg5);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg5)))(*(int64_t*)(arg4), *(int64_t*)(arg3));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = *(int64_t*)(arg3);
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(*(int64_t*)(arg3), *(int64_t*)(arg2));
            if (((vcall_1_1) & 1) != 0) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = *(int64_t*)(arg2);
                auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(*(int64_t*)(arg2), *(int64_t*)(arg1));
                if (((vcall_2_1) & 1) == 0) goto loc_a0da2c;
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_3_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_3_1) & 1) == 0) goto loc_a0da34;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_a0da38;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_a0da38:
        return ((int32_t)x19);
        loc_a0da2c:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_a0da38;
        loc_a0da34:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_a0da38;
        // 0xa0d94c..0xa0da54: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa0da54 (312 bytes, 78 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0da54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)(arg0));
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((arg0 + 0x10)), *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(vcall_0_2);
        x23 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_a0dae8;
            *(int64_t*)((char*)(arg0) + 0x10) = x1;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
            goto loc_a0db04;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
            auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x10), *(int64_t*)(arg0));
            x0 = (int64_t)(vcall_4_1);
            if (((x0) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        loc_a0db04:
        x8 = (int64_t)((arg0 + 24));
        if (x8 != arg1) {
            x24 = 0;
            do {
                auto vcall_10_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x8), *(int64_t*)(x23));
                x0 = (int64_t)(vcall_10_1);
                x23 = (int64_t)(x8);
                if (((x0) & 1) != 0) {
                    x22 = (int64_t)(*(int64_t*)(x23));
                    x25 = (int64_t)(x24);
                    loc_a0db34: // loop header
                    *(int64_t*)((char*)((arg0 + x25)) + 0x18) = *(int64_t*)((char*)((arg0 + x25)) + 0x10);
                    x26 = (int64_t)((arg0 + x25));
                    if (x25 != -16) {
                        auto vcall_13_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x22, *(int64_t*)((char*)(x26) + 0x8));
                        x0 = (int64_t)(vcall_13_1);
                        x25 = (int64_t)((x25 - 8));
                        if (((x0) & 1) != 0) goto loc_a0db34;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x22;
                }
                x8 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != arg1);
        }
        return x0;
        loc_a0dae8:
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x1;
        auto vcall_6_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x10));
        x0 = (int64_t)(vcall_6_1);
        if (((x0) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        }
        goto loc_a0db04;
        // 0xa0da54..0xa0db8c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xa0db8c (644 bytes, 161 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0db8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc4670) + (x8 << 2)) + g_data_0x1bc4670)))))) { // jump table @ 0x1bc4670
                case 0: case 1: goto loc_a0ddf4;
                case 2: goto loc_a0dbdc;
                case 3: goto loc_a0dc04;
                case 4: goto loc_a0dca8;
                case 5: goto loc_a0dc44;
                default: goto loc_a0dc64;
            }
            loc_a0ddf4:
            return x0;
        }
        loc_a0dc64:
        auto vcall_8_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)(arg0));
        auto vcall_8_2 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((arg0 + 0x10)), *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(vcall_8_2);
        x23 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(((int32_t)(vcall_8_1)))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_a0dd48;
            *(int64_t*)((char*)(arg0) + 0x10) = x1;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
            goto loc_a0dd64;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
            auto vcall_16_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x10), *(int64_t*)(arg0));
            if (((vcall_16_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        loc_a0dd64:
        x8 = (int64_t)((arg0 + 24));
        if (x8 != arg1) {
            x24 = 0;
            x25 = 0;
            do {
                auto vcall_24_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x8), *(int64_t*)(x23));
                x23 = (int64_t)(x8);
                if (((vcall_24_1) & 1) != 0) {
                    x22 = (int64_t)(*(int64_t*)(x23));
                    x27 = (int64_t)(x24);
                    loc_a0dd98: // loop header
                    *(int64_t*)((char*)((arg0 + x27)) + 0x18) = *(int64_t*)((char*)((arg0 + x27)) + 0x10);
                    x26 = (int64_t)((arg0 + x27));
                    if (x27 != -16) {
                        auto vcall_27_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x22, *(int64_t*)((char*)(x26) + 0x8));
                        x27 = (int64_t)((x27 - 8));
                        if (((vcall_27_1) & 1) != 0) goto loc_a0dd98;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x22;
                    x0 = (int64_t)(((x23 + 8) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_a0ddf4;
                }
                x8 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != arg1);
        }
        loc_a0ddf0:
        x0 = 1;
        goto loc_a0ddf4;
        loc_a0dbdc:
        auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)(arg0));
        if (((vcall_2_1) & 1) != 0) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_a0ddf0;
        loc_a0dc04:
        auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)(arg0));
        auto vcall_4_2 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(vcall_4_2);
        if ((((int32_t)(((int32_t)(vcall_4_1)))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_a0dd1c;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = x1;
            goto loc_a0ddf0;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
            auto vcall_13_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)(arg0));
            if (((vcall_13_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        goto loc_a0ddf0;
        loc_a0dc44:
        sub_a0d94c(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_a0ddf0;
        loc_a0dca8:
        sub_a0d7c8(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_a0ddf0;
        loc_a0dd1c:
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x1;
        auto vcall_18_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg1) - 0x8));
        if (((vcall_18_1) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
        }
        goto loc_a0ddf0;
        loc_a0dd48:
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x1;
        auto vcall_20_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x10));
        if (((vcall_20_1) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        }
        goto loc_a0dd64;
        // 0xa0db8c..0xa0de10: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x23bf7f0) ---
    //   [0] 0xa0becc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa0c0a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa0d0c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xa0d10c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa0c860  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x822284  inherited, implemented by StageModule; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x820dd8  inherited, implemented by StageModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xa0d024  own implementation (rendered above); introduced by StageModule
    //   [20] 0x8229b0  inherited, implemented by StageModule; introduced by StageModule
    //   [21] 0xa0d034  own implementation (rendered above); introduced by StageModule
    //   [22] 0x8226b0  inherited, implemented by StageModule; introduced by StageModule
    //   [23] 0x681a40  inherited, implemented by StageModule; introduced by StageModule
    //   [24] 0x681a48  inherited, implemented by StageModule; introduced by StageModule
    //   [25] 0xa0cdc8  own implementation (rendered above); introduced by StageModule
    //   [26] 0x823e78  inherited, implemented by StageModule; introduced by StageModule
    //   [27] 0x821ca4  inherited, implemented by StageModule; introduced by StageModule
};
