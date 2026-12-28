// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantChomper | VTable: 0x24631a8 (121 virtual slots) | type_info 0x2463570 | sizeof: 0x50 (80 bytes)
// C++ name: PlantChomper
// Inheritance (RTTI primary bases): PlantChomper -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantChomper : public PlantFramework {
public:
    // Member Fields (8 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_animStartTime; // +0x10 (PlantChomper :: float)
    int64_t m_suctionZombies; // +0x18 (PlantChomper :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_suctionZombies_end; // +0x20 (PlantChomper::m_suctionZombies.__end_ :: int64_t)
    int64_t m_burpNudgedZombies; // +0x30 (PlantChomper :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_burpNudgedZombies_end; // +0x38 (PlantChomper::m_burpNudgedZombies.__end_ :: int64_t)
    bool m_zombiesSuctioned; // +0x48 (PlantChomper :: bool)
    int32_t m_gobbledZombiesCount; // +0x4c (PlantChomper :: long, default=0)

    // vtable[0] @ 0xed7870 (104 bytes, 26 instructions)
    // strings: ["PlantChomper"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25870c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25870c8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantChomper", call_1_2, &PlantChomper_construct_0xed78d8);
            PlantChomper_registerClass_0xed7938();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25870c8));
        }
        return x0;
        // 0xed7870..0xed78d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xed7a04 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xed7a04..0xed7a0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101b00c (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantChomper;
        x21 = (int64_t)(this->m_burpNudgedZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_burpNudgedZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_burpNudgedZombies);
                goto loc_101b064;
            }
            x0 = (int64_t)(x21);
            loc_101b064:
            this->m_burpNudgedZombies_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_suctionZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_suctionZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_suctionZombies);
                goto loc_101b0a0;
            }
            x0 = (int64_t)(x21);
            loc_101b0a0:
            this->m_suctionZombies_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101b00c..0x101b0bc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101b0bc (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantChomper;
        x21 = (int64_t)(this->m_burpNudgedZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_burpNudgedZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_burpNudgedZombies);
                goto loc_101b114;
            }
            x0 = (int64_t)(x21);
            loc_101b114:
            this->m_burpNudgedZombies_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_suctionZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_suctionZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_suctionZombies);
                goto loc_101b150;
            }
            x0 = (int64_t)(x21);
            loc_101b150:
            this->m_suctionZombies_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101b0bc..0x101b174: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xed7e7c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_animStartTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_zombiesSuctioned = 0;
        return;
        // 0xed7e7c..0xed7e8c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0xed9000 (364 bytes, 91 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_30 = 0;
        local_38 = 0;
        this->vfunc_75(((int32_t)(arg2)), /* sret_x8= */ &local_20) /* PlantFramework::vfunc_75 */;
        sub_86f340(&local_30, 4, &local_20, *(int32_t*)((char*)(arg1) + 0x4), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))));
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = (int64_t)((x8 - x21));
        if (x20 != 0) {
            x24 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x24) >> 61) != 0) goto loc_ed9110;
            auto call_2_1 = operator_new@plt(x20);
            local_18 = (int64_t)((call_2_1 + (x24 << 3)));
            x22 = (int64_t)(call_2_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_10 = (int64_t)((x22 + x20));
            }
        }
        sub_7d77d0(&local_8, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        loc_ed9110:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xed9000..0xed916c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[36] @ 0xed916c (2068 bytes, 517 instructions)
    // strings: ["PlantAnimRig_Chomper","ChomperBite InstantKill"]
    // floats: [5e-324,2.1219957954e-314,776]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        x23 = (int64_t)(&PlantAnimRig_Chomper_construct_0xedafb8);
        x28 = (int64_t)(g_data_0x1bf8544);
        do {
            sub_ed9980(this);
            PlantAnimRig* props_18_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x0 = (int64_t)(props_18_2);
            x25 = (int64_t)(props_18_2);
            if (x0 != 0) {
                x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Chomper>((void*)(x25));
            }
            x8 = (int64_t)((((int32_t)(this->m_plant->m_state)) - 10));
            x27 = (int64_t)(this->m_plant->m_state);
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(9)) {
                return ((auto(*)(...))((*(int32_t*)((char*)(x28) + (x8 << 2)) + x28)))(x0);
            }
            loc_ed97d8:
        } while (((int32_t)(this->m_plant->m_state)) != ((int32_t)x27));
        return x0;
        // 0xed916c..0xed9980: 517 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 132 basic blocks (18 unwind)
    }

    // vtable[37] @ 0xeda2a4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(((int32_t)((((int32_t)(this->m_plant->m_state)) - 15)))) > (uint64_t)(4));
        // 0xeda2a4..0xeda2bc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x101b174 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x101b174..0x101b17c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xeda204 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ed7e8c(this, 15);
        auto call_0_2 = PlantFramework_vfunc_41_0x7c8834(this);
        auto v0_3 = (*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc) + (*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc) << 2));
        *(uint8_t*)((char*)(((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + v0_3) + this->m_plant->m_row)) + 0x2b4) = 1;
        return call_0_2;
        // 0xeda204..0xeda25c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xeda25c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        auto v0_2 = (*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc) + (*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc) << 2));
        *(uint8_t*)((char*)(((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + v0_2) + this->m_plant->m_row)) + 0x2b4) = 0;
        return call_0_1;
        // 0xeda25c..0xeda2a4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xed8fe4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_plant->m_state)) == 4) {
            return sub_ed7e8c(x0, 10);
        }
        return x0;
        // 0xed8fe4..0xed9000: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xeda2bc (684 bytes, 171 instructions)
    // strings: ["swallow"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_ed9980(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (((int32_t)(this->m_plant->m_state)) == 17) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            if (v1_1 == 7) {
                auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "swallow", 7);
                if (((int32_t)(call_2_1)) == 0) goto loc_eda378;
            }
            loc_eda340: // loop header
            x0 = 1;
            goto loc_eda34c;
        }
        x0 = 0;
        loc_eda34c: // loop header
        return x0;
        loc_eda378:
        sub_eda568(this);
        int64_t prev_x20_7 = x20;
        x20 = (int64_t)(this->m_suctionZombies);
        x24 = (int64_t)(*(int32_t*)((char*)(prev_x20_7) + 0x1ec));
        x25 = (int64_t)(this->m_suctionZombies_end);
        if (x20 == x20_end) goto loc_eda340;
        x21 = (int64_t)(((char*)(&local_8) + 16));
        do {
            auto call_9_1 = sub_5d8abc(x20);
            if (((call_9_1) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                local_8 = (int64_t)(this->m_plant);
                memset@plt(x21, 0, 108);
                x22->vfunc_35(&local_8);
                if (x22 != 0) {
                    x8 = (int64_t)(local_70);
                    if (x8 != x22) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x26);
                        } while (x22 != x8);
                        x0 = (int64_t)(local_68);
                        goto loc_eda468;
                    }
                    x0 = (int64_t)(x22);
                    loc_eda468:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_38);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_20);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            x0 = 1;
            x20 = (int64_t)((x20 + 8));
        } while (x20 != x25);
        goto loc_eda34c;
        // 0xeda2bc..0xeda568: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 50 basic blocks (2 unwind)
    }

    // vtable[110] @ 0xed8fa8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg1);
        if (((call_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            x0 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & 2) == 0));
        }
        return x0;
        // 0xed8fa8..0xed8fe4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7d77d0 (308 bytes, 77 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d77d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x23 = 0;
            x24 = 9;
            do {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x23 << 3))))->vfunc_52();
                x0 = (int64_t)(vcall_2_1);
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                if (((x0) & 1) != 0) {
                    x25 = (int64_t)(*(int32_t*)((char*)(x21) + 0x120));
                    if (((int32_t)(x25)) < ((int32_t)x24)) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
                        sub_14d90fc(&local_10, &local_8);
                        sub_14d91c8(sret_x8, &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        auto call_4_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
                        x0 = (int64_t)(call_4_6);
                        x24 = (int64_t)(((int32_t)x25));
                    }
                }
                x8 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        // 0x7d77d0..0x7d7904: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x9dcbe8 (40 bytes, 10 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dcbe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) == ((int32_t)(arg1))) {
            return (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0xb2))) == 0);
        }
        return 1;
        // 0x9dcbe8..0x9dcc10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc463d4 (104 bytes, 26 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c463d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc4640c
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_4), 1.0f); // 0xc46414
        x8 = (int64_t)((*(float*)(&local_0) < 1.0f));
        x9 = (int64_t)((*(float*)(&local_4) < 1.0f));
        return (((int32_t)x8) | ((int32_t)x9));
        // 0xc463d4..0xc4643c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4677c (92 bytes, 23 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4677c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc467b4
        x0 = (int64_t)((*(float*)(&local_0) < 1.0f));
        return x0;
        // 0xc4677c..0xc467d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc467d8 (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c467d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_4), 1.0f); // 0xc46810
        x0 = (int64_t)((*(float*)(&local_4) != 1.0f));
        return x0;
        // 0xc467d8..0xc46834: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc56f40 (724 bytes, 181 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c56f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_8 = 0;
        sub_c4643c(arg0, arg2, &local_14, &local_10);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_10), 1.0f); // 0xc56f9c
        x20 = (int64_t)(((int32_t)(arg1)));
        d8 = (double)(farg0);
        d9 = (double)(farg1);
        s12 = (float)(1.0f);
        if (*(float*)(&local_10) >= s12) {
            arg0->vfunc_178();
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), s8); // 0xc56fbc
            *(float*)(&local_0) = *(float*)((char*)(arg0) + 0x18);
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
            s10 = (float)(*(float*)((char*)(arg0) + 0x18));
            if (s10 <= s8) goto loc_c56fd8;
            if ((((int32_t)x20) & 1) != 0) goto loc_c56fd8;
        }
        x0 = 0;
        loc_c571d8:
        return x0;
        loc_c56fd8:
        nzcv = arm64_fcmp_nzcv(s10, s8); // 0xc56fe8
        s1 = (float)(((s10 > s8) ? -1.0f : s12)); // 0xc56ff0
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s11 = (float)(-1.0f);
        s12 = (float)(((s9 * 64.0f) * s1));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_5_1);
        }
        nzcv = arm64_fcmp_nzcv((s10 + (s12 * *(float*)((char*)(x20) + 0x28))), s8); // 0xc5703c
        nzcv = arm64_fcmp_nzcv(s10, s8); // 0xc57048
        auto v6_1 = ((s10 > s8) ? ((int32_t)(((s10 + (s12 * *(float*)((char*)(x20) + 0x28))) < s8))) : ((int32_t)(((s10 + (s12 * *(float*)((char*)(x20) + 0x28))) > s8))));
        s0 = (float)(((((int32_t)(v6_1)) != 0) ? s8 : (s10 + (s12 * *(float*)((char*)(x20) + 0x28))))); // 0xc57054
        nzcv = arm64_fcmp_nzcv(s0, s8); // 0xc57058
        *(float*)(&local_0) = s0;
        s9 = (float)(std::bit_cast<float>(((int32_t)x23)));
        if (s0 != s8) {
            auto call_7_1 = sinf@plt((s0 + s0));
            s0 = (float)((((call_7_1 + s11) * 0.5f) * 10.0f));
        } else {
            auto call_8_1 = sub_14ceebc();
            auto v8_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v8_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v8_4 = *(int64_t*)((char*)(call_8_1) + (((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1) - (((uint64_t)(v8_2) >> 1) * 624)) << 3));
            auto v8_5 = *(int64_t*)((char*)(call_8_1) + (((*(int64_t*)((char*)(call_8_1) + 0x1380) + 397) - (((uint64_t)(v8_3) >> 1) * 624)) << 3));
            auto v8_6 = ((v8_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v8_4)) & 1)))) & 0x9908b0df) ^ v8_5) ^ ((uint64_t)(v8_6) >> 1));
            *(int64_t*)((char*)(call_8_1) + 0x1380) = ((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1) - (((uint64_t)(v8_2) >> 1) * 624));
            auto v8_7 = (((uint64_t)(*(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v8_8 = (0x9d2c5680 & ((v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3))) << 7));
            auto v8_9 = (0xefc60000 & ((v8_8 ^ (v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)))) << 15));
            auto v8_10 = (v8_9 ^ (v8_8 ^ (v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)))));
            s0 = (float)((-(((((float)((uint64_t)((v8_10 ^ ((uint64_t)(v8_10) >> 18))))) * 2.3283064e-10f) * 10.0f) + 0.0f)));
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        s8 = (float)((s0 - s9));
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(104);
            memset@plt(call_10_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_10_1;
            *(int64_t*)(call_10_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_10_1);
        }
        nzcv = arm64_fcmp_nzcv(((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f), 0.0f); // 0xc571ac
        s1 = (float)(((((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f) >= 0.0f) ? 0.0f : ((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f))); // 0xc571b0
        nzcv = arm64_fcmp_nzcv(((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f), -10.0f); // 0xc571b4
        s0 = (float)(((((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f) > -10.0f) ? s1 : -10.0f)); // 0xc571b8
        *(float*)(&local_8) = s0;
        arg0->vfunc_13(sp, s0, s1, 0.0f, -10.0f);
        x0 = 1;
        goto loc_c571d8;
        // 0xc56f40..0xc57214: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xed7808 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantChomper_getRtClass_0xed7808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25870c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25870c8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantChomper", call_1_2, &PlantChomper_construct_0xed78d8);
            PlantChomper_registerClass_0xed7938();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25870c8));
        }
        return x0;
        // 0xed7808..0xed7870: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xed78d8 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto PlantChomper_construct_0xed78d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x4c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantChomper;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0xed78d8..0xed7938: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xed7938 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantChomper_registerClass_0xed7938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantChomper";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantChomper_buildSymbols_0xed7a0c, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xed7938..0xed7a04: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xed7a0c (1136 bytes, 284 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantChomper_buildSymbols_0xed7a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25870c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25870c8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantChomper", call_1_2, &PlantChomper_construct_0xed78d8);
            PlantChomper_registerClass_0xed7938();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25870c8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25870c8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25870c8) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantChomper", call_3_2, &PlantChomper_construct_0xed78d8);
            PlantChomper_registerClass_0xed7938();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25870c8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_animStartTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 16, vcall_6_2);
        sso_50 = "m_suctionZombies";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_8_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie>>") + 0xe);
        *(__int128*)((char*)(call_8_1) + 0xe) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie>>") + 0xe);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<RtWeakPtr<Zombie>>");
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<RtWeakPtr<Zombie>>");
        *(uint8_t*)((char*)(call_8_1) + 0x1e) = 0;
        auto call_8_2 = sub_c13864(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 24, call_8_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_burpNudgedZombies";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x1e) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_12_1) + 0xe) = *(__int128*)(&local_20);
        *(__int128*)(call_12_1) = *(__int128*)(&local_0);
        auto call_12_2 = sub_c13864(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 48, call_12_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_zombiesSuctioned";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 72, vcall_16_1);
        sso_50 = "m_gobbledZombiesCount";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_50, 76, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0xed7a0c..0xed7e7c: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // helper @ 0xed7e8c (1800 bytes, 450 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ed7e8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_9 = 0, local_90 = 0, local_98 = 0;
        x8 = (int64_t)(this->m_plant->m_state);
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x8)) != 18) {
            if (((int32_t)x8) == 17) goto loc_ed7f10;
            if (((int32_t)x8) != 13) goto loc_ed7fbc;
        }
        this->m_animStartTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        x19 = (int64_t)(this->m_burpNudgedZombies_end);
        x22 = (int64_t)(this->m_burpNudgedZombies);
        if (x19 != x22) {
            do {
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
            } while (x22 != x19);
        }
        this->m_burpNudgedZombies_end = x22;
        loc_ed7fbc:
        this->m_plant->m_state = ((int32_t)x21);
        PlantAnimRig* props_17_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_17_1);
        x19 = (int64_t)(props_17_1);
        if (x0 != 0) {
            PlantAnimRig_Chomper* cast_vcall_20_1 = rt_dynamic_cast<PlantAnimRig_Chomper>((void*)(x19));
            x0 = (int64_t)((cast_vcall_20_1 != nullptr));
            x19 = (int64_t)cast_vcall_20_1;
        }
        x8 = (int64_t)((((int32_t)x21) - 4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(15)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8504) + (x8 << 2)) + g_data_0x1bf8504)))))) { // jump table @ 0x1bf8504
                case 0: goto loc_ed8050;
                case 1: case 2: case 3: case 4: case 5: goto loc_ed84f0;
                case 6: goto loc_ed821c;
                case 7: goto loc_ed827c;
                case 8: goto loc_ed8168;
                case 9: goto loc_ed80c4;
                case 10: goto loc_ed81bc;
                case 11: goto loc_ed82d4;
                case 12: goto loc_ed8338;
                case 13: goto loc_ed83cc;
                case 14: goto loc_ed842c;
                case 15: goto loc_ed8064;
                default: goto loc_ed84f0;
            }
            loc_ed8050:
            auto vcall_23_1 = x19->vfunc_33();
            x0 = (int64_t)(vcall_23_1);
        }
        loc_ed84f0:
        return x0;
        loc_ed7f10:
        x19 = (int64_t)(this->m_suctionZombies);
        x24 = (int64_t)(this->m_suctionZombies_end);
        if (x19 != x19_end) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x22 != 0) {
                    sub_c420d0(x22, 2);
                    sub_c4bbb4(x22, 0);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x24 != x19);
            x19 = (int64_t)(this->m_suctionZombies);
            x22 = (int64_t)(this->m_suctionZombies_end);
            if (x19_end != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x19 != x22);
            }
        }
        this->m_suctionZombies_end = x19;
        goto loc_ed7fbc;
        loc_ed8064:
        local_8 = 0;
        local_10 = 0;
        local_8 = 36;
        local_18 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        std::string sso_8 = "plantfood_burp_end";
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_24_1 = sub_9dbce4(x19, &sso_8, 0, &local_78);
        x0 = (int64_t)(call_24_1);
        loc_ed84c0:
        *(int32_t*)((char*)(x19) + 0x424) = ((int32_t)x0);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) != 14) {
            *(double*)((x19 + 588)) = 7e-323;
        }
        goto loc_ed84f0;
        loc_ed80c4:
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_animStartTime = ((TimeMgr*)(x21))->m_curTime;
        local_8 = 0;
        local_10 = 0;
        local_8 = 24;
        local_11 = 0x656c6469;
        local_18 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sso_8 = "special_idle";
        local_78 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_27_1 = sub_9dbedc(x19, &sso_8, 0, &local_78);
        x0 = (int64_t)(call_27_1);
        goto loc_ed84c0;
        loc_ed8168:
        local_8 = 0;
        local_10 = 0;
        local_8 = 14;
        local_18 = 0;
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_9 = 0x6c616963657073;
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        local_80 = 0;
        auto call_28_1 = sub_9dbce4(x19, &local_8, 0, &local_78);
        x0 = (int64_t)(call_28_1);
        goto loc_ed84c0;
        loc_ed81bc:
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_11 = 0x646e65;
        local_18 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sso_8 = "special_end";
        local_98 = 0;
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_29_1 = sub_9dbce4(x19, &sso_8, 0, &local_78);
        x0 = (int64_t)(call_29_1);
        goto loc_ed84c0;
        loc_ed821c:
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        x19->vfunc_34(&local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_32_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_32_1);
        goto loc_ed84f0;
        loc_ed827c:
        local_8 = 0;
        local_10 = 0;
        local_8 = 16;
        local_18 = 0;
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_9 = 0x646e655f65746962;
        local_11 = 0;
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        local_80 = 0;
        auto call_33_1 = sub_9dbce4(x19, &local_8, 0, &local_78);
        x0 = (int64_t)(call_33_1);
        goto loc_ed84c0;
        loc_ed82d4:
        local_8 = 0;
        local_10 = 0;
        local_8 = 24;
        local_11 = 0x6e6f5f64;
        local_18 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sso_8 = "plantfood_on";
        local_98 = 0;
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_34_1 = sub_9dbce4(x19, &sso_8, 0, &local_78);
        x0 = (int64_t)(call_34_1);
        goto loc_ed84c0;
        loc_ed8338:
        local_8 = 0;
        local_10 = 0;
        local_8 = 18;
        local_11 = 100;
        local_18 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sso_8 = "plantfood";
        local_98 = 0;
        local_78 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_35_1 = sub_9dbedc(x19, &sso_8, 0, &local_78);
        *(int32_t*)((char*)(x19) + 0x424) = ((int32_t)(call_35_1));
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) != 14) {
            *(double*)((x19 + 588)) = 7e-323;
        }
        auto call_39_1 = sub_ed8ae4(this);
        x0 = (int64_t)(call_39_1);
        goto loc_ed84f0;
        loc_ed83cc:
        local_8 = 0;
        local_10 = 0;
        local_8 = 26;
        local_18 = 0;
        local_80 = 0;
        local_88 = 0;
        sso_8 = "plantfood_off";
        local_90 = 0;
        local_98 = 0;
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_40_1 = sub_9dbce4(x19, &sso_8, 0, &local_78);
        x0 = (int64_t)(call_40_1);
        goto loc_ed84c0;
        loc_ed842c:
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_animStartTime = ((TimeMgr*)(x21))->m_curTime;
        sso_8 = "plantfood_burp";
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_78 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        local_80 = 0;
        auto call_43_1 = sub_9dbedc(x19, &sso_8, 0, &local_78);
        x0 = (int64_t)(call_43_1);
        goto loc_ed84c0;
        // 0xed7e8c..0xed8594: 450 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 66 basic blocks (8 unwind)
    }

    // helper @ 0xed8ae4 (536 bytes, 134 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ed8ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8)) + 0xbc))));
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8))) - ((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8)) + 0xbc))));
        sub_86f180(&local_20, 2, &local_10);
        auto call_0_3 = sub_ed9980(arg0);
        x0 = (int64_t)(local_20);
        x8 = (int64_t)(call_0_3);
        x23 = (int64_t)(local_28);
        if (x0 != x23) {
            x20 = (int64_t)((arg0 + 24));
            x24 = (int64_t)(*(int32_t*)((char*)(x8) + 0x1c4));
            x25 = (int64_t)((x0 + 8));
            s8 = (float)(3.4028235e+38f);
            loc_ed8b84: // loop header
            x21 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
            if (x21 != 0) {
                auto call_3_1 = sub_edaad0(arg0, x21);
                if (((call_3_1) & 1) != 0) {
                    sub_c40cc0(x21, 2, 0, d8, 0.0f);
                    sub_c4bbb4(x21, 1);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
                        sub_14d90ec(x0, &local_10);
                        *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
                    } else {
                        sub_6a1bd8(x20, &local_10);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
            }
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
            if ((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x24)) {
                bool cond_9 = (x23 != x25);
                x25 = (int64_t)((x25 + 8));
                if (cond_9) goto loc_ed8b84;
            }
            x0 = (int64_t)(local_20);
            goto loc_ed8c58;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
        loc_ed8c58:
        *(uint8_t*)((char*)(arg0) + 0x48) = ((int32_t)(((x8 & 0x7fffffff8) != 0)));
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xed8ae4..0xed8cfc: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xed9980 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ed9980(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = ChomperProps_getRtClass_0x61e4b0();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xed9980..0xed9a94: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xed9a9c (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ed9a9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_ed9980();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_4);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1d0));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1d8));
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        if (x25 != x24) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
            x21 = (int64_t)(v5_1);
            x22 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v6_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x21 == 0) goto loc_ed9be4;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_ed9bd8;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_ed9be4;
                    }
                    if (x21 == 0) goto loc_ed9be4;
                    auto call_14_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_14_1)) == 0) goto loc_ed9be4;
                }
                loc_ed9bd8:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_ed9be4:
        if (*(int64_t*)((char*)(x20) + 0x1d8) != x24) {
            loc_ed9bf0: // loop header
            x19 = 1;
            loc_ed9bf4: // loop header
            return (((int32_t)x19) & 1);
        }
        if (arg1 == 0) goto loc_ed9bf4;
        auto call_21_1 = ZombieGargantuar_getRtClass_0xb304a8();
        auto vcall_21_2 = arg1->vfunc_4(call_21_1);
        if (((vcall_21_2) & 1) != 0) goto loc_ed9bf0;
        auto call_22_1 = ZombieZombossMech_getRtClass_0xadcdfc();
        auto vcall_22_2 = arg1->vfunc_4(call_22_1);
        if (((vcall_22_2) & 1) != 0) goto loc_ed9bf0;
        auto call_23_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
        auto vcall_23_2 = arg1->vfunc_4(call_23_1);
        x19 = (int64_t)(((int32_t)(vcall_23_2)));
        goto loc_ed9bf4;
        // 0xed9a9c..0xed9cbc: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0xed9cbc (860 bytes, 215 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ed9cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_ed9980(arg0);
        auto call_0_2 = sub_eda568(arg0);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        s8 = (float)(*(float*)((char*)(call_0_1) + 0x1f0));
        if (x20 != x25) {
            x21 = (int64_t)(((char*)(&local_8) + 24));
            x26 = 30;
            x27 = (int64_t)((&local_8 | 1));
            x28 = (int64_t)("Chomper Swallow");
            s9 = (float)(-160.0f);
            s10 = (float)(76.0f);
            s11 = (float)(5.0f);
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_6_1);
                if (x22 != 0) {
                    auto call_7_1 = sub_eda9fc(arg0, x22);
                    sub_c56f40(x22, 1, 0, call_7_1, d8);
                    auto call_7_3 = sub_ed9a9c(arg0, x22);
                    x0 = (int64_t)(call_7_3);
                    if (((x0) & 1) == 0) {
                        local_8 = 0;
                        local_10 = 0;
                        local_18 = 0;
                        local_8 = (int64_t)(((int32_t)x26));
                        *(int64_t*)((char*)(x27) + 0x7) = *(int64_t*)((char*)(x28) + 0x7);
                        *(int64_t*)(x27) = *(int64_t*)(x28);
                        local_18 = 0;
                        auto call_8_1 = sub_c467d8(x22, *(int64_t*)((char*)(arg0) + 0x8), &local_8);
                        x0 = (int64_t)(call_8_1);
                        if (((x0) & 1) == 0) {
                            auto call_9_1 = sub_eda9fc(arg0, x22);
                            nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(x22) + 0x18) - call_9_1)), s11); // 0xed9e10
                            x0 = (int64_t)(call_9_1);
                            if (fabsf((*(float*)((char*)(x22) + 0x18) - x0)) <= s11) goto loc_ed9e28;
                        }
                        x23 = 0;
                        if (((local_8) & 1) == 0) {
                        } else {
                            loc_ed9e50:
                            auto call_13_1 = operator_delete@plt(local_18);
                            x0 = (int64_t)(call_13_1);
                        }
                        loc_ed9e58:
                        if ((((int32_t)x23) & 1) != 0) {
                            local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                            local_10 = 0;
                            local_18 = 2;
                            memset@plt(x21, 0, 100);
                            x22->vfunc_36(&local_8);
                            if (x22 != 0) {
                                x8 = (int64_t)(local_70);
                                if (x8 != x22) {
                                    x23 = (int64_t)(x8);
                                    do {
                                        x23 = (int64_t)((x23 - 0x18));
                                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                        }
                                        x8 = (int64_t)(x23);
                                    } while (x22 != x8);
                                    x0 = (int64_t)(local_68);
                                    goto loc_ed9ed4;
                                }
                                x0 = (int64_t)(x22);
                                loc_ed9ed4:
                                operator_delete@plt(x0);
                            }
                            x0 = (int64_t)(local_50);
                            if (x0 != 0) {
                                operator_delete@plt(x0);
                            }
                            x0 = (int64_t)(local_38);
                            if (x0 != 0) {
                                operator_delete@plt(x0);
                            }
                            x0 = (int64_t)(local_20);
                            if (x0 != 0) {
                                auto call_29_1 = operator_delete@plt(x0);
                                x0 = (int64_t)(call_29_1);
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x25);
        }
        return x0;
        loc_ed9e28:
        auto call_12_1 = sub_628734(x22, ((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + s9) / s10))), ((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + s9) / s10));
        x0 = (int64_t)(call_12_1);
        x23 = (int64_t)(((int32_t)(call_12_1)));
        if (((local_8) & 1) == 0) goto loc_ed9e58;
        goto loc_ed9e50;
        // 0xed9cbc..0xeda018: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 54 basic blocks (2 unwind)
    }

    // helper @ 0xeda018 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eda018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 != x23) {
            s8 = (float)(-160.0f);
            s9 = (float)(76.0f);
            s10 = (float)(5.0f);
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x21 != 0) {
                    auto call_7_1 = sub_eda9fc(arg0, x21);
                    nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(x21) + 0x18) - call_7_1)), s10); // 0xeda0d8
                    if (fabsf((*(float*)((char*)(x21) + 0x18) - call_7_1)) > s10) goto loc_eda114;
                    auto call_8_1 = sub_628734(x21, ((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + s8) / s9))), ((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + s8) / s9));
                    if (((call_8_1) & 1) == 0) goto loc_eda114;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        x0 = 1;
        loc_eda118:
        return x0;
        loc_eda114:
        x0 = 0;
        goto loc_eda118;
        // 0xeda018..0xeda164: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xeda568 (1172 bytes, 293 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eda568(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_suctionZombies);
        x24 = (int64_t)(this->m_suctionZombies_end);
        if (x0->m_suctionZombies_end == x0->m_suctionZombies) {
            loc_eda59c: // loop header
            if (x24 != x20) goto loc_eda74c;
            goto loc_eda758;
        }
        loc_eda5bc:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
        auto call_4_3 = sub_5d8abc(&local_8);
        if (((call_4_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
            x9 = (int64_t)(this->m_plant->m_teamFlags);
            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                if ((((int32_t)x8) & 1) != 0) goto loc_eda650;
            }
            if ((((int32_t)x9) & 1) != 0) {
                if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                    loc_eda650:
                    auto call_13_1 = sub_c3e204(x21);
                    if (((call_13_1) & 1) == 0) {
                        auto call_14_1 = sub_c3e258(x21);
                        if (((call_14_1) & 1) == 0) goto loc_eda5a8;
                    }
                }
            }
        }
        auto call_15_1 = sub_5d8abc(&local_8);
        if (((call_15_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_c4bbb4(x21, 0);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_c420d0(x21, 2);
        }
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_25_1);
        if (x24 != x20) {
            loc_eda74c:
            x21 = (int64_t)((x20 + 8));
            if (x21 != x24) goto loc_eda800;
        }
        loc_eda758: // loop header
        x21 = (int64_t)(this->m_suctionZombies_end);
        if (x20 != x21) {
            x8 = (int64_t)((x21 - x20));
            if ((x20 + x8) != x21) {
                x21 = (int64_t)((x21 - (((int64_t)(x8) >> 3) << 3)));
                x22 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                do {
                    auto call_30_1 = sub_14d91c8(x20, (x20 + x22));
                    x0 = (int64_t)(call_30_1);
                    x20 = (int64_t)((x20 + 8));
                } while (x21 != x20);
                x21 = (int64_t)(this->m_suctionZombies_end);
            }
            if (x21 != x20) {
                do {
                    auto call_33_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_33_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
            this->m_suctionZombies_end = x20;
        }
        return x0;
        loc_eda5a8: // loop header
        auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x20 + 8));
        if (x24 == x20) goto loc_eda59c;
        goto loc_eda5bc;
        loc_eda7e4: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_37_2 = sub_14d91c8(x20, x21);
        x0 = (int64_t)(call_37_2);
        x20 = (int64_t)((x20 + 8));
        loc_eda988:
        x21 = (int64_t)((x21 + 8));
        if (x24 != x21) goto loc_eda800;
        goto loc_eda758;
        loc_eda800: // loop header
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
        auto call_38_3 = sub_5d8abc(&local_8);
        if (((call_38_3) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
            x9 = (int64_t)(this->m_plant->m_teamFlags);
            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                if ((((int32_t)x8) & 1) != 0) goto loc_eda894;
            }
            if ((((int32_t)x9) & 1) != 0) {
                if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                    loc_eda894:
                    auto call_47_1 = sub_c3e204(x22);
                    if (((call_47_1) & 1) == 0) {
                        auto call_48_1 = sub_c3e258(x22);
                        if (((call_48_1) & 1) == 0) goto loc_eda7e4;
                    }
                }
            }
        }
        auto call_49_1 = sub_5d8abc(&local_8);
        if (((call_49_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_c4bbb4(x22, 0);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_c420d0(x22, 2);
        }
        auto call_59_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_59_1);
        goto loc_eda988;
        // 0xeda568..0xeda9fc: 293 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 80 basic blocks (14 unwind)
    }

    // helper @ 0xeda9fc (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eda9fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ed9a9c(arg0, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18), 20.0f);
        x0 = (int64_t)(call_0_1);
        s8 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + 20.0f));
        if (((x0) & 1) != 0) {
        } else {
            local_0 = 0;
            local_10 = 0;
            auto call_2_1 = sub_c463d4(arg1, *(int64_t*)((char*)(arg0) + 0x8), sp);
            s9 = (float)(((((call_2_1) & 1) != 0) ? 30.0f : 0.0f)); // 0xedaa74
            x0 = (int64_t)(call_2_1);
            if (((local_0) & 1) != 0) {
                auto call_3_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0xeda9fc..0xedaad0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xedaad0 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_edaad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x24));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_edab18;
        }
        x22 = 0;
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_edab18:
                auto call_4_1 = sub_c3e204(arg1);
                if (((call_4_1) & 1) == 0) {
                    auto call_5_1 = sub_c3e258(arg1);
                    if (((call_5_1) & 1) == 0) goto loc_edab5c;
                }
                loc_edab30: // loop header
                x22 = 0;
            }
        }
        loc_edab34: // loop header
        return (((int32_t)x22) & 1);
        loc_edab5c:
        auto vcall_9_1 = arg1->vfunc_97(0);
        x22 = 0;
        if (((vcall_9_1) & 1) == 0) goto loc_edab34;
        auto call_10_1 = sub_c4d588(arg1);
        if (((call_10_1) & 1) != 0) goto loc_edab30;
        auto call_11_1 = sub_628734(arg1, ((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + -160.0f) / 76.0f))), ((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + -160.0f) / 76.0f), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c), 76.0f);
        if (((call_11_1) & 1) == 0) goto loc_edab30;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x18), (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + -30.0f)); // 0xedabc8
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(float*)((char*)(arg1) + 0x18) <= (*(float*)((char*)(x1) + 0x18) + -30.0f)) goto loc_edab30;
        std::string sso_0 = "ChomperPull Absolute";
        auto call_13_1 = sub_c4677c(arg1, x1, sp);
        x22 = (int64_t)((((int32_t)(call_13_1)) ^ 1));
        if (((local_0) & 1) == 0) goto loc_edab34;
        operator_delete@plt(local_10);
        goto loc_edab34;
        // 0xedaad0..0xedac44: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xedacb8 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_edacb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 8));
        x20 = (int64_t)((arg0 + 0x30));
        x21 = (int64_t)((arg1 + 8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x30)));
        x23 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x30)) + 0x8));
        loc_edad14:
        if (x23 != x22) {
            auto call_3_1 = sub_5ab660(x22, &local_10);
            if (((call_3_1) & 1) == 0) goto loc_edad10;
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (*(int64_t*)((char*)(arg0) + 0x38) == x22) {
            auto vcall_5_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(*(int64_t*)(vcall_5_1));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
            if (x23 != x25) {
                do {
                    x23->vfunc_5(0);
                    x23 = (int64_t)((x23 + 48));
                } while (x25 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            }
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x22);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x40))) {
                sub_14d90ec(x0, &local_10);
                *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + 8);
            } else {
                sub_6a1bd8(x20, &local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_13_2);
        }
        return x0;
        loc_edad10: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_edad14;
        // 0xedacb8..0xedae88: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24631a8) ---
    //   [0] 0xed7870  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xed7a04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101b00c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101b0bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xed7e7c  own implementation (rendered above); introduced by PlantFramework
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
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0xed9000  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xed916c  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0xeda2a4  own implementation (rendered above); introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x101b174  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xeda204  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xeda25c  own implementation (rendered above); introduced by PlantFramework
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
    //   [59] 0xed8fe4  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0xeda2bc  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xed8fa8  own implementation (rendered above); introduced by PlantFramework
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
