// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantNightshade | VTable: 0x2459bd8 (121 virtual slots) | type_info 0x2459fa0
// C++ name: PlantNightshade
// Inheritance (RTTI primary bases): PlantNightshade -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantNightshade : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    int32_t i32_14; // +0x14
    uint8_t u8_18; // +0x18

    // vtable[0] @ 0xe8dfb8 (104 bytes, 26 instructions)
    // strings: ["PlantNightshade"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b18));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586b18) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantNightshade", call_1_2, g_data_0xe8e020);
            sub_e8e070();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b18));
        }
        return x0;
        // 0xe8dfb8..0xe8e020: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe8e134 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe8e134..0xe8e13c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101778c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101778c..0x10177b0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe8e41c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_18 = 0;
        this->i32_14 = 0x7f7fffff;
        sub_e8e460(this, 3);
        sub_e8e598(this);
        return sub_e8e828(this, 10);
        // 0xe8e41c..0xe8e460: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xe8f888 (268 bytes, 67 instructions)
    // strings: ["Play_Plant_NightShade_Fire"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) != 12) {
            auto vcall_1_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            if (((vcall_1_1) & 1) == 0) goto loc_e8f94c;
        }
        auto call_2_1 = sub_e8f724(this);
        *(int32_t*)((char*)(this->m_plant) + 0x108) = ((int32_t)(call_2_1));
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_2) + 0xa) = *(__int128*)((char*)("Play_Plant_NightShade_Fire") + 0xa);
        *(__int128*)(call_2_2) = *(__int128*)("Play_Plant_NightShade_Fire");
        *(uint8_t*)((char*)(call_2_2) + 0x1a) = 0;
        sub_10b0608(this->m_plant, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_1276144(this->m_plant, arg1, 1);
        x0 = (int64_t)(call_4_1);
        loc_e8f950:
        return x0;
        loc_e8f94c:
        x0 = 0;
        goto loc_e8f950;
        // 0xe8f888..0xe8f994: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[28] @ 0xe90008 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 3;
        // 0xe90008..0xe90014: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xe8f69c (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) - 11)))) < (uint64_t)(2)) {
            loc_e8f6c0: // loop header
            x0 = 0;
            loc_e8f6c4: // loop header
            return x0;
        }
        auto call_3_1 = sub_127bbdc();
        x0 = 0;
        x8 = (int64_t)(((int32_t)(call_3_1)));
        if (((int32_t)(this->i32_10)) < 1) goto loc_e8f6c4;
        if ((((int32_t)x8) & 1) == 0) goto loc_e8f6c4;
        auto call_5_1 = sub_e8f724(this);
        auto call_5_2 = PlantFramework_vfunc_33_0x7c71e0(this, ((int32_t)(call_5_1)));
        if (((call_5_2) & 1) == 0) goto loc_e8f6c0;
        x8 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x9c))) != 12) {
            *(int32_t*)((char*)(x8) + 0x9c) = 12;
        }
        x0 = 1;
        goto loc_e8f6c4;
        // 0xe8f69c..0xe8f724: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xe8eb9c (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        sub_e8ec50(this);
        if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 10) {
            sub_e8f214(this, /* sret_x8= */ sp);
            if (x20 != 0) {
                operator_delete@plt(x20);
            }
            if (x22 != x20) {
                if (((int32_t)(this->i32_10)) >= 1) {
                    auto call_5_1 = sub_127bbdc(this->m_plant);
                    if (((call_5_1) & 1) == 0) {
                        sub_e8e828(this, 11);
                    }
                }
            }
        }
        auto call_7_1 = sub_e8e598(this);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0xe8eb9c..0xe8ec50: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x10177b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x10177b0..0x10177b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe8ffdc (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_18 = 1;
        sub_e8e598(this);
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xe8ffdc..0xe90008: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe90014 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        sub_e8e460(this, 3);
        return sub_e8e828(this, 10);
        // 0xe90014..0xe9004c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xe8f994 (356 bytes, 89 instructions)
    // strings: ["onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        props_0_1->vfunc_34(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xe8f994..0xe8faf8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[86] @ 0xe8faf8 (156 bytes, 39 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_e8fb54;
        }
        loc_e8fb44: // loop header
        x0 = 0;
        loc_e8fb48: // loop header
        return x0;
        loc_e8fb54:
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        if (((int32_t)(x8)) != 12) {
            if (((int32_t)x8) != 11) goto loc_e8fb44;
            auto call_6_1 = sub_e8fbd8(this);
            if (((call_6_1) & 1) == 0) goto loc_e8fb44;
        }
        x8 = (int64_t)(this->i32_10);
        if (((int32_t)(x8)) != 0) {
            sub_e8e460(this, (((int32_t)x8) - 1));
        }
        x0 = 1;
        goto loc_e8fb48;
        // 0xe8faf8..0xe8fb94: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xe8ffbc (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0x9c))) - 11)))) <= (uint64_t)(1)) {
            return sub_e8e828(x0, 10);
        }
        return x0;
        // 0xe8ffbc..0xe8ffdc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7f6b38 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f6b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
        sub_7f6c0c(arg0, arg1, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
        sub_7f6df4(arg0, arg1, &local_8);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x7f6b38..0x7f6c0c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x7f6c0c (488 bytes, 122 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f6c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_7f7680(arg2);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x28) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
                if ((*(int64_t*)((char*)(arg0) + 0x38) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x2c) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48)));
                if ((*(int64_t*)((char*)(arg0) + 0x50) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg2);
            x0 = (int64_t)(call_13_1);
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (*(int64_t*)((char*)(arg1) + 0x8) == x22) {
            } else {
                loc_7f6d40: // loop header
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 == 0) goto loc_7f6d30;
                auto call_17_1 = sub_c36fe4();
                auto vcall_17_2 = x23->vfunc_4(call_17_1);
                x0 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x23 : 0));
                if (x21 == 0) goto loc_7f6d30;
                if (x0 == 0) goto loc_7f6d30;
                auto call_19_1 = sub_c56b90(x0, *(int32_t*)((char*)(arg0) + 0x28), x21);
                x0 = (int64_t)(call_19_1);
                if (((x0) & 1) == 0) goto loc_7f6d30;
                x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8))) >> 3));
                if ((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8)) != 0) {
                    auto call_21_1 = memmove@plt(x22);
                    x0 = (int64_t)(call_21_1);
                }
                *(int64_t*)((char*)(arg1) + 0x8) = (x22 + (x23 << 3));
                if ((x22 + (x23 << 3)) != x22) goto loc_7f6d40;
            }
        }
        do {
            return x0;
            loc_7f6d30: // loop header
            x22 = (int64_t)((x22 + 8));
        } while (*(int64_t*)((char*)(arg1) + 0x8) == x22);
        goto loc_7f6d40;
        // 0x7f6c0c..0x7f6df4: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x7f6df4 (484 bytes, 121 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f6df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_7f7680(arg2);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x28) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
                if ((*(int64_t*)((char*)(arg0) + 0x38) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x2c) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48)));
                if ((*(int64_t*)((char*)(arg0) + 0x50) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (*(int64_t*)((char*)(arg1) + 0x8) == x22) {
            } else {
                loc_7f6ed4: // loop header
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 == 0) goto loc_7f6ec4;
                auto call_13_1 = sub_8051ec();
                auto vcall_13_2 = x23->vfunc_4(call_13_1);
                x0 = (int64_t)(vcall_13_2);
                if (((x0) & 1) == 0) goto loc_7f6ec4;
                x25 = (int64_t)(call_14_1);
                x24 = (int64_t)RtWeakPtr_Resolve(arg2);
                auto call_18_2 = sub_8078a4(x23, ((int32_t)x24), x25);
                x0 = (int64_t)(call_18_2);
                if (((x0) & 1) == 0) goto loc_7f6ec4;
                x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8))) >> 3));
                if ((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8)) != 0) {
                    auto call_20_1 = memmove@plt(x22);
                    x0 = (int64_t)(call_20_1);
                }
                *(int64_t*)((char*)(arg1) + 0x8) = (x22 + (x23 << 3));
                if ((x22 + (x23 << 3)) != x22) goto loc_7f6ed4;
            }
        }
        do {
            return x0;
            loc_7f6ec4: // loop header
            x22 = (int64_t)((x22 + 8));
        } while (*(int64_t*)((char*)(arg1) + 0x8) == x22);
        goto loc_7f6ed4;
        // 0x7f6df4..0x7f6fd8: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x8abaa0 (424 bytes, 106 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8abaa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x22) >= (uint64_t)(0x666666666666667)) goto loc_8abbe8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8abbe0;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_8abb8c;
                            goto loc_8abb9c;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_8abb8c:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_8abb9c:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int32_t*)((char*)(x20) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x20)));
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x25 = (int64_t)((x25 + 40));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_8abbe0:
        throw_length_error_0x5ac64c(x20);
        loc_8abbe8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8abaa0..0x8abc48: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0xdc4e24 (556 bytes, 139 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc4e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x28))) >> 1) : *(int64_t*)((char*)((arg0 + 0x28)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x28)));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x28))) >> 1));
        x20 = (int64_t)((arg0 + 0x28));
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(*(uint8_t*)(arg2));
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x2 == v0_2) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x38) : (arg0 + 1)));
            x1 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) {
                    loc_dc5034:
                    return x0;
                }
                x8 = (int64_t)((arg0 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_dc4ed8;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_dc5034;
            }
            if (x2 == 0) goto loc_dc5034;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_dc5034;
        }
        loc_dc4ed8:
        x24 = (int64_t)((arg0 + 24));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x26) {
            x25 = (int64_t)((arg2 + 1));
            loc_dc4efc:
            auto v12_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
            x2 = (int64_t)(v12_1);
            x8 = (int64_t)((x26 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1));
            if (x2 == (((((int32_t)x23) & 1) == 0) ? ((uint64_t)((((int32_t)x23) & 254)) >> 1) : x27)) {
                x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x23) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg2) + 0x10)));
                if ((((int32_t)x9) & 1) != 0) goto loc_dc4f80;
                if (x2 == 0) goto loc_dc4f94;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                loc_dc4f54: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_dc4f54;
                    goto loc_dc4f94;
                }
            }
            x22 = 0;
            loc_dc4f98:
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x38));
            x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x40));
            if (x23 != x27) {
                do {
                    auto call_24_1 = sub_9db8d0(arg1, x23, ((int32_t)x22));
                    x0 = (int64_t)(call_24_1);
                    x23 = (int64_t)((x23 + 24));
                } while (x27 != x23);
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x9 != 0) {
                do {
                    x8 = (int64_t)(x9);
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (*(int64_t*)(x8) != 0);
                goto loc_dc5004;
            }
            x8 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            x9 = (int64_t)((x26 + 0x10));
            if (*(int64_t*)(x8) != x26) {
                do {
                    bool cond_29 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                    x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                    x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                } while (cond_29);
            }
            loc_dc5004:
            if (x24 != x8) goto loc_dc4ef0;
        }
        if (x20 != arg2) {
            auto v32_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_32_2 = sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v32_1);
            x0 = (int64_t)(call_32_2);
        }
        goto loc_dc5034;
        loc_dc4ef0: // loop header
        x23 = (int64_t)(*(uint8_t*)(arg2));
        x26 = (int64_t)(x8);
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        goto loc_dc4efc;
        loc_dc4f80:
        if (x2 != 0) {
            auto call_21_1 = memcmp@plt();
            x0 = (int64_t)(call_21_1);
            x22 = (int64_t)((((int32_t)(call_21_1)) == 0));
        } else {
            loc_dc4f94:
            x22 = 1;
        }
        goto loc_dc4f98;
        // 0xdc4e24..0xdc5050: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0xe8dadc (196 bytes, 49 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8dadc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "NightshadeProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe8dba8, 560, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe8dadc..0xe8dba0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe8e070 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8e070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantNightshade";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe8e13c, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe8e070..0xe8e134: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe8e460 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e8e460(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        this->i32_10 = ((int32_t)(arg1));
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Nightshade>((void*)(x20));
        }
        sub_9db8d0(x20, *(int64_t*)((char*)(x20) + 0x4c0), (((int32_t)((((int32_t)(this->i32_10)) > 0))) & ((int32_t)((((int32_t)(this->u8_18)) == 0)))));
        sub_9db8d0(x20, *(int64_t*)((char*)(x20) + 0x4d8), (((int32_t)((((int32_t)(this->i32_10)) > 0))) & ((int32_t)((((int32_t)(this->u8_18)) != 0)))));
        sub_9db8d0(x20, (*(int64_t*)((char*)(x20) + 0x4c0) + 24), (((int32_t)((((int32_t)(this->i32_10)) > 1))) & ((int32_t)((((int32_t)(this->u8_18)) == 0)))));
        sub_9db8d0(x20, (*(int64_t*)((char*)(x20) + 0x4d8) + 24), (((int32_t)((((int32_t)(this->i32_10)) > 1))) & ((int32_t)((((int32_t)(this->u8_18)) != 0)))));
        sub_9db8d0(x20, (*(int64_t*)((char*)(x20) + 0x4c0) + 48), (((int32_t)((((int32_t)(this->i32_10)) > 2))) & ((int32_t)((((int32_t)(this->u8_18)) == 0)))));
        return sub_9db8d0(x20, (*(int64_t*)((char*)(x20) + 0x4d8) + 48), (((int32_t)((((int32_t)(this->i32_10)) > 2))) & ((int32_t)((((int32_t)(this->u8_18)) != 0)))));
        // 0xe8e460..0xe8e598: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xe8e598 (656 bytes, 164 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e8e598(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_0_1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_Nightshade>((void*)(x19));
        }
        auto call_4_1 = sub_127bbdc(this->m_plant);
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(((((call_4_1) & 1) != 0) ? g_data_0x2586b68 : g_data_0x2586b50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e8e7e8;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_e8e6c8;
                goto loc_e8e6d8;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_10_1);
            loc_e8e6c8:
            memcpy@plt(x23, x22, x21);
            loc_e8e6d8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_e8ee14(x19, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(((((int32_t)(this->u8_18)) == 0) ? g_data_0x2586b20 : g_data_0x2586b38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e8e7f0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e8e788;
                goto loc_e8e798;
            }
            auto call_21_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_21_1);
            loc_e8e788:
            memcpy@plt(x22, x21, x20);
            loc_e8e798:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_24_1 = sub_e8ef34(x19, sp);
        x0 = (int64_t)(call_24_1);
        if (((local_0) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        loc_e8e7e8:
        throw_length_error_0x5ac64c(&local_20);
        loc_e8e7f0:
        throw_length_error_0x5ac64c(sp);
        // 0xe8e598..0xe8e828: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0xe8e828 (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e8e828(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != ((int32_t)(x1))) {
            *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)x1);
            if (((int32_t)x1) != 11) {
                if (((int32_t)x1) != 10) goto loc_e8ea08;
                PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
                x19 = (int64_t)(props_3_1);
                PlantAnimRig_Nightshade* cast_vcall_5_1 = rt_dynamic_cast<PlantAnimRig_Nightshade>((void*)(x19));
                auto vcall_5_2 = ((RtObject*)cast_vcall_5_1)->vfunc_33();
                x0 = (int64_t)(vcall_5_2);
                goto loc_e8ea08;
            }
            PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c();
            x20 = (int64_t)(props_6_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Nightshade>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            x20->vfunc_34(&local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_14_2);
        }
        loc_e8ea08:
        return x0;
        // 0xe8e828..0xe8ea98: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0xe8ec50 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e8ec50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_127bbdc(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(this->f32_14, 3.4028235e+38f); // 0xe8ec80
            if (this->f32_14 == 3.4028235e+38f) {
                auto call_2_1 = sub_127bbdc(this->m_plant);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    if (((int32_t)(this->i32_10)) != 3) goto loc_e8ed44;
                }
            }
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->f32_14);
            if (x20 == 0) {
                auto call_5_1 = operator_new@plt(104);
                auto call_5_2 = memset@plt(call_5_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_5_1;
                *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_5_2);
                x20 = (int64_t)(call_5_1);
            }
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0xe8ece8
            if (((TimeMgr*)(x20))->m_curTime < s8) {
                loc_e8ed30:
                return x0;
            }
            this->i32_14 = 0x7f7fffff;
            x8 = (int64_t)(this->i32_10);
            if (((int32_t)(x8)) == 3) goto loc_e8ed30;
            return sub_e8e460(this, (((int32_t)x8) + 1));
        }
        this->i32_14 = 0x7f7fffff;
        goto loc_e8ed30;
        loc_e8ed44:
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_13_1 = sub_e8f0b8(this);
        this->f32_14 = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_13_1) + 0x1cc));
        x0 = (int64_t)(call_13_1);
        goto loc_e8ed30;
        // 0xe8ec50..0xe8ed98: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xe8ee14 (288 bytes, 72 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8ee14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e8ef10;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e8eeb0;
                goto loc_e8eec0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e8eeb0:
            memcpy@plt(x22, x21, x20);
            loc_e8eec0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1152), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_e8ef10:
        throw_length_error_0x5ac64c(sp);
        // 0xe8ee14..0xe8ef34: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xe8ef34 (288 bytes, 72 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8ef34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e8f030;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e8efd0;
                goto loc_e8efe0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e8efd0:
            memcpy@plt(x22, x21, x20);
            loc_e8efe0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1088), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_e8f030:
        throw_length_error_0x5ac64c(sp);
        // 0xe8ef34..0xe8f054: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xe8f0b8 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8f0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<NightshadeProps>((void*)(x19));
        }
        return x19;
        // 0xe8f0b8..0xe8f214: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe8f214 (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e8f214(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0;
        this->vfunc_75(2, /* sret_x8= */ &local_78) /* PlantFramework::vfunc_75 */;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        sub_86f340(sret_x8, 2, &local_78, *(int32_t*)((char*)(this->m_plant) + 0xb8), ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))));
        auto call_0_3 = sub_e8f0b8(this);
        sub_e8f474(&local_18, (call_0_3 + 464));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_7f6b38(&local_18, sret_x8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        local_18 = (int64_t)(&vtable_TargetInfoProps);
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        local_18 = (int64_t)(&vtable_PropertySheetBase);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != sret_x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_28);
                goto loc_e8f354;
            }
            x0 = (int64_t)(sret_x8);
            loc_e8f354:
            operator_delete@plt(x0);
        }
        auto call_13_1 = GameObject_vfunc_2_0x8ae3f4(&local_18);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0xe8f214..0xe8f474: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0xe8f474 (552 bytes, 138 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8f474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int64_t*)(arg0) = &vtable_GameObject;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x8), (arg1 + 8));
        *(int64_t*)(arg0) = &vtable_PropertySheetBase;
        sub_8abaa0((arg0 + 0x10), (arg1 + 16));
        *(int64_t*)(arg0) = &vtable_TargetInfoProps;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x38) - *(int64_t*)((char*)(arg1) + 0x30)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 0x30));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x23) >> 62) != 0) goto loc_e8f5c0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x30) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x38) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (call_2_1 + (x23 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x38) - *(int64_t*)((char*)(arg1) + 0x30)));
            if ((*(int64_t*)((char*)(arg1) + 0x38) - x1) >= 1) {
                memcpy@plt(x22, x1, x23);
                *(int64_t*)((char*)(arg0) + 0x38) = (x22 + x23);
            }
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x50) - *(int64_t*)((char*)(arg1) + 0x48)));
        x22 = (int64_t)((arg0 + 0x48));
        if (x0 != 0) {
            x25 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_e8f5c8;
            auto call_6_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x48) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x50) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (call_6_1 + (x25 << 2));
            x0 = (int64_t)(call_6_1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            x20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x50) - *(int64_t*)((char*)(arg1) + 0x48)));
            x23 = (int64_t)(call_6_1);
            if ((*(int64_t*)((char*)(arg1) + 0x50) - x1) >= 1) {
                auto call_7_1 = memcpy@plt(x23, x1, x20);
                *(int64_t*)((char*)(arg0) + 0x50) = (x23 + x20);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        loc_e8f5c0:
        throw_length_error_0x5ac8b8(arg0);
        loc_e8f5c8:
        throw_length_error_0x5ac8b8(x22);
        // 0xe8f474..0xe8f69c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0xe8f724 (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e8f724(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(this);
        if (((vcall_0_1) & 1) != 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_1_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Nightshade>((void*)(x20));
            }
            sub_9db8d0(x20, *(int64_t*)((char*)(x20) + 0x4c0), (((int32_t)((3 > 0))) & ((int32_t)((((int32_t)(this->u8_18)) == 0)))));
            sub_9db8d0(x20, *(int64_t*)((char*)(x20) + 0x4d8), (((int32_t)((3 > 0))) & ((int32_t)((((int32_t)(this->u8_18)) != 0)))));
            sub_9db8d0(x20, (*(int64_t*)((char*)(x20) + 0x4c0) + 24), (((int32_t)((3 > 1))) & ((int32_t)((((int32_t)(this->u8_18)) == 0)))));
            sub_9db8d0(x20, (*(int64_t*)((char*)(x20) + 0x4d8) + 24), (((int32_t)((3 > 1))) & ((int32_t)((((int32_t)(this->u8_18)) != 0)))));
            sub_9db8d0(x20, (*(int64_t*)((char*)(x20) + 0x4c0) + 48), (((int32_t)((3 > 2))) & ((int32_t)((((int32_t)(this->u8_18)) == 0)))));
            sub_9db8d0(x20, (*(int64_t*)((char*)(x20) + 0x4d8) + 48), (((int32_t)((3 > 2))) & ((int32_t)((((int32_t)(this->u8_18)) != 0)))));
            x0 = 1;
            goto loc_e8f874;
        }
        x0 = (int64_t)(((((int32_t)(this->u8_18)) == 0) ? 0 : 3));
        loc_e8f874:
        return x0;
        // 0xe8f724..0xe8f888: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xe8fbd8 (996 bytes, 249 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e8fbd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        auto call_0_1 = sub_e8f0b8(this);
        sub_e8f214(this, /* sret_x8= */ &local_28);
        x0 = (int64_t)(local_28);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_1);
        if (x0 != local_30) {
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x19 == 0) goto loc_e8fc64;
            auto call_2_1 = sub_c56b90(x19, 45, *(int64_t*)((this + 0x8)));
            x23 = (int64_t)((this + 0x8));
            if (((call_2_1) & 1) == 0) goto loc_e8fc6c;
            x0 = (int64_t)(local_28);
            x19 = 0;
            if (x0 != 0) goto loc_e8fe3c;
            goto loc_e8fe44;
        }
        x19 = 0;
        if (x0 == 0) {
        } else {
            loc_e8fe3c:
            local_30 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_e8fe44:
        return ((int32_t)x19);
        loc_e8fc64:
        x23 = (int64_t)(&this->m_plant);
        loc_e8fc74:
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x118));
        x24 = (int64_t)(*(int32_t*)(((((int32_t)(this->u8_18)) == 0) ? (prev_x21_9 + 452) : (prev_x21_9 + 456))));
        x20 = (int64_t)RtWeakPtr_Resolve((this->m_plant + 272));
        sub_603560(&local_10, (x20 + 120));
        auto vcall_13_3 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_47();
        memset@plt(((char*)(&local_48) + 24), 0, 72);
        sub_603560(((char*)(&local_48) + 96), &local_10);
        *(float*)(&local_c0) = vcall_13_3;
        ((auto(*)(...))(x21))(x19, &local_48);
        if (x19 != 0) {
            x8 = (int64_t)(local_b0);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_a8);
                goto loc_e8fda8;
            }
            x0 = (int64_t)(x19);
            loc_e8fda8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_90);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_18);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_10);
                goto loc_e8fe20;
            }
            x0 = (int64_t)(x19);
            loc_e8fe20:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        x19 = 1;
        if (x0 == 0) goto loc_e8fe44;
        goto loc_e8fe3c;
        loc_e8fc6c:
        x19 = (int64_t)(*(int64_t*)(local_28));
        goto loc_e8fc74;
        // 0xe8fbd8..0xe8ffbc: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 80 basic blocks (6 unwind)
    }

    // helper @ 0xe9015c (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9015c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_Nightshade") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_Nightshade");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xe90244, 1264, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe9015c..0xe9023c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x127bbdc (36 bytes, 9 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127bbdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc))) != 0);
        // 0x127bbdc..0x127bc00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2459bd8) ---
    //   [0] 0xe8dfb8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe8e134  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101778c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe8e41c  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xe8f888  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0xe90008  own implementation (rendered above); introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0xe8f69c  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe8eb9c  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x10177b0  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe8ffdc  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe90014  own implementation (rendered above); introduced by PlantFramework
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
    //   [59] 0xe8f994  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0xe8faf8  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xe8ffbc  own implementation (rendered above); introduced by PlantFramework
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
