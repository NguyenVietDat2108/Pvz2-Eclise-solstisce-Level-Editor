// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantGumnut | VTable: 0x247bbc8 (121 virtual slots) | type_info 0x247bf90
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
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587cf8) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantGumnut", call_1_2, g_data_0xfaa9e8);
            sub_faaa38();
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
        *(int32_t*)((char*)(this->m_plant) + 0xd0) = 0;
        *(uint8_t*)((char*)(this->m_plant) + 0xc1) = 0;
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
                    auto call_2_1 = sub_c36fe4();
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
            x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 2) {
                if (((int32_t)x8) != 4) goto loc_fab200;
                auto vcall_3_1 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
                local_8 = (int64_t)(vcall_3_1);
                this->vfunc_74(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_74 */;
                this->vfunc_21(&local_10, 0, &local_8, /* sret_x8= */ sp) /* PlantFramework::vfunc_21 */;
                auto call_3_4 = sub_5d8abc(sp);
                if (((call_3_4) & 1) != 0) {
                    *(int32_t*)((char*)(this->m_plant) + 0x9c) = 2;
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
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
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
            x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) != 2));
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
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 2);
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
                                        auto call_8_1 = sub_b6eac8();
                                        auto vcall_8_2 = arg1->vfunc_4(call_8_1);
                                        if (((vcall_8_2) & 1) == 0) {
                                            auto call_9_1 = sub_c3e430(arg1);
                                            if (((call_9_1) & 1) == 0) {
                                                auto call_10_1 = sub_adcdfc();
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

    // helper @ 0xb7e9a8 (104 bytes, 26 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b7e9a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cbf0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257cbf0) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieGum", call_1_2, g_data_0xb7ea78);
            sub_b7eab8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cbf0));
        }
        return x0;
        // 0xb7e9a8..0xb7ea10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0xc4074c (48 bytes, 12 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4074c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c40304(arg0, 0, *(float*)((char*)(arg0) + 0x17c), *(float*)((char*)(arg0) + 0x1a0));
        return call_0_1;
        // 0xc4074c..0xc4077c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
                    auto call_8_1 = sub_b7e9a8();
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

    // helper @ 0xfaa340 (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_faa340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GumnutProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfaa410, 536, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfaa340..0xfaa408: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfaaa38 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_faaa38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantGumnut";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfaab08, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfaaa38..0xfaab00: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfab25c (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fab25c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GumnutProps>((void*)(x19));
        }
        return x19;
        // 0xfab25c..0xfab3b8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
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
            auto call_9_2 = sub_fab25c(this);
            local_20 = 0;
            local_10 = 0;
            x0 = (int64_t)(call_9_2);
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1c8))) & 1) == 0) {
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
        auto call_0_1 = sub_fab25c(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(call_0_2);
        s9 = (float)(*(float*)((char*)(call_0_1) + 0x1e0));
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

    // helper @ 0x10b0428 (36 bytes, 9 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b0428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        return sub_aade34(call_0_1, arg1);
        // 0x10b0428..0x10b044c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
