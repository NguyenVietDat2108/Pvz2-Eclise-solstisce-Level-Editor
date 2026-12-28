// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActionShowRiftZombossLevelSelect | VTable: 0x2378428 (11 virtual slots) | type_info 0x2378480 | sizeof: 0x10 (16 bytes)
// C++ name: ActionShowRiftZombossLevelSelect
// Inheritance (RTTI primary bases): ActionShowRiftZombossLevelSelect -> WorldMapAction -> CustomAction -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActionShowRiftZombossLevelSelect : public WorldMapAction {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_9; // +0x9

    // vtable[0] @ 0x5d1238 (168 bytes, 42 instructions)
    // strings: ["WorldMapAction","ActionShowRiftZombossLevelSelect"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a218));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a218) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a200));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x200) = call_2_1;
                auto call_2_2 = CustomAction_getRtClass_0x12ce8b4();
                call_2_1->vfunc_8("WorldMapAction", call_2_2, &WorldMapAction_construct_0x5d0ac4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
            }
            ((auto(*)(...))(x22))(x19, "ActionShowRiftZombossLevelSelect", x2, &ActionShowRiftZombossLevelSelect_construct_0x5d12e0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a218));
        }
        return x0;
        // 0x5d1238..0x5d12e0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5d1334 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5d1334..0x5d133c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5d4d08 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x5d4d08..0x5d4d68: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x5d133c (232 bytes, 58 instructions)
    // strings: ["UIWorldMapEventBar"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "UIWorldMapEventBar";
        auto call_0_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = WorldMap_EventBar_getRtClass_0x139248c();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        if (x20 != 0) {
            auto call_5_1 = sub_139a2d0(x20);
            x0 = (int64_t)(call_5_1);
        }
        this->u8_9 = 1;
        return x0;
        // 0x5d133c..0x5d1424: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d1190 (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto ActionShowRiftZombossLevelSelect_getRtClass_0x5d1190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a218));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a218) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a200));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x200) = call_2_1;
                auto call_2_2 = CustomAction_getRtClass_0x12ce8b4();
                call_2_1->vfunc_8("WorldMapAction", call_2_2, &WorldMapAction_construct_0x5d0ac4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
            }
            ((auto(*)(...))(x22))(x19, "ActionShowRiftZombossLevelSelect", x2, &ActionShowRiftZombossLevelSelect_construct_0x5d12e0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a218));
        }
        return x0;
        // 0x5d1190..0x5d1238: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5d12e0 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto ActionShowRiftZombossLevelSelect_construct_0x5d12e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(uint16_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)(call_0_1) = &vtable_ActionShowRiftZombossLevelSelect;
        return call_0_1;
        // 0x5d12e0..0x5d1334: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x62d280 (204 bytes, 51 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        sub_8bf6fc();
        auto call_2_2 = sub_123fa0c();
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto call_3_1 = sub_13a19f0();
            auto call_3_2 = sub_13a30d0(call_3_1, x19);
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_5_2 = sub_123ef84();
                    sub_8bf6fc();
                    auto call_5_4 = sub_123fa0c();
                    auto call_5_5 = sub_13a19f0();
                    auto call_5_6 = sub_13a30d0(call_5_5, call_5_4);
                    auto call_5_7 = sub_d9f340((call_5_6 + 64));
                    x0 = (int64_t)((((int32_t)(((int32_t)(call_5_2)))) >= ((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x28)))));
                }
            }
        }
        return x0;
        // 0x62d280..0x62d34c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x62d830 (280 bytes, 70 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            if (x0 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b26c(x20);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (((call_4_1) & 1) == 0) {
                    if (x20 == 0) goto loc_62d900;
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) == 0) goto loc_62d934;
                }
                loc_62d8b8: // loop header
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x20 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    memset@plt(call_8_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
                    *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_8_1);
                }
                auto call_9_1 = sub_111b408(x20);
                x0 = (int64_t)(((x19 - call_9_1) & (~((int64_t)((x19 - call_9_1)) >> 63))));
            }
        }
        loc_62d938:
        return x0;
        loc_62d900:
        auto call_10_1 = operator_new@plt(104);
        memset@plt(call_10_1, 0, 104);
        *(int64_t*)((char*)(x21) + 0x10) = call_10_1;
        *(int64_t*)(call_10_1) = &vtable_TimeMgr;
        x20 = (int64_t)(call_10_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) != 0) goto loc_62d8b8;
        loc_62d934:
        x0 = 0;
        goto loc_62d938;
        // 0x62d830..0x62d948: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x6307b4 (232 bytes, 58 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6307b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(0x180);
        sub_81c094();
        *(int64_t*)(call_0_1) = &vtable_AdaptorRiftZombossLevelSetup;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftZombossLevelSetup + 840)), 1, (&vtable_AdaptorRiftZombossLevelSetup + 928));
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x158) = 0;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(uint8_t*)((char*)(call_0_1) + 0x15c) = 0;
        x0 = (int64_t)((call_0_1 + 272));
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)((call_0_1 + 304));
        if (x0 != arg0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v1_1);
        }
        *(__int128*)((char*)(x22) + 0xc) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)(x22) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(x20) + 0x150) = *(int64_t*)((char*)(arg1) + 0x28);
        return sub_81c4fc(x20);
        // 0x6307b4..0x63089c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x6327cc (428 bytes, 107 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6327cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_62d280();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            auto call_1_2 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_2);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_1_2) + 0xb) = *(__int128*)((char*)("RiftZombossAvailabiltyTimer") + 0xb);
            *(__int128*)(call_1_2) = *(__int128*)("RiftZombossAvailabiltyTimer");
            *(uint8_t*)((char*)(call_1_2) + 0x1b) = 0;
            auto call_1_3 = sub_75c7c0(call_1_1, sp);
            x19 = (int64_t)(((int32_t)(call_1_3)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x19) & 1) == 0) goto loc_63292c;
            sub_8bf6fc();
            auto call_4_2 = sub_123fa0c();
            x0 = (int64_t)(call_4_2);
            x19 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_632930;
            auto call_5_1 = sub_13a19f0();
            auto call_5_2 = sub_13a30d0(call_5_1, x19);
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_632930;
            auto call_6_1 = sub_d9f340((x0 + 64));
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) goto loc_632930;
            sub_8bf6fc();
            auto call_7_2 = sub_1456dc4();
            sub_8bf6fc();
            auto call_7_4 = sub_123fa0c();
            auto call_7_5 = sub_13a19f0();
            auto call_7_6 = sub_13a30d0(call_7_5, call_7_4);
            auto call_7_7 = sub_d9f340((call_7_6 + 64));
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_7_7) + 0x40))); // 0x6328c4
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(((int64_t)(((s0 * 3600.0f) + ((float)((int64_t)(call_7_2)))))));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_111b408(x19);
            auto call_9_2 = sub_62d830();
            x0 = (int64_t)(((call_9_2 < (x21 - call_9_1)) ? call_9_2 : (x21 - call_9_1)));
            goto loc_632930;
        }
        x0 = 0;
        loc_632930:
        return x0;
        loc_63292c:
        auto call_11_1 = sub_62d830();
        x0 = (int64_t)(call_11_1);
        goto loc_632930;
        // 0x6327cc..0x632978: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7aad68 (476 bytes, 119 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7aad68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_142ce54(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg3)));
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2b9))) != 0) goto loc_7aae28;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x23c))) != 0) goto loc_7aae28;
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) != 4) goto loc_7aae28;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
            }
            auto vcall_6_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_6_1);
            if (x0 != 0) {
                sub_1242904(x0, 0, *(float*)((char*)(arg0) + 0x318));
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_7aae70;
            sub_caee34(*(int64_t*)(0x2574520));
            goto loc_7aaef8;
        }
        return sub_94046c(*(int64_t*)(0x2593760));
        loc_7aae28:
        *(uint8_t*)((char*)(arg0) + 0x2b9) = 1;
        x0 = (int64_t)((arg0 + 712));
        if (x0 != arg1) {
            auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_12_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v12_1);
            x0 = (int64_t)(call_12_2);
        }
        *(int32_t*)((char*)(arg0) + 0x2e0) = ((int32_t)x19);
        return x0;
        loc_7aae70:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Map_Select_Level", 0);
        loc_7aaef8:
        return sub_cad7cc(*(int64_t*)(0x2574520), arg1, ((int32_t)x19));
        // 0x7aad68..0x7aaf44: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x942290 (708 bytes, 177 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_942290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_40 = 0;
        auto call_0_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0xb48) = call_0_1;
        auto v0_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) + 1));
        auto v0_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) + 1));
        call_0_1->vfunc_52(((int32_t)(((int32_t)(v0_3))) >> 1), ((int32_t)(((int32_t)(v0_4))) >> 1), ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0xb48));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb48));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
        sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), *(int64_t*)((char*)(arg0) + 0xb48));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(*(int64_t*)((char*)(arg0) + 0xb48));
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xb48), arg3);
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xb48), arg4);
        auto call_0_16 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(*(int64_t*)((char*)(arg0) + 0xb48), call_0_16, 0x25758f8);
        auto call_0_18 = sub_78dc64(*(int64_t*)(0x25759e0));
        sub_153bc90(sp, 1);
        sub_10dcca0(*(int64_t*)((char*)(arg0) + 0xb48), call_0_18, sp);
        sub_10dda78(*(int64_t*)((char*)(arg0) + 0xb48), 1);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
        if (*(int64_t*)((char*)(arg5) + 0x18) == 0) {
            if (*(int64_t*)((char*)(arg5) + 0x8) == 0) goto loc_9424e8;
        }
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg5) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg5) + 0x8);
        local_40 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x28));
        loc_942494: // loop header
        sub_10dd298(x21, sp, &local_18, 3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
        return x0;
        loc_9424e8:
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x942554);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        local_40 = (int64_t)(g_data_0x9595a4);
        goto loc_942494;
        // 0x942290..0x942554: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x942554 (72 bytes, 18 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_942554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(*(int64_t*)((char*)(arg0) + 0xb48));
        auto vcall_0_2 = arg0->vfunc_41(*(int64_t*)((char*)(arg0) + 0xb48));
        *(int64_t*)((char*)(arg0) + 0xb48) = 0;
        return vcall_0_2;
        // 0x942554..0x94259c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcac7a4 (32 bytes, 8 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 25, 0, 0);
        // 0xcac7a4..0xcac7c4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcad7cc (1008 bytes, 252 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x22 == 0) {
            operator_new@plt(280);
            sub_d7f154();
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_2_1 = sub_8bf6fc();
        sub_d7f1a8(x22, call_2_1, arg1, /* sret_x8= */ &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        if (x0 == 0) {
            auto call_3_1 = operator_new@plt(280);
            sub_d7f154(call_3_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_4_1 = sub_d7f9d8(x0, &local_8);
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(280);
                sub_d7f154(call_6_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
            }
            auto call_7_1 = sub_d7fbe0(x0, &local_8, 1);
            x0 = (int64_t)(call_7_1);
            if (((x0) & 1) != 0) {
                if (*(int64_t*)((char*)(x23) + 0x820) == 0) {
                    auto call_9_1 = operator_new@plt(280);
                    sub_d7f154(call_9_1);
                }
                auto call_10_1 = sub_d807cc();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                x22 = (int64_t)(call_10_1);
                if (x0 == 0) {
                    auto call_11_1 = operator_new@plt(232);
                    sub_9ea554(call_11_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
                }
                sub_9ef5f0(x0, *(int32_t*)((char*)(x22) + 0x80), /* sret_x8= */ sp);
                auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, sp, /* sret_x8= */ &local_20);
                auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x23 = (int64_t)(call_12_2);
                if (((call_12_4) & 1) != 0) goto loc_cad940;
                auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_13_1)));
                x0 = (int64_t)(call_13_2);
                if (x0 == 0) goto loc_cad940;
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_14_1);
                goto loc_cad944;
            }
        }
        x22 = 0;
        loc_cad9e0:
        auto v23_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v23_1);
        if (x9 != 7) {
            if (x9 != 6) goto loc_cada64;
            auto call_25_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "egypt7", 6);
            x0 = (int64_t)(call_25_1);
            if (((int32_t)(x0)) != 0) goto loc_cada64;
            goto loc_cada48;
        }
        auto call_27_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "pirate1", 7);
        x0 = (int64_t)(call_27_1);
        if (((int32_t)(x0)) == 0) {
            loc_cada48:
            auto call_28_1 = sub_8bf6fc();
            auto call_28_2 = sub_1245b9c(call_28_1, 18);
            x0 = (int64_t)(call_28_2);
            if (((x0) & 1) == 0) {
                auto call_29_1 = sub_8bf6fc();
                *(int32_t*)((char*)(call_29_1) + 0x8) = 18;
                x0 = (int64_t)(call_29_1);
            }
        }
        loc_cada64:
        if ((((int32_t)x22) & 1) == 0) {
            x0 = (int64_t)((arg0 + 4936));
            if (x0 != arg1) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v32_1);
            }
            *(uint8_t*)((char*)(arg0) + 5056) = 0;
            *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x20);
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
                if (x0 != 0) {
                    x0->vfunc_3();
                }
            }
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            auto call_36_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 10, 1, 1);
            x0 = (int64_t)(call_36_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_cad940:
        x23 = 0;
        loc_cad944:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_17_2 = sub_8bf6fc();
        if (call_17_2 != x23) {
            x22 = 0;
        } else {
            x0 = (int64_t)((arg0 + 4936));
            x8 = (int64_t)((x22 + 40));
            x23 = (int64_t)(*(int32_t*)((char*)(x22) + 0x40));
            if (x0 != x8) {
                auto v20_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x38) : (x8 + 1));
                auto v20_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x28)) >> 1) : *(int64_t*)((char*)(x22) + 0x30));
                sub_5afa28(x0, v20_1, v20_2);
            }
            *(uint8_t*)((char*)(arg0) + 5056) = 1;
            *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x23);
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 10, 1, 1);
            sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
            x22 = 1;
        }
        auto call_22_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_22_1);
        goto loc_cad9e0;
        // 0xcad7cc..0xcadbbc: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // helper @ 0xcaee34 (16 bytes, 4 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caee34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xd0) = 1;
        return;
        // 0xcaee34..0xcaee44: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd807cc (8 bytes, 2 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d807cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 16);
        // 0xd807cc..0xd807d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd9f340 (572 bytes, 143 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_d9f57c(x19, 120, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd9f340..0xd9f57c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xd9f57c (280 bytes, 70 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f57c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xd9f57c..0xd9f694: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x10dcca0 (16 bytes, 4 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dcca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x208) = arg1;
        *(__int128*)((char*)(arg0) + 0xd4) = *(__int128*)(arg2);
        return;
        // 0x10dcca0..0x10dccb0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139a2d0 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a2d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_62e7a4(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_62d830();
            if (call_1_1 >= 1) {
                auto call_2_1 = sub_6327cc();
                if (call_2_1 > 0) {
                    *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x139a618);
                    local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                    sub_6307b4((x19 + 184), &local_8);
                    goto loc_139a36c;
                }
            }
            sub_139a39c(arg0);
            loc_139a36c:
            x0 = 1;
        }
        return x0;
        // 0x139a2d0..0x139a39c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x139a39c (636 bytes, 159 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a39c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_6327cc(arg0);
        if (call_0_1 > 0) {
            x23 = 0;
        } else {
            auto call_2_1 = sub_62d830();
            x23 = (int64_t)((call_2_1 > 0));
        }
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 490);
        auto call_3_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 280);
        local_30 = 0;
        local_20 = 0;
        sub_5b5b84(&local_20, ((((int32_t)x23) != 0) ? "[" : "["), ((((int32_t)x23) != 0) ? 26 : 18));
        local_18 = 0;
        local_8 = 0;
        sub_5b5b84(&local_8, ((((int32_t)x23) != 0) ? "[" : "["), ((((int32_t)x23) != 0) ? 31 : 23));
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x139a700);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_942290(*(int64_t*)(0x2593760), ((int32_t)(((int32_t)(call_3_1)))), ((int32_t)(((int32_t)(call_3_2)))), &local_20, &local_8, &local_38);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_9_1 = sub_a38d18(x8, "Play_UI_Menu_PopUp_General", 0);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x139a39c..0x139a618: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x139a618 (232 bytes, 58 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14d5764("WorldMap::onStartRiftLevel - Starting zomboss level from rift dialog callback: %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ sp);
        sub_1687d10(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_62d830();
        if (call_2_1 >= 1) {
            auto call_3_1 = sub_6327cc();
            if (call_3_1 > 0) {
                auto call_4_1 = sub_7aad68(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8), arg1, 5, 0);
                x0 = (int64_t)(call_4_1);
                goto loc_139a6bc;
            }
        }
        auto call_5_1 = sub_139a39c(arg0);
        x0 = (int64_t)(call_5_1);
        loc_139a6bc:
        return x0;
        // 0x139a618..0x139a700: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x139a700 (36 bytes, 9 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_942554(*(int64_t*)(0x2593760));
        sub_ce4dc8();
        return sub_cac7a4();
        // 0x139a700..0x139a724: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139a724 (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x139a724..0x139a740: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x139a75c (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x139a75c..0x139a778: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x142ce54 (124 bytes, 31 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ce54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto call_0_1 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x168)) + 0x40));
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x168) + 0x38));
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x168));
            x10 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38)));
            if (v1_1 == 5) {
                auto call_2_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x48) : (x8 + 1)), "egypt", 5);
                if (((int32_t)(call_2_1)) == 0) {
                    return 1;
                }
            }
        }
        return sub_ce4214();
        // 0x142ce54..0x142ced0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1456dc4 (24 bytes, 6 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int64_t*)((char*)(call_0_1) + 0x228);
        // 0x1456dc4..0x1456ddc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x2378428) ---
    //   [0] 0x5d1238  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5d1334  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5d50d8  inherited, implemented by CustomAction; introduced by Sexy::RtObject
    //   [3] 0x5d4d08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d133c  own implementation (rendered above); introduced by CustomAction
    //   [8] 0x5d4c3c  inherited, implemented by CustomAction; introduced by CustomAction
    //   [9] 0x5d4c40  inherited, implemented by CustomAction; introduced by CustomAction
    //   [10] 0x5d4c44  inherited, implemented by WorldMapAction; introduced by WorldMapAction
};
