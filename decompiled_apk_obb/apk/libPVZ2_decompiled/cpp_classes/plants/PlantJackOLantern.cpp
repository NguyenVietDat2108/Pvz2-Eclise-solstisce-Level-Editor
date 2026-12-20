// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantJackOLantern | VTable: 0x2468708 (121 virtual slots) | type_info 0x2468ad0
// C++ name: PlantJackOLantern
// Inheritance (RTTI primary bases): PlantJackOLantern -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantJackOLantern : public PlantFramework {
public:
    // Member Fields (10 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    int32_t i32_14; // +0x14
    int32_t i32_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    uint8_t u8_40; // +0x40
    uint8_t u8_41; // +0x41
    uint8_t u8_42; // +0x42

    // vtable[0] @ 0xf0e5f4 (104 bytes, 26 instructions)
    // strings: ["PlantJackOLantern"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587308));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587308) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantJackOLantern", call_1_2, g_data_0xf0e65c);
            sub_f0e728();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587308));
        }
        return x0;
        // 0xf0e5f4..0xf0e65c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf0e7ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf0e7ec..0xf0e7f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101daac (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantJackOLantern;
        RtWeakPtr_Reset_0x14d9154((this + 56));
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_101db0c;
            }
            x0 = (int64_t)(x21);
            loc_101db0c:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101daac..0x101db28: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101db28 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantJackOLantern;
        RtWeakPtr_Reset_0x14d9154((this + 56));
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_101db88;
            }
            x0 = (int64_t)(x21);
            loc_101db88:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101db28..0x101dbac: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf0ed80 (608 bytes, 152 instructions)
    // strings: ["WarmingRadius"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_f0efe0(this);
        this->i32_18 = 0;
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(this->ptr_28);
        x22 = (int64_t)(this->ptr_20);
        if (x21 != x22) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x22 != x21);
        }
        this->ptr_28 = x22;
        this->i32_10 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x358)));
        auto call_2_1 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
        std::string sso_0 = "WarmingRadius";
        auto call_2_6 = sub_e7231c(call_2_1, &local_20, sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_2_6 + 8));
        sub_14d90fc(&local_30, &local_28);
        sub_14d91c8((this + 56), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)((this + 56));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_77d090(x21, (x20 + 456));
        sub_f0f13c(this);
        this->u8_40 = 1;
        auto call_8_4 = sub_f0f320(this, 2);
        x0 = (int64_t)(call_8_4);
        return x0;
        // 0xf0ed80..0xf0efe0: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (7 unwind)
    }

    // vtable[30] @ 0xf0f4c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_f0f4c4(this);
        // 0xf0f4c0..0xf0f4c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0xf11134 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_20);
        x22 = (int64_t)(this->ptr_28);
        if (x0->ptr_20 != x0->ptr_28) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                auto call_1_3 = sub_5d8abc(&local_8);
                if (((call_1_3) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_5ec398(x20);
                    sub_f1124c();
                }
                auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_7_1);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return x0;
        // 0xf11134..0xf1124c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[34] @ 0xf0ff28 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_f0ff2c(this);
        // 0xf0ff28..0xf0ff2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf101c0 (1288 bytes, 322 instructions)
    // strings: ["PlantAnimRig_JackOLantern","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_78 = 0;
        auto call_0_1 = sub_f0efe0(this);
        sub_f0f62c(this, /* sret_x8= */ &local_48);
        x20 = (int64_t)(call_0_1);
        x24 = (int64_t)(&local_10);
        if (x22 != x25) {
            do {
                x21 = (int64_t)(*(int64_t*)(x22));
                if (x21 != 0) {
                    auto call_2_1 = sub_c36fe4();
                    auto vcall_2_2 = x21->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) {
                        auto call_3_1 = sub_c3e204(x21);
                        if (((call_3_1) & 1) == 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x178), 0.0f); // 0xf1024c
                            if (*(float*)((char*)(x21) + 0x178) > 0.0f) {
                                if ((((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime))) & ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x24)))) == 0) goto loc_f1062c;
                            }
                        }
                    }
                    auto call_6_1 = sub_8051ec();
                    auto vcall_6_2 = x21->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) != 0) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x118), 0.0f); // 0xf10288
                        if (*(float*)((char*)(x21) + 0x118) > 0.0f) {
                            if ((((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime))) & ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x24)))) == 0) goto loc_f1062c;
                        }
                    }
                }
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x22);
        }
        x25 = 0;
        loc_f102b4: // loop header
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        x21 = (int64_t)(this->m_plant);
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) != 4) goto loc_f105e8;
            this->u8_41 = ((int32_t)x25);
            nzcv = arm64_fcmp_nzcv(this->f32_10, *(float*)((char*)(x20) + 0x358)); // 0xf102d4
            s0 = (float)(*(float*)((char*)(x20) + 0x358));
            s8 = (float)(this->f32_10);
            if (s8 < s0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x26 = (int64_t)((x20 + 856));
                s9 = (float)(*(float*)((char*)(x20) + 0x36c));
                if (x22 == 0) {
                    auto call_15_1 = operator_new@plt(104);
                    memset@plt(call_15_1, 0, 104);
                    *(int64_t*)((char*)(x27) + 0x10) = call_15_1;
                    *(int64_t*)(call_15_1) = &vtable_TimeMgr;
                    x22 = (int64_t)(call_15_1);
                    s0 = (float)(*(float*)(x26));
                }
                nzcv = arm64_fcmp_nzcv((s8 + (s9 * *(float*)((char*)(x22) + 0x28))), s0); // 0xf10334
                *(float*)(&local_20) = (s8 + (s9 * *(float*)((char*)(x22) + 0x28)));
                this->i32_10 = ((int32_t)(*(int32_t*)((((s8 + (s9 * *(float*)((char*)(x22) + 0x28))) < s0) ? &local_20 : x26))));
            }
            auto call_17_1 = sub_127323c(x21);
            if (((call_17_1) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(this->f32_10, *(float*)((char*)(x20) + 0x370)); // 0xf1035c
                if (this->f32_10 >= *(float*)((char*)(x20) + 0x370)) {
                    if (((int32_t)(this->u8_42)) != 0) {
                        this->u8_42 = 0;
                        PlantAnimRig* props_20_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                        x21 = (int64_t)(props_20_1);
                        if (x21 != 0) {
                            x21 = (int64_t)rt_dynamic_cast<PlantAnimRig_JackOLantern>((void*)(x21));
                        }
                        RtWeakPtr_InitNull_0x14d90dc(&local_38);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &this->m_plant->m_thisPtr);
                        sub_14d90fc(&local_40, &local_38);
                        std::string sso_20 = "onAnimStoppedCallback";
                        sub_6fdddc(&local_60, &local_40, &sso_20);
                        sub_f106c8(x21, &local_60);
                        if (((local_68) & 1) != 0) {
                            operator_delete@plt(local_78);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_60);
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        RtWeakPtr_Reset_0x14d9154(&local_38);
                    }
                }
            }
            if (((int32_t)x25) == 0) goto loc_f105e8;
            nzcv = arm64_fcmp_nzcv(this->f32_10, *(float*)((char*)(x20) + 0x370)); // 0xf10490
            if (this->f32_10 < *(float*)((char*)(x20) + 0x370)) goto loc_f105e8;
            sub_f0f708(this);
            goto loc_f105e8;
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        this->f32_18 = (((TimeMgr*)(x21))->m_deltaTime + this->f32_18);
        nzcv = arm64_fcmp_nzcv(this->f32_10, (*(float*)((char*)(x20) + 0x360) * ((TimeMgr*)(x21))->m_deltaTime)); // 0xf10500
        s8 = (float)(this->f32_10);
        if (s8 >= (*(float*)((char*)(x20) + 0x360) * ((TimeMgr*)(x21))->m_deltaTime)) {
            if ((((int32_t)((((int32_t)x25) ^ 1))) & 1) == 0) {
                local_20 = 0;
                s9 = (float)(*(float*)((char*)(x20) + 0x360));
                if (x21 == 0) {
                    auto call_37_1 = operator_new@plt(104);
                    memset@plt(call_37_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_37_1;
                    *(int64_t*)(call_37_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_37_1);
                }
                nzcv = arm64_fcmp_nzcv((s8 - (s9 * ((TimeMgr*)(x21))->m_deltaTime)), 0.0f); // 0xf10560
                *(float*)(&local_1c) = (s8 - (s9 * ((TimeMgr*)(x21))->m_deltaTime));
                this->i32_10 = ((int32_t)(*(int32_t*)((((s8 - (s9 * ((TimeMgr*)(x21))->m_deltaTime)) > 0.0f) ? &local_1c : &local_20))));
                sub_f108c0(this);
                auto call_38_2 = sub_f0efe0(this);
                auto v38_3 = (((int32_t)(*(int32_t*)((char*)(call_38_2) + 0x350))) + ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc))));
                auto v38_4 = (((int32_t)(((((int32_t)(v38_3)) < 8) ? ((int32_t)(v38_3)) : 8))) - *(int32_t*)((char*)(this->m_plant) + 0xbc));
                if (((int64_t)((this->ptr_28 - this->ptr_20)) >> 3) == v38_4) goto loc_f105e8;
                sub_f0f4c4(this);
                sub_f10cec(this, 1);
                goto loc_f105e8;
            }
        }
        sub_f0f7bc(this, 1);
        loc_f105e8:
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        loc_f1062c:
        x25 = 1;
        goto loc_f102b4;
        // 0xf101c0..0xf106c8: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 64 basic blocks (7 unwind)
    }

    // vtable[40] @ 0x101dbac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x101dbac..0x101dbb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf11ac8 (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = PlantFramework_vfunc_41_0x7c8834(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x9c))) != 5) {
            *(int32_t*)((char*)(x8) + 0x9c) = 5;
        }
        x20 = (int64_t)(this->ptr_20);
        x23 = (int64_t)(this->ptr_28);
        if (x20 != x23) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_5ec398(x21);
                sub_f1124c();
                auto call_7_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_7_4);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(this->ptr_20);
            x21 = (int64_t)(this->ptr_28);
            if (x21 != x20) {
                do {
                    auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_9_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->ptr_28 = x20;
        return x0;
        // 0xf11ac8..0xf11c20: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[42] @ 0xf11c20 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return sub_f0f7bc(this, 4);
        // 0xf11c20..0xf11c48: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xf12fc4 (12 bytes, 3 instructions)
    // floats: [7,0]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xf12fc4..0xf12fd0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xf123a8 (900 bytes, 225 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_29 = 0, local_2d = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_f0efe0(this);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (v0_2 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_f12454;
        }
        x0 = 0;
        loc_f12424: // loop header
        return x0;
        loc_f12454:
        this->i32_10 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x358)));
        local_48 = 0;
        local_50 = 0;
        sub_f1272c(this, /* sret_x8= */ &local_28);
        sub_102d29c(&local_40, local_48);
        local_40 = (int64_t)(local_28);
        local_48 = (int64_t)(local_30);
        local_50 = (int64_t)(local_38);
        x1 = (int64_t)(local_30);
        x21 = (int64_t)(&local_28);
        x22 = (int64_t)(((char*)(&local_40) + 8));
        if (local_38 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x22;
            local_28 = (int64_t)((x21 + 8));
            *(int64_t*)((x21 + 8)) = 0;
            *(int64_t*)((char*)((x21 + 8)) + 0x8) = 0;
        } else {
        }
        sub_102d29c(&local_28);
        local_18 = 0;
        x21 = (int64_t)(((char*)(&local_10) + 8));
        if (x23 != x22) {
            loc_f124dc: // loop header
            sub_1037e9c(&local_10, x21, (x23 + 28));
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x23 = (int64_t)(prev_x8_10);
                } while (x23 != 0);
                goto loc_f12530;
            }
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x23) {
                do {
                    bool cond_13 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_13 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_13) + 0x10)));
                } while (cond_13);
                loc_f12530:
                if (x23 != x22) goto loc_f124dc;
                goto loc_f12548;
            }
            x23 = (int64_t)(x9);
            if (x23 != x22) goto loc_f124dc;
        }
        loc_f12548:
        sub_f12a00(this, &local_10, *(int32_t*)((char*)(x20) + 0x374), /* sret_x8= */ &local_28);
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_102d29c(&local_10, local_18);
        if (x25 != x21) {
            local_0 = (int64_t)(&vtable_TimeMgr);
            x26 = 0x70736977;
            x27 = 0x2593760;
            x28 = 8;
            do {
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = (int64_t)(((int32_t)x28));
                local_29 = (int64_t)(((int32_t)x26));
                local_2d = 0;
                auto call_19_1 = sub_aa1f10(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8), &local_28, *(int32_t*)(x21), *(int32_t*)((char*)(x21) + 0x4));
                x22 = (int64_t)(call_19_1);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                if (x22 != 0) {
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    if (x23 == 0) {
                        auto call_23_1 = operator_new@plt(104);
                        memset@plt(call_23_1, 0, 104);
                        *(int64_t*)(&g_data_0x256a010) = call_23_1;
                        *(int64_t*)(call_23_1) = local_0;
                        x23 = (int64_t)(call_23_1);
                    }
                    *(int32_t*)((char*)(x22) + 0x140) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x24)));
                    sub_f16388(x22);
                    *(int32_t*)((char*)(x22) + 0x144) = 3;
                    goto loc_f12680;
                }
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = (int64_t)(((int32_t)x28));
                local_29 = (int64_t)(((int32_t)x26));
                local_2d = 0;
                auto call_25_1 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8), &local_28, *(int32_t*)(x21), *(int32_t*)((char*)(x21) + 0x4));
                x22 = (int64_t)(call_25_1);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                *(int32_t*)((char*)(x22) + 0x148) = ((int32_t)(*(int32_t*)((char*)(x20) + 0xd0)));
                loc_f12680:
                *(int32_t*)((char*)(x22) + 0x24) = ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x24)));
                x21 = (int64_t)((x21 + 8));
            } while (x25 != x21);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        sub_102d29c(&local_40, local_48);
        x0 = 1;
        goto loc_f12424;
        // 0xf123a8..0xf1272c: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // vtable[92] @ 0xf13228 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94() /* PlantJackOLantern::vfunc_94 */;
        return this->vfunc_95(0) /* PlantJackOLantern::vfunc_95 */;
        // 0xf13228..0xf13260: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0xf13260 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_95(1) /* PlantJackOLantern::vfunc_95 */;
        // 0xf13260..0xf13270: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xf12fd0 (600 bytes, 150 instructions)
    // strings: ["Play_Plant_Jackolantern_Attack_End","jack_flame"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        sub_f0f7bc(this, 4);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(this);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_Plant_Jackolantern_Attack_End", 0);
        x20 = (int64_t)(this->ptr_20);
        x23 = (int64_t)(this->ptr_28);
        if (x20 != x23) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_5ec398(x21);
                sub_f1124c();
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(this->ptr_20);
            x21 = (int64_t)(this->ptr_28);
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->ptr_28 = x20;
        std::string sso_8 = "jack_flame";
        auto call_10_1 = sub_6622f0((this->m_plant + 576), &sso_8);
        x19 = (int64_t)(call_10_1);
        auto call_12_1 = sub_661b1c(x19);
        auto call_12_2 = sub_ac4638(call_12_1, 0);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0xf12fd0..0xf13228: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[95] @ 0xf13270 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_40 = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xf13270..0xf1327c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf11ddc (1268 bytes, 317 instructions)
    // strings: ["attack_start","attack_end","empty_state_start","PlantAnimRig_JackOLantern","empty_state_loop","empty_state_end","PlantAnimRig_JackOLantern","onAnimStoppedCallback"]
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x25 = (int64_t)(((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)) + v0_1));
        x26 = (int64_t)(v0_1);
        if (x26 >= 12) {
            x0 = (int64_t)(x24);
            x8 = (int64_t)(x26);
            x20 = (int64_t)("attack_start");
            loc_f11e40: // loop header
            if ((x8 - 11) != 0) {
                auto call_3_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_3_1);
                x21 = (int64_t)(call_3_1);
                if (x0 != 0) {
                    auto call_4_1 = memcmp@plt(x21, x20, 12);
                    x0 = (int64_t)(call_4_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x25 - (x21 + 1)));
                        if ((x25 - x0) >= 12) goto loc_f11e40;
                        goto loc_f11ea0;
                    }
                    if (x21 != x25) {
                        if ((x21 - x24) != -1) {
                            goto loc_f11f18;
                        }
                    }
                }
            }
        }
        loc_f11ea0:
        if (x26 >= 10) {
            x0 = (int64_t)(x24);
            x8 = (int64_t)(x26);
            x20 = (int64_t)("attack_end");
            x23 = (int64_t)(&local_88);
            loc_f11ebc: // loop header
            if ((x8 - 9) != 0) {
                auto call_13_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_13_1);
                x21 = (int64_t)(call_13_1);
                if (x0 != 0) {
                    auto call_14_1 = memcmp@plt(x21, x20, 10);
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x25 - (x21 + 1)));
                        if ((x25 - x0) >= 10) goto loc_f11ebc;
                        goto loc_f11f20;
                    }
                    if (x21 != x25) {
                        if ((x21 - x24) != -1) {
                            loc_f11f18:
                            auto call_20_1 = sub_f0f7bc();
                            x0 = (int64_t)(call_20_1);
                            goto loc_f12220;
                        }
                    }
                }
            }
            loc_f11f20:
            if (x26 >= 17) {
                x0 = (int64_t)(x24);
                x8 = (int64_t)(x26);
                x20 = (int64_t)("empty_state_start");
                loc_f11f38: // loop header
                if ((x8 - 16) != 0) {
                    auto call_24_1 = memchr@plt(x0, 101);
                    x0 = (int64_t)(call_24_1);
                    x21 = (int64_t)(call_24_1);
                    if (x0 != 0) {
                        auto call_25_1 = memcmp@plt(x21, x20, 17);
                        x0 = (int64_t)(call_25_1);
                        if (((int32_t)(x0)) != 0) {
                            x0 = (int64_t)((x21 + 1));
                            x8 = (int64_t)((x25 - (x21 + 1)));
                            if ((x25 - x0) >= 17) goto loc_f11f38;
                            goto loc_f12080;
                        }
                        if (x21 != x25) {
                            if ((x21 - x24) != -1) {
                                PlantAnimRig* props_30_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                                x19 = (int64_t)(props_30_1);
                                if (x19 != 0) {
                                    x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_JackOLantern>((void*)(x19));
                                }
                                local_18 = 0;
                                local_18 = 32;
                                local_90 = 0;
                                local_98 = 0;
                                std::string sso_18 = "empty_state_loop";
                                local_88 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                                auto call_34_1 = sub_9dbedc(x19, &sso_18, 0, &local_88);
                                x0 = (int64_t)(call_34_1);
                                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) == 14) goto loc_f12220;
                                *(double*)((x19 + 588)) = 7e-323;
                                goto loc_f12220;
                            }
                        }
                    }
                }
            }
            loc_f12080:
            if (x26 >= 15) {
                x0 = (int64_t)(x24);
                x20 = (int64_t)("empty_state_end");
                loc_f12094: // loop header
                if ((x26 - 14) != 0) {
                    auto call_41_1 = memchr@plt(x0, 101);
                    x0 = (int64_t)(call_41_1);
                    x21 = (int64_t)(call_41_1);
                    if (x0 != 0) {
                        auto call_42_1 = memcmp@plt(x21, x20, 15);
                        x0 = (int64_t)(call_42_1);
                        if (((int32_t)(x0)) != 0) {
                            x0 = (int64_t)((x21 + 1));
                            x26 = (int64_t)((x25 - (x21 + 1)));
                            if ((x25 - x0) >= 15) goto loc_f12094;
                            goto loc_f12220;
                        }
                        if (x21 != x25) {
                            if ((x21 - x24) != -1) {
                                if (((int32_t)(this->u8_41)) != 0) {
                                    this->u8_41 = 0;
                                    PlantAnimRig* props_48_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                                    x20 = (int64_t)(props_48_1);
                                    if (x20 != 0) {
                                        x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_JackOLantern>((void*)(x20));
                                    }
                                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
                                    sub_14d90fc(&local_10, &local_8);
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    local_88 = 42;
                                    *(__int128*)((char*)(x23) + 0x1) = *(__int128*)("onAnimStoppedCallback");
                                    *(int64_t*)((char*)(x23) + 0xe) = *(int64_t*)((char*)("onAnimStoppedCallback") + 0xd);
                                    sub_6fdddc(&local_30, &local_10, &local_88);
                                    sub_f115ec(x20, &local_30);
                                    if (((local_38) & 1) != 0) {
                                        operator_delete@plt(local_48);
                                    }
                                    RtWeakPtr_Reset_0x14d9154(&local_30);
                                    if (((local_88) & 1) != 0) {
                                        operator_delete@plt(local_98);
                                    }
                                    RtWeakPtr_Reset_0x14d9154(&local_10);
                                    auto call_56_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                                    x0 = (int64_t)(call_56_2);
                                    goto loc_f12220;
                                }
                                PlantAnimRig* props_57_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                                auto vcall_57_2 = props_57_1->vfunc_33();
                                x0 = (int64_t)(vcall_57_2);
                            }
                        }
                    }
                }
            }
        }
        loc_f12220:
        return x0;
        // 0xf11ddc..0xf122d0: 317 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // vtable[116] @ 0xf1327c (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc((this + 56));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 56));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_f0efe0(this);
            auto call_5_3 = sub_77d090(x20, (call_5_2 + 456));
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0xf1327c..0xf13358: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x77b9d0 (104 bytes, 26 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77b9d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256fed0) = call_1_1;
            auto call_1_2 = sub_1123990();
            call_1_1->vfunc_8("ComponentWarmingRadius", call_1_2, g_data_0x77baa0);
            sub_77bae0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        }
        return x0;
        // 0x77b9d0..0x77ba38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x77bae0 (328 bytes, 82 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77bae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ComponentWarmingRadiusProps") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentWarmingRadiusProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                x19->vfunc_5(sp, g_data_0x77bc30, 0x180, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentWarmingRadius";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x77bee4, 760, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x77bae0..0x77bc28: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x77d090 (44 bytes, 11 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77d090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_77d0bc((arg0 + 376), arg1);
        // 0x77d090..0x77d0bc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x77d0bc (364 bytes, 91 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77d0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), (arg1 + 200));
        if (arg0 != arg1) {
            sub_763274((arg0 + 208), *(int64_t*)((char*)(arg1) + 0xd0), *(int64_t*)((char*)(arg1) + 0xd8));
            *(int32_t*)((char*)(arg0) + 0xe8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xe8)));
            sub_7635c0((arg0 + 240), *(int64_t*)((char*)(arg1) + 0xf0), *(int64_t*)((char*)(arg1) + 0xf8));
            sub_763774((arg0 + 264), *(int64_t*)((char*)(arg1) + 0x108), *(int64_t*)((char*)(arg1) + 0x110));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 296), (arg1 + 296));
            sub_763274((arg0 + 304), *(int64_t*)((char*)(arg1) + 0x130), *(int64_t*)((char*)(arg1) + 0x138));
            *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x148)));
            sub_7635c0((arg0 + 336), *(int64_t*)((char*)(arg1) + 0x150), *(int64_t*)((char*)(arg1) + 0x158));
            sub_763774((arg0 + 360), *(int64_t*)((char*)(arg1) + 0x168), *(int64_t*)((char*)(arg1) + 0x170));
        } else {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 296), (arg1 + 296));
        }
        return arg0;
        // 0x77d0bc..0x77d228: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x9b15a0 (48 bytes, 12 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b15a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) * 76))) + 160)));
        return;
        // 0x9b15a0..0x9b15d0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9df594 (212 bytes, 53 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        auto call_0_1 = sub_9df668(arg0, arg1, &local_30, 0);
        x0 = (int64_t)(call_0_1);
        x22 = 0x3f800000;
        if (x0 != 0) {
            sub_14cd32c(sp);
            *(__int128*)(&local_0) = *(__int128*)(&local_30);
            *(int32_t*)((char*)(arg2) + 0x20) = ((int32_t)x22);
            *(__int128*)(arg2) = *(__int128*)(&local_0);
            *(__int128*)((char*)(arg2) + 0x10) = ((int32_t)(local_40));
            *(float*)((char*)(arg2) + 0x8) = (*(float*)((char*)(arg2) + 0x8) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x2c));
            *(float*)((char*)(arg2) + 0x14) = (*(float*)((char*)(arg2) + 0x14) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x2c));
            x0 = 1;
        }
        return x0;
        // 0x9df594..0x9df668: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9df668 (596 bytes, 149 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg3);
        if (x3 == 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60));
        }
        auto v2_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0xc)))))) * (int64_t)(int32_t)(56)));
        x8 = (int64_t)(*(int64_t*)((v2_1 + 0x8)));
        x9 = (int64_t)(*(int64_t*)(v2_1));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        x25 = (int64_t)(v2_1);
        x26 = (int64_t)((v2_1 + 0x8));
        if (((int32_t)(((uint64_t)((x8 - x9)) >> 2))) >= 1) {
            local_8 = (int64_t)((arg1 + 1));
            x24 = 36;
            x27 = 0;
            x28 = (int64_t)((x3 != 0));
            loc_9df708:
            auto v5_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(x10) + 0x70) + (*(int32_t*)((char*)(x9) + (x27 << 2)) * x24))) + 0x6);
            int64_t prev_x10_5 = x10;
            x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x70));
            x11 = (int64_t)(*(int32_t*)((char*)(x9) + (x27 << 2)));
            x23 = (int64_t)((*(int64_t*)((char*)(prev_x10_5) + 0x70) + (*(int32_t*)((char*)(x9) + (x27 << 2)) * x24)));
            if (((int32_t)(v5_1)) != 0) {
                auto v6_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x68)) + 0x8) + (*(int16_t*)((char*)((x10 + (x11 * x24))) + 0x4) * 144));
                auto v6_2 = (((((int32_t)(*(uint8_t*)((v6_1 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((v6_1 + 0x8))) >> 1) : *(int64_t*)((char*)((v6_1 + 0x8)) + 0x8));
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v6_2);
                x8 = (int64_t)((v6_1 + 0x8));
                x9 = (int64_t)(*(uint8_t*)((v6_1 + 0x8)));
                int64_t prev_x10_6 = x10;
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((v6_1 + 0x8))) >> 1));
                x11 = (int64_t)(*(int16_t*)((char*)((prev_x10_6 + (x11 * x24))) + 0x4));
                x12 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x68)) + 0x8));
                x13 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x1 = (int64_t)((((((int32_t)x13) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_9df82c;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9df7d4;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_9df82c;
                    }
                    if (x2 == 0) goto loc_9df82c;
                    auto call_14_1 = memcmp@plt();
                    if (((int32_t)(call_14_1)) == 0) goto loc_9df82c;
                }
                loc_9df7d4:
                auto call_15_1 = sub_9df668(arg0, arg1, arg2, *(int64_t*)((char*)((*(int64_t*)((char*)(x20) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8));
                x0 = (int64_t)(call_15_1);
                if ((((int32_t)((((int32_t)((x0 == 0))) | ((int32_t)x28)))) & 1) == 0) goto loc_9df82c;
                if (x0 != 0) goto loc_9df884;
                x8 = (int64_t)(*(int64_t*)(x26));
                x9 = (int64_t)(*(int64_t*)(x25));
            }
            x27 = (int64_t)((x27 + 1));
            if (x27 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 2)))))) goto loc_9df704;
        }
        x0 = 0;
        loc_9df884:
        return x0;
        loc_9df704: // loop header
        x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        goto loc_9df708;
        loc_9df82c:
        *(__int128*)(&local_40) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        sub_153bb8c(&local_18);
        sub_1545b70(*(int64_t*)((char*)(arg0) + 0x20), x20, x23, &local_40, &local_18);
        sub_153fe88(&local_40, arg2, /* sret_x8= */ &local_28);
        *(int64_t*)((char*)(arg2) + 0x10) = local_38;
        *(__int128*)(arg2) = *(__int128*)(&local_28);
        x0 = (int64_t)(x20);
        goto loc_9df884;
        // 0x9df668..0x9df8bc: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x9dfc3c (1644 bytes, 411 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9dfc3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_104 = 0, local_108 = 0, local_110 = 0, local_114 = 0, local_120 = 0, local_130 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_bc = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_d0 = 0, local_d4 = 0, local_e0 = 0;
        local_28 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg5)));
        x25 = (int64_t)(arg4);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x20)) + 0xb1))) != 0) {
            sub_1545b60();
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 0;
        }
        local_130 = 0x3f800000;
        *(__int128*)(&local_120) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        auto v2_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg3) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg3) + 0xc)))))) * (int64_t)(int32_t)(56)));
        local_20 = (int64_t)((v2_1 + 0x8));
        x20 = (int64_t)(v2_1);
        if (((int32_t)(((uint64_t)((*(int64_t*)((x20 + 0x8)) - *(int64_t*)(x20))) >> 2))) >= 1) {
            local_10 = (int64_t)((local_28 + 1));
            x8 = (int64_t)(*(int64_t*)(x20));
            x19 = 0;
            x26 = 36;
            s8 = (float)(0.0f);
            do {
                auto v4_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x18)) + 0x70) + (*(int32_t*)((char*)(x8) + (x19 << 2)) * x26));
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + (x19 << 2)));
                x23 = (int64_t)(v4_1);
                x27 = (int64_t)((v4_1 + 0x6));
                x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x18)) + 0x70));
                if (((int32_t)(*(uint8_t*)((x23 + 0x6)))) != 0) {
                    auto v5_1 = *(int64_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8)) + 0x40);
                    local_130 = (int64_t)(v5_1);
                    double fv5_2 = *(__int128*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8)) + 0x30);
                    d0 = (double)(fv5_2);
                } else {
                    local_130 = (int64_t)(*(int64_t*)((char*)((x28 + (x10 * x26))) + 0x1c));
                    d0 = (double)(*(__int128*)((char*)((x28 + (x10 * x26))) + 0xc));
                }
                *(__int128*)(&local_120) = d0;
                local_40 = (int64_t)(x10);
                if (x25 != 0) {
                    if (((int32_t)(*(uint8_t*)(x27))) == 0) {
                        sub_153fe88(x25, &local_120, /* sret_x8= */ &local_d0);
                        local_110 = (int64_t)(local_e0);
                        *(__int128*)(&local_100) = *(__int128*)(&local_d0);
                        goto loc_9dff70;
                    }
                }
                local_110 = (int64_t)(local_130);
                *(__int128*)(&local_100) = *(__int128*)(&local_120);
                sub_14cd32c(&local_a8);
                local_a8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x28))));
                local_ac = 0;
                local_b8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x28))));
                local_bc = 0;
                local_b0 = 0;
                local_c8 = 0x3f800000;
                sub_14cd32c(&local_80);
                float vl10_3_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c));
                float vl10_4_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c));
                float vl10_5_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80));
                float vl10_6_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80));
                float vl10_7_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88));
                float vl10_8_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88));
                float vl10_9_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c));
                float vl10_10_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c));
                float vl10_11_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94));
                float vl10_12_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94));
                float vl10_13_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98));
                float vl10_14_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98));
                float vl10_15_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84));
                float vl10_16_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84));
                float vl10_17_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90));
                float vl10_18_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90));
                float vl10_19_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c));
                float vl10_20_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c));
                float fv10_21 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80) * *(float*)(&local_bc)));
                float fv10_22 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c) * *(float*)(&local_bc)));
                float fv10_23 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98) * *(float*)(&local_bc)));
                float fv10_24 = (fv10_21 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84) * *(float*)(&local_c8)));
                float fv10_25 = (fv10_22 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90) * *(float*)(&local_c8)));
                float fv10_26 = (fv10_23 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c) * *(float*)(&local_c8)));
                *(float*)(&local_80) = ((vl10_3_x + vl10_5_x) + vl10_15_x);
                *(float*)(&local_84) = ((vl10_4_y + vl10_6_y) + vl10_16_y);
                *(float*)(&local_88) = fv10_24;
                *(float*)(&local_8c) = ((vl10_7_x + vl10_9_x) + vl10_17_x);
                *(float*)(&local_90) = ((vl10_8_y + vl10_10_y) + vl10_18_y);
                *(float*)(&local_94) = fv10_25;
                *(float*)(&local_98) = ((vl10_11_x + vl10_13_x) + vl10_19_x);
                *(float*)(&local_9c) = ((vl10_12_y + vl10_14_y) + vl10_20_y);
                *(float*)(&local_a0) = fv10_26;
                sub_14cd32c(&local_50, fv10_24, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), fv10_25, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                local_70 = 0x3f800000;
                *(__int128*)(&local_50) = *(__int128*)(&local_100);
                local_60 = (int64_t)(((int32_t)(local_110)));
                local_64 = (int64_t)(((int32_t)(local_114)));
                sub_14cd32c(&local_d0);
                double fv10_29 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)(&local_80)), (*(float*)(&local_54) * *(float*)(&local_80)));
                double fv10_30 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)(&local_84)), (*(float*)(&local_60) * *(float*)(&local_84)));
                double fv10_31 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)(&local_8c)), (*(float*)(&local_54) * *(float*)(&local_8c)));
                double fv10_32 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)(&local_90)), (*(float*)(&local_60) * *(float*)(&local_90)));
                double fv10_33 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)(&local_88)), (*(float*)(&local_6c) * *(float*)(&local_88)));
                double fv10_34 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)(&local_94)), (*(float*)(&local_6c) * *(float*)(&local_94)));
                float vl10_35_x = ((*(float*)(&local_50) * *(float*)(&local_80)) + (*(float*)(&local_5c) * *(float*)(&local_84)));
                float vl10_36_y = ((*(float*)(&local_54) * *(float*)(&local_80)) + (*(float*)(&local_60) * *(float*)(&local_84)));
                float vl10_37_x = ((*(float*)(&local_50) * *(float*)(&local_8c)) + (*(float*)(&local_5c) * *(float*)(&local_90)));
                float vl10_38_y = ((*(float*)(&local_54) * *(float*)(&local_8c)) + (*(float*)(&local_60) * *(float*)(&local_90)));
                double fv10_39 = simd_pack_f32x2((vl10_35_x + (*(float*)(&local_68) * *(float*)(&local_88))), (vl10_36_y + (*(float*)(&local_6c) * *(float*)(&local_88))));
                float fv10_40 = (((*(float*)(&local_80) * *(float*)(&local_58)) + (*(float*)(&local_84) * *(float*)(&local_64))) + (*(float*)(&local_88) * *(float*)(&local_70)));
                double fv10_41 = simd_pack_f32x2((vl10_37_x + (*(float*)(&local_68) * *(float*)(&local_94))), (vl10_38_y + (*(float*)(&local_6c) * *(float*)(&local_94))));
                float fv10_42 = (((*(float*)(&local_8c) * *(float*)(&local_58)) + (*(float*)(&local_90) * *(float*)(&local_64))) + (*(float*)(&local_94) * *(float*)(&local_70)));
                *(float*)(&local_100) = (vl10_35_x + (*(float*)(&local_68) * *(float*)(&local_88)));
                *(float*)(&local_104) = (vl10_36_y + (*(float*)(&local_6c) * *(float*)(&local_88)));
                *(float*)(&local_108) = fv10_40;
                *(float*)((char*)(&local_d0) + 0x3c) = (vl10_37_x + (*(float*)(&local_68) * *(float*)(&local_94)));
                *(float*)((char*)(&local_d0) + 0x40) = (vl10_38_y + (*(float*)(&local_6c) * *(float*)(&local_94)));
                *(float*)(&local_114) = fv10_42;
                x20 = 0x3f800000;
                x24 = (int64_t)(((int32_t)x24));
                x26 = 36;
                loc_9dff70:
                x10 = (int64_t)(local_40);
                if (((int32_t)(*(uint8_t*)(x27))) != 0) {
                    x26 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8));
                    if ((((int32_t)x24) & 1) == 0) goto loc_9e00a4;
                    goto loc_9e0150;
                }
                if ((((int32_t)x24) & 1) != 0) {
                    auto v15_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x68)) + 0x38) + (*(int16_t*)((char*)((x28 + (x10 * x26))) + 0x4) * 80));
                    local_e0 = (int64_t)(*(int64_t*)((char*)(v15_1) + 0x44));
                    *(__int128*)(&local_d0) = *(__int128*)((char*)(v15_1) + 0x34);
                    float vl15_2_x = (*(float*)(&local_d0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    float vl15_3_y = (*(float*)(&local_d4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    *(float*)(&local_d0) = vl15_2_x;
                    *(float*)(&local_d4) = vl15_3_y;
                    float vl15_4_x = (*(float*)((char*)(&local_d0) + 0xc) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    float vl15_5_y = (*(float*)((char*)(&local_d0) + 0x10) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    *(float*)((char*)(&local_d0) + 0xc) = vl15_4_x;
                    *(float*)((char*)(&local_d0) + 0x10) = vl15_5_y;
                    sub_153fe88(&local_100, &local_d0, simd_pack_f32x2(vl15_4_x, vl15_5_y), *(double*)((char*)(&local_d0) + 0xc), /* sret_x8= */ &local_a8);
                    s0 = (float)(simd_scvtf(*(float*)((char*)(v15_1) + 0x8))); // 0x9e0020
                    s1 = (float)(simd_scvtf(*(float*)((char*)(v15_1) + 0xc))); // 0x9e0024
                    auto v15_7 = (((int32_t)((((int32_t)(*(int32_t*)(x22))) | ((int32_t)(*(int32_t*)((char*)(x22) + 0x4)))))) | ((int32_t)(*(int32_t*)((char*)(x22) + 0x8))));
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x4));
                    x10 = (int64_t)(*(int32_t*)(x22));
                    x11 = (int64_t)(*(int32_t*)((char*)(x22) + 0xc));
                    x12 = (int64_t)(*(int32_t*)((char*)(x22) + 0x8));
                    x13 = (int64_t)(((int32_t)((((*(float*)(&local_a8) * s8) + (*(float*)(&local_ac) * s8)) + *(float*)(&local_b0)))));
                    x20 = (int64_t)(v15_1);
                    float prev_s0_15 = s0;
                    s0 = (float)((((*(float*)(&local_b4) * s8) + (*(float*)(&local_b8) * s1)) + *(float*)(&local_bc)));
                    float prev_s1_15 = s1;
                    s1 = (float)((((*(float*)(&local_a8) * s8) + (*(float*)(&local_ac) * s1)) + *(float*)(&local_b0)));
                    s2 = (float)((((*(float*)(&local_b4) * prev_s0_15) + (*(float*)(&local_b8) * prev_s1_15)) + *(float*)(&local_bc)));
                    s3 = (float)((((*(float*)(&local_a8) * prev_s0_15) + (*(float*)(&local_ac) * prev_s1_15)) + *(float*)(&local_b0)));
                    s4 = (float)((((*(float*)(&local_a8) * prev_s0_15) + (*(float*)(&local_ac) * s8)) + *(float*)(&local_b0)));
                    s5 = (float)((((*(float*)(&local_b4) * s8) + (*(float*)(&local_b8) * s8)) + *(float*)(&local_bc)));
                    s6 = (float)((((*(float*)(&local_b4) * prev_s0_15) + (*(float*)(&local_b8) * s8)) + *(float*)(&local_bc)));
                    if (((int32_t)((((int32_t)(v15_7)) | ((int32_t)(x11))))) != 0) {
                        x9 = (int64_t)(((int32_t)(s6)));
                    } else {
                        *(int32_t*)(x22) = ((int32_t)x13);
                        *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(s6))));
                        x8 = (int64_t)(((int32_t)(((int32_t)(s6)))));
                        x9 = (int64_t)(((int32_t)(s6)));
                        x10 = (int64_t)(((int32_t)x13));
                    }
                    auto v30_1 = ((((int32_t)((((int32_t)x12) + ((int32_t)x10)))) < ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)((((int32_t)x12) + ((int32_t)x10)))));
                    auto v30_2 = ((((int32_t)((((int32_t)x11) + ((int32_t)x8)))) < ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)((((int32_t)x11) + ((int32_t)x8)))));
                    auto v30_3 = ((((int32_t)(((((int32_t)x10) > ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)x10)))) > ((int32_t)(((int32_t)(s4))))) ? ((int32_t)(((int32_t)(s4)))) : ((int32_t)(((((int32_t)x10) > ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)x10)))));
                    auto v30_4 = ((((int32_t)(v30_1)) < ((int32_t)(((int32_t)(s4))))) ? ((int32_t)(((int32_t)(s4)))) : ((int32_t)(v30_1)));
                    auto v30_5 = ((((int32_t)(((((int32_t)x8) > ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)x8)))) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(((((int32_t)x8) > ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)x8)))));
                    auto v30_6 = ((((int32_t)(v30_3)) > ((int32_t)(((int32_t)(s3))))) ? ((int32_t)(((int32_t)(s3)))) : ((int32_t)(v30_3)));
                    auto v30_7 = ((((int32_t)(v30_4)) < ((int32_t)(((int32_t)(s3))))) ? ((int32_t)(((int32_t)(s3)))) : ((int32_t)(v30_4)));
                    auto v30_8 = ((((int32_t)(v30_5)) > ((int32_t)(((int32_t)(s2))))) ? ((int32_t)(((int32_t)(s2)))) : ((int32_t)(v30_5)));
                    auto v30_9 = ((((int32_t)(((((int32_t)(v30_2)) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(v30_2))))) < ((int32_t)(((int32_t)(s2))))) ? ((int32_t)(((int32_t)(s2)))) : ((int32_t)(((((int32_t)(v30_2)) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(v30_2))))));
                    auto v30_10 = ((((int32_t)(v30_6)) > ((int32_t)(((int32_t)(s1))))) ? ((int32_t)(((int32_t)(s1)))) : ((int32_t)(v30_6)));
                    auto v30_11 = ((((int32_t)(v30_7)) < ((int32_t)(((int32_t)(s1))))) ? ((int32_t)(((int32_t)(s1)))) : ((int32_t)(v30_7)));
                    auto v30_12 = ((((int32_t)(v30_8)) > ((int32_t)(((int32_t)(s0))))) ? ((int32_t)(((int32_t)(s0)))) : ((int32_t)(v30_8)));
                    auto v30_13 = ((((int32_t)(v30_9)) < ((int32_t)(((int32_t)(s0))))) ? ((int32_t)(((int32_t)(s0)))) : ((int32_t)(v30_9)));
                    *(int32_t*)(x22) = ((int32_t)(v30_10));
                    *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(v30_12));
                    *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)((((int32_t)(v30_11)) - ((int32_t)(v30_10)))));
                    *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)((((int32_t)(v30_13)) - ((int32_t)(v30_12)))));
                }
                loc_9e0240:
                x8 = (int64_t)(*(int64_t*)(x20));
                x19 = (int64_t)((x19 + 1));
            } while (x19 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)(local_20) - x8)) >> 2))))));
            goto loc_9e0268;
        }
        local_38 = 0;
        loc_9e0268:
        return local_38;
        loc_9e00a4:
        auto v17_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x26) + 0x18)) + 0x10));
        auto v17_2 = (((((int32_t)(*(uint8_t*)(local_28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(local_28)) >> 1) : *(int64_t*)((char*)(local_28) + 0x8));
        x2 = (int64_t)(v17_1);
        x8 = (int64_t)((*(int64_t*)((char*)(x26) + 0x18) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8)));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8))) >> 1));
        x11 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
        x12 = (int64_t)(*(uint8_t*)(local_28));
        if (x2 == v17_2) {
            x1 = (int64_t)((((((int32_t)x12) & 1) == 0) ? local_10 : *(int64_t*)((char*)(local_28) + 0x10)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_9e0148;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9e0140;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_9e0148;
            }
            if (x2 == 0) goto loc_9e0148;
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) == 0) goto loc_9e0148;
        }
        loc_9e0140:
        loc_9e0150:
        auto call_28_1 = sub_9dfc3c(local_30, local_28, x22, x26, &local_100);
        local_38 = (int64_t)(((local_38 == 0) ? call_28_1 : local_38));
        x26 = 36;
        goto loc_9e0240;
        loc_9e0148:
        goto loc_9e0150;
        // 0x9dfc3c..0x9e02a8: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 23 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x9e02a8 (264 bytes, 66 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e02a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        local_50 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c))));
        *(__int128*)(&local_40) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c);
        *(__int128*)(&local_30) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c);
        sub_14cd32c(&local_8);
        sub_14cd340(&local_8);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_28));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_18);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) != 0) {
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = (-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
        }
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 1;
        auto call_2_1 = sub_9dfc3c(arg0, arg1, arg2, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60), 0, 0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_50));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_40);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 1;
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x9e02a8..0x9e03b0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xaa1f10 (460 bytes, 115 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
            x0 = (int64_t)(call_3_2);
        } else {
            auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc();
            x0 = (int64_t)(call_4_1);
        }
        local_8 = 0;
        local_10 = 0;
        sub_aa20dc(x0, ((int32_t)x20), ((int32_t)x19), &local_8);
        x8 = (int64_t)(local_8);
        x9 = (int64_t)(local_10);
        if (x9 != x8) {
            x21 = 0;
            do {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
                if (x19 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x19 + 272));
                    auto call_8_3 = sub_5ab660(sp, &local_20);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_8_3)))) & 1) != 0) goto loc_aa2080;
                    x8 = (int64_t)(local_8);
                    x9 = (int64_t)(local_10);
                }
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x21));
        }
        x19 = 0;
        if (x8 != 0) {
            loc_aa2040: // loop header
            local_10 = (int64_t)(x8);
            operator_delete@plt(x8);
        }
        loc_aa204c: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return x19;
        loc_aa2080:
        x8 = (int64_t)(local_8);
        if (x8 != 0) goto loc_aa2040;
        goto loc_aa204c;
        // 0xaa1f10..0xaa20dc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xaa20dc (560 bytes, 140 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa20dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 73, /* sret_x8= */ &local_28);
        loc_aa219c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x120))) == ((int32_t)x21)) {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x124))) == ((int32_t)x20)) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                        *(int64_t*)(x8) = x22;
                        *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                    } else {
                        sub_abe904(arg3, &local_18);
                    }
                }
            }
            sub_14ea3b0(&local_28);
            goto loc_aa219c;
        }
        auto call_14_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xaa20dc..0xaa230c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xabe904 (324 bytes, 81 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abe904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_abea24;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abe9b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abe9b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abe9bc: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_abea24:
        x23 = 0;
        goto loc_abe9bc;
        // 0xabe904..0xabea48: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd31d90 (496 bytes, 124 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_d31efc;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_d31e3c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_d31e3c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_d31e48: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_d31e9c;
            }
            x24 = (int64_t)(x23);
            loc_d31e9c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d31efc:
        x19 = 0;
        goto loc_d31e48;
        // 0xd31d90..0xd31f80: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xe7231c (188 bytes, 47 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e7231c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_77b9d0(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe7231c..0xe723d8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xf0dd80 (196 bytes, 49 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f0dd80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "JackOLanternProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf0de4c, 888, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf0dd80..0xf0de44: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf0e728 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f0e728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantJackOLantern";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf0e7f4, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf0e728..0xf0e7ec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf0efe0 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f0efe0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<JackOLanternProps>((void*)(x19));
        }
        return x19;
        // 0xf0efe0..0xf0f13c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf0f13c (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f0f13c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        std::string sso_10 = "jack_flame";
        auto call_0_1 = sub_6622f0((this->m_plant + 576), &sso_10);
        x20 = (int64_t)(call_0_1);
        auto call_2_1 = sub_661b1c(x20);
        if (call_2_1 == 0) {
            auto call_3_1 = operator_new@plt(48);
            local_20 = (int64_t)(call_3_1);
            *(uint8_t*)((char*)(call_3_1) + 0x20) = 69;
            *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_3_1) = *(__int128*)("POPANIM_EFFECTS_JACKOLANTERN_FIRE");
            *(__int128*)((char*)(call_3_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_JACKOLANTERN_FIRE") + 0x10);
            *(uint8_t*)((char*)(call_3_1) + 0x21) = 0;
            sub_105cef0(&local_10, /* sret_x8= */ &local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_6614f0(x20, x21);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            local_10 = 0;
            x20->vfunc_3(this->m_plant, &local_10, 1);
        }
        return x20;
        // 0xf0f13c..0xf0f320: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xf0f320 (416 bytes, 104 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f0f320(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        this->i32_14 = ((int32_t)(arg1));
        std::string sso_0 = "jack_flame";
        auto call_0_1 = sub_6622f0((this->m_plant + 576), sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->i32_14);
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 2) goto loc_f0f470;
                sso_0 = "flame_full_loop";
                auto call_5_1 = sub_661c00(x19, sp, 2);
                x0 = (int64_t)(call_5_1);
                goto loc_f0f460;
            }
            auto call_6_1 = sub_661b1c(x19);
            sso_0 = "flame_full_start";
            auto call_6_2 = sub_1232824(call_6_1, sp, 0);
            x0 = (int64_t)(call_6_2);
            goto loc_f0f460;
        }
        sso_0 = "flame_charge_loop";
        auto call_7_1 = sub_661c00(x19, sp, 2);
        x0 = (int64_t)(call_7_1);
        loc_f0f460:
        loc_f0f470:
        return x0;
        // 0xf0f320..0xf0f4c0: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xf0f4c4 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f0f4c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_20);
        x23 = (int64_t)(this->ptr_28);
        if (x0->ptr_20 != x0->ptr_28) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                auto call_1_3 = sub_5d8abc(&local_8);
                if (((call_1_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x21);
                }
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_7_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_7_4);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(this->ptr_20);
            x21 = (int64_t)(this->ptr_28);
            if (x21 != x20) {
                do {
                    auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_9_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->ptr_28 = x20;
        return x0;
        // 0xf0f4c4..0xf0f62c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xf0f62c (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f0f62c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_f0efe0(this);
        auto v0_2 = (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x350))) + ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc))));
        auto v0_3 = (((int32_t)((1 - ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc)))))) + ((int32_t)(((((int32_t)(v0_2)) < 8) ? ((int32_t)(v0_2)) : 8))));
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc))));
        sub_9b15a0(&local_18, /* sret_x8= */ &local_8);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_0_5 = sub_86f340(sret_x8, 6, &local_8, *(int32_t*)((char*)(this->m_plant) + 0xb8), ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))));
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xf0f62c..0xf0f708: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xf0f708 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f0f708(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto vcall_1_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) == 0) {
                x0 = (int64_t)(this->m_plant);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == 4) {
                    auto call_3_1 = sub_12735f4(x0, 10);
                    x0 = (int64_t)(call_3_1);
                    if (((x0) & 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                        if (x8 != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x30b))) == 0) {
                                loc_f0f7b0:
                                return x0;
                            }
                            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x30c))) == 0) goto loc_f0f7b0;
                        }
                        auto call_7_1 = sub_f0efe0(this);
                        nzcv = arm64_fcmp_nzcv(this->f32_10, *(float*)((char*)(call_7_1) + 0x35c)); // 0xf0f78c
                        x0 = (int64_t)(call_7_1);
                        x20 = (int64_t)(call_7_1);
                        if (this->f32_10 >= *(float*)((char*)(x0) + 0x35c)) {
                            auto call_8_1 = sub_f0f7bc(this, 8);
                            this->f32_10 = (this->f32_10 - *(float*)((char*)(x20) + 0x35c));
                            x0 = (int64_t)(call_8_1);
                        }
                    }
                }
            }
        }
        goto loc_f0f7b0;
        // 0xf0f708..0xf0f7bc: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xf0f7bc (1900 bytes, 475 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f0f7bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_118 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_16e = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == ((int32_t)(x1))) {
            loc_f0f7fc: // loop header
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)x1);
        if ((uint64_t)(((int32_t)x1)) > (uint64_t)(8)) goto loc_f0f7fc;
        x23 = (int64_t)(&local_158);
        switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bf86f8
            case 0: goto loc_f0f854;
            case 1: goto loc_f0faa8;
            case 2: case 3: case 5: case 6: case 7: goto loc_f0f7fc;
            case 4: goto loc_f0f95c;
            case 8: goto loc_f0fc7c;
            default: goto loc_f0f7fc;
        }
        loc_f0f854:
        this->i32_18 = 0;
        PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_5_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_JackOLantern>((void*)(x20));
        }
        local_38 = 0;
        local_38 = 22;
        local_160 = 0;
        local_168 = 0;
        std::string sso_38 = "attack_loop";
        local_158 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, &sso_38, 0, &local_158);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))) != 14) {
            *(double*)((x20 + 588)) = 7e-323;
        }
        auto call_13_1 = sub_f10cec(this, 0);
        x0 = (int64_t)(call_13_1);
        goto loc_f0f7fc;
        loc_f0f95c:
        auto call_14_1 = sub_f0efe0(this);
        auto call_14_2 = sub_127323c(this->m_plant);
        x20 = (int64_t)(call_14_1);
        if (((call_14_2) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(this->f32_10, *(float*)((char*)(x20) + 0x35c)); // 0xf0f980
            if (this->f32_10 < *(float*)((char*)(x20) + 0x35c)) {
                this->u8_42 = 1;
                PlantAnimRig* props_16_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x20 = (int64_t)(props_16_1);
                if (x20 != 0) {
                    x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_JackOLantern>((void*)(x20));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_30, &local_28);
                local_158 = 0;
                local_160 = 0;
                local_168 = 0;
                local_158 = 42;
                *(__int128*)((char*)(x23) + 0x1) = *(__int128*)("onAnimStoppedCallback");
                *(int64_t*)((char*)(x23) + 0xe) = *(int64_t*)((char*)("onAnimStoppedCallback") + 0xd);
                local_16e = 0;
                sub_6fdddc(&local_100, &local_30, &local_158);
                sub_f113f4(x20, &local_100);
                if (((local_108) & 1) != 0) {
                    operator_delete@plt(local_118);
                }
                RtWeakPtr_Reset_0x14d9154(&local_100);
                if (((local_158) & 1) != 0) {
                    operator_delete@plt(local_168);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                auto call_24_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
                x0 = (int64_t)(call_24_2);
                goto loc_f0f7fc;
            }
        }
        PlantAnimRig* props_52_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto vcall_52_2 = props_52_1->vfunc_33();
        x0 = (int64_t)(vcall_52_2);
        goto loc_f0f7fc;
        loc_f0faa8:
        x20 = (int64_t)(this->ptr_20);
        x24 = (int64_t)(this->ptr_28);
        if (x20 != x24) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_5ec398(x21);
                sub_f1124c();
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            x20 = (int64_t)(this->ptr_20);
            x21 = (int64_t)(this->ptr_28);
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->ptr_28 = x20;
        PlantAnimRig* props_33_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_33_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_JackOLantern>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        local_158 = 0;
        local_160 = 0;
        local_168 = 0;
        local_158 = 42;
        *(__int128*)((char*)(x23) + 0x1) = *(__int128*)("onAnimStoppedCallback");
        *(int64_t*)((char*)(x23) + 0xe) = *(int64_t*)((char*)("onAnimStoppedCallback") + 0xd);
        local_16e = 0;
        sub_6fdddc(&local_50, &local_10, &local_158);
        sub_f118cc(x20, &local_50);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if (((local_158) & 1) != 0) {
            operator_delete@plt(local_168);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_41_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_41_2);
        goto loc_f0f7fc;
        loc_f0fc7c:
        sub_f0f320(this, 0);
        PlantAnimRig* props_42_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_42_2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 14) goto loc_f0f7fc;
        PlantAnimRig* props_43_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_43_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_JackOLantern>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        local_158 = 0;
        local_160 = 0;
        local_168 = 0;
        local_158 = 42;
        *(__int128*)((char*)(x23) + 0x1) = *(__int128*)("onAnimStoppedCallback");
        *(int64_t*)((char*)(x23) + 0xe) = *(int64_t*)((char*)("onAnimStoppedCallback") + 0xd);
        local_16e = 0;
        sub_6fdddc(&local_a8, &local_20, &local_158);
        sub_f115ec(x20, &local_a8);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        if (((local_158) & 1) != 0) {
            operator_delete@plt(local_168);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_51_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_51_2);
        goto loc_f0f7fc;
        // 0xf0f7bc..0xf0ff28: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 89 basic blocks (11 unwind)
    }

    // helper @ 0xf0ff2c (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f0ff2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0;
        int64_t local_18 = 0, local_27 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_74 = 0, local_8 = 0, local_c = 0;
        sub_f10c68(this);
        auto call_0_2 = sub_f0efe0(this);
        sub_f0f13c(this);
        auto call_0_4 = sub_661b1c();
        sub_14cd32c(&local_60);
        PlantAnimRig* props_0_6 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        local_28 = 0;
        local_18 = 28;
        local_27 = 0;
        auto call_0_7 = sub_9df594(props_0_6, &local_18, &local_60);
        x19 = (int64_t)(call_0_4);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(this);
        x22 = (int64_t)(((int32_t)(call_0_7)));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if ((((int32_t)x22) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(this->f32_10, *(float*)((char*)(x20) + 0x35c)); // 0xf0ffe0
            if (this->f32_10 >= *(float*)((char*)(x20) + 0x35c)) {
                if (((int32_t)(this->u8_40)) != 0) {
                    sub_ac4638(x19, 1);
                    nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(x20) + 0x358) - *(float*)((char*)(x20) + 0x35c))), 0.001f); // 0xf10014
                    s0 = (float)(*(float*)((char*)(x20) + 0x35c));
                    s1 = (float)((*(float*)((char*)(x20) + 0x358) - *(float*)((char*)(x20) + 0x35c)));
                    if (fabsf((*(float*)((char*)(x20) + 0x358) - s0)) >= 0.001f) goto loc_f10060;
                    goto loc_f100ac;
                }
            }
        }
        auto call_7_1 = sub_ac4638(x19, 0);
        x0 = (int64_t)(call_7_1);
        loc_f10030: // loop header
        return x0;
        loc_f10060:
        nzcv = arm64_fcmp_nzcv(((this->f32_10 - s0) / s1), 0.0f); // 0xf10070
        s1 = (float)(((this->f32_10 - s0) / s1));
        if (s1 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s1, 1.0f); // 0xf1007c
            if (s1 >= 1.0f) goto loc_f100ac;
            sub_7ca638(1, d1);
            goto loc_f100ac;
        }
        loc_f100ac:
        x19->vfunc_14();
        sub_1232644(x19, 3.1415927f);
        local_8 = 0;
        PlantAnimRig* props_14_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        local_28 = 0;
        local_18 = 28;
        local_27 = 0;
        sub_9e02a8(props_14_3, &local_18, &local_8);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_8))); // 0xf1011c
        *(float*)(&local_68) = (*(float*)(&local_68) - s0);
        s1 = (float)(simd_scvtf(*(float*)(&local_c))); // 0xf10134
        *(float*)(&local_74) = (*(float*)(&local_74) - s1);
        *(__int128*)(&local_30) = *(__int128*)(&local_60);
        *(__int128*)(&local_40) = *(__int128*)(&local_70);
        sub_123261c(x19, &local_30);
        s8 = (float)(simd_scvtf(*(float*)(&local_8))); // 0xf10160
        auto call_16_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(x20) + 0x348), *(float*)(&local_8));
        s9 = (float)(simd_scvtf(*(float*)(&local_c))); // 0xf10180
        auto call_16_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(x20) + 0x34c), *(float*)((char*)(x20) + 0x34c), *(float*)(&local_c));
        auto call_16_4 = sub_123263c(x19, (call_16_2 + s8), (call_16_3 + s9));
        x0 = (int64_t)(call_16_4);
        goto loc_f10030;
        // 0xf0ff2c..0xf101c0: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xf106c8 (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f106c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "empty_state_end";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f10870;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f107a4;
                goto loc_f107b4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f107a4:
            memcpy@plt(x23, x22, x21);
            loc_f107b4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_f10870:
        throw_length_error_0x5ac64c();
        // 0xf106c8..0xf108c0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xf108c0 (812 bytes, 203 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f108c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        auto call_0_1 = sub_f0efe0(this);
        float fv0_2 = ((float)((int32_t)(((int32_t)(((int32_t)((this->f32_18 / *(float*)((char*)(call_0_1) + 0x364)))))))));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((*(float*)((char*)(call_0_1) + 0x354) * ((*(float*)((char*)(call_0_1) + 0x368) * fv0_2) + 1.0f)));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        local_18 = (int64_t)(this->m_plant);
        *(float*)(&local_20) = (s8 * *(float*)((char*)(x20) + 0x28));
        memset@plt(((char*)(&local_18) + 24), 0, 100);
        sub_f0f62c(this, /* sret_x8= */ sp);
        if (x20 != x25) {
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if (x21 != 0) {
                    auto call_4_1 = sub_c36fe4();
                    auto vcall_4_2 = x21->vfunc_4(call_4_1);
                    x22 = (int64_t)(((((vcall_4_2) & 1) != 0) ? x21 : 0));
                    x23 = (int64_t)(*(int64_t*)(x20));
                    if (x23 != 0) {
                        auto call_5_1 = sub_8051ec();
                        auto vcall_5_2 = x23->vfunc_4(call_5_1);
                        x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x23 : 0));
                        if (x22 != 0) goto loc_f10a00;
                        goto loc_f10a34;
                    }
                    x21 = 0;
                    if (x22 != 0) {
                        loc_f10a00:
                        auto call_8_1 = sub_c3e204(x22);
                        if (((call_8_1) & 1) == 0) {
                            if ((((int32_t)(*(int32_t*)((char*)(x22) + 0x24))) & ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x24)))) == 0) {
                                x22->vfunc_35(&local_18);
                            }
                        }
                    }
                    loc_f10a34:
                    if (x21 != 0) {
                        auto vcall_12_1 = x21->vfunc_52();
                        if (((vcall_12_1) & 1) != 0) {
                            x21->vfunc_35(&local_18);
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x25 != x20);
        }
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        if (this != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_78);
                goto loc_f10ac0;
            }
            x0 = (int64_t)(this);
            loc_f10ac0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_32_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        // 0xf108c0..0xf10bec: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 56 basic blocks (2 unwind)
    }

    // helper @ 0xf10c68 (132 bytes, 33 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f10c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) != 1) {
            if (((int32_t)x8) != 0) {
                loc_f10cc4:
                return x0;
            }
            auto call_2_1 = sub_f0efe0(arg0);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x10), *(float*)((char*)(call_2_1) + 0x358)); // 0xf10c9c
            x0 = (int64_t)(call_2_1);
            if (*(float*)((char*)(arg0) + 0x10) != *(float*)((char*)(x0) + 0x358)) goto loc_f10cc4;
            goto loc_f10cd8;
        }
        sub_f0f13c(arg0);
        sub_661b1c();
        sub_5ec398();
        auto call_4_4 = sub_9dc500();
        x0 = (int64_t)(call_4_4);
        if (((x0) & 1) == 0) goto loc_f10cd4;
        goto loc_f10cc4;
        loc_f10cd4:
        loc_f10cd8:
        return sub_f0f320(arg0);
        // 0xf10c68..0xf10cec: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xf10cec (1096 bytes, 274 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f10cec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_1c = (int64_t)(((int32_t)(arg1)));
        auto call_0_1 = sub_abb938(414000, ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))), 1);
        local_24 = (int64_t)(((int32_t)(call_0_1)));
        x20 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587310), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_f10d54: // loop header
            auto call_1_1 = sub_f0efe0(this);
            auto call_1_2 = operator_new@plt(48);
            local_40 = (int64_t)(call_1_2);
            *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
            *(int64_t*)((char*)(call_1_2) + 0x1e) = *(int64_t*)((char*)("POPANIM_EFFECTS_JACKOLANTERN_FIRE_TILE") + 0x1e);
            *(__int128*)(call_1_2) = *(__int128*)("POPANIM_EFFECTS_JACKOLANTERN_FIRE_TILE");
            *(__int128*)((char*)(call_1_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_JACKOLANTERN_FIRE_TILE") + 0x10);
            *(uint8_t*)((char*)(call_1_2) + 0x26) = 0;
            sub_105cef0(&local_30, /* sret_x8= */ &local_48);
            x22 = (int64_t)(call_1_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto v3_1 = (((int32_t)(*(int32_t*)((char*)(x22) + 0x350))) + ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc))));
            x8 = (int64_t)(this->m_plant);
            x9 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc));
            x23 = (int64_t)(((((int32_t)(v3_1)) < 8) ? ((int32_t)(v3_1)) : 8));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0xbc))) < ((int32_t)(x23))) {
                local_10 = (int64_t)((this + 32));
                local_20 = (int64_t)(((int32_t)((((int32_t)x9) + 1))));
                local_8 = (int64_t)(&vtable_TimeMgr);
                x11 = 76;
                x14 = 0x2593760;
                x22 = (int64_t)((((int32_t)((((int32_t)x9) << 6))) + 296));
                s8 = (float)(0.0f);
                s9 = (float)(0.075f);
                loc_f10e54:
                *(float*)(&local_30) = (*(float*)((char*)(x12) + 0xe7c) + ((float)((int32_t)x22)));
                float fv6_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))) * ((int32_t)x11)))) + 222))))));
                *(float*)(&local_34) = (*(float*)((char*)(x13) + 0xe80) + fv6_1);
                auto call_6_2 = sub_1230edc((*(float*)((char*)(x13) + 0xe80) + fv6_1), *(float*)((char*)(x12) + 0xe7c), *(float*)((char*)(x13) + 0xe80));
                auto call_6_3 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x14)) + 0x9a8), call_6_2);
                x24 = (int64_t)(x14);
                x25 = (int64_t)(call_6_3);
                x26 = (int64_t)(call_6_4);
                x28 = (int64_t)(x13);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_48);
                if (*(int64_t*)(&g_data_0x2587320) == 0) {
                    auto call_11_1 = sub_163a068();
                    *(int64_t*)(&g_data_0x2587320) = call_11_1;
                    auto call_11_2 = sub_9d8dac();
                    call_11_1->vfunc_8("EffectAnimRig_JackOLanternFireSquare", call_11_2, g_data_0xf13adc);
                    sub_f13b4c();
                    x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_11_1)) + 0x40));
                }
                sub_123251c(x25, x26);
                sub_ac46dc(x25, &local_30, -1);
                *(int32_t*)((char*)(x25) + 0x1c) = ((int32_t)(local_24));
                auto call_12_3 = sub_5ec398(x25);
                x26 = (int64_t)(call_12_3);
                x27 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                if (x27 == 0) {
                    auto call_13_1 = operator_new@plt(104);
                    memset@plt(call_13_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_13_1;
                    *(int64_t*)(call_13_1) = local_8;
                    x27 = (int64_t)(call_13_1);
                }
                *(float*)((char*)(x26) + 0x258) = (s8 + *(float*)((char*)(x27) + 0x24));
                auto call_14_1 = sub_5ec398(x25);
                sub_f11d24(call_14_1, x25);
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x25 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_28);
                x0 = (int64_t)(this->ptr_28);
                if ((uint64_t)(x0) < (uint64_t)(this->ptr_30)) {
                    sub_14d90ec(x0, &local_50);
                    this->ptr_28 = (this->ptr_28 + 8);
                } else {
                    sub_d31d90(local_10, &local_50);
                }
                RtWeakPtr_Reset_0x14d9154(&local_50);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                x9 = (int64_t)(local_20);
                if (((int32_t)(x9)) < ((int32_t)x23)) goto loc_f10e24;
            }
            auto call_19_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
            x0 = (int64_t)(call_19_1);
            return x0;
        }
        auto call_21_1 = __cxa_guard_acquire@plt(g_data_0x2587310);
        if (((int32_t)(call_21_1)) == 0) goto loc_f10d54;
        *(int32_t*)(&g_data_0x2588e7c) = 0xc2c40000;
        *(int32_t*)(&g_data_0x2588e80) = 0xc2f00000;
        __cxa_guard_release@plt(g_data_0x2587310);
        goto loc_f10d54;
        loc_f10e24: // loop header
        float prev_s8_5_1 = s8;
        s8 = (float)(((((local_1c) & 1) != 0) ? s8 : (s8 + s9))); // 0xf10e3c
        local_20 = (int64_t)(((int32_t)((((int32_t)x9) + 1))));
        x8 = (int64_t)(this->m_plant);
        x11 = 76;
        x12 = (int64_t)(x21);
        x13 = (int64_t)(x28);
        x14 = (int64_t)(x24);
        x22 = (int64_t)((((int32_t)x22) + 64));
        goto loc_f10e54;
        // 0xf10cec..0xf11134: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0xf1124c (424 bytes, 106 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f1124c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        *(uint8_t*)((char*)(arg0) + 0x25c) = 1;
        local_28 = 0;
        local_38 = 0;
        local_28 = 10;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onFadeEnded";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(arg0, &local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xf1124c..0xf113f4: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xf113f4 (504 bytes, 126 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f113f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "empty_state_start";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f1159c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f114d0;
                goto loc_f114e0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f114d0:
            memcpy@plt(x23, x22, x21);
            loc_f114e0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_f1159c:
        throw_length_error_0x5ac64c();
        // 0xf113f4..0xf115ec: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xf115ec (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f115ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack_start";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f1179c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f116d0;
                goto loc_f116e0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f116d0:
            memcpy@plt(x23, x22, x21);
            loc_f116e0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_f1179c:
        throw_length_error_0x5ac64c();
        // 0xf115ec..0xf117ec: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xf118cc (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f118cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack_end";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f11a78;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f119ac;
                goto loc_f119bc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f119ac:
            memcpy@plt(x23, x22, x21);
            loc_f119bc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_f11a78:
        throw_length_error_0x5ac64c();
        // 0xf118cc..0xf11ac8: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xf11d24 (184 bytes, 46 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f11d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8((arg0 + 592), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_1_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_6);
        }
        return x0;
        // 0xf11d24..0xf11ddc: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xf1272c (724 bytes, 181 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f1272c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = (sret_x8 + 0x8);
        x21 = 2;
        x22 = 1;
        x25 = 0;
        x26 = (int64_t)((sret_x8 + 0x8));
        do {
            x28 = 8;
            do {
                auto v2_1 = (((int32_t)((((int32_t)x28) - 1))) & (~((int32_t)(((int32_t)((((int32_t)x28) - 1)))) >> 31)));
                local_30 = 0;
                local_38 = 0;
                local_20 = (int64_t)(((int32_t)(v2_1)));
                sub_9b15a0(&local_20, /* sret_x8= */ &local_10);
                sub_86f340(&local_30, 6, &local_10, -1, -1);
                x27 = (int64_t)(((int32_t)x28));
                x28 = (int64_t)((((int32_t)x28) - 1));
                if (x21 != x22) {
                    loc_f127d8: // loop header
                    auto call_3_1 = sub_9b17f8(*(float*)((char*)(*(int64_t*)(x21)) + 0x1c));
                    if (((int32_t)x25) == ((int32_t)(call_3_1))) {
                        x22 = (int64_t)(*(int64_t*)(x21));
                        if (x22 != 0) {
                            auto call_5_1 = sub_c36fe4();
                            auto vcall_5_2 = x22->vfunc_4(call_5_1);
                            x22 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x22 : 0));
                            x23 = (int64_t)(*(int64_t*)(x21));
                            if (x23 != 0) {
                                auto call_6_1 = sub_8051ec();
                                auto vcall_6_2 = x23->vfunc_4(call_6_1);
                                x23 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x23 : 0));
                            }
                            if (x22 != 0) {
                                auto call_8_1 = sub_c56b90(x22, 13, this->m_plant);
                                if (((call_8_1) & 1) != 0) goto loc_f12894;
                                auto call_9_1 = sub_c4cdf4(x22);
                                if (((call_9_1) & 1) == 0) goto loc_f12894;
                            }
                            if (x23 != 0) {
                                if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & 1) != 0) goto loc_f12894;
                                auto vcall_12_1 = x23->vfunc_52();
                                if (((vcall_12_1) & 1) == 0) goto loc_f12894;
                            }
                        }
                        x21 = (int64_t)((x21 + 8));
                        if (x21 != x22) goto loc_f127d8;
                        goto loc_f128c0;
                    }
                    loc_f12894:
                    x22 = (int64_t)(((int64_t)((local_38 - (x21 + 8))) >> 3));
                    if ((local_38 - (x21 + 8)) != 0) {
                        memmove@plt(x21);
                    }
                    x22 = (int64_t)((x21 + (x22 << 3)));
                    if (x21 != x22) goto loc_f127d8;
                    loc_f128c0:
                }
                auto call_19_1 = operator_new@plt(40);
                *(int32_t*)((char*)(call_19_1) + 0x1c) = ((int32_t)(((uint64_t)((x22 - x21)) >> 3)));
                *(int32_t*)((char*)(call_19_1) + 0x20) = ((int32_t)x27);
                *(int32_t*)((char*)(call_19_1) + 0x24) = ((int32_t)x25);
                x8 = (int64_t)(call_19_1);
                x9 = (int64_t)(*(int64_t*)(x26));
                x11 = (int64_t)(((uint64_t)((x22 - x21)) >> 3));
                if (x9 != 0) {
                    x21 = 2;
                    x22 = 1;
                    loc_f128f8:
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) > ((int32_t)x11)) {
                        x12 = (int64_t)(*(int64_t*)(x9));
                        if (x12 != 0) goto loc_f128f4;
                        goto loc_f12934;
                    }
                    x10 = (int64_t)((x9 + 0x8));
                    x12 = (int64_t)(*(int64_t*)((x9 + 0x8)));
                    if (*(int64_t*)(x10) != 0) goto loc_f128f4;
                    goto loc_f12938;
                }
                x9 = (int64_t)(x26);
                x10 = (int64_t)(x26);
                x21 = 2;
                x22 = 1;
                loc_f12938:
                *(int64_t*)(x8) = 0;
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                *(int64_t*)((char*)(x8) + 0x10) = x9;
                *(int64_t*)(x10) = x8;
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)(sret_x8)));
                if (x9 != 0) {
                    *(int64_t*)(sret_x8) = x9;
                    x8 = (int64_t)(*(int64_t*)(x10));
                }
                sub_5ad004(*(int64_t*)((char*)(sret_x8) + 0x8), x8);
                *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) + 1);
                x0 = (int64_t)(local_30);
                if (x0 != 0) {
                    local_38 = (int64_t)(x0);
                    auto call_32_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_32_1);
                }
            } while (((int32_t)x27) != 0);
            bool cond_34 = ((uint64_t)(((int32_t)x25)) < (uint64_t)(4));
            x25 = (int64_t)((((int32_t)x25) + 1));
        } while (cond_34);
        return x0;
        loc_f128f4: // loop header
        x9 = (int64_t)(x12);
        goto loc_f128f8;
        loc_f12934:
        x10 = (int64_t)(x9);
        goto loc_f12938;
        // 0xf1272c..0xf12a00: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0xf12a00 (764 bytes, 191 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f12a00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x21 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)((arg1 + 0x8));
        if (((int32_t)(x21)) >= 1) {
            if (arg1 != x8) {
                *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bf79f0) /* rodata 0x1bf79f0: i32x4={0, 0, 8, 0} */;
                *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bcf670) /* rodata 0x1bcf670: i32x4={0, 0, 4, 0} */;
                x25 = 0;
                loc_f12a70: // loop header
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 != 0) {
                    x10 = (int64_t)(x8);
                    do {
                        x9 = (int64_t)(x10);
                        x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                    } while (*(int64_t*)((char*)(x9) + 0x8) != 0);
                    goto loc_f12aa4;
                }
                x10 = (int64_t)(x24);
                do {
                    bool cond_8 = (*(int64_t*)(*(int64_t*)((char*)(x10) + 0x10)) == x10);
                    x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                } while (cond_8);
                loc_f12aa4:
                x0 = (int64_t)(*(int32_t*)((char*)(x9) + 0x20));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_10 = x8;
                        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                        x9 = (int64_t)(prev_x8_10);
                    } while (x9 != 0);
                    goto loc_f12ad4;
                }
                x8 = (int64_t)(x24);
                do {
                    bool cond_13 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                    int64_t prev_x8_13 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    x9 = (int64_t)(*(int64_t*)((char*)(prev_x8_13) + 0x10));
                } while (cond_13);
                loc_f12ad4:
                auto call_14_1 = sub_f12e74(x0, *(int32_t*)((char*)(x9) + 0x24));
                x0 = (int64_t)(call_14_1);
                if (x0 != 0) {
                    loc_f12ae0: // loop header
                    x8 = (int64_t)(*(int64_t*)(x24));
                    if (x8 == 0) goto loc_f12c7c;
                    loc_f12ae8: // loop header
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x24 = (int64_t)(prev_x8_16);
                    if (x24 != 0) goto loc_f12ae8;
                    goto loc_f12c94;
                }
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 != 0) {
                    x10 = (int64_t)(x8);
                    do {
                        x9 = (int64_t)(x10);
                        x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                    } while (*(int64_t*)((char*)(x9) + 0x8) != 0);
                    goto loc_f12b2c;
                }
                x10 = (int64_t)(x24);
                do {
                    bool cond_23 = (*(int64_t*)(*(int64_t*)((char*)(x10) + 0x10)) == x10);
                    x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                } while (cond_23);
                loc_f12b2c:
                if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) > 0) {
                    x9 = (int64_t)(*(int64_t*)(sret_x8));
                    x10 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x8 == 0) goto loc_f12be0;
                    x11 = (int64_t)(x8);
                    do {
                        int64_t prev_x11_27 = x11;
                        x11 = (int64_t)(*(int64_t*)((char*)(x11) + 0x8));
                        x12 = (int64_t)(prev_x11_27);
                    } while (x12 != 0);
                    goto loc_f12bf8;
                }
                do {
                    *(__int128*)(&local_30) = *(__int128*)(&local_10);
                    auto call_29_1 = sub_14ceebc();
                    auto call_29_2 = sub_5ccfd0(&local_30, call_29_1, &local_30);
                    *(__int128*)(&local_30) = *(__int128*)(&local_0);
                    auto call_29_3 = sub_14ceebc();
                    auto call_29_4 = sub_5ccfd0(&local_30, call_29_3, &local_30);
                    x0 = (int64_t)(call_29_4);
                    x8 = (int64_t)(*(int64_t*)(sret_x8));
                    x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    x22 = (int64_t)(call_29_2);
                    if (x9 == x8) {
                    } else {
                        loc_f12bac:
                        if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x22)) goto loc_f12ba0;
                        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) != ((int32_t)x0)) goto loc_f12ba0;
                    }
                    loc_f12bc4:
                } while (x9 != x8);
                local_20 = (int64_t)(((int32_t)x22));
                auto call_35_1 = sub_f12d70(x0, &local_20, sret_x8);
                x0 = (int64_t)(call_35_1);
                loc_f12c70:
                x8 = (int64_t)(*(int64_t*)(x24));
                x25 = (int64_t)((((int32_t)x25) + 1));
                if (x8 != 0) goto loc_f12ae8;
                loc_f12c7c:
                x8 = (int64_t)(x24);
                loc_f12c80: // loop header
                bool cond_52 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_52 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((char*)(prev_x8_52) + 0x10));
                if (cond_52) goto loc_f12c80;
                loc_f12c94:
                if (((int32_t)x25) < ((int32_t)x21)) {
                    if (x24 != *(int64_t*)(arg1)) goto loc_f12a70;
                }
            }
        }
        return x0;
        loc_f12ba0: // loop header
        x8 = (int64_t)((x8 + 8));
        if (x9 == x8) goto loc_f12bc4;
        goto loc_f12bac;
        loc_f12be0:
        x11 = (int64_t)(x24);
        loc_f12be4: // loop header
        bool cond_37 = (*(int64_t*)(*(int64_t*)((char*)(x11) + 0x10)) == x11);
        int64_t prev_x11_37 = x11;
        x11 = (int64_t)(*(int64_t*)((char*)(x11) + 0x10));
        x12 = (int64_t)(*(int64_t*)((char*)(prev_x11_37) + 0x10));
        if (cond_37) goto loc_f12be4;
        loc_f12bf8:
        if (x10 != x9) {
            x11 = (int64_t)(*(int32_t*)((char*)(x12) + 0x20));
            x12 = (int64_t)(*(int32_t*)((char*)(x12) + 0x24));
            loc_f12c04: // loop header
            if (((int32_t)x11) == ((int32_t)(*(int32_t*)(x9)))) {
                if (((int32_t)x12) == ((int32_t)(*(int32_t*)((char*)(x9) + 0x4)))) goto loc_f12c28;
            }
            x9 = (int64_t)((x9 + 8));
            if (x10 != x9) goto loc_f12c04;
        }
        loc_f12c28:
        if (x10 != x9) goto loc_f12ae0;
        if (x8 != 0) {
            loc_f12c34: // loop header
            int64_t prev_x8_45 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x9 = (int64_t)(prev_x8_45);
            if (x9 != 0) goto loc_f12c34;
            goto loc_f12c5c;
        }
        x8 = (int64_t)(x24);
        loc_f12c48: // loop header
        bool cond_48 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
        int64_t prev_x8_48 = x8;
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(prev_x8_48) + 0x10));
        if (cond_48) goto loc_f12c48;
        loc_f12c5c:
        local_28 = (int64_t)(*(int64_t*)((char*)(x9) + 0x20));
        auto call_49_1 = sub_f12d70(x0, &local_28, sret_x8);
        x0 = (int64_t)(call_49_1);
        goto loc_f12c70;
        // 0xf12a00..0xf12cfc: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 62 basic blocks (1 unwind)
    }

    // helper @ 0xf12d70 (260 bytes, 65 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f12d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x22 = 0;
        int64_t local_0 = 0, local_4 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
            *(int64_t*)(x8) = *(int64_t*)(arg1);
            *(int64_t*)((char*)(arg2) + 0x8) = (x8 + 0x8);
        } else {
            auto call_2_1 = sub_70a7b4(arg2, arg1);
            x0 = (int64_t)(call_2_1);
        }
        x8 = (int64_t)(*(int32_t*)(arg1));
        if (((int32_t)(x8)) > 0) {
            local_0 = (int64_t)(((int32_t)((((int32_t)x8) - 1))));
            local_4 = (int64_t)(((int32_t)(*(int32_t*)((arg1 + 0x4)))));
            x8 = (int64_t)((((int32_t)x8) - 1));
            x9 = (int64_t)(*(int32_t*)((arg1 + 0x4)));
            x10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            x22 = (int64_t)((arg1 + 0x4));
            if ((uint64_t)(x10) >= (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) goto loc_f12e00;
            *(int32_t*)(x10) = ((int32_t)x8);
            *(int32_t*)((char*)(x10) + 0x4) = ((int32_t)x9);
            *(int64_t*)((char*)(arg2) + 0x8) = (x10 + 8);
            goto loc_f12e0c;
        }
        x22 = (int64_t)((arg1 + 4));
        loc_f12e18:
        local_0 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
        x8 = (int64_t)((((int32_t)x8) + 1));
        x9 = (int64_t)(*(int32_t*)(x22));
        x10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x10) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
            *(int32_t*)(x10) = ((int32_t)x8);
            *(int32_t*)((char*)(x10) + 0x4) = ((int32_t)x9);
            *(int64_t*)((char*)(arg2) + 0x8) = (x10 + 8);
        } else {
            auto call_11_1 = sub_9bcc84(arg2, sp);
            x0 = (int64_t)(call_11_1);
        }
        do {
            return x0;
            loc_f12e00:
            auto call_7_1 = sub_9bcc84(arg2, sp);
            x0 = (int64_t)(call_7_1);
            loc_f12e0c:
            x8 = (int64_t)(*(int32_t*)(arg1));
        } while (((int32_t)(x8)) > 7);
        goto loc_f12e18;
        // 0xf12d70..0xf12e74: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xf12e74 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f12e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemWisp");
            x22 = (int64_t)(g_data_0xf14900);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x328) == 0) {
                        auto call_4_1 = sub_163a068();
                        *(int64_t*)((char*)(x26) + 0x328) = call_4_1;
                        auto call_4_2 = sub_76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        sub_f14970();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_f12f4c;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_f12f4c:
            if (x19 != 0) goto loc_f12f60;
            goto loc_f12f6c;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_f12f60:
            operator_delete@plt(x19);
        }
        loc_f12f6c:
        return x20;
        // 0xf12e74..0xf12fc4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xf13480 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f13480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("PlantAnimRig_JackOLantern") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_JackOLantern");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf13568, 1064, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf13480..0xf13560: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf13b4c (228 bytes, 57 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f13b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x65726175;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("EffectAnimRig_JackOLanternFireSquare");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectAnimRig_JackOLanternFireSquare") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf13c38, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf13b4c..0xf13c30: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf14970 (204 bytes, 51 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f14970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemWisp";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf14a44, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf14970..0xf14a3c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf16388 (716 bytes, 179 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f16388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        local_38 = 0;
        local_48 = 0;
        local_38 = 8;
        auto call_0_1 = sub_14a4318(0, 1);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) >= 1) {
            sub_14d5764("%d", (((int32_t)x0) + 1), /* sret_x8= */ &local_20);
            sub_60fb50(&local_38, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
        sub_14d90fc(&local_10, &local_8);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        sub_6fdddc(&local_50, &local_10, &local_20);
        sub_9dbdb8(x20, &local_38, 0, &local_50);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_11_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_11_3);
        if (((local_38) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xf16388..0xf16654: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (7 unwind)
    }

    // helper @ 0x102d29c (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102d29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_102d29c(arg0, *(int64_t*)(arg1));
            sub_102d29c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x102d29c..0x102d2e8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1037e9c (384 bytes, 96 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        auto call_0_1 = operator_new@plt(40);
        *(double*)((char*)(call_0_1) + 0x1c) = *(double*)(arg2);
        *(int32_t*)((char*)(call_0_1) + 0x24) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)));
        x8 = (int64_t)((arg0 + 8));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        d0 = (double)(*(double*)(arg2));
        if (x8 != x21) {
            x9 = (int64_t)(std::bit_cast<uint32_t>(s0));
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) < ((int32_t)(x9))) {
                x21 = (int64_t)(*(int64_t*)(x8));
                if (x21 == 0) {
                    goto loc_1037f84;
                }
                loc_1037f00:
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1c))) < ((int32_t)x9)) {
                    x8 = (int64_t)((x21 + 0x8));
                    x10 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                    if (*(int64_t*)(x8) != 0) goto loc_1037efc;
                    goto loc_1037fcc;
                }
                x10 = (int64_t)(*(int64_t*)(x21));
                if (x10 != 0) goto loc_1037efc;
                goto loc_1037fc8;
            }
        }
        x9 = (int64_t)(*(int64_t*)(arg1));
        x11 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x11) {
            if (x9 != 0) {
                x10 = (int64_t)(x9);
                do {
                    int64_t prev_x10_13 = x10;
                    x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                    x11 = (int64_t)(prev_x10_13);
                } while (x11 != 0);
                goto loc_1037f6c;
            }
            x10 = (int64_t)(arg1);
            do {
                bool cond_16 = (*(int64_t*)(*(int64_t*)((char*)(x10) + 0x10)) == x10);
                int64_t prev_x10_16 = x10;
                x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x10_16) + 0x10));
            } while (cond_16);
            loc_1037f6c:
            x10 = (int64_t)(std::bit_cast<uint32_t>(s0));
            if (((int32_t)(x10)) < ((int32_t)(*(int32_t*)((char*)(x11) + 0x1c)))) {
                x21 = (int64_t)(*(int64_t*)(x8));
                if (x21 == 0) {
                    loc_1037f84:
                    x21 = (int64_t)(x8);
                    goto loc_1037fcc;
                }
                loc_1037f90:
                if (((int32_t)x10) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x1c)))) {
                    x9 = (int64_t)(*(int64_t*)(x21));
                    if (x9 != 0) goto loc_1037f8c;
                    goto loc_1037fc8;
                }
                x8 = (int64_t)((x21 + 0x8));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                if (*(int64_t*)(x8) != 0) goto loc_1037f8c;
                goto loc_1037fcc;
            }
        }
        if (x9 != 0) {
            x8 = (int64_t)((x11 + 8));
            x21 = (int64_t)(x11);
        } else {
            loc_1037fc8:
            x8 = (int64_t)(x21);
        }
        loc_1037fcc:
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = x21;
        *(int64_t*)(x8) = x20;
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (x9 != 0) {
            *(int64_t*)(arg0) = x9;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        return x20;
        loc_1037efc: // loop header
        x21 = (int64_t)(x10);
        goto loc_1037f00;
        loc_1037f8c: // loop header
        x21 = (int64_t)(x9);
        goto loc_1037f90;
        // 0x1037e9c..0x103801c: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x123261c (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123261c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x114) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        *(__int128*)((arg0 + 260)) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0xf4) = *(__int128*)(arg1);
        return sub_12321e8(arg0);
        // 0x123261c..0x123263c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123263c (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123263c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xec) = farg0;
        *(float*)((char*)(arg0) + 0xf0) = farg1;
        return sub_12321e8(arg0);
        // 0x123263c..0x1232644: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1232644 (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xe8) = farg0;
        return sub_12321e8(arg0);
        // 0x1232644..0x123264c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12735f4 (20 bytes, 5 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12735f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0x12735f4..0x1273608: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2468708) ---
    //   [0] 0xf0e5f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf0e7ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101daac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101db28  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf0ed80  own implementation (rendered above); introduced by PlantFramework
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
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0xf0f4c0  own implementation (rendered above); introduced by PlantFramework
    //   [31] 0xf11134  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0xf0ff28  own implementation (rendered above); introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf101c0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x101dbac  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf11ac8  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xf11c20  own implementation (rendered above); introduced by PlantFramework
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
    //   [72] 0xf12fc4  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0xf123a8  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0xf13228  own implementation (rendered above); introduced by PlantFramework
    //   [93] 0xf13260  own implementation (rendered above); introduced by PlantFramework
    //   [94] 0xf12fd0  own implementation (rendered above); introduced by PlantFramework
    //   [95] 0xf13270  own implementation (rendered above); introduced by PlantFramework
    //   [96] 0xf11ddc  own implementation (rendered above); introduced by PlantFramework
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
    //   [116] 0xf1327c  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
