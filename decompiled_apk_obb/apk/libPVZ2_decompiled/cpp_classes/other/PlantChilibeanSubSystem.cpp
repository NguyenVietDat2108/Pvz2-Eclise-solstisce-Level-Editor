// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantChilibeanSubSystem | VTable: 0x23babd0 (16 virtual slots) | type_info 0x23bac50
// C++ name: PlantChilibeanSubSystem
// Inheritance (RTTI primary bases): PlantChilibeanSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantChilibeanSubSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    float f32_28; // +0x28

    // vtable[0] @ 0x9b23e4 (104 bytes, 26 instructions)
    // strings: ["PlantChilibeanSubSystem"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575bd0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575bd0) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("PlantChilibeanSubSystem", call_1_2, g_data_0x9b244c);
            sub_9b24a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575bd0));
        }
        return x0;
        // 0x9b23e4..0x9b244c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9b25f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9b25f0..0x9b25f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9b5938 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_PlantChilibeanSubSystem;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 32));
                    RtWeakPtr_Reset_0x14d9154((x8 - 40));
                    x8 = (int64_t)((x8 - 40));
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_9b599c;
            }
            x0 = (int64_t)(x21);
            loc_9b599c:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x9b5938..0x9b59b8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9b58b0 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_PlantChilibeanSubSystem;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 32));
                    RtWeakPtr_Reset_0x14d9154((x8 - 40));
                    x8 = (int64_t)((x8 - 40));
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_9b5914;
            }
            x0 = (int64_t)(x21);
            loc_9b5914:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x9b58b0..0x9b5938: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x9b3d40 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9b3d40..0x9b3d44: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x9b3d44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9b3d44..0x9b3d48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x9b2f84 (1948 bytes, 487 instructions)
    // strings: ["ChiliFlatulence InstantKill"]
    // floats: [2.5,0.5,2]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_88 = 0, local_a0 = 0, local_b8 = 0, local_d0 = 0, local_d8 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_18);
        x22 = (int64_t)(this->ptr_10);
        if (x0->ptr_18 == x0->ptr_10) {
            x22 = (int64_t)(x21);
            loc_9b2fcc: // loop header
            if (x21 != x22) {
                loc_9b2fd4: // loop header
                x8 = (int64_t)((x21 - x22));
                if ((x22 + x8) != x21) {
                    auto v4_1 = (((((int64_t)(x8) >> 3) * 0xcccccccccccccccd) + ((((int64_t)(x8) >> 3) * 0xcccccccccccccccd) << 2)) << 3);
                    x21 = (int64_t)((x21 + (-((((int64_t)(x8) >> 3) * 0xcccccccccccccccd) * 40))));
                    x23 = (int64_t)(v4_1);
                    do {
                        sub_14d91c8(x22, (x22 + x23));
                        auto call_5_2 = sub_14d91c8((x22 + 8), ((x22 + x23) + 8));
                        *(__int128*)((char*)(x22) + 0x10) = *(__int128*)((char*)((x22 + x23)) + 0x10);
                        *(int32_t*)((char*)(x22) + 0x20) = ((int32_t)(*(int32_t*)((char*)((x22 + x23)) + 0x20)));
                        x0 = (int64_t)(call_5_2);
                        x22 = (int64_t)((x22 + 40));
                    } while (x21 != x22);
                    x21 = (int64_t)(this->ptr_18);
                }
                if (x21 != x22) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x21 - 32));
                        auto call_8_2 = RtWeakPtr_Reset_0x14d9154((x21 - 40));
                        x0 = (int64_t)(call_8_2);
                        x21 = (int64_t)((x21 - 40));
                    } while (x22 != x21);
                }
                this->ptr_18 = x22;
            }
            loc_9b3070: // loop header
            return x0;
        }
        local_10 = (int64_t)(((char*)(&local_70) + 96));
        local_18 = (int64_t)(((char*)(&local_70) + 16));
        local_30 = (int64_t)(&vtable_TimeMgr);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        x20 = 0xcccccccccccccccd;
        x26 = 0;
        x27 = 40;
        x28 = 2;
        s9 = (float)(2.5f);
        s10 = (float)(0.5f);
        s11 = (float)(2.0f);
        do {
            x23 = (int64_t)RtWeakPtr_Resolve(((x22 + (x26 * x27)) + 8));
            x0 = (int64_t)(call_61_1);
            if (x23 != 0) {
                auto call_62_1 = sub_c3e204(x23);
                x0 = (int64_t)(call_62_1);
                if (((x0) & 1) == 0) {
                    auto call_63_1 = sub_c3e44c(x23, 57);
                    x0 = (int64_t)(call_63_1);
                    if (((x0) & 1) == 0) goto loc_9b30f8;
                }
            }
            *(int32_t*)((char*)((x22 + (x26 * x27))) + 0x18) = ((int32_t)x28);
            loc_9b351c:
            x21 = (int64_t)(this->ptr_18);
            x22 = (int64_t)(this->ptr_10);
            x26 = (int64_t)((x26 + 1));
        } while ((uint64_t)((((int64_t)((x21 - x22)) >> 3) * x20)) > (uint64_t)(x26));
        if (x22 != x21) {
            loc_9b3540: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x18))) != 2) {
                x22 = (int64_t)((x22 + 40));
                if (x21 != x22) goto loc_9b3540;
            }
        }
        if (x22 == x21) goto loc_9b2fcc;
        x20 = (int64_t)((x22 + 40));
        if (x20 == x21) goto loc_9b2fcc;
        do {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x18))) != 2) {
                sub_14d91c8(x22, x20);
                auto call_72_2 = sub_14d91c8((x22 + 8), (x20 + 8));
                *(__int128*)((char*)(x22) + 0x10) = *(__int128*)((char*)(x20) + 0x10);
                *(int32_t*)((char*)(x22) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x20)));
                x0 = (int64_t)(call_72_2);
                x22 = (int64_t)((x22 + 40));
            }
            x20 = (int64_t)((x20 + 40));
        } while (x21 != x20);
        x21 = (int64_t)(this->ptr_18);
        if (x21 != x22) goto loc_9b2fd4;
        goto loc_9b3070;
        loc_9b30f8: // loop header
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (x24 == 0) {
            auto call_14_1 = operator_new@plt(104);
            auto call_14_2 = memset@plt(call_14_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_14_1;
            *(int64_t*)(call_14_1) = local_30;
            x0 = (int64_t)(call_14_2);
            x24 = (int64_t)(call_14_1);
        }
        x8 = (int64_t)(*(int32_t*)(((x22 + (x26 * x27)) + 0x18)));
        x21 = (int64_t)(((x22 + (x26 * x27)) + 0x18));
        s8 = (float)((*(float*)((char*)(x24) + 0x24) - *(float*)((char*)(((x22 + (x26 * x27)) + 0x18)) - 0x8)));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_9b351c;
            sub_153bc20(&local_70, 145, 255, 130, 255);
            sub_153bc90(&local_50, 1);
            float fv17_3 = (((s8 * s10) * ((float)((int32_t)(((int32_t)((((int32_t)(local_70)) - ((int32_t)(local_50))))))))) + ((float)((int32_t)(((int32_t)(local_50))))));
            float fv17_4 = (((s8 * s10) * ((float)((int32_t)(((int32_t)((((int32_t)(local_74)) - ((int32_t)(local_54))))))))) + ((float)((int32_t)(((int32_t)(local_54))))));
            float fv17_5 = (((s8 * s10) * ((float)((int32_t)(((int32_t)((((int32_t)(local_78)) - ((int32_t)(local_58))))))))) + ((float)((int32_t)(((int32_t)(local_58))))));
            float fv17_6 = (((s8 * s10) * ((float)((int32_t)(((int32_t)((((int32_t)(local_7c)) - ((int32_t)(local_5c))))))))) + ((float)((int32_t)(((int32_t)(local_5c))))));
            sub_153bc20(&local_60, ((int32_t)(fv17_3)), ((int32_t)(fv17_4)), ((int32_t)(fv17_5)), ((int32_t)(fv17_6)), fv17_3, fv17_4, fv17_5, fv17_6);
            ZombieAnimRig* props_17_8 = Zombie_GetAnimRig_0x6de754(x23);
            auto call_17_9 = sub_9e06dc(props_17_8, &local_60);
            nzcv = arm64_fcmp_nzcv(s8, s11); // 0x9b3200
            x0 = (int64_t)(call_17_9);
            if (s8 <= s11) goto loc_9b351c;
            auto call_18_1 = sub_c3e204(x23);
            x0 = (int64_t)(call_18_1);
            if (((x0) & 1) == 0) {
                sub_9b3720(this, x23, *(float*)((char*)((x22 + (x26 * x27))) + 0x14));
                auto vcall_19_2 = x23->vfunc_61();
                x0 = (int64_t)(vcall_19_2);
            }
            *(int32_t*)(x21) = 1;
            goto loc_9b351c;
        }
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x9b3244
        if (s8 > s9) {
            auto call_22_1 = sub_c3e204(x23);
            x0 = (int64_t)(call_22_1);
            if (((x0) & 1) == 0) {
                auto call_23_1 = sub_c3e258(x23);
                x0 = (int64_t)(call_23_1);
                if (((x0) & 1) == 0) {
                    auto vcall_24_1 = this->vfunc_15() /* PlantChilibeanSubSystem::vfunc_15 */;
                    auto call_24_2 = operator_new@plt(32);
                    local_80 = (int64_t)(call_24_2);
                    *(__int128*)((char*)(call_24_2) + 0xb) = *(__int128*)((char*)("ChiliFlatulence InstantKill") + 0xb);
                    *(__int128*)(call_24_2) = *(__int128*)("ChiliFlatulence InstantKill");
                    *(__int128*)(&local_70) = *(__int128*)(&local_20);
                    *(uint8_t*)((char*)(call_24_2) + 0x1b) = 0;
                    auto call_24_3 = sub_c46588(x23, vcall_24_1, &local_70, this->f32_28);
                    x24 = (int64_t)(((int32_t)(call_24_3)));
                    if (((local_70) & 1) != 0) {
                        operator_delete@plt(local_80);
                    }
                    if ((((int32_t)x24) & 1) != 0) {
                        auto vcall_27_1 = this->vfunc_15() /* PlantChilibeanSubSystem::vfunc_15 */;
                        sub_603560(&local_38, vcall_27_1);
                        local_70 = 0;
                        local_78 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x22 + (x26 * x27))) + 0x1c))));
                        memset@plt(local_18, 0, 80);
                        sub_603560(local_10, &local_38);
                        x22 = (int64_t)(*(int32_t*)((char*)((x22 + (x26 * x27))) + 0x1c));
                        if (x22 == 0) goto loc_9b33d4;
                        x8 = (int64_t)(local_40);
                        if (x8 == x22) goto loc_9b33c8;
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x22 != x8);
                        x0 = (int64_t)(local_38);
                        goto loc_9b33cc;
                    }
                    x24 = (int64_t)RtWeakPtr_Resolve((x22 + (x26 * x27)));
                    auto call_38_2 = sub_c3e730(x23, x22);
                    x0 = (int64_t)(call_38_2);
                    loc_9b3494:
                    *(int32_t*)(x21) = ((int32_t)x28);
                }
            }
        }
        goto loc_9b351c;
        loc_9b33c8:
        x0 = (int64_t)(x22);
        loc_9b33cc:
        operator_delete@plt(x0);
        loc_9b33d4:
        x23->vfunc_62();
        ZombieAnimRig* props_41_2 = Zombie_GetAnimRig_0x6de754(x23);
        sub_153bc90(&local_60, 1);
        sub_9e06dc(props_41_2, &local_60);
        x23->vfunc_35(&local_70);
        x22 = (int64_t)(props_41_2);
        if (x22 != 0) {
            x8 = (int64_t)(local_d8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_d0);
                goto loc_9b345c;
            }
            x0 = (int64_t)(x22);
            loc_9b345c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_b8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_a0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            auto call_55_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_55_1);
        }
        goto loc_9b3494;
        // 0x9b2f84..0x9b3720: 487 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 28 stack-frame save/restore/adjust; 115 basic blocks (6 unwind)
    }

    // vtable[15] @ 0x9b4614 (436 bytes, 109 instructions)
    // strings: ["chilibean"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x20) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x19 = (int64_t)(call_1_1);
        }
        std::string sso_0 = "chilibean";
        auto call_2_1 = sub_5badac((x19 + 8), sp);
        x20 = (int64_t)(call_2_1);
        if ((x19 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return (x19 + 120);
        // 0x9b4614..0x9b47c8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b24a8 (328 bytes, 82 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x9b3720 (1568 bytes, 392 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9b3720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_40 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_c3e6dc(arg1);
        auto call_0_2 = sub_1230edc();
        auto call_0_3 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_2);
        auto call_0_4 = operator_new@plt(48);
        local_30 = (int64_t)(call_0_4);
        *(int32_t*)((char*)(call_0_4) + 0x20) = 0x4b434154;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_4) = *(__int128*)("POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x24) = 0;
        sub_105cef0(&local_20, /* sret_x8= */ &local_40);
        auto call_0_6 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_6, &local_40, /* sret_x8= */ sp);
        auto call_0_8 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(call_0_6);
        x23 = (int64_t)((((int32_t)(call_0_1)) == 0));
        x24 = 0x2593760;
        d8 = (double)(farg0);
        s9 = (float)(*(float*)((char*)(arg1) + 0x18));
        s10 = (float)(*(float*)((char*)(arg1) + 0x1c));
        s11 = (float)(*(float*)((char*)(arg1) + 0x20));
        if (((call_0_8) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_9b3834;
            }
        }
        x22 = 0;
        loc_9b3834:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        s10 = (float)((s10 - s11));
        s12 = (float)(*(float*)((char*)(g_data_0x1bc0fc8) + (((uint64_t)(uint32_t)(((int32_t)x23))) << 2)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(float*)(&local_20) = (s9 + s12);
        *(float*)(&local_24) = (s10 + -125.0f);
        local_28 = 0;
        sub_ac46dc(x21, &local_20, -1);
        auto vcall_6_2 = arg1->vfunc_44();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_6_2)) + 1)));
        auto call_6_3 = sub_5ec398(x21);
        auto call_6_4 = sub_c3e6dc(arg1);
        sub_9e08ac(call_6_3, (((int32_t)(call_6_4)) == 1));
        std::string sso_20 = "animation";
        sub_1232824(x21, &sso_20, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_8_1 = sub_c3e6dc(arg1);
        if (((int32_t)(call_8_1)) != 0) {
            local_0 = 0;
            local_4 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))))));
            local_8 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x18) + -200.0f) * 0.015625f))))));
            local_c = 1;
            sub_86f180(&local_20, 2, sp, ((*(float*)((char*)(arg1) + 0x18) + -200.0f) * 0.015625f), ((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f), -160.0f, -200.0f);
        } else {
            local_0 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x18) + -200.0f) * 0.015625f))))));
            local_4 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))))));
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0xd8))));
            local_c = 1;
            sub_86f180(&local_20, 2, sp, ((*(float*)((char*)(arg1) + 0x18) + -200.0f) * 0.015625f), ((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f), 76.0f, -160.0f);
        }
        x8 = (int64_t)(local_20);
        if (local_28 == x8) {
            loc_9b3a04: // loop header
            std::string sso_0 = "Play_ChiliBean_Fart";
            sub_10b0608(arg1, sp, 0.0f);
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                local_28 = (int64_t)(x0);
                auto call_15_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_15_1);
            }
            return x0;
        }
        x21 = 0;
        x28 = 0;
        do {
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
            if (x23 != arg1) {
                auto call_20_1 = sub_9b3d48(x23);
                if (((call_20_1) & 1) != 0) {
                    auto vcall_21_1 = this->vfunc_15() /* PlantChilibeanSubSystem::vfunc_15 */;
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    sub_c46274(arg1, vcall_21_1, &local_40, &local_1c, &local_18, sp, this->f32_28);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    sub_c40cc0(x23, 2, 0, (s8 * *(float*)(&local_1c)), 0.0f);
                    nzcv = arm64_fcmp_nzcv((s8 * *(float*)(&local_1c)), 0.0f); // 0x9b3b28
                    s8 = (float)((s8 * *(float*)(&local_1c)));
                    if (s8 > 0.0f) {
                        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                        if (*(int64_t*)((char*)(x22) + 0xbe0) == 0) {
                            auto call_25_1 = sub_163a068();
                            *(int64_t*)((char*)(x22) + 0xbe0) = call_25_1;
                            auto call_25_2 = sub_1230edc();
                            call_25_1->vfunc_8("Effect_ChilibeanGasCloud", call_25_2, g_data_0x9b5300);
                            sub_9b5368();
                        }
                        auto call_26_1 = sub_aa1efc(x24);
                        sub_9b4d64(call_26_1, x23, d8);
                    }
                    x28 = (int64_t)((((int32_t)x28) + 1));
                }
            }
            x8 = (int64_t)(local_20);
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) > (uint64_t)(x21));
        if (((int32_t)x28) <= 9) goto loc_9b3a04;
        auto call_30_1 = sub_8a52f4();
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        auto call_30_2 = strlen@plt(*(int64_t*)(0x25131f8));
        x20 = (int64_t)(call_30_1);
        x21 = (int64_t)(*(int64_t*)(0x25131f8));
        x22 = (int64_t)(call_30_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_9b3c2c;
                goto loc_9b3c3c;
            }
            auto call_34_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_34_1);
            loc_9b3c2c:
            memcpy@plt(x23, x21, x22);
            loc_9b3c3c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
            goto loc_9b3a04;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x9b3720..0x9b3d40: 392 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 65 basic blocks (11 unwind)
    }

    // helper @ 0x9b3d48 (424 bytes, 106 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x9b4d64 (1228 bytes, 307 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x9b5368 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0xac4944 (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 0x100))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) & 0xfffffeff))));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(v0_1));
        return;
        // 0xac4944..0xac4960: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb45e24 (104 bytes, 26 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b45e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd50));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257bd50) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieMech", call_1_2, g_data_0xb4d030);
            sub_b4d0a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd50));
        }
        return x0;
        // 0xb45e24..0xb45e8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc3e6dc (8 bytes, 2 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x174);
        // 0xc3e6dc..0xc3e6e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc46588 (264 bytes, 66 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c46588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0;
        int64_t local_0 = 0;
        sub_c46834(/* sret_x8= */ sp);
        s0 = (float)(1.0f);
        d1 = (double)(1.0f);
        d2 = (double)(1.0f);
        d8 = (double)(farg0);
        if (x20 != x8) {
            x9 = (int64_t)(x20);
            s1 = (float)(1.0f);
            d2 = (double)(1.0f);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 32));
                s1 = (float)((s1 * *(float*)((char*)(prev_x9_2) + 0x18)));
                s2 = (float)((s2 * *(float*)((char*)(prev_x9_2) + 0x1c)));
            } while (x8 != x9);
        }
        nzcv = arm64_fcmp_nzcv((s2 + s8), 0.0f); // 0xc46600
        float prev_s8_3_1 = s8;
        s8 = (float)((((s2 + s8) > 0.0f) ? fminf((s2 + s8), s0) : 0.0f)); // 0xc46608
        s9 = (float)((s1 + prev_s8_3_1));
        if (x20 != 0) {
            if (x20 != x8) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_c46644;
            }
            x0 = (int64_t)(x20);
            loc_c46644:
            operator_delete@plt(x0);
        }
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc46658
        nzcv = arm64_fcmp_nzcv(s9, 1.0f); // 0xc46660
        x8 = (int64_t)((s8 < 1.0f));
        x9 = (int64_t)((s9 < 1.0f));
        return (((int32_t)x9) | ((int32_t)x8));
        // 0xc46588..0xc46690: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xc59f54 (612 bytes, 153 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c59f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x28 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x28 == 0) goto loc_c5a174;
                if (((uint64_t)(x28) >> 59) == 0) goto loc_c5a004;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x28 = 0x7ffffffffffffff;
            loc_c5a004:
            auto call_6_1 = operator_new@plt((x28 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_c5a010: // loop header
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 << 5))) = 0;
            x23 = (int64_t)((x21 + (x27 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c5a184;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_c5a088;
                    goto loc_c5a098;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = x20;
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_13_1);
                loc_c5a088:
                auto call_14_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_14_1);
                loc_c5a098:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x21 + (x28 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x27 << 5)));
            if (x24 != x20) {
                x10 = (int64_t)(((x27 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int64_t*)(x11) = *(int64_t*)((char*)(x24) - 0x8);
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_23_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c5a174:
        x21 = 0;
        goto loc_c5a010;
        loc_c5a184:
        throw_length_error_0x5ac64c(x23);
        // 0xc59f54..0xc5a1b8: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x12b73b8 (76 bytes, 19 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b73b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_6aaefc(arg0);
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 8) != x0) {
            x8 = (int64_t)((x0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_12b73f4;
            x0 = (int64_t)((x8 + 1));
            goto loc_12b73f8;
        }
        x0 = 0;
        loc_12b73f8:
        return x0;
        loc_12b73f4:
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
        goto loc_12b73f8;
        // 0x12b73b8..0x12b7404: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x135ba3c (8 bytes, 2 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166d8b0(arg1);
        // 0x135ba3c..0x135ba44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23babd0) ---
    //   [0] 0x9b23e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9b25f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9b5938  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9b58b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x9b3d40  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x9b3d44  own implementation (rendered above); introduced by GameObject
    //   [13] 0x9b2f84  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [15] 0x9b4614  own implementation (rendered above); introduced by PlantChilibeanSubSystem
};
