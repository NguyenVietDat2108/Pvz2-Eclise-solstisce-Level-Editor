// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStunion | VTable: 0x2457408 (121 virtual slots) | type_info 0x24577d0
// C++ name: PlantStunion
// Inheritance (RTTI primary bases): PlantStunion -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStunion : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_10; // +0x10

    // vtable[0] @ 0xe77a54 (104 bytes, 26 instructions)
    // strings: ["PlantStunion"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586790));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586790) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantStunion", call_1_2, g_data_0xe77abc);
            sub_e77b0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586790));
        }
        return x0;
        // 0xe77a54..0xe77abc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe77bd8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe77bd8..0xe77be0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10168e0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10168e0..0x1016904: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe77dd4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_10 = 1;
        return;
        // 0xe77dd4..0xe77de0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xe789c4 (492 bytes, 123 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_8 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(this->m_plant) + 0x1c) + -160.0f) / 76.0f))))));
        sub_7be730(&local_20, &local_8, ((*(float*)((char*)(this->m_plant) + 0x1c) + -160.0f) / 76.0f), *(float*)((char*)(this->m_plant) + 0x1c), 76.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_4_3 = sub_ce4d8c();
        auto call_4_4 = sub_9b2ca0();
        auto call_4_5 = sub_aab864(call_4_3, call_4_4);
        this->vfunc_75(0, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_75 */;
        auto vcall_4_7 = ((RtObject*)(this->m_plant))->vfunc_47();
        auto call_4_8 = sub_e78330(this);
        sub_9b3fb0(call_4_5, &local_8, &local_20, *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x44), vcall_4_7, *(float*)((char*)(call_4_8) + 0x1c8));
        *(uint8_t*)((char*)(this->m_plant) + 0x129) = 1;
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xe789c4..0xe78bb0: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // vtable[36] @ 0xe77df4 (432 bytes, 108 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 2) {
            if (((int32_t)x8) != 4) goto loc_e77f48;
            auto vcall_2_1 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_8 = (int64_t)(vcall_2_1);
            this->vfunc_74(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_10, 0, &local_8, /* sret_x8= */ sp) /* PlantFramework::vfunc_21 */;
            auto call_2_4 = sub_5d8abc(sp);
            if (((call_2_4) & 1) != 0) {
                *(int32_t*)((char*)(this->m_plant) + 0x9c) = 2;
                PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                sub_14d90e4(&local_20, 0);
                local_28 = 0;
                local_38 = 0;
                props_3_1->vfunc_34(&local_20);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                PlantAnimRig* props_5_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x0 = (int64_t)(props_5_2);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
                    *(double*)((x0 + 588)) = 7e-323;
                }
            }
            auto call_7_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_1);
            goto loc_e77f48;
        }
        Plant_GetAnimRig_0x783f8c();
        auto call_8_2 = sub_9dc500();
        x0 = (int64_t)(call_8_2);
        if (((x0) & 1) == 0) {
            auto call_9_1 = sub_1273244(this->m_plant, 0x800000000, 0);
            x0 = (int64_t)(call_9_1);
        }
        loc_e77f48:
        return x0;
        // 0xe77df4..0xe77fa4: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xe78c3c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) != 2);
        // 0xe78c3c..0xe78c50: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe78c50 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_41_0x7c8834(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 5;
        return call_0_1;
        // 0xe78c50..0xe78c7c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe78c7c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        return call_0_1;
        // 0xe78c7c..0xe78ca8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xe78c34 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 7;
        // 0xe78c34..0xe78c3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0xe77fa4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_10;
        // 0xe77fa4..0xe77fac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe77fac (184 bytes, 46 instructions)
    // strings: ["hide_shadow","use_action"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 11) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "hide_shadow", 11);
            if (((int32_t)(call_1_1)) == 0) {
                this->u8_10 = 0;
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 5) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            if (v4_1 == 10) {
                auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_action", 10);
                if (((int32_t)(call_5_1)) == 0) {
                    sub_e78064(this);
                }
            }
        }
        return 0;
        // 0xe77fac..0xe78064: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xe77de0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 2);
        // 0xe77de0..0xe77df4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xe78bb0 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg1->vfunc_76();
        if (((vcall_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e44c(arg1, 1);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c3e44c(arg1, 3);
                if (((call_2_1) & 1) == 0) {
                    auto vcall_3_1 = arg1->vfunc_70();
                    if (((vcall_3_1) & 1) == 0) goto loc_e78c18;
                }
            }
        }
        x0 = 0;
        loc_e78c0c: // loop header
        return x0;
        loc_e78c18:
        auto vcall_6_1 = arg1->vfunc_78();
        x0 = (int64_t)((((int32_t)((~((int32_t)(vcall_6_1))))) & 1));
        goto loc_e78c0c;
        // 0xe78bb0..0xe78c34: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b24a8 (328 bytes, 82 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b24a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieFlatulence";
                x0->vfunc_5(sp, g_data_0x9b25f8, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("PlantChilibeanSubSystem") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("PlantChilibeanSubSystem");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0x9b2a34, 48, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x9b24a8..0x9b25f0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9b2ca0 (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b2ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575bd8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575bd8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2575bd0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xbd0) = call_2_1;
                auto call_2_2 = sub_d84eec();
                call_2_1->vfunc_8("PlantChilibeanSubSystem", call_2_2, g_data_0x9b244c);
                sub_9b24a8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbd0));
            }
            ((auto(*)(...))(x22))(x19, "PlantStunionSubSystem", x2, g_data_0x9b2d54);
            sub_9b2db0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575bd8));
        }
        return x0;
        // 0x9b2ca0..0x9b2d50: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9b2db0 (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b2db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantStunionSubSystem";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x9b2e80, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9b2db0..0x9b2e78: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9b3d48 (424 bytes, 106 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b3d48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 160));
        auto v4_3 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v4_3 == 12) {
            auto call_5_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "treasureyeti", 12);
            x0 = (int64_t)(call_5_1);
            if (((int32_t)(x0)) == 0) goto loc_9b3e90;
        }
        if (arg0 != 0) {
            auto call_7_1 = sub_b45e24();
            auto vcall_7_2 = arg0->vfunc_4(call_7_1);
            if (((vcall_7_2) & 1) != 0) goto loc_9b3e8c;
            auto call_8_1 = sub_adcdfc();
            auto vcall_8_2 = arg0->vfunc_4(call_8_1);
            if (((vcall_8_2) & 1) != 0) goto loc_9b3e8c;
        }
        auto call_9_1 = sub_c3e44c(arg0, 31);
        if (((call_9_1) & 1) == 0) {
            auto call_10_1 = sub_c3e44c(arg0, 34);
            if (((call_10_1) & 1) == 0) {
                auto call_11_1 = sub_c3e44c(arg0, 60);
                if (((call_11_1) & 1) == 0) goto loc_9b3eb4;
            }
        }
        loc_9b3e8c:
        x0 = 0;
        loc_9b3e90: // loop header
        return x0;
        loc_9b3eb4:
        x0 = (int64_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x24)))) >> 1) & 0x1));
        goto loc_9b3e90;
        // 0x9b3d48..0x9b3ef0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x9b3fb0 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b3fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x23 = 0;
        float s11 = 0.0f, s12 = 0.0f;
        auto call_0_1 = sub_86f340(sp, 2, arg1, -1, -1);
        x0 = (int64_t)(call_0_1);
        if (x21 != x23) {
            s11 = (float)(-160.0f);
            s12 = (float)(76.0f);
            do {
                x1 = (int64_t)(*(int64_t*)(x21));
                x8 = (int64_t)(*(int64_t*)(arg2));
                x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x8 != x9) {
                    x10 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(x1) + 0x1c) + s11) / s12))));
                    loc_9b4054: // loop header
                    if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x10)) {
                        x8 = (int64_t)((x8 + 4));
                        if (x9 != x8) goto loc_9b4054;
                    }
                    if (x9 == x8) goto loc_9b4088;
                }
                auto call_7_1 = sub_9b4100(arg0, farg0, farg1, farg2);
                x0 = (int64_t)(call_7_1);
                loc_9b4088:
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x23);
        }
        if (x21 != 0) {
            auto call_11_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x9b3fb0..0x9b4100: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x9b4100 (412 bytes, 103 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b4100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x23 = 0;
        float s9 = 0.0f;
        double d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_24 = 0;
        auto call_0_1 = sub_9b3d48(arg1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        d9 = (double)(farg0);
        if (((x0) & 1) != 0) {
            auto vcall_1_1 = arg0->vfunc_15();
            local_0 = 0;
            local_10 = 0;
            auto call_1_2 = sub_c46274(arg1, vcall_1_1, &local_24, &local_20, &local_1c, sp, farg1);
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv((*(float*)(&local_20) * s9), 0.0f); // 0x9b419c
            s9 = (float)((*(float*)(&local_20) * s9));
            if (s9 > 0.0f) {
                if ((nzcv & 6u) == 2u) {
                    x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                    if (*(int64_t*)(&g_data_0x2575be0) == 0) {
                        auto call_6_1 = sub_163a068();
                        *(int64_t*)((char*)(x23) + 0xbe0) = call_6_1;
                        auto call_6_2 = sub_1230edc();
                        call_6_1->vfunc_8("Effect_ChilibeanGasCloud", call_6_2, g_data_0x9b5300);
                        sub_9b5368();
                    }
                    auto call_7_1 = sub_aa1efc(x20);
                    sub_9b4d64(call_7_1, arg1, d9);
                }
                nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x9b4214
                if (farg2 > 0.0f) {
                    sub_c40cc0(arg1, 45, 0, d9, farg2);
                }
                auto call_10_1 = sub_c40cc0(arg1, 2, 0, d9, 0.0f);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x9b4100..0x9b429c: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x9b4d64 (1228 bytes, 307 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b4d64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0, d10 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0;
        local_48 = 0;
        local_50 = 0x42200000;
        auto call_0_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_0_1);
        *(int32_t*)((char*)(call_0_1) + 0x20) = ((int32_t)(0x44554f4c /* 853.239f */));
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ sp);
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_123251c(arg0, x21, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        double fv6_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) + *(float*)(&local_48)), (*(float*)((char*)(arg1) + 0x1c) + *(float*)(&local_4c)));
        *(float*)(&local_30) = (*(float*)((char*)(arg1) + 0x18) + *(float*)(&local_48));
        *(float*)(&local_34) = (*(float*)((char*)(arg1) + 0x1c) + *(float*)(&local_4c));
        *(float*)(&local_38) = (*(float*)((char*)(arg1) + 0x20) + *(float*)(&local_50));
        auto vcall_6_2 = arg1->vfunc_44(fv6_1, (*(float*)((char*)(arg1) + 0x20) + *(float*)(&local_50)), *(double*)(&local_48), *(float*)(&local_50));
        sub_ac46dc(arg0, &local_30, (((int32_t)(vcall_6_2)) + 1));
        sub_ac4898(arg0, arg1, &local_48, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
        sub_14d90fc(&local_30, &local_18);
        sub_14d91c8((arg0 + 280), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_12325f8(arg0, 1);
        sub_ac4944(arg0, 1);
        local_18 = 0;
        local_20 = 0;
        local_18 = 18;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_28 = 0;
        local_21 = 110;
        sub_1230928(&local_30, &local_18, 0);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_8_1 = sub_5ec398(arg0);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 18;
        local_21 = 110;
        auto call_8_2 = sub_9dde68(call_8_1, &local_18);
        auto call_8_3 = sub_5ec398(arg0);
        std::string sso_0 = "animation3";
        auto call_8_4 = sub_9dde68(call_8_3, sp);
        d9 = (double)(call_8_2);
        d10 = (double)(call_8_4);
        s9 = (float)((s9 + s10));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        nzcv = arm64_fcmp_nzcv(s9, farg0); // 0x9b4ff4
        if (s9 < farg0) {
            std::string sso_18 = "animation2";
            sub_1230b0c(&local_30, &sso_18, 0, (farg0 - s9));
        }
        sso_18 = "animation4";
        sub_1230928(&local_30, &sso_18, 0);
        auto call_17_1 = sub_1232950(arg0, &local_30);
        x0 = (int64_t)(call_17_1);
        if (arg0 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_30);
                goto loc_9b50e4;
            }
            x0 = (int64_t)(arg0);
            loc_9b50e4:
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x9b4d64..0x9b5230: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // helper @ 0x9b5368 (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b5368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("Effect_ChilibeanGasCloud") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("Effect_ChilibeanGasCloud");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x9b5450, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9b5368..0x9b5448: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe775dc (204 bytes, 51 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e775dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "StunionProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe776b0, 472, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe775dc..0xe776a8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe77b0c (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e77b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantStunion";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe77be0, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe77b0c..0xe77bd8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe78064 (716 bytes, 179 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e78064(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_1c = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(this->m_plant) + 0x1c) + -160.0f) / 76.0f))))));
        local_0 = (int64_t)(((int32_t)((((int32_t)(((int32_t)floorf(((*(float*)((char*)(this->m_plant) + 0x1c) + -160.0f) / 76.0f))))) - 1))));
        sub_7be730(&local_20, sp, ((*(float*)((char*)(this->m_plant) + 0x1c) + -160.0f) / 76.0f), *(float*)((char*)(this->m_plant) + 0x1c), 76.0f);
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_30);
        if (x8 != x9) {
            *(int32_t*)(x8) = ((int32_t)(local_1c));
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_5ff174(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_0 = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
        x10 = (int64_t)((((int32_t)(local_1c)) + 1));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
        } else {
            sub_7be730(&local_20, sp);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_10_3 = sub_e78330(this);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_10_3) + 0x1c8), 0.0f); // 0xe781b0
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x98));
        if (*(float*)((char*)(call_10_3) + 0x1c8) > 0.0f) {
            auto call_11_1 = sub_ce4d8c();
            auto call_11_2 = sub_9b2ca0();
            auto call_11_3 = sub_aab864(call_11_1, call_11_2);
            this->vfunc_75(1, /* sret_x8= */ sp) /* PlantFramework::vfunc_75 */;
            auto vcall_11_5 = ((RtObject*)(this->m_plant))->vfunc_47();
            auto call_11_6 = sub_e78330(this);
            sub_9b3fb0(call_11_3, sp, &local_20, *(float*)((char*)(x22) + 0xbc), vcall_11_5, *(float*)((char*)(call_11_6) + 0x1c8));
        }
        x8 = (int64_t)((((int32_t)(local_1c)) - 1));
        x20 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(this->m_plant) + 0x18) + -200.0f) * 0.015625f))));
        if (x8 >= 0) {
            sub_e7848c(this, ((int32_t)x20), ((int32_t)x8));
        }
        sub_e7848c(this, ((int32_t)x20));
        x8 = (int64_t)(local_1c);
        if (((int32_t)(x8)) <= 3) {
            sub_e7848c(this, ((int32_t)x20), (((int32_t)x8) + 1));
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xe78064..0xe78330: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0xe78330 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e78330(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<StunionProps>((void*)(x19));
        }
        return x19;
        // 0xe78330..0xe7848c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe7848c (1148 bytes, 287 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e7848c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_31 = 0, local_34 = 0, local_35 = 0, local_38 = 0, local_40 = 0;
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        x23 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        auto call_8_3 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)((char*)(x23) + 0x98) + 128));
        *(__int128*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x21) * 76))) + 222))))));
        auto call_8_6 = sub_aae5b4(call_8_3, &local_18, *(int64_t*)((char*)(arg0) + 0x8), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x21) * 76))) + 222)))))), 10.0f);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(float*)((char*)(call_8_6) + 0x174) = ((*(float*)((char*)(x20) + 0x1c4) * 64.0f) + *(float*)((char*)(call_8_6) + 0x18));
        *(int32_t*)((char*)(call_8_6) + 0x17c) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x23) + 0x98)) + 0xbc)));
        auto call_8_8 = sub_b78ab0(call_8_6, ((*(float*)((char*)(x20) + 0x1c4) * 64.0f) + *(float*)((char*)(call_8_6) + 0x18)), 64.0f, *(float*)((char*)(call_8_6) + 0x18));
        local_38 = 0;
        local_40 = 0;
        local_30 = 12;
        local_35 = 27491;
        local_31 = 0x61747461;
        auto call_8_9 = sub_9dde68(call_8_8, &local_30);
        *(float*)((char*)(call_8_8) + 0x24c) = call_8_9;
        x21 = (int64_t)(call_8_6);
        x25 = (int64_t)((((int32_t)x22) << 6));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        *(int32_t*)((char*)(x21) + 0x178) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x1c8)));
        auto vcall_10_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_47();
        *(float*)((char*)(x21) + 0x168) = vcall_10_1;
        auto call_10_2 = sub_ce4d8c();
        auto call_10_3 = sub_1230edc();
        auto call_10_4 = sub_aa1efc(call_10_2, call_10_3);
        float vl10_5_x = (*(float*)((x20 + 460)) + ((float)((int32_t)(((int32_t)((((int32_t)x25) + 168)))))));
        *(float*)(&local_30) = vl10_5_x;
        *(float*)(&local_34) = (*(float*)((char*)((x20 + 460)) + 0x4) + *(float*)(&local_0));
        local_38 = 0;
        auto vcall_10_6 = x21->vfunc_43(simd_pack_f32x2(vl10_5_x, (*(float*)((char*)((x20 + 460)) + 0x4) + *(float*)(&local_0))), simd_pack_f32x2(((float)((int32_t)(((int32_t)((((int32_t)x25) + 168)))))), *(float*)(&local_0)), *(__int128*)(&local_0));
        sub_ac46dc(call_10_4, &local_30, (((int32_t)(vcall_10_6)) + 1));
        auto call_10_8 = operator_new@plt(48);
        local_40 = (int64_t)(call_10_8);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
        *(__int128*)((char*)(call_10_8) + 0x1f) = *(__int128*)((char*)("POPANIM_EFFECTS_STUNION_PF_BURPCLOUD_PROJECTILE") + 0x1f);
        *(__int128*)(call_10_8) = *(__int128*)("POPANIM_EFFECTS_STUNION_PF_BURPCLOUD_PROJECTILE");
        *(__int128*)((char*)(call_10_8) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_STUNION_PF_BURPCLOUD_PROJECTILE") + 0x10);
        *(uint8_t*)((char*)(call_10_8) + 0x2f) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ &local_10);
        x20 = (int64_t)(call_10_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_123251c(x19, x20, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_12325f8(x19, 1);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x77617073;
        local_35 = 110;
        auto call_16_2 = sub_1232824(x19, &local_30, 0);
        x0 = (int64_t)(call_16_2);
        if (((local_30) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xe7848c..0xe78908: 287 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2457408) ---
    //   [0] 0xe77a54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe77bd8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x10168e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe77dd4  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xe789c4  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xe77df4  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe78c3c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe78c50  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe78c7c  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xe78c34  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0xe77fa4  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xe77fac  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0xe77de0  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xe78bb0  own implementation (rendered above); introduced by PlantFramework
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
