// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatGameChangePlantBoostCommand | VTable: 0x24a4db8 (10 virtual slots) | type_info 0x24a4e10
// C++ name: CheatGameChangePlantBoostCommand
// Inheritance (RTTI primary bases): CheatGameChangePlantBoostCommand -> CheatToggle -> Cheat -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatGameChangePlantBoostCommand : public CheatToggle {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int32_t i32_28; // +0x28

    // vtable[0] @ 0x11d1054 (100 bytes, 25 instructions)
    // strings: ["CheatGameChangePlantBoostCommand"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d488));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d488) = call_1_1;
            auto call_1_2 = sub_6a85a8();
            call_1_1->vfunc_8("CheatGameChangePlantBoostCommand", call_1_2, g_data_0x11d10b8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d488));
        }
        return x0;
        // 0x11d1054..0x11d10b8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11d1118 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11d1118..0x11d1120: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d55c4 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x11d55c4..0x11d560c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11d1120 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        if (x8 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        }
        auto call_2_1 = sub_10ccd0c(x8, this->i32_28);
        return (call_2_1 != 0);
        // 0x11d1120..0x11d118c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x11d118c (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this);
        if (x8 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        }
        if ((((int32_t)x19) & 1) != 0) {
            sub_10cd7e4();
        } else {
            sub_10cc578();
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x11d118c..0x11d122c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[9] @ 0x11d122c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_7() /* CheatGameChangePlantBoostCommand::vfunc_7 */;
        this->vfunc_8(((int32_t)((((int32_t)((~((int32_t)(vcall_0_1))))) & 1)))) /* CheatGameChangePlantBoostCommand::vfunc_8 */;
        return ((int32_t)((((int32_t)((~((int32_t)(vcall_0_1))))) & 1)));
        // 0x11d122c..0x11d1274: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62b6dc (32 bytes, 8 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62b6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_2();
        return (vcall_0_1 + 8);
        // 0x62b6dc..0x62b6fc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd74ec4 (336 bytes, 84 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d74ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x19 != x22) {
            x23 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x78))) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    *(uint8_t*)((char*)(x20) + 0x78) = 0;
                    x23 = 1;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            goto loc_d74fc4;
        }
        x23 = 0;
        loc_d74fc4:
        return (((int32_t)x23) & 1);
        // 0xd74ec4..0xd75014: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xd75014 (264 bytes, 66 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584d00));
            if (x0 == 0) {
                operator_new@plt(88);
                sub_1433214();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            }
            sub_1433290(x0, arg1, g_data_0x2584ca0, /* sret_x8= */ sp);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            if (x0 == 0) {
                auto call_4_1 = operator_new@plt(88);
                sub_1433214(call_4_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            }
            auto call_5_1 = sub_14345dc(x0, sp);
            x19 = (int64_t)(((int32_t)(call_5_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return (((int32_t)x19) & 1);
        // 0xd75014..0xd7511c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x10cc2bc (628 bytes, 157 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc2bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x11 = (int64_t)(v0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x21 = (int64_t)(((int32_t)(arg2)));
        if ((*(int64_t*)((char*)(x20) + 0x8) - x8) != 0) {
            x9 = 0;
            x10 = 0;
            x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
            x12 = 0x100000000;
            x13 = (int64_t)(x8);
            loc_10cc318: // loop header
            if (((int32_t)(*(int32_t*)(x13))) != ((int32_t)x19)) {
                x9 = (int64_t)((x9 + x12));
                x10 = (int64_t)((x10 + 1));
                x13 = (int64_t)((x13 + 48));
                if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_10cc318;
                goto loc_10cc3a4;
            }
            if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                *(int32_t*)((char*)((x8 + (((int64_t)(x9) >> 32) * 48))) + 0x8) = ((int32_t)x21);
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x22 = (int64_t)(((int64_t)(x9) >> 32));
                if (x21 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_7_1);
                }
                auto call_8_1 = sub_111b214(x21);
                *(int64_t*)((char*)((*(int64_t*)(x20) + (x22 * 48))) + 0x28) = call_8_1;
                goto loc_10cc474;
            }
        }
        loc_10cc3a4:
        x22 = (int64_t)TimeMgr::GetInstance();
        auto call_11_1 = sub_111b214(x22);
        local_20 = 0;
        local_28 = 0;
        local_18 = 0;
        local_8 = (int64_t)(((int32_t)x19));
        local_10 = (int64_t)(((int32_t)x21));
        local_30 = (int64_t)(call_11_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x10))) {
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(local_10));
            *(int64_t*)((char*)(x8) + 0x18) = 0;
            *(int64_t*)((char*)(x8) + 0x20) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = local_8;
            *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(x8) + 0x20) = local_28;
            *(int64_t*)((char*)(((char*)(&local_8) + 16)) + 0x8) = 0;
            *(int64_t*)((char*)(((char*)(&local_8) + 16)) + 0x10) = 0;
            *(int64_t*)(((char*)(&local_8) + 16)) = 0;
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 48);
        } else {
            sub_10ce7cc(x20, &local_8);
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        loc_10cc474:
        auto vcall_15_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x10cbca8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_15_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_15_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_15_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_16_1 = x21->vfunc_5(((int32_t)x19));
                x0 = (int64_t)(vcall_16_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_19_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x10cc2bc..0x10cc530: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x10cc578 (64 bytes, 16 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_10cc5b8(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            return sub_10cc2bc(arg0, ((int32_t)x19), 0);
        }
        return x0;
        // 0x10cc578..0x10cc5b8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10cc5b8 (316 bytes, 79 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) != 0) {
            auto v1_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x11 = (int64_t)(v1_1);
            if ((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
                x12 = 0x100000000;
                x13 = (int64_t)(x8);
                loc_10cc648: // loop header
                if (((int32_t)(*(int32_t*)(x13))) != ((int32_t)x19)) {
                    x9 = (int64_t)((x9 + x12));
                    x10 = (int64_t)((x10 + 1));
                    x13 = (int64_t)((x13 + 48));
                    if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_10cc648;
                    goto loc_10cc698;
                }
                if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)((x8 + (((int64_t)(x9) >> 32) * 48))) + 0x8))) != 0) {
                        auto call_8_1 = sub_10cc8b0();
                        x19 = (int64_t)((((int32_t)(call_8_1)) ^ 1));
                        if (((local_0) & 1) != 0) goto loc_10cc6a4;
                        goto loc_10cc6ac;
                    }
                }
            }
        }
        loc_10cc698:
        x19 = 0;
        loc_10cc6ac:
        return (((int32_t)x19) & 1);
        // 0x10cc5b8..0x10cc6f4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x10cc8b0 (372 bytes, 93 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 984));
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_10cc94c;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_10cc94c;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_4_1);
                goto loc_10cc950;
            }
            x19 = 0;
            loc_10cc9c0:
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        return ((int32_t)x19);
        loc_10cc94c:
        x19 = 0;
        loc_10cc950:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c2))) != 0));
        }
        goto loc_10cc9c0;
        // 0x10cc8b0..0x10cca24: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x10ccd0c (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ccd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x11 = (int64_t)(v0_1);
        if ((*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(x0) + 0x20))) == 0) {
            return sub_10ccd8c(x0, x1, 0);
        }
        x9 = 0;
        x10 = 0;
        x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
        x12 = 0x100000000;
        x13 = (int64_t)(x8);
        loc_10ccd44: // loop header
        if (((int32_t)(*(int32_t*)(x13))) != ((int32_t)x1)) {
            x9 = (int64_t)((x9 + x12));
            x10 = (int64_t)((x10 + 1));
            x13 = (int64_t)((x13 + 48));
            if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_10ccd44;
            return sub_10ccd8c(x0, x1, 0);
        }
        if ((((int32_t)x10) & (1ULL << 31)) == 0) {
            return sub_10ccd8c(x0, x1, *(int32_t*)((char*)((x8 + (((int64_t)(x9) >> 32) * 48))) + 0x8));
        }
        return sub_10ccd8c(x0, x1, 0);
        // 0x10ccd0c..0x10ccd8c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x10ccd8c (572 bytes, 143 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ccd8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1182b6c();
        sub_1182db0(call_0_1, ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_8);
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_10_2 = sub_c6cd8c(x20, -1, -1, 0);
                x20 = (int64_t)(call_10_2);
                x23 = (int64_t)(*(int64_t*)((char*)(call_10_2) + 0x120));
                if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x128) - *(int64_t*)((char*)(x20) + 0x120))) >> 4))) >= 1) {
                    x24 = 0;
                    x25 = 0;
                    do {
                        x21 = (int64_t)RtWeakPtr_Resolve((x23 + x24));
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) == ((int32_t)x19)) goto loc_10ccf7c;
                        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x120));
                        x24 = (int64_t)((x24 + 16));
                        x25 = (int64_t)((x25 + 1));
                    } while (x25 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x128) - x23)) >> 4))))));
                }
            }
        }
        x19 = 0;
        loc_10ccf44: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        loc_10ccf7c:
        x19 = (int64_t)((x23 + x24));
        goto loc_10ccf44;
        // 0x10ccd8c..0x10ccfc8: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0x10cd5b8 (380 bytes, 95 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cd5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1182b6c();
        sub_1182db0(call_0_1, ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = sub_c6cd8c(x19, -1, -1, 0);
        x21 = (int64_t)(*(int64_t*)((char*)(call_4_2) + 0x128));
        if (*(int64_t*)((char*)(call_4_2) + 0x120) != x21) {
            x19 = (int64_t)RtWeakPtr_Resolve((x21 - 16));
            x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x28));
            goto loc_10cd6c8;
        }
        x19 = 0;
        loc_10cd6c8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0x10cd5b8..0x10cd734: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x10cd7e4 (68 bytes, 17 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cd7e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_10cd5b8(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(((int32_t)(call_0_1)));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(((int32_t)(x0)))) != 0) {
            return sub_10cc2bc(arg0, ((int32_t)x19), ((int32_t)x8));
        }
        return x0;
        // 0x10cd7e4..0x10cd828: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10ce7cc (420 bytes, 105 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ce7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x555555555555555;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_10ce960;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_10ce850: // loop header
            *(int32_t*)((char*)((x0 + (x22 * 48))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x18) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x20) = 0;
            *(int64_t*)((x0 + (x22 * 48))) = *(int64_t*)(arg1);
            *(__int128*)((char*)((x0 + (x22 * 48))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x22 * 48)));
            x9 = (int64_t)((x0 + (x21 * 48)));
            x10 = (int64_t)(((x0 + (x22 * 48)) + 48));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int32_t*)((char*)((x8 + x12)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x13 + x12)) - 0x28)));
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = *(int64_t*)((char*)((x13 + x12)) - 0x30);
                    *(__int128*)((char*)((x8 + x12)) - 0x20) = *(__int128*)((char*)((x13 + x12)) - 0x20);
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = *(int64_t*)((char*)((x13 + x12)) - 0x10);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    x12 = (int64_t)((x12 - 48));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_10ce908;
            }
            x20 = (int64_t)(x11);
            loc_10ce908:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x20));
                    x19 = (int64_t)((x11 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x18) = x0;
                        auto call_11_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_11_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10ce960:
        x0 = 0;
        goto loc_10ce850;
        // 0x10ce7cc..0x10ce970: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x1182db0 (284 bytes, 71 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1182db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_1175f5c(/* sret_x8= */ sp);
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
        auto call_2_1 = sub_5badac((x20 + 8), sp);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
            x0 = (int64_t)(call_3_2);
        } else {
            auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_4_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x1182db0..0x1182ecc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24a4db8) ---
    //   [0] 0x11d1054  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11d1118  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6aa118  inherited, implemented by Cheat; introduced by Sexy::RtObject
    //   [3] 0x11d55c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11d1120  own implementation (rendered above); introduced by CheatToggle
    //   [8] 0x11d118c  own implementation (rendered above); introduced by CheatToggle
    //   [9] 0x11d122c  own implementation (rendered above); introduced by CheatToggle
};
