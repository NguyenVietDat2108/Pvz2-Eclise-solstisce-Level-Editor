// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantGumnut | VTable: 0x247bbc8 (121 virtual slots) | type_info 0x247bf90 | sizeof: 0x10 (16 bytes)
// C++ name: PlantGumnut
// Inheritance (RTTI primary bases): PlantGumnut -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantGumnut : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xfaa980 (104 bytes, 26 instructions)
    // strings: ["PlantGumnut"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587cf8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587cf8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantGumnut", call_1_2, &PlantGumnut_construct_0xfaa9e8);
            PlantGumnut_registerClass_0xfaaa38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587cf8));
        }
        return x0;
        // 0xfaa980..0xfaa9e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfaab00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfaab00..0xfaab08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1023674 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1023674..0x1023698: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xfaac90 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_plant->m_launchTime = 0;
        this->m_plant->m_isShooter = 0;
        return;
        // 0xfaac90..0xfaaca0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xfaaca0 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        PlantFramework_vfunc_14_0x7c9588(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xfaad48);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_float);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xfaad48);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        auto call_0_3 = sub_5c70e8(props_0_2, &local_38, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xfaaca0..0xfaad48: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xfab5c8 (396 bytes, 99 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        this->vfunc_75(0, /* sret_x8= */ &local_28) /* PlantFramework::vfunc_75 */;
        local_10 = 0;
        auto call_0_2 = sub_86f340(&local_10, 2, &local_28, -1, -1);
        x0 = (int64_t)(call_0_2);
        if (x20 != x23) {
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if (x21 != 0) {
                    auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_2_2 = x21->vfunc_4(call_2_1);
                    x0 = (int64_t)(vcall_2_2);
                    if (((x0) & 1) != 0) {
                        auto vcall_3_1 = this->vfunc_110(x21) /* PlantGumnut::vfunc_110 */;
                        x0 = (int64_t)(vcall_3_1);
                        if (((x0) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(sp);
                            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                            sub_fab754(this, &local_8);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            auto call_4_7 = RtWeakPtr_Reset_0x14d9154(sp);
                            x0 = (int64_t)(call_4_7);
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        if (x20 != 0) {
            auto call_8_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xfab5c8..0xfab754: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // vtable[36] @ 0xfab09c (448 bytes, 112 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) == 0) {
            x0 = (int64_t)(this->m_plant);
            x8 = (int64_t)(this->m_plant->m_state);
            if (((int32_t)(x0->m_state)) != 2) {
                if (((int32_t)x8) != 4) goto loc_fab200;
                auto vcall_3_1 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
                local_8 = (int64_t)(vcall_3_1);
                this->vfunc_74(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_74 */;
                this->vfunc_21(&local_10, 0, &local_8, /* sret_x8= */ sp) /* PlantFramework::vfunc_21 */;
                auto call_3_4 = sub_5d8abc(sp);
                if (((call_3_4) & 1) != 0) {
                    this->m_plant->m_state = 2;
                    PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    sub_14d90e4(&local_20, 0);
                    local_28 = 0;
                    local_38 = 0;
                    props_4_1->vfunc_34(&local_20);
                    if (((local_28) & 1) != 0) {
                        operator_delete@plt(local_38);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    PlantAnimRig* props_6_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x0 = (int64_t)(props_6_2);
                    if (((int32_t)(x0->m_state)) != 14) {
                        *(double*)((x0 + 588)) = 7e-323;
                    }
                }
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_8_1);
                goto loc_fab200;
            }
            Plant_GetAnimRig_0x783f8c();
            auto call_9_2 = sub_9dc500();
            x0 = (int64_t)(call_9_2);
            if (((x0) & 1) == 0) {
                auto call_10_1 = sub_1273244(this->m_plant, 0x800000000, 0);
                x0 = (int64_t)(call_10_1);
            }
        }
        loc_fab200:
        return x0;
        // 0xfab09c..0xfab25c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xfab058 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            x0 = (int64_t)((((int32_t)(this->m_plant->m_state)) != 2));
        }
        return x0;
        // 0xfab058..0xfab09c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xfabbf0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 7;
        // 0xfabbf0..0xfabbf8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xfab044 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_state)) == 2);
        // 0xfab044..0xfab058: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xfab9a4 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg1->vfunc_76();
        if (((vcall_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e44c(arg1, 1);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c3e44c(arg1, 3);
                if (((call_2_1) & 1) == 0) {
                    auto call_3_1 = sub_c3e44c(arg1, 58);
                    if (((call_3_1) & 1) == 0) {
                        auto call_4_1 = sub_c3e44c(arg1, 41);
                        if (((call_4_1) & 1) == 0) {
                            auto call_5_1 = sub_c3e44c(arg1, 13);
                            if (((call_5_1) & 1) == 0) {
                                auto vcall_6_1 = arg1->vfunc_70();
                                if (((vcall_6_1) & 1) == 0) {
                                    auto vcall_7_1 = arg1->vfunc_78();
                                    if (((vcall_7_1) & 1) == 0) {
                                        auto call_8_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
                                        auto vcall_8_2 = arg1->vfunc_4(call_8_1);
                                        if (((vcall_8_2) & 1) == 0) {
                                            auto call_9_1 = sub_c3e430(arg1);
                                            if (((call_9_1) & 1) == 0) {
                                                auto call_10_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                                                auto vcall_10_2 = arg1->vfunc_4(call_10_1);
                                                if (((vcall_10_2) & 1) != 0) {
                                                    loc_fabaac:
                                                    return 0;
                                                }
                                                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) != 0) goto loc_fabaac;
                                                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) goto loc_fabaac;
                                                return arg1->vfunc_101();
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        goto loc_fabaac;
        // 0xfab9a4..0xfababc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[116] @ 0xfab040 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xfab040..0xfab044: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[119] @ 0xfababc (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_119(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        PlantFramework_vfunc_119_0x7c84b0(this);
        x21 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_4_3 = sub_1108cf8((x21 + 504), arg1);
        x0 = (int64_t)(call_4_3);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x208));
        x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x200));
        auto v5_1 = (((int32_t)x19) + (((int32_t)((((int32_t)((1 - ((int32_t)x0)))) + (((int32_t)(((uint64_t)((x8 - x9)) >> 3))) * 0xcccccccd)))) * 10000));
        return v5_1;
        // 0xfababc..0xfabbf0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c70e8 (60 bytes, 15 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c70e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 684)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2a0) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2c0) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 732)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2f0) = *(int64_t*)((char*)(arg2) + 0x28);
        return;
        // 0x5c70e8..0x5c7124: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb7f418 (84 bytes, 21 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b7f418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_10b013c(arg0, 1);
        sub_c42100(arg0, farg0);
        sub_c4c880(arg0, farg0);
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 1096), arg1);
        // 0xb7f418..0xb7f46c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc40304 (404 bytes, 101 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c40304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        s8 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                if ((((int32_t)x20) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x35))) != 0) goto loc_c4041c;
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                s8 = (float)((s8 + *(float*)((char*)(x21) + 0x2c)));
                loc_c4041c:
                auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_12_1);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return d8;
        // 0xc40304..0xc40498: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xc4074c (48 bytes, 12 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4074c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c40304(arg0, 0, *(float*)((char*)(arg0) + 0x17c), *(float*)((char*)(arg0) + 0x1a0));
        return call_0_1;
        // 0xc4074c..0xc4077c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc42100 (8 bytes, 2 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c42100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x178) = farg0;
        return;
        // 0xc42100..0xc42108: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc42a74 (1056 bytes, 264 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c42a74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_5_4 = sub_5d8abc(&local_30);
        if (((call_5_4) & 1) != 0) {
            memset@plt(((char*)(&local_38) + 16), 0, 108, /* sret_x8= */ &local_38);
            sub_764498(&local_38, 58, 3.4028235e+38f, 0.0f);
            arg0->vfunc_35(&local_38);
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3a))) != 0) {
                auto vcall_7_1 = arg0->vfunc_198();
                *(float*)(&local_20) = vcall_7_1;
                *(float*)(&local_24) = s1;
                *(float*)(&local_28) = s2;
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                auto call_7_4 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18, 0, 6, -1);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                sub_628058(call_7_4, &local_20);
                x20 = (int64_t)(call_7_4);
                if (x20 != 0) {
                    auto call_8_1 = ZombieGum_getRtClass_0xb7e9a8();
                    auto vcall_8_2 = x20->vfunc_4(call_8_1);
                    if (((vcall_8_2) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                        sub_b7f418(x20, &local_10, farg0);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                }
                if (arg0 == 0) goto loc_c42d00;
                x8 = (int64_t)(local_a0);
                if (x8 == arg0) goto loc_c42cf4;
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                goto loc_c42cec;
            }
            if (arg0 != 0) {
                x8 = (int64_t)(local_a0);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    loc_c42cec:
                    x0 = (int64_t)(local_98);
                    goto loc_c42cf8;
                }
                loc_c42cf4:
                x0 = (int64_t)(arg0);
                loc_c42cf8:
                operator_delete@plt(x0);
            }
            loc_c42d00:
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
                operator_delete@plt(x0);
            }
        }
        auto call_32_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_32_1);
        return x0;
        // 0xc42a74..0xc42e94: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 68 basic blocks (11 unwind)
    }

    // helper @ 0xc4c880 (8 bytes, 2 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x17c) = farg0;
        return;
        // 0xc4c880..0xc4c888: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4f7a0 (116 bytes, 29 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4f7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), 0.0f); // 0xc4f7c0
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        if (*(float*)((char*)(x0) + 0x20) <= 0.0f) {
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x170))) & (1ULL << 6)) == 0) {
                *(float*)(&local_10) = s0;
                local_8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                auto call_2_1 = sub_10b0428(x0, &local_8);
                x0 = (int64_t)(call_2_1);
                goto loc_c4f7ec;
            }
        }
        x0 = 0;
        loc_c4f7ec:
        return (((int32_t)x0) & 1);
        // 0xc4f7a0..0xc4f814: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xfaa918 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantGumnut_getRtClass_0xfaa918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587cf8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587cf8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantGumnut", call_1_2, &PlantGumnut_construct_0xfaa9e8);
            PlantGumnut_registerClass_0xfaaa38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587cf8));
        }
        return x0;
        // 0xfaa918..0xfaa980: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfaa9e8 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantGumnut_construct_0xfaa9e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantGumnut;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xfaa9e8..0xfaaa38: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfaaa38 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantGumnut_registerClass_0xfaaa38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantGumnut";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantGumnut_buildSymbols_0xfaab08, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfaaa38..0xfaab00: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfaab08 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantGumnut_buildSymbols_0xfaab08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587cf8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587cf8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantGumnut", call_1_2, &PlantGumnut_construct_0xfaa9e8);
            PlantGumnut_registerClass_0xfaaa38();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587cf8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587cf8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587cf8) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantGumnut", call_3_2, &PlantGumnut_construct_0xfaa9e8);
            PlantGumnut_registerClass_0xfaaa38();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587cf8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xfaab08..0xfaac90: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xfaad48 (760 bytes, 190 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_faad48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        GumnutProps* props_0_1 = Get_GumnutProps_0xfab25c(arg0);
        auto call_0_2 = sub_1271f48(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(props_0_1);
        if (((call_0_2) & 1) != 0) {
            local_60 = 0;
            local_68 = 0;
            sub_86e940(&local_60, 2);
            sub_103be50(local_60, local_68, &local_30);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = 1;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int32_t*)((char*)(x24) + 0x1e8));
            if (x27 != x28) {
                local_10 = (int64_t)((&local_40 | 1));
                x22 = 0;
                s8 = (float)(0.1f);
                do {
                    if (((int32_t)x22) == ((int32_t)x20)) goto loc_faaf78;
                    auto vcall_4_1 = arg0->vfunc_110(*(int64_t*)(x27));
                    x21 = (int64_t)(*(int64_t*)(x27));
                    if (((vcall_4_1) & 1) != 0) {
                        local_2c = (int64_t)(((int32_t)x22));
                        auto call_5_1 = sub_1276144(*(int64_t*)((char*)(arg0) + 0x8), x21, 0);
                        local_48 = 0;
                        local_50 = 0;
                        local_40 = 0;
                        x9 = (int64_t)(local_20);
                        x22 = (int64_t)(call_5_1);
                        x26 = (int64_t)(x24);
                        if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                            local_50 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                            *(__int128*)(&local_40) = *(__int128*)(x9);
                            x24 = (int64_t)(x26);
                        } else {
                            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x1d0));
                            x24 = (int64_t)(x26);
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_faafdc;
                            x28 = (int64_t)(*(int64_t*)((char*)(x24) + 0x1d8));
                            if ((uint64_t)(x23) < (uint64_t)(23)) {
                                local_40 = (int64_t)(((int32_t)((x23 << 1))));
                                if (x23 != 0) goto loc_faaeb8;
                                goto loc_faaec8;
                            }
                            auto call_11_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                            local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                            x24 = (int64_t)(x26);
                            x25 = (int64_t)(call_11_1);
                            loc_faaeb8:
                            memcpy@plt(x25, x28, x23);
                            loc_faaec8:
                            *(uint8_t*)((char*)(x25) + x23) = 0;
                        }
                        x0 = (int64_t)((x22 + 376));
                        x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x1e0));
                        if (&local_40 != x0) {
                            sub_5afa28(x0, ((((local_40) & 1) == 0) ? local_10 : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                        }
                        *(int64_t*)((char*)(x22) + 0x190) = x23;
                        if (((local_40) & 1) != 0) {
                            operator_delete@plt(local_50);
                        }
                        GumnutProps* props_18_1 = Get_GumnutProps_0xfab25c(arg0);
                        auto vcall_18_2 = x21->vfunc_90(props_18_1->ProjectileTimeOfFlight);
                        *(float*)(&local_30) = vcall_18_2;
                        *(float*)(&local_34) = s1;
                        *(float*)(&local_38) = s2;
                        sub_fab3b8(arg0, x22, &local_30, d8, d8);
                        x22 = (int64_t)((((int32_t)(local_2c)) + 1));
                    }
                    x27 = (int64_t)((x27 + 8));
                } while (x28 != x27);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int32_t*)((x8 + 264)) = -1;
            loc_faaf78:
            x0 = (int64_t)(local_60);
            if (x0 != 0) {
                local_68 = (int64_t)(x0);
                auto call_23_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_23_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(local_8) + 0x28));
            goto loc_faafa8;
        }
        auto vcall_25_1 = arg0->vfunc_16();
        x0 = (int64_t)(vcall_25_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
        loc_faafa8:
        return x0;
        loc_faafdc:
        throw_length_error_0x5ac64c(&local_40);
        // 0xfaad48..0xfab040: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0xfab25c (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto Get_GumnutProps_0xfab25c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GumnutProps>((void*)(x19));
        }
        return x19;
        // 0xfab25c..0xfab3b8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfab3b8 (528 bytes, 132 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fab3b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GumnutProps* props_0_1 = Get_GumnutProps_0xfab25c();
        auto call_0_2 = sub_14ceebc((props_0_1->ProjectileLobHeight * farg0));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = ((v0_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_5)) & 1)))) & 0x9908b0df) ^ v0_6) ^ ((uint64_t)(v0_7) >> 1));
        *(int64_t*)((char*)(call_0_2) + 0x1380) = ((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624));
        float fv0_8 = (fmaxf((props_0_1->ProjectileLobHeight * farg0), 0.0f) - fminf((props_0_1->ProjectileLobHeight * farg0), 0.0f));
        auto v0_9 = (((uint64_t)(*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_10 = (0x9d2c5680 & ((v0_9 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) << 7));
        auto v0_11 = (0xefc60000 & ((v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))) << 15));
        auto v0_12 = (v0_11 ^ (v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))));
        float fv0_13 = (fminf((props_0_1->ProjectileLobHeight * farg0), 0.0f) + (fv0_8 * (((float)((uint64_t)((v0_12 ^ ((uint64_t)(v0_12) >> 18))))) * 2.3283064e-10f)));
        auto call_0_14 = sub_14ceebc(fv0_13, (props_0_1->ProjectileTimeOfFlight * farg1));
        float fv0_15 = (fmaxf((props_0_1->ProjectileTimeOfFlight * farg1), 0.0f) - fminf((props_0_1->ProjectileTimeOfFlight * farg1), 0.0f));
        auto v0_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_14) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_17 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_14) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_18 = *(int64_t*)((char*)(call_0_14) + (((*(int64_t*)((char*)(call_0_14) + 0x1380) + 1) - (((uint64_t)(v0_16) >> 1) * 624)) << 3));
        auto v0_19 = *(int64_t*)((char*)(call_0_14) + (((*(int64_t*)((char*)(call_0_14) + 0x1380) + 397) - (((uint64_t)(v0_17) >> 1) * 624)) << 3));
        auto v0_20 = ((v0_18 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_18)) & 1)))) & 0x9908b0df) ^ v0_19) ^ ((uint64_t)(v0_20) >> 1));
        *(int64_t*)((char*)(call_0_14) + 0x1380) = ((*(int64_t*)((char*)(call_0_14) + 0x1380) + 1) - (((uint64_t)(v0_16) >> 1) * 624));
        auto v0_21 = (((uint64_t)(*(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_22 = (0x9d2c5680 & ((v0_21 ^ *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3))) << 7));
        auto v0_23 = (0xefc60000 & ((v0_22 ^ (v0_21 ^ *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)))) << 15));
        auto v0_24 = (v0_23 ^ (v0_22 ^ (v0_21 ^ *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)))));
        float fv0_25 = (fminf((props_0_1->ProjectileTimeOfFlight * farg1), 0.0f) + (fv0_15 * (((float)((uint64_t)((v0_24 ^ ((uint64_t)(v0_24) >> 18))))) * 2.3283064e-10f)));
        return sub_ca2d50(arg1, arg2, (props_0_1->ProjectileLobHeight + fv0_13), (props_0_1->ProjectileTimeOfFlight + fv0_25));
        // 0xfab3b8..0xfab5c8: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xfab754 (592 bytes, 148 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fab754(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_fab7d0;
            }
        }
        x21 = 0;
        loc_fab7d0:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_4_2 = sub_c4f7a0(x21);
        x0 = (int64_t)(call_4_2);
        if (((x0) & 1) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            GumnutProps* props_9_2 = Get_GumnutProps_0xfab25c(this);
            local_20 = 0;
            local_10 = 0;
            x0 = (int64_t)(props_9_2);
            if (((x0->GumZombieType) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)((x0 + 456)) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)((x0 + 456));
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1d0));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_fab944;
                x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1d8));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_10 | 1));
                    if (x22 != 0) goto loc_fab8b8;
                    goto loc_fab8c8;
                }
                auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_15_1);
                loc_fab8b8:
                memcpy@plt(x24, x23, x22);
                loc_fab8c8:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            sub_fabbf8(this, &local_8);
            sub_c42a74(x21, &local_10, this->m_plant);
            auto call_18_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_18_5);
            if (((local_10) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_19_1);
            }
        }
        return x0;
        loc_fab944:
        throw_length_error_0x5ac64c(&local_10);
        // 0xfab754..0xfab9a4: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0xfabbf8 (764 bytes, 191 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fabbf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        GumnutProps* props_0_1 = Get_GumnutProps_0xfab25c(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(props_0_1);
        x22 = (int64_t)(call_0_2);
        s9 = (float)(props_0_1->BaseGumHealth);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_c4074c(x22);
        local_30 = 0;
        local_2c = 0;
        auto call_4_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_3, arg1, /* sret_x8= */ sp);
        auto call_4_5 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_4 = x21;
        x21 = (int64_t)(call_4_3);
        d8 = (double)(call_4_2);
        s10 = (float)(*(float*)((char*)(prev_x21_4) + 0x1e4));
        if (((call_4_5) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_6_1);
                goto loc_fabcf0;
            }
        }
        x20 = 0;
        loc_fabcf0:
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 272));
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        local_0 = 0;
        local_10 = 0;
        sub_c46274(x20, (x21 + 120), &local_34, &local_30, &local_2c, sp, *(float*)((char*)(x19) + 0x1c0));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_18_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_18_2);
        s0 = (float)(*(float*)(&local_34));
        return ((s9 + (s8 * (s10 / 100.0f))) * s0);
        // 0xfabbf8..0xfabef4: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (8 unwind)
    }

    // helper @ 0x103be34 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103be34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x103be34..0x103be50: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103be50 (2944 bytes, 736 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103be50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_10 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(arg0);
        loc_103beb4: // loop header
        x20 = (int64_t)(x23);
        x22 = (int64_t)((x19 - 8));
        loc_103bee0:
        x8 = (int64_t)(((int64_t)((x19 - x20)) >> 3));
        x9 = (int64_t)((x19 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_103c720;
            x23 = (int64_t)((x20 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= 7993) {
                auto call_7_1 = sub_103cffc(x20, (x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_103c9d0(x20, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            local_20 = (int64_t)(((int32_t)x0));
            x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
            x25 = (int64_t)(*(int64_t*)(arg2));
            x26 = (int64_t)(*(int64_t*)(x23));
            x27 = (int64_t)(*(int64_t*)(x20));
            if (x27 != 0) {
                auto call_10_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_10_2 = x27->vfunc_4(call_10_1);
                x1 = (int64_t)(((((vcall_10_2) & 1) != 0) ? x27 : 0));
            } else {
                x1 = 0;
            }
            auto vcall_12_1 = ((auto(*)(...))(x19))(x25, x1, &local_30);
            x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x3b8));
            x27 = (int64_t)(((int32_t)(vcall_12_1)));
            if (x26 != 0) {
                auto call_13_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_13_2 = x26->vfunc_4(call_13_1);
                x1 = (int64_t)(((((vcall_13_2) & 1) != 0) ? x26 : 0));
            } else {
                x1 = 0;
            }
            auto vcall_15_1 = ((auto(*)(...))(x19))(x25, x1, &local_30);
            if (((int32_t)x27) > ((int32_t)(vcall_15_1))) {
                x19 = (int64_t)(x22);
            } else {
                if (x20 == x19) {
                    goto loc_103c3a0;
                }
                loc_103c028:
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
                x25 = (int64_t)(*(int64_t*)(arg2));
                x26 = (int64_t)(*(int64_t*)(x23));
                x27 = (int64_t)(*(int64_t*)(x19));
                if (x27 != 0) {
                    auto call_21_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_21_2 = x27->vfunc_4(call_21_1);
                    x1 = (int64_t)(((((vcall_21_2) & 1) != 0) ? x27 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_23_1 = ((auto(*)(...))(x24))(x25, x1, &local_30);
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x3b8));
                x27 = (int64_t)(((int32_t)(vcall_23_1)));
                if (x26 != 0) {
                    auto call_24_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_24_2 = x26->vfunc_4(call_24_1);
                    x1 = (int64_t)(((((vcall_24_2) & 1) != 0) ? x26 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_26_1 = ((auto(*)(...))(x24))(x25, x1, &local_30);
                if (((int32_t)x27) <= ((int32_t)(vcall_26_1))) goto loc_103c01c;
                *(int64_t*)(x20) = *(int64_t*)(x19);
                *(int64_t*)(x19) = *(int64_t*)(x20);
                local_20 = (int64_t)(((int32_t)((((int32_t)(local_20)) + 1))));
            }
            x25 = (int64_t)((x20 + 8));
            if ((uint64_t)(x25) >= (uint64_t)(x19)) {
                if (x25 == x23) goto loc_103c2c0;
                loc_103c0f8: // loop header
                x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
                x26 = (int64_t)(*(int64_t*)(arg2));
                x27 = (int64_t)(*(int64_t*)(x25));
                x28 = (int64_t)(*(int64_t*)(x23));
                if (x28 == 0) goto loc_103c2cc;
                auto call_31_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_31_2 = x28->vfunc_4(call_31_1);
                x1 = (int64_t)(((((vcall_31_2) & 1) != 0) ? x28 : 0));
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x20));
                goto loc_103c2d0;
            }
            loc_103c160:
            x24 = (int64_t)((x25 - 8));
            do {
                x25 = (int64_t)(*(int64_t*)(arg2));
                x26 = (int64_t)(*(int64_t*)(x23));
                x27 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
                if (x27 != 0) {
                    auto call_35_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_35_2 = x27->vfunc_4(call_35_1);
                    x1 = (int64_t)(((((vcall_35_2) & 1) != 0) ? x27 : 0));
                    x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x20));
                } else {
                    x1 = 0;
                }
                auto vcall_37_1 = ((auto(*)(...))(x28))(x25, x1, &local_30);
                x27 = (int64_t)(((int32_t)(vcall_37_1)));
                x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x3b8));
                if (x26 != 0) {
                    auto call_38_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_38_2 = x26->vfunc_4(call_38_1);
                    x1 = (int64_t)(((((vcall_38_2) & 1) != 0) ? x26 : 0));
                    x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x20));
                } else {
                    x1 = 0;
                }
                auto vcall_40_1 = ((auto(*)(...))(x28))(x25, x1, &local_30);
                x24 = (int64_t)((x24 + 8));
            } while (((int32_t)x27) > ((int32_t)(vcall_40_1)));
            do {
                int64_t prev_x19_42 = x19;
                x19 = (int64_t)((x19 - 0x8));
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
                x26 = (int64_t)(*(int64_t*)(arg2));
                x27 = (int64_t)(*(int64_t*)(x23));
                x28 = (int64_t)(*(int64_t*)((prev_x19_42 - 0x8)));
                if (*(int64_t*)(x19) != 0) {
                    auto call_43_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_43_2 = x28->vfunc_4(call_43_1);
                    x1 = (int64_t)(((((vcall_43_2) & 1) != 0) ? x28 : 0));
                    x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x20));
                } else {
                    x1 = 0;
                }
                auto vcall_45_1 = ((auto(*)(...))(x25))(x26, x1, &local_30);
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x3b8));
                x28 = (int64_t)(((int32_t)(vcall_45_1)));
                if (x27 != 0) {
                    auto call_46_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_46_2 = x27->vfunc_4(call_46_1);
                    x1 = (int64_t)(((((vcall_46_2) & 1) != 0) ? x27 : 0));
                    x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x20));
                } else {
                    x1 = 0;
                }
                auto vcall_48_1 = ((auto(*)(...))(x25))(x26, x1, &local_30);
            } while (((int32_t)x28) <= ((int32_t)(vcall_48_1)));
            if ((uint64_t)(x24) <= (uint64_t)(x19)) goto loc_103c138;
            x25 = (int64_t)(x24);
            if (x25 != x23) goto loc_103c0f8;
            loc_103c2c0:
            if (((int32_t)(local_20)) == 0) {
                loc_103c358:
                auto call_61_1 = sub_103d36c(x20, x25, arg2);
                auto call_61_2 = sub_103d36c((x25 + 8), local_10, arg2);
                x0 = (int64_t)(call_61_2);
                x23 = (int64_t)((x25 + 8));
                x24 = (int64_t)(((int32_t)(call_61_1)));
                if (((x0) & 1) != 0) goto loc_103c6a0;
                if ((((int32_t)x24) & 1) != 0) goto loc_103c6c0;
            }
            loc_103c388:
            if ((x25 - x20) < (x19 - x25)) goto loc_103becc;
            goto loc_103be9c;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bf8a84) + (x8 << 2)) + g_data_0x1bf8a84)))(x0);
        loc_103be9c: // loop header
        auto call_1_1 = sub_103be50((x25 + 8), x19, arg2);
        x0 = (int64_t)(call_1_1);
        x23 = (int64_t)(x20);
        goto loc_103beb4;
        loc_103becc: // loop header
        auto call_3_1 = sub_103be50(x20, x25, arg2);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x25 + 8));
        goto loc_103bee0;
        loc_103c01c: // loop header
        x19 = (int64_t)((x19 - 8));
        if (x20 == x19) goto loc_103c3a0;
        goto loc_103c028;
        loc_103c138: // loop header
        local_20 = (int64_t)(((int32_t)((((int32_t)(local_20)) + 1))));
        *(int64_t*)(x24) = *(int64_t*)(x19);
        *(int64_t*)(x19) = *(int64_t*)(x24);
        x23 = (int64_t)(((x23 == x24) ? x19 : x23));
        goto loc_103c160;
        loc_103c2cc:
        x1 = 0;
        loc_103c2d0:
        auto vcall_54_1 = ((auto(*)(...))(x19))(x26, x1, &local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x3b8));
        x28 = (int64_t)(((int32_t)(vcall_54_1)));
        if (x27 != 0) {
            auto call_55_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_55_2 = x27->vfunc_4(call_55_1);
            x1 = (int64_t)(((((vcall_55_2) & 1) != 0) ? x27 : 0));
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x20));
        } else {
            x1 = 0;
        }
        auto vcall_57_1 = ((auto(*)(...))(x19))(x26, x1, &local_30);
        if (((int32_t)x28) > ((int32_t)(vcall_57_1))) {
            *(int64_t*)(x25) = *(int64_t*)(x23);
            *(int64_t*)(x23) = *(int64_t*)(x25);
            if (((int32_t)((((int32_t)(local_20)) + 1))) != 0) goto loc_103c388;
            goto loc_103c358;
        }
        if (((int32_t)(local_20)) != 0) goto loc_103c388;
        goto loc_103c358;
        loc_103c3a0:
        x19 = (int64_t)((x20 + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(*(int64_t*)(x22));
        x25 = (int64_t)(*(int64_t*)(x20));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
        if (x25 != 0) {
            auto call_66_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_66_2 = x25->vfunc_4(call_66_1);
            x1 = (int64_t)(((((vcall_66_2) & 1) != 0) ? x25 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_68_1 = ((auto(*)(...))(x26))(x23, x1, &local_30);
        x25 = (int64_t)(((int32_t)(vcall_68_1)));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x3b8));
        if (x24 != 0) {
            auto call_69_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_69_2 = x24->vfunc_4(call_69_1);
            x1 = (int64_t)(((((vcall_69_2) & 1) != 0) ? x24 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_71_1 = ((auto(*)(...))(x26))(x23, x1, &local_30);
        x0 = (int64_t)(vcall_71_1);
        if (((int32_t)x25) <= ((int32_t)(x0))) {
            if (x19 == x22) goto loc_103c994;
            x19 = (int64_t)((x20 + 16));
            loc_103c44c: // loop header
            x23 = (int64_t)(*(int64_t*)(arg2));
            x24 = (int64_t)(*(int64_t*)((char*)(x19) - 0x8));
            x25 = (int64_t)(*(int64_t*)(x20));
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
            if (x25 != 0) {
                auto call_75_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_75_2 = x25->vfunc_4(call_75_1);
                x1 = (int64_t)(((((vcall_75_2) & 1) != 0) ? x25 : 0));
            } else {
                x1 = 0;
            }
            auto vcall_77_1 = ((auto(*)(...))(x26))(x23, x1, &local_30);
            x25 = (int64_t)(((int32_t)(vcall_77_1)));
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x3b8));
            if (x24 != 0) {
                auto call_78_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_78_2 = x24->vfunc_4(call_78_1);
                x1 = (int64_t)(((((vcall_78_2) & 1) != 0) ? x24 : 0));
            } else {
                x1 = 0;
            }
            auto vcall_80_1 = ((auto(*)(...))(x26))(x23, x1, &local_30);
            x0 = (int64_t)(vcall_80_1);
            if (((int32_t)x25) <= ((int32_t)(x0))) {
                x19 = (int64_t)((x19 + 8));
                if (local_10 != x19) goto loc_103c44c;
                goto loc_103c994;
            }
            *(int64_t*)((char*)(x19) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(x19) - 0x8);
        }
        if (x19 == x22) {
        } else {
            loc_103c528:
            x23 = (int64_t)((x19 - 8));
            do {
                x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
                x24 = (int64_t)(*(int64_t*)(arg2));
                x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                x26 = (int64_t)(*(int64_t*)(x20));
                if (x26 != 0) {
                    auto call_89_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_89_2 = x26->vfunc_4(call_89_1);
                    x1 = (int64_t)(((((vcall_89_2) & 1) != 0) ? x26 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_91_1 = ((auto(*)(...))(x19))(x24, x1, &local_30);
                x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x3b8));
                x26 = (int64_t)(((int32_t)(vcall_91_1)));
                if (x25 != 0) {
                    auto call_92_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_92_2 = x25->vfunc_4(call_92_1);
                    x1 = (int64_t)(((((vcall_92_2) & 1) != 0) ? x25 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_94_1 = ((auto(*)(...))(x19))(x24, x1, &local_30);
                x23 = (int64_t)((x23 + 8));
            } while (((int32_t)x26) <= ((int32_t)(vcall_94_1)));
            x19 = (int64_t)((x23 + 8));
            do {
                int64_t prev_x22_96 = x22;
                x22 = (int64_t)((x22 - 0x8));
                x24 = (int64_t)(*(int64_t*)(arg2));
                x25 = (int64_t)(*(int64_t*)((prev_x22_96 - 0x8)));
                x26 = (int64_t)(*(int64_t*)(x20));
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
                if (x26 != 0) {
                    auto call_97_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_97_2 = x26->vfunc_4(call_97_1);
                    x1 = (int64_t)(((((vcall_97_2) & 1) != 0) ? x26 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_99_1 = ((auto(*)(...))(x27))(x24, x1, &local_30);
                x26 = (int64_t)(((int32_t)(vcall_99_1)));
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x3b8));
                if (x25 != 0) {
                    auto call_100_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_100_2 = x25->vfunc_4(call_100_1);
                    x1 = (int64_t)(((((vcall_100_2) & 1) != 0) ? x25 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_102_1 = ((auto(*)(...))(x27))(x24, x1, &local_30);
                x0 = (int64_t)(vcall_102_1);
            } while (((int32_t)x26) > ((int32_t)(x0)));
            if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_103c518;
            x8 = 4;
            loc_103c67c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_103beb4;
            }
        }
        loc_103c994:
        return x0;
        loc_103c518: // loop header
        *(int64_t*)(x23) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)(x23);
        goto loc_103c528;
        loc_103c6a0:
        local_10 = (int64_t)((((((int32_t)x24) & 1) != 0) ? local_10 : x25));
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x23 = (int64_t)(x20);
        goto loc_103c67c;
        loc_103c6c0:
        x8 = 2;
        goto loc_103c67c;
        loc_103c720:
        auto call_113_1 = sub_103c9d0(x20, (x20 + 8), (x20 + 16), arg2);
        bool cond_113 = ((x20 + 24) == x19);
        x0 = (int64_t)(call_113_1);
        x8 = (int64_t)((x20 + 24));
        x20 = (int64_t)((x20 + 16));
        if (!cond_113) {
            x19 = 0;
            do {
                int64_t prev_x20_115 = x20;
                x20 = (int64_t)(x8);
                x23 = (int64_t)(*(int64_t*)(arg2));
                x24 = (int64_t)(*(int64_t*)(prev_x20_115));
                x25 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
                if (x24 != 0) {
                    auto call_116_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_116_2 = x25->vfunc_4(call_116_1);
                    x1 = (int64_t)(((((vcall_116_2) & 1) != 0) ? x25 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_118_1 = ((auto(*)(...))(x26))(x23, x1, &local_30);
                x25 = (int64_t)(((int32_t)(vcall_118_1)));
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x3b8));
                if (x24 != 0) {
                    auto call_119_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_119_2 = x24->vfunc_4(call_119_1);
                    x1 = (int64_t)(((((vcall_119_2) & 1) != 0) ? x24 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_121_1 = ((auto(*)(...))(x26))(x23, x1, &local_30);
                x0 = (int64_t)(vcall_121_1);
                if (((int32_t)x25) > ((int32_t)(x0))) {
                    x23 = (int64_t)(*(int64_t*)(x20));
                    x27 = (int64_t)(x19);
                    loc_103c7fc: // loop header
                    *(int64_t*)((char*)((local_28 + x27)) + 0x18) = *(int64_t*)((char*)((local_28 + x27)) + 0x10);
                    x28 = (int64_t)((local_28 + x27));
                    if (x27 != -16) {
                        x24 = (int64_t)(*(int64_t*)(arg2));
                        x25 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
                        if (x23 != 0) {
                            auto call_125_1 = Zombie_getRtClass_0xc36fe4();
                            auto vcall_125_2 = x23->vfunc_4(call_125_1);
                            x1 = (int64_t)(((((vcall_125_2) & 1) != 0) ? x23 : 0));
                        } else {
                            x1 = 0;
                        }
                        auto vcall_127_1 = ((auto(*)(...))(x26))(x24, x1, &local_30);
                        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x3b8));
                        x26 = (int64_t)(((int32_t)(vcall_127_1)));
                        if (x25 != 0) {
                            auto call_128_1 = Zombie_getRtClass_0xc36fe4();
                            auto vcall_128_2 = x25->vfunc_4(call_128_1);
                            x1 = (int64_t)(((((vcall_128_2) & 1) != 0) ? x25 : 0));
                            x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x20));
                        } else {
                            x1 = 0;
                        }
                        auto vcall_130_1 = ((auto(*)(...))(x22))(x24, x1, &local_30);
                        x0 = (int64_t)(vcall_130_1);
                        x27 = (int64_t)((x27 - 8));
                        if (((int32_t)x26) > ((int32_t)(x0))) goto loc_103c7fc;
                    }
                    *(int64_t*)((char*)(x28) + 0x10) = x23;
                }
                x8 = (int64_t)((x20 + 8));
                x19 = (int64_t)((x19 + 8));
            } while (x8 != local_10);
        }
        goto loc_103c994;
        // 0x103be50..0x103c9d0: 736 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 42 stack-frame save/restore/adjust; 146 basic blocks (4 unwind)
    }

    // helper @ 0x103c9d0 (884 bytes, 221 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103c9d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(*(int64_t*)(arg3));
        x25 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg3))) + 0x3b8));
        if (x23 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = x23->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x23 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_3_1 = ((auto(*)(...))(x26))(x24, x1, &local_10);
        x23 = (int64_t)(((int32_t)(vcall_3_1)));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x3b8));
        if (x25 != 0) {
            auto call_4_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_4_2 = x25->vfunc_4(call_4_1);
            x1 = (int64_t)(((((vcall_4_2) & 1) != 0) ? x25 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_6_1 = ((auto(*)(...))(x26))(x24, x1, &local_10);
        x24 = (int64_t)(*(int64_t*)(arg3));
        x25 = (int64_t)(((int32_t)(vcall_6_1)));
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)(arg2));
        x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg3))) + 0x3b8));
        if (x27 != 0) {
            auto call_7_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_7_2 = x27->vfunc_4(call_7_1);
            x1 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x27 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_9_1 = ((auto(*)(...))(x28))(x24, x1, &local_10);
        x27 = (int64_t)(((int32_t)(vcall_9_1)));
        x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x3b8));
        if (x26 != 0) {
            auto call_10_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_10_2 = x26->vfunc_4(call_10_1);
            x1 = (int64_t)(((((vcall_10_2) & 1) != 0) ? x26 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_12_1 = ((auto(*)(...))(x28))(x24, x1, &local_10);
        x0 = (int64_t)(vcall_12_1);
        if (((int32_t)x23) > ((int32_t)x25)) {
            x9 = (int64_t)(local_0);
            x23 = (int64_t)(*(int64_t*)(local_0));
            if (((int32_t)x27) <= ((int32_t)x0)) goto loc_103cbd0;
            *(int64_t*)(x9) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = x23;
            x0 = 1;
            goto loc_103cd08;
        }
        if (((int32_t)x27) > ((int32_t)x0)) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            x21 = (int64_t)(*(int64_t*)(arg3));
            x22 = (int64_t)(*(int64_t*)(x25));
            x23 = (int64_t)(*(int64_t*)(arg1));
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg3))) + 0x3b8));
            if (x23 == 0) goto loc_103cc20;
            auto call_17_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_17_2 = x23->vfunc_4(call_17_1);
            x1 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x23 : 0));
            goto loc_103cc24;
        }
        x0 = 0;
        loc_103cd08:
        return x0;
        loc_103cbd0:
        *(int64_t*)(x9) = *(int64_t*)(arg1);
        *(int64_t*)(arg1) = x23;
        x20 = (int64_t)(*(int64_t*)(arg3));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg3))) + 0x3b8));
        if (x22 != 0) {
            auto call_19_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_19_2 = x22->vfunc_4(call_19_1);
            x1 = (int64_t)(((((vcall_19_2) & 1) != 0) ? x22 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_25_1 = ((auto(*)(...))(x24))(x20, x1, &local_10);
        x22 = (int64_t)(((int32_t)(vcall_25_1)));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x3b8));
        if (x23 != 0) {
            auto call_26_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_26_2 = x23->vfunc_4(call_26_1);
            x1 = (int64_t)(((((vcall_26_2) & 1) != 0) ? x23 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_31_1 = ((auto(*)(...))(x24))(x20, x1, &local_10);
        if (((int32_t)x22) > ((int32_t)(vcall_31_1))) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            loc_103ccfc:
            x0 = 2;
            goto loc_103cd08;
        }
        loc_103cd04:
        x0 = 1;
        goto loc_103cd08;
        loc_103cc20:
        x1 = 0;
        loc_103cc24:
        auto vcall_22_1 = ((auto(*)(...))(x24))(x21, x1, &local_10);
        x23 = (int64_t)(((int32_t)(vcall_22_1)));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x3b8));
        if (x22 != 0) {
            auto call_23_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_23_2 = x22->vfunc_4(call_23_1);
            x1 = (int64_t)(((((vcall_23_2) & 1) != 0) ? x22 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_28_1 = ((auto(*)(...))(x24))(x21, x1, &local_10);
        if (((int32_t)x23) > ((int32_t)(vcall_28_1))) {
            *(int64_t*)(x25) = *(int64_t*)(arg1);
            *(int64_t*)(arg1) = *(int64_t*)(x25);
            goto loc_103ccfc;
        }
        goto loc_103cd04;
        // 0x103c9d0..0x103cd44: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x103cd44 (696 bytes, 174 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103cd44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = (int64_t)(arg0);
        auto call_0_1 = sub_103c9d0(arg0, arg1, arg2, arg4);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg4))) + 0x3b8));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg4);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)(arg4));
        x25 = (int64_t)(arg3);
        x26 = (int64_t)(*(int64_t*)(arg2));
        x27 = (int64_t)(*(int64_t*)(arg3));
        if (*(int64_t*)(x25) != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = x27->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x27 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_3_1 = ((auto(*)(...))(x20))(x24, x1, &local_10);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x3b8));
        x27 = (int64_t)(((int32_t)(vcall_3_1)));
        if (x26 != 0) {
            auto call_4_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_4_2 = x26->vfunc_4(call_4_1);
            x1 = (int64_t)(((((vcall_4_2) & 1) != 0) ? x26 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_6_1 = ((auto(*)(...))(x20))(x24, x1, &local_10);
        x24 = (int64_t)(((int32_t)x21));
        if (((int32_t)x27) > ((int32_t)(vcall_6_1))) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = *(int64_t*)(arg2);
            x24 = (int64_t)(*(int64_t*)(arg2));
            x25 = (int64_t)(*(int64_t*)(arg4));
            x26 = (int64_t)(*(int64_t*)(arg1));
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg4))) + 0x3b8));
            if (x24 != 0) {
                auto call_8_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_8_2 = x24->vfunc_4(call_8_1);
                x1 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x24 : 0));
            } else {
                x1 = 0;
            }
            auto vcall_10_1 = ((auto(*)(...))(x27))(x25, x1, &local_10);
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x3b8));
            x24 = (int64_t)((((int32_t)x21) + 1));
            x27 = (int64_t)(((int32_t)(vcall_10_1)));
            if (x26 != 0) {
                auto call_11_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_11_2 = x26->vfunc_4(call_11_1);
                x1 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x26 : 0));
            } else {
                x1 = 0;
            }
            auto vcall_13_1 = ((auto(*)(...))(x20))(x25, x1, &local_10);
            if (((int32_t)x27) > ((int32_t)(vcall_13_1))) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                x22 = (int64_t)(*(int64_t*)(arg4));
                x23 = (int64_t)(*(int64_t*)(local_0));
                x24 = (int64_t)(*(int64_t*)(arg1));
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg4))) + 0x3b8));
                if (x24 != 0) {
                    auto call_15_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_15_2 = x24->vfunc_4(call_15_1);
                    x1 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x24 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_17_1 = ((auto(*)(...))(x25))(x22, x1, &local_10);
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x3b8));
                x24 = (int64_t)((((int32_t)x21) + 2));
                x25 = (int64_t)(((int32_t)(vcall_17_1)));
                if (x23 != 0) {
                    auto call_18_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_18_2 = x23->vfunc_4(call_18_1);
                    x1 = (int64_t)(((((vcall_18_2) & 1) != 0) ? x23 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_20_1 = ((auto(*)(...))(x20))(x22, x1, &local_10);
                if (((int32_t)x25) > ((int32_t)(vcall_20_1))) {
                    *(int64_t*)(local_0) = *(int64_t*)(arg1);
                    *(int64_t*)(arg1) = *(int64_t*)(local_0);
                    x24 = (int64_t)((((int32_t)x21) + 3));
                }
            }
        }
        return ((int32_t)x24);
        // 0x103cd44..0x103cffc: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x103cffc (880 bytes, 220 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103cffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        local_8 = (int64_t)(arg0);
        local_10 = (int64_t)(arg1);
        auto call_0_1 = sub_103cd44(arg0, arg1, arg2, arg3, arg5);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg5))) + 0x3b8));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg5);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(*(int64_t*)(arg5));
        x26 = (int64_t)(arg4);
        x27 = (int64_t)(*(int64_t*)(arg3));
        x28 = (int64_t)(*(int64_t*)(arg4));
        if (*(int64_t*)(x26) != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = x28->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x28 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_3_1 = ((auto(*)(...))(x19))(x25, x1, &local_20);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x3b8));
        x28 = (int64_t)(((int32_t)(vcall_3_1)));
        if (x27 != 0) {
            auto call_4_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_4_2 = x27->vfunc_4(call_4_1);
            x1 = (int64_t)(((((vcall_4_2) & 1) != 0) ? x27 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_6_1 = ((auto(*)(...))(x19))(x25, x1, &local_20);
        x25 = (int64_t)(((int32_t)x21));
        if (((int32_t)x28) > ((int32_t)(vcall_6_1))) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = *(int64_t*)(arg3);
            x25 = (int64_t)(*(int64_t*)(arg3));
            x26 = (int64_t)(*(int64_t*)(arg5));
            x27 = (int64_t)(*(int64_t*)(arg2));
            x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg5))) + 0x3b8));
            if (x25 != 0) {
                auto call_8_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_8_2 = x25->vfunc_4(call_8_1);
                x1 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x25 : 0));
            } else {
                x1 = 0;
            }
            auto vcall_10_1 = ((auto(*)(...))(x28))(x26, x1, &local_20);
            x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x3b8));
            x25 = (int64_t)((((int32_t)x21) + 1));
            x28 = (int64_t)(((int32_t)(vcall_10_1)));
            if (x27 != 0) {
                auto call_11_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_11_2 = x27->vfunc_4(call_11_1);
                x1 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x27 : 0));
            } else {
                x1 = 0;
            }
            auto vcall_13_1 = ((auto(*)(...))(x19))(x26, x1, &local_20);
            if (((int32_t)x28) > ((int32_t)(vcall_13_1))) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = *(int64_t*)(arg2);
                x24 = (int64_t)(*(int64_t*)(arg5));
                x25 = (int64_t)(*(int64_t*)(arg2));
                x26 = (int64_t)(*(int64_t*)(local_10));
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg5))) + 0x3b8));
                if (x25 != 0) {
                    auto call_15_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_15_2 = x25->vfunc_4(call_15_1);
                    x1 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x25 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_17_1 = ((auto(*)(...))(x27))(x24, x1, &local_20);
                x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x3b8));
                x25 = (int64_t)((((int32_t)x21) + 2));
                x27 = (int64_t)(((int32_t)(vcall_17_1)));
                if (x26 != 0) {
                    auto call_18_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_18_2 = x26->vfunc_4(call_18_1);
                    x1 = (int64_t)(((((vcall_18_2) & 1) != 0) ? x26 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_20_1 = ((auto(*)(...))(x19))(x24, x1, &local_20);
                if (((int32_t)x27) > ((int32_t)(vcall_20_1))) {
                    *(int64_t*)(local_10) = *(int64_t*)(arg2);
                    *(int64_t*)(arg2) = *(int64_t*)(local_10);
                    x22 = (int64_t)(*(int64_t*)(arg5));
                    x23 = (int64_t)(*(int64_t*)(local_8));
                    x24 = (int64_t)(*(int64_t*)(local_10));
                    x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg5))) + 0x3b8));
                    if (x24 != 0) {
                        auto call_22_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_22_2 = x24->vfunc_4(call_22_1);
                        x1 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x24 : 0));
                    } else {
                        x1 = 0;
                    }
                    auto vcall_24_1 = ((auto(*)(...))(x26))(x22, x1, &local_20);
                    x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x3b8));
                    x24 = (int64_t)(((int32_t)(vcall_24_1)));
                    x25 = (int64_t)((((int32_t)x21) + 3));
                    if (x23 != 0) {
                        auto call_25_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_25_2 = x23->vfunc_4(call_25_1);
                        x1 = (int64_t)(((((vcall_25_2) & 1) != 0) ? x23 : 0));
                    } else {
                        x1 = 0;
                    }
                    auto vcall_27_1 = ((auto(*)(...))(x19))(x22, x1, &local_20);
                    if (((int32_t)x24) > ((int32_t)(vcall_27_1))) {
                        *(int64_t*)(local_8) = *(int64_t*)(local_10);
                        *(int64_t*)(local_10) = *(int64_t*)(local_8);
                        x25 = (int64_t)((((int32_t)x21) + 4));
                    }
                }
            }
        }
        return ((int32_t)x25);
        // 0x103cffc..0x103d36c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x103d36c (908 bytes, 227 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103d36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_2c = 0, local_30 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        x21 = (int64_t)(arg2);
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(arg1);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8a9c) + (x8 << 2)) + g_data_0x1bf8a9c)))))) { // jump table @ 0x1bf8a9c
                case 0: case 1: goto loc_103d6c0;
                case 2: goto loc_103d3d0;
                case 3: goto loc_103d418;
                case 4: goto loc_103d62c;
                case 5: goto loc_103d60c;
                default: goto loc_103d430;
            }
            loc_103d6c0:
            return x0;
        }
        loc_103d430:
        sub_103c9d0(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x27 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            local_2c = 0;
            x28 = 0;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
                x23 = (int64_t)(*(int64_t*)(arg2));
                x24 = (int64_t)(*(int64_t*)(x27));
                x25 = (int64_t)(*(int64_t*)(x8));
                x27 = (int64_t)(x8);
                if (x25 != 0) {
                    auto call_8_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_8_2 = x25->vfunc_4(call_8_1);
                    x1 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x25 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_10_1 = ((auto(*)(...))(x20))(x23, x1, &local_30);
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x3b8));
                x25 = (int64_t)(((int32_t)(vcall_10_1)));
                if (x24 != 0) {
                    auto call_11_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_11_2 = x24->vfunc_4(call_11_1);
                    x1 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x24 : 0));
                } else {
                    x1 = 0;
                }
                auto vcall_13_1 = ((auto(*)(...))(x20))(x23, x1, &local_30);
                if (((int32_t)x25) > ((int32_t)(vcall_13_1))) {
                    x23 = (int64_t)(*(int64_t*)(x27));
                    loc_103d514: // loop header
                    *(int64_t*)((char*)((arg0 + x28)) + 0x18) = *(int64_t*)((char*)((arg0 + x28)) + 0x10);
                    x20 = (int64_t)((arg0 + x28));
                    if (x28 != -16) {
                        x24 = (int64_t)(*(int64_t*)(arg2));
                        x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
                        if (x23 != 0) {
                            auto call_17_1 = Zombie_getRtClass_0xc36fe4();
                            auto vcall_17_2 = x23->vfunc_4(call_17_1);
                            x1 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x23 : 0));
                        } else {
                            x1 = 0;
                        }
                        auto vcall_19_1 = ((auto(*)(...))(x26))(x24, x1, &local_30);
                        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x3b8));
                        x26 = (int64_t)(((int32_t)(vcall_19_1)));
                        if (x25 != 0) {
                            auto call_20_1 = Zombie_getRtClass_0xc36fe4();
                            auto vcall_20_2 = x25->vfunc_4(call_20_1);
                            x1 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x25 : 0));
                            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x20));
                        } else {
                            x1 = 0;
                        }
                        auto vcall_22_1 = ((auto(*)(...))(x22))(x24, x1, &local_30);
                        x28 = (int64_t)((x28 - 8));
                        if (((int32_t)x26) > ((int32_t)(vcall_22_1))) goto loc_103d514;
                    }
                    *(int64_t*)((char*)(x20) + 0x10) = x23;
                    local_2c = (int64_t)(((int32_t)((((int32_t)(local_2c)) + 1))));
                    x0 = (int64_t)(((x27 + 8) == x26));
                    if (((int32_t)((((int32_t)(local_2c)) + 1))) == 8) goto loc_103d604;
                }
                x8 = (int64_t)((x27 + 8));
                x28 = (int64_t)((x28 + 8));
            } while (x8 != x26);
            x0 = 1;
            loc_103d604:
            goto loc_103d6c0;
        }
        loc_103d6bc:
        x0 = 1;
        goto loc_103d6c0;
        loc_103d3d0:
        *(double*)(&local_30) = 5e-324;
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg2))) + 0x3b8));
        x21 = (int64_t)(*(int64_t*)(arg2));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        if (x23 != 0) {
            auto call_3_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_3_2 = x23->vfunc_4(call_3_1);
            x1 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x23 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_30_1 = ((auto(*)(...))(x20))(x21, x1, &local_30);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x3b8));
        x23 = (int64_t)(((int32_t)(vcall_30_1)));
        if (x22 != 0) {
            auto call_31_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_31_2 = x22->vfunc_4(call_31_1);
            x1 = (int64_t)(((((vcall_31_2) & 1) != 0) ? x22 : 0));
        } else {
            x1 = 0;
        }
        auto vcall_33_1 = ((auto(*)(...))(x20))(x21, x1, &local_30);
        if (((int32_t)x23) > ((int32_t)(vcall_33_1))) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
            x0 = 1;
            goto loc_103d6c0;
        }
        goto loc_103d6bc;
        loc_103d418:
        sub_103c9d0(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_103d6bc;
        loc_103d60c:
        sub_103cffc(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_103d6bc;
        loc_103d62c:
        sub_103cd44(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_103d6bc;
        // 0x103d36c..0x103d6f8: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x1108cf8 (88 bytes, 22 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1108cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x19 != x22) {
            loc_1108d1c: // loop header
            auto call_1_1 = sub_1366d8c(x19, arg1);
            if (((call_1_1) & 1) == 0) {
                x19 = (int64_t)((x19 + 40));
                x20 = (int64_t)((((int32_t)x20) + 1));
                if (x22 != x19) goto loc_1108d1c;
            }
        }
        return ((int32_t)x20);
        // 0x1108cf8..0x1108d50: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x247bbc8) ---
    //   [0] 0xfaa980  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfaab00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1023674  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x7c9b50  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [8] 0xfaac90  own implementation (rendered above); introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0xfaaca0  own implementation (rendered above); introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xfab5c8  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xfab09c  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xfab058  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [57] 0xfabbf0  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0xfab044  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xfab9a4  own implementation (rendered above); introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0xfab040  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0xfababc  own implementation (rendered above); introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
