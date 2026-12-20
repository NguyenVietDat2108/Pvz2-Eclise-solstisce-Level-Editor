// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantEscapeRoot | VTable: 0x246a268 (121 virtual slots) | type_info 0x246a630
// C++ name: PlantEscapeRoot
// Inheritance (RTTI primary bases): PlantEscapeRoot -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantEscapeRoot : public PlantFramework {
public:
    // Member Fields (11 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_10; // +0x10
    int32_t i32_14; // +0x14
    int64_t ptr_18; // +0x18
    float f32_1c; // +0x1c
    int64_t ptr_20; // +0x20
    float f32_24; // +0x24
    int32_t i32_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0xf1cc84 (104 bytes, 26 instructions)
    // strings: ["PlantEscapeRoot"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25873c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25873c8) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantEscapeRoot", call_1_2, g_data_0xf1ccec);
            sub_f1cd2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25873c8));
        }
        return x0;
        // 0xf1cc84..0xf1ccec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf1ced0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf1ced0..0xf1ced8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101e360 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantEscapeRoot;
        RtWeakPtr_Reset_0x14d9154((this + 88));
        RtWeakPtr_Reset_0x14d9154((this + 72));
        x20 = (int64_t)(this->ptr_30);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_38);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_30);
                goto loc_101e3d4;
            }
            x0 = (int64_t)(x20);
            loc_101e3d4:
            this->ptr_38 = x20;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101e360..0x101e3f0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101e3f0 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantEscapeRoot;
        RtWeakPtr_Reset_0x14d9154((this + 88));
        RtWeakPtr_Reset_0x14d9154((this + 72));
        x20 = (int64_t)(this->ptr_30);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_38);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_30);
                goto loc_101e464;
            }
            x0 = (int64_t)(x20);
            loc_101e464:
            this->ptr_38 = x20;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101e3f0..0x101e488: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf1d5c8 (1136 bytes, 284 instructions)
    // strings: ["ExplodeRadius"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_f1da38(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 0;
        auto call_0_2 = sub_127323c(this->m_plant);
        x20 = (int64_t)(call_0_1);
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(this->m_plant) + 0xcc) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1c4));
            goto loc_f1d664;
        }
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 11;
        loc_f1d664:
        this->i32_28 = 0;
        x8 = (int64_t)(this->ptr_38);
        x20 = (int64_t)(this->ptr_30);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        this->ptr_38 = x20;
        auto call_11_1 = sub_b9285c();
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        std::string sso_10 = "ExplodeRadius";
        auto call_11_6 = sub_e22fa4(call_11_1, &local_30, &sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_11_6 + 8));
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8((this + 88), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x20 = (int64_t)((this + 88));
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        auto v21_2 = (((uint64_t)(((int32_t)((((int32_t)(this->i32_28)) - 1)))) < (uint64_t)(3)) ? ((int32_t)((((int32_t)(this->i32_28)) + 4))) : 4);
        sub_cb8138((x21 + 176), 5, v21_2, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_cfb730(x20, (x21 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        this->u8_10 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->ptr_18 = 0;
        this->ptr_20 = 0;
        this->i32_14 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        sub_14d90e4(&local_10, 0);
        sub_14d91c8((this + 72), &local_10);
        auto call_27_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
        this->ptr_50 = 0;
        x0 = (int64_t)(call_27_3);
        return x0;
        // 0xf1d5c8..0xf1da38: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (10 unwind)
    }

    // vtable[27] @ 0xf205e8 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_27_0x7c8760(this);
        return call_0_1;
        // 0xf205e8..0xf2061c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0xf1e048 (800 bytes, 200 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_ce4d8c(this);
        auto call_0_2 = sub_aab660();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_5d8abc((this + 72));
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)((this + 72));
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_1279e44(x20, 13);
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_10_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x28))) & (1ULL << 2)) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    x20->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x28)))) >> 2) & 0x1));
                    *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) & 0xfffffffb)));
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto call_19_2 = sub_1271940(x20);
                    x0 = (int64_t)(call_19_2);
                    if (((x0) & 1) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(x19);
                        x21 = (int64_t)(call_24_2);
                        x20 = (int64_t)RtWeakPtr_Resolve(x19);
                        auto call_28_2 = sub_f1e368(((int32_t)x20), *(int32_t*)((char*)(x19) + 0xb8));
                        auto vcall_28_3 = call_28_2->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(call_28_2) + 0x28)))) >> 2) & 0x1));
                        *(int32_t*)((char*)(call_28_2) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_28_2) + 0x28))) & 0xfffffffb)));
                        x0 = (int64_t)(vcall_28_3);
                    }
                }
            }
        }
        return x0;
        // 0xf1e048..0xf1e368: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 43 basic blocks (10 unwind)
    }

    // vtable[36] @ 0xf1e8c8 (1004 bytes, 251 instructions)
    // strings: ["PlantAnimRig_EscapeRoot","Play_Dirt_Rise"]
    // floats: [0,7e-323]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            loc_f1e908: // loop header
            return x0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        x20 = (int64_t)(this->m_plant);
        if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(12)) goto loc_f1e908;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf871c) + (x8 << 2)) + g_data_0x1bf871c)))))) { // jump table @ 0x1bf871c
            case 0: goto loc_f1e95c;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: goto loc_f1e908;
            case 10: goto loc_f1ebe8;
            case 11: goto loc_f1eabc;
            case 12: goto loc_f1ec18;
            default: goto loc_f1e908;
        }
        loc_f1e95c:
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, *(float*)((char*)(x20) + 0xcc)); // 0xf1e99c
        if (((TimeMgr*)(x21))->m_curTime <= *(float*)((char*)(x20) + 0xcc)) goto loc_f1e908;
        PlantAnimRig* props_8_1 = Plant_GetAnimRig_0x783f8c(x20);
        x20 = (int64_t)(props_8_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_EscapeRoot>((void*)(x20));
        }
        sub_14d90e4(&local_90, 0);
        local_98 = 0;
        local_a8 = 0;
        sub_f1ecb4(x20, &local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 10;
        std::string sso_20 = "Play_Dirt_Rise";
        auto call_14_2 = sub_10b0608(this->m_plant, &sso_20, 0.0f);
        x0 = (int64_t)(call_14_2);
        if (((local_20) & 1) == 0) goto loc_f1e908;
        auto call_15_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_15_1);
        goto loc_f1e908;
        loc_f1eabc:
        auto call_16_1 = sub_1279f70(x20);
        x0 = (int64_t)(call_16_1);
        x21 = (int64_t)(*(int32_t*)((char*)(x20) + 0xb8));
        x23 = (int64_t)(*(int32_t*)((char*)(x20) + 0xbc));
        if (((x0) & 1) != 0) goto loc_f1e908;
        this->vfunc_22(((int32_t)x21), 0, 0, &local_18, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_22 */;
        local_20 = (int64_t)(((int32_t)x23));
        this->vfunc_24(&local_20, 0, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_24 */;
        auto call_17_3 = sub_5d8abc(&local_10);
        if (((call_17_3) & 1) == 0) {
            auto call_18_1 = sub_5d8abc(&local_8);
            if (((call_18_1) & 1) == 0) goto loc_f1ebd4;
        }
        sub_f1eec4(this);
        PlantAnimRig* props_19_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_14d90e4(&local_38, 0);
        local_40 = 0;
        local_50 = 0;
        props_19_2->vfunc_34(&local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        PlantAnimRig* props_21_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_21_2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
            *(double*)((x0 + 588)) = 7e-323;
        }
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 12;
        loc_f1ebd4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_24_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_24_2);
        goto loc_f1e908;
        loc_f1ebe8:
        Plant_GetAnimRig_0x783f8c(x20);
        auto call_25_2 = sub_9dc500();
        x0 = (int64_t)(call_25_2);
        if (((x0) & 1) != 0) goto loc_f1e908;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 11;
        PlantAnimRig* props_26_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto vcall_26_2 = props_26_1->vfunc_33();
        x0 = (int64_t)(vcall_26_2);
        goto loc_f1e908;
        loc_f1ec18:
        Plant_GetAnimRig_0x783f8c(x20);
        auto call_27_2 = sub_9dc500();
        x0 = (int64_t)(call_27_2);
        if (((x0) & 1) != 0) goto loc_f1e908;
        auto call_28_1 = sub_f1f21c(this);
        x0 = (int64_t)(call_28_1);
        goto loc_f1e908;
        // 0xf1e8c8..0xf1ecb4: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // vtable[37] @ 0x101e488 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101e488..0x101e490: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xf2061c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) != 12);
        // 0xf2061c..0xf20630: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xf20f80 (328 bytes, 82 instructions)
    // strings: ["PlantAnimRig_EscapeRoot"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_8 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 10;
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_0_2);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_EscapeRoot>((void*)(x19));
        }
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        sub_f1ecb4(x19, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xf20f80..0xf210c8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[57] @ 0x101e490 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 5;
        // 0x101e490..0x101e498: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xf1f698 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_87() /* PlantEscapeRoot::vfunc_87 */;
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xf1f698..0xf1f6bc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0xf1e460 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf1e460..0xf1e468: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xf1f538 (312 bytes, 78 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 0) {
            if (((int32_t)x8) == 11) goto loc_f1f5a4;
            if (((int32_t)x8) != 10) goto loc_f1f580;
        }
        auto call_3_1 = PlantFramework_vfunc_81_0x7c8e18(this);
        x0 = (int64_t)(call_3_1);
        loc_f1f580: // loop header
        return x0;
        loc_f1f5a4:
        auto call_6_1 = sub_1279f70();
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) != 0) goto loc_f1f580;
        PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        props_7_1->vfunc_34(sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        PlantAnimRig* props_9_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_9_2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
            *(double*)((x0 + 588)) = 7e-323;
        }
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 12;
        goto loc_f1f580;
        // 0xf1f538..0xf1f670: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[85] @ 0xf1f6d0 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = 0;
        if (((int32_t)(arg2)) >= 1) {
            if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 11) {
                sub_f1eec4(this);
                sub_f1f21c(this);
                x0 = 1;
            }
        }
        return x0;
        // 0xf1f6d0..0xf1f71c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xf20630 (276 bytes, 69 instructions)
    // strings: ["start_wrap"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "start_wrap", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_f206b0;
        }
        x0 = 0;
        loc_f20690: // loop header
        return x0;
        loc_f206b0:
        auto vcall_5_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_5_1) & 1) != 0) {
            this->i32_18 = ((int32_t)((((int32_t)(this->i32_18)) + 1)));
            sub_f210c8(this, /* sret_x8= */ &local_10);
            x8 = (int64_t)(local_14);
            x9 = (int64_t)(this->m_plant);
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0xb8))) != ((int32_t)(x8))) goto loc_f20724;
            bool cond_7 = (((int32_t)(*(int32_t*)((char*)(x9) + 0xbc))) != ((int32_t)(local_10)));
            x9 = (int64_t)(local_10);
            if (cond_7) goto loc_f20728;
            sub_f21694(this);
            goto loc_f20738;
        }
        auto call_9_1 = sub_5d8abc((this + 72));
        if (((call_9_1) & 1) != 0) {
            sub_f207e0(this);
        }
        loc_f20738:
        x0 = 1;
        goto loc_f20690;
        loc_f20724:
        x9 = (int64_t)(local_10);
        loc_f20728:
        local_8 = (int64_t)(((int32_t)x9));
        sub_f21864(this, &local_8);
        goto loc_f20738;
        // 0xf20630..0xf20744: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xf1f6bc (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 12);
        // 0xf1f6bc..0xf1f6d0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf225c0 (2132 bytes, 533 instructions)
    // strings: ["recover","PlantAnimRig_EscapeRoot","onAnimStoppedCallback","unwrap_quick","unwrap","PlantAnimRig_EscapeRoot","burrow_idle","recover"]
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_2);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            if (x9 == 6) goto loc_f227e8;
            if (x9 != 7) goto loc_f22d04;
            auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "recover", 7);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) != 0) goto loc_f22d04;
            PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_4_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_EscapeRoot>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_20, &local_18);
            local_98 = 0;
            local_a0 = 0;
            local_a8 = 0;
            local_98 = 42;
            *(__int128*)((char*)(&local_98) + 0x1) = *(__int128*)("onAnimStoppedCallback");
            *(int64_t*)((char*)(&local_98) + 0xe) = *(int64_t*)((char*)("onAnimStoppedCallback") + 0xd);
            sub_6fdddc(&local_40, &local_20, &local_98, /* sret_x8= */ &local_98);
            sub_f22e14(x20, &local_40);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_12_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_12_2);
            goto loc_f22d04;
        }
        if (x9 != 7) {
            if (x9 != 12) goto loc_f22d04;
            auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "unwrap_quick", 12);
            x0 = (int64_t)(call_15_1);
            if (((int32_t)(x0)) != 0) goto loc_f22d04;
            auto call_16_1 = sub_5d8abc((this + 72));
            x20 = (int64_t)((this + 72));
            if (((call_16_1) & 1) == 0) goto loc_f22cfc;
            auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, x20, /* sret_x8= */ &local_98);
            auto call_17_3 = RtWeakPtr_IsNull_0x14d926c(&local_98);
            x21 = (int64_t)(call_17_1);
            if (((call_17_3) & 1) != 0) goto loc_f22960;
            auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_98);
            auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_18_1)));
            x0 = (int64_t)(call_18_2);
            if (x0 == 0) goto loc_f22960;
            auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_98);
            x21 = (int64_t)(call_19_1);
            goto loc_f22964;
        }
        auto call_31_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "recover", 7);
        x0 = (int64_t)(call_31_1);
        if (((int32_t)(x0)) == 0) {
            auto call_32_1 = sub_1279e44(this->m_plant, 13);
            x0 = (int64_t)(call_32_1);
        }
        loc_f22d04: // loop header
        return x0;
        loc_f227e8:
        auto call_20_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "unwrap", 6);
        x0 = (int64_t)(call_20_1);
        if (((int32_t)(x0)) == 0) {
            PlantAnimRig* props_21_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_21_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_EscapeRoot>((void*)(x20));
            }
            local_28 = 0;
            local_28 = 22;
            local_a0 = 0;
            local_a8 = 0;
            std::string sso_28 = "burrow_idle";
            local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_25_1 = sub_9dbedc(x20, &sso_28, 0, &local_98);
            x21 = (int64_t)(((int32_t)(call_25_1)));
            if (((int32_t)x21) != -1) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))) != 1) {
                    *(double*)((x20 + 588)) = 5e-324;
                }
            }
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(this->m_plant) + 0xb8)) + 0xbc))));
            sub_f22008(this, &local_10);
            auto call_30_2 = sub_f223f8(this);
            x0 = (int64_t)(call_30_2);
        }
        goto loc_f22d04;
        loc_f22960:
        x21 = 0;
        loc_f22964:
        RtWeakPtr_Reset_0x14d9154(&local_98);
        auto call_34_2 = sub_1271f48(x21);
        if (((call_34_2) & 1) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_39_2 = sub_12735f4(x21, 2);
            if (((call_39_2) & 1) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_44_2 = sub_12735f4(x21, 1);
                if (((call_44_2) & 1) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_49_2 = sub_12735f4(x21, 16);
                    if (((call_49_2) & 1) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        auto call_54_2 = sub_12735f4(x21, 22);
                        if (((call_54_2) & 1) == 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(x20);
                            auto call_59_2 = sub_12735f4(x21, 21);
                            if (((call_59_2) & 1) == 0) {
                                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                                auto call_64_2 = sub_12735f4(x21, 20);
                                if (((call_64_2) & 1) == 0) {
                                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                                    auto call_69_2 = sub_12735f4(x21, 24);
                                    if (((call_69_2) & 1) == 0) {
                                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                                        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x148))) == 0) {
                                            if (((int32_t)(*(uint8_t*)((char*)(this->m_plant) + 0x148))) == 0) goto loc_f22d30;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_1279e44(x20, 13);
        loc_f22cfc:
        auto call_81_1 = sub_f23b08(this);
        x0 = (int64_t)(call_81_1);
        goto loc_f22d04;
        loc_f22d30:
        auto call_84_1 = sub_f23128(this);
        x0 = (int64_t)(call_84_1);
        goto loc_f22d04;
        // 0xf225c0..0xf22e14: 533 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 118 basic blocks (21 unwind)
    }

    // vtable[104] @ 0xf23cc8 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1279f70(this->m_plant);
        return (((int32_t)((~((int32_t)(call_0_1))))) & 1);
        // 0xf23cc8..0xf23ce8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xf1dbb0 (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xf1dd44);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_68);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 6, sp, &local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xf1df1c);
        auto call_0_8 = sub_96c4d8(*(int64_t*)(0x2513070), 0x7607e8, &local_68);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0xf1dbb0..0xf1dd44: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[108] @ 0xf1e000 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0xf1e000..0xf1e048: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xf1f670 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg1->vfunc_76();
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xf1f670..0xf1f698: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b151c (40 bytes, 10 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b151c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(arg2)) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(arg3)) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(arg0)) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(arg1)) * 76))) + 160)));
        return;
        // 0x9b151c..0x9b1544: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa0eb5c (272 bytes, 68 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_a0ebe4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a0ebe4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a0ec50;
                        goto loc_a0ec54;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a0ec54:
                    return x20;
                }
            }
        }
        loc_a0ec50:
        x20 = (int64_t)(arg0);
        goto loc_a0ec54;
        // 0xa0eb5c..0xa0ec6c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xaa2a78 (344 bytes, 86 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574848));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574848) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_EffectObjectType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_a0eb5c((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_aa2bd0(call_5_2, &local_8, ((int32_t)x20), ((int32_t)x19), 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0xaa2a78..0xaa2bd0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa2bd0 (320 bytes, 80 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 74, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_12f94a8(call_7_2, &local_8, ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x23 = (int64_t)(call_7_2);
        return x23;
        // 0xaa2bd0..0xaa2d10: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xb043cc (220 bytes, 55 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b043cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xb043cc..0xb044a8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc6d7dc (144 bytes, 36 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d7dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto call_0_1 = sub_c6cd8c(arg0, -1, -1, 0);
        x0 = (int64_t)(call_0_1);
        x9 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x140));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x140))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x144))) == 0) goto loc_c6d858;
        }
        x8 = 0;
        x10 = (int64_t)(*(int32_t*)(arg1));
        x11 = (int64_t)(*(int32_t*)((char*)(x0) + 0x138));
        if (((int32_t)(x10)) >= ((int32_t)(x11))) {
            if (((int32_t)x10) < ((int32_t)((((int32_t)x9) + ((int32_t)x11))))) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x13c));
                if (((int32_t)(x8)) < ((int32_t)(x9))) {
                    x8 = 0;
                } else {
                    x8 = (int64_t)((((int32_t)x8) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x144))) + ((int32_t)x9))))));
                }
            }
        }
        loc_c6d85c:
        return ((int32_t)x8);
        loc_c6d858:
        x8 = 1;
        goto loc_c6d85c;
        // 0xc6d7dc..0xc6d86c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xc94704 (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c94704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582960));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582960) = call_1_1;
            auto call_1_2 = sub_133de20();
            call_1_1->vfunc_8("GridItemPlantConditionTarget", call_1_2, g_data_0xc947d4);
            sub_c9482c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582960));
        }
        return x0;
        // 0xc94704..0xc9476c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc9482c (3580 bytes, 895 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9482c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 18;
        local_29 = 101;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        std::string sso_20 = "rapidfire";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "squidified";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_21 = 0x64657065656873;
        local_30 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "damageflash";
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "plantfoodflash";
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "highlighted";
        local_38 = 5;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x6465627563656369;
        local_29 = 0;
        local_38 = 6;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "froststage1";
        local_38 = 7;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "froststage2";
        local_38 = 8;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "notfiring";
        local_38 = 9;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "stunnedbyzombielove";
        local_38 = 10;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "shadowboosted";
        local_38 = 11;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "supershadowboosted";
        local_38 = 12;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x676e697070617773;
        local_29 = 0;
        local_38 = 13;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "groupicecubed";
        local_38 = 20;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "groupsquidified";
        local_38 = 21;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "groupsheeped";
        local_38 = 22;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_21 = 0x63756173;
        local_38 = 16;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "groupsauced";
        local_38 = 24;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "pvineboosted1";
        local_38 = 17;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "pvineboosted2";
        local_38 = 18;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "pvineboosted3";
        local_38 = 19;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_86_1 = sub_1624024();
        if (call_86_1 != 0) {
            auto call_87_1 = sub_162413c();
            x0 = (int64_t)(call_87_1);
            if (x0 != 0) {
                sso_20 = "PlantConditions";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_c9549c;
            }
            x0 = (int64_t)(x19);
            loc_c9549c:
            operator_delete@plt(x0);
        }
        auto call_99_1 = sub_1624024();
        x0 = (int64_t)(call_99_1);
        if (x0 != 0) {
            auto call_100_1 = sub_162413c();
            x0 = (int64_t)(call_100_1);
            x19 = (int64_t)(call_100_1);
            if (x0 != 0) {
                auto call_101_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_101_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_101_1) + 0xc) = *(__int128*)((char*)("GridItemPlantConditionTarget") + 0xc);
                *(__int128*)(call_101_1) = *(__int128*)("GridItemPlantConditionTarget");
                *(uint8_t*)((char*)(call_101_1) + 0x1c) = 0;
                auto vcall_101_2 = x19->vfunc_5(&local_20, g_data_0xc95630, 416, 0);
                x0 = (int64_t)(vcall_101_2);
                if (((local_20) & 1) != 0) {
                    auto call_102_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_102_1);
                }
            }
        }
        return x0;
        // 0xc9482c..0xc95628: 895 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 144 basic blocks (24 unwind)
    }

    // helper @ 0xcb8138 (4 bytes, 1 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb8138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cb813c(arg0);
        // 0xcb8138..0xcb813c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcb813c (416 bytes, 104 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb813c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x26) {
            x19 = (int64_t)(((char*)(&local_8) + 32));
            do {
                sub_6226a4(&local_8, x23);
                x24 = 0;
                if (((int32_t)(local_8)) == ((int32_t)x22)) {
                    if (((int32_t)(local_c)) == ((int32_t)x21)) {
                        auto call_4_1 = RtObjectIdMgr_GetInstance_0x14d925c(x19);
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) != 0) {
                            x24 = (int64_t)RtWeakPtr_Resolve(x19);
                            x0 = (int64_t)(call_9_1);
                            if (x24 != 0) goto loc_cb821c;
                        }
                        sub_cb82dc(x0, &local_8);
                        loc_cb821c:
                        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x19);
                        x24 = 1;
                    }
                }
                auto call_12_1 = RtWeakPtr_Reset_0x14d9154(x19);
                x0 = (int64_t)(call_12_1);
                if (((local_10) & 1) != 0) {
                    auto call_13_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_13_1);
                }
                if (((int32_t)x24) != 0) goto loc_cb8264;
                x23 = (int64_t)((x23 + 40));
            } while (x26 != x23);
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_cb8264:
        return x0;
        // 0xcb813c..0xcb82dc: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xcfab64 (104 bytes, 26 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfab64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583568));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583568) = call_1_1;
            auto call_1_2 = sub_1123990();
            call_1_1->vfunc_8("ComponentDamageRadius", call_1_2, g_data_0xcfac34);
            sub_cfacf4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583568));
        }
        return x0;
        // 0xcfab64..0xcfabcc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcfacf4 (336 bytes, 84 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfacf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ComponentDamageRadiusProps") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentDamageRadiusProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                x19->vfunc_5(sp, g_data_0xcfae4c, 336, 0);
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
                std::string sso_0 = "ComponentDamageRadius";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xcfb1c0, 712, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xcfacf4..0xcfae44: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xcfb434 (44 bytes, 11 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1125828(arg0);
        return arg0->vfunc_14();
        // 0xcfb434..0xcfb460: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb730 (44 bytes, 11 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_cfb75c((arg0 + 376), arg1);
        // 0xcfb730..0xcfb75c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb75c (388 bytes, 97 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        if (arg0 != arg1) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xc8) : ((arg1 + 184) + 1));
            auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc0));
            sub_5afa28((arg0 + 184), v4_1, v4_2);
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            auto v4_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? (arg1 + 217) : *(int64_t*)((char*)(arg1) + 0xe8));
            auto v4_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xe0));
            sub_5afa28((arg0 + 216), v4_4, v4_5);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
            sub_763274((arg0 + 256), *(int64_t*)((char*)(arg1) + 0x100), *(int64_t*)((char*)(arg1) + 0x108));
            *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x118)));
            sub_7635c0((arg0 + 288), *(int64_t*)((char*)(arg1) + 0x120), *(int64_t*)((char*)(arg1) + 0x128));
            sub_763774((arg0 + 312), *(int64_t*)((char*)(arg1) + 0x138), *(int64_t*)((char*)(arg1) + 0x140));
        } else {
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
        }
        return arg0;
        // 0xcfb75c..0xcfb8e0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe22fa4 (188 bytes, 47 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e22fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_cfab64(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe22fa4..0xe23060: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xf16c68 (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f16c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_10 = 0;
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x90)), 1.0f); // 0xf16c9c
        s0 = (float)(*(float*)((char*)(arg0) + 0x90));
        s1 = (float)(*(float*)((char*)(arg0) + 0x94));
        s2 = (float)(1.0f);
        if (fabsf(s0) <= s2) {
            nzcv = arm64_fcmp_nzcv(fabsf(s1), s2); // 0xf16ca8
            if (fabsf(s1) > s2) {
                nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0xf16cb0
                if (s1 >= 0.0f) goto loc_f16cf8;
                sub_5afa28(sp, "animation_verticle_up", 21);
                goto loc_f16d24;
            }
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xf16cd0
        if (s0 != 0.0f) {
            if ((nzcv & 1u) == 0u) {
                sub_5afa28(sp, "animation_forward", 17);
                goto loc_f16d24;
            }
        }
        sub_5afa28(sp, "animation_backward", 18);
        loc_f16d24:
        auto call_10_1 = sub_b78ab0(arg0);
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_10_2 = sub_9dbedc(call_10_1, sp, 0, &local_18);
        x0 = (int64_t)(call_10_2);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_f16cf8:
        sub_5afa28(sp, "animation_verticle_down", 23);
        goto loc_f16d24;
        // 0xf16c68..0xf16dac: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xf174cc (200 bytes, 50 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f174cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GrapeshotProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf1759c, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf174cc..0xf17594: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf1c6f8 (196 bytes, 49 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f1c6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EscapeRootProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf1c7c4, 536, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf1c6f8..0xf1c7bc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf1cd2c (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f1cd2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantEscapeRoot";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf1ced8, 96, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf1cd2c..0xf1cdf0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf1da38 (348 bytes, 87 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f1da38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<EscapeRootProps>((void*)(x19));
        }
        return x19;
        // 0xf1da38..0xf1db94: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf1e368 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f1e368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = sub_c94704();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_f1e3f0;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_f1e3f0:
            if (x19 != 0) goto loc_f1e404;
            goto loc_f1e410;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_f1e404:
            operator_delete@plt(x19);
        }
        loc_f1e410:
        return x20;
        // 0xf1e368..0xf1e460: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xf1ecb4 (528 bytes, 132 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f1ecb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f1ee74;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f1ed8c;
                goto loc_f1ed9c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f1ed8c:
            memcpy@plt(x23, x22, x21);
            loc_f1ed9c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 15) {
                *(double*)((arg0 + 588)) = 7.4e-323;
            }
            *(uint8_t*)((char*)(arg0) + 0x424) = 0;
            x0 = 1;
            goto loc_f1ee44;
        }
        x0 = 0;
        loc_f1ee44:
        return x0;
        loc_f1ee74:
        throw_length_error_0x5ac64c();
        // 0xf1ecb4..0xf1eec4: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xf1eec4 (856 bytes, 214 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f1eec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_90 = 0;
        local_88 = 0;
        auto call_0_1 = sub_f1da38(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1d0));
        x28 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1d8));
        if (x20 != x28) {
            x26 = (int64_t)(((char*)(&local_48) + 32));
            do {
                sub_f21b30(&local_48, x20);
                local_30 = 0;
                local_40 = 0;
                if (((local_68) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x26);
                } else {
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f1f104;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_f1efc4;
                        goto loc_f1efd4;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_f1efc4:
                    memcpy@plt(x23, x22, x21);
                    loc_f1efd4:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                sub_5c8888(&local_88, &local_30, local_80);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                Sexy_RtObject_vfunc_2_0x163b344(&local_48);
                x20 = (int64_t)((x20 + 64));
            } while (x28 != x20);
        }
        sub_5c8bd0(&local_88, /* sret_x8= */ &local_18);
        auto call_18_2 = sub_f21d44(arg0, &local_18);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(call_18_2));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        PlantAnimRig* props_20_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        *(int32_t*)((char*)(props_20_1) + 0x428) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)));
        x0 = (int64_t)(props_20_1);
        if (((int32_t)(local_b0)) != 0) {
            x0 = (int64_t)(local_a8);
            if (x0 != 0) {
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        local_a8 = 0;
        if (arg0 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_88);
                goto loc_f1f0c8;
            }
            x0 = (int64_t)(arg0);
            loc_f1f0c8:
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        loc_f1f104:
        throw_length_error_0x5ac64c(&local_30);
        // 0xf1eec4..0xf1f21c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 63 basic blocks (5 unwind)
    }

    // helper @ 0xf1f21c (796 bytes, 199 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f1f21c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        sub_f200bc(this);
        std::string sso_10 = "Play_Potato_Mine";
        sub_10b0608(this->m_plant, &sso_10, 0.0f);
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 88));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x22 = (int64_t)RtWeakPtr_Resolve(sp);
        auto v10_2 = (((uint64_t)(((int32_t)((((int32_t)(this->i32_28)) - 1)))) < (uint64_t)(3)) ? ((int32_t)((((int32_t)(this->i32_28)) + 4))) : 4);
        sub_cb8138((x22 + 176), 5, v10_2, /* sret_x8= */ &local_8);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_cfb730(x21, (x22 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_cfb434(x20);
        x8 = (int64_t)(this->i32_28);
        if (((int32_t)(x8)) == 2) {
            sub_f2022c(this);
            x8 = (int64_t)(this->i32_28);
        }
        if (((int32_t)x8) == 3) {
            sub_f20470(this);
        }
        auto call_22_1 = sub_1273244(this->m_plant, 0x800000000, 0);
        x0 = (int64_t)(call_22_1);
        return x0;
        // 0xf1f21c..0xf1f538: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // helper @ 0xf200bc (368 bytes, 92 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f200bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x30)) {
            x25 = (int64_t)((sp | 1));
            x26 = 0x2593760;
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_f20204;
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x25);
                        if (x20 != 0) goto loc_f20178;
                        goto loc_f20188;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_f20178:
                    memcpy@plt(x22, x21, x20);
                    loc_f20188:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_11_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x7c8), sp);
                x0 = (int64_t)(call_11_1);
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x11))) == 0) {
                    auto call_12_1 = sub_949798(*(int64_t*)(x26), sp);
                    x0 = (int64_t)(call_12_1);
                }
                if (((local_0) & 1) != 0) {
                    auto call_14_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_14_1);
                }
                local_20 = (int64_t)((local_20 + 24));
                x8 = (int64_t)((local_20 + 24));
            } while (x8 != *(int64_t*)((char*)(arg0) + 0x38));
        }
        return x0;
        loc_f20204:
        throw_length_error_0x5ac64c(sp);
        // 0xf200bc..0xf2022c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xf2022c (580 bytes, 145 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f2022c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f;
        double d2 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_1230edc(arg0);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(64);
        local_10 = (int64_t)(call_0_3);
        *(int32_t*)((char*)(call_0_3) + 0x30) = 0x52414552;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b91170: i32x4={65, 0, 52, 0} */;
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_CHERRYBOMB_REAR") + 0x10);
        *(__int128*)((char*)(call_0_3) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_CHERRYBOMB_REAR") + 0x20);
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_CHERRYBOMB_REAR");
        *(uint8_t*)((char*)(call_0_3) + 0x34) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_5);
        d8 = (double)(*(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x21, 0);
        double prev_d8_4_3 = d8;
        d8 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s8 + -130.0f), (simd_lane_f32(d8, 1) + -290.0f)))); // 0xf20344
        RtWeakPtr_Reset_0x14d9154(&local_18, simd_pack_f32x2((s8 + -130.0f), (simd_lane_f32(prev_d8_4_3, 1) + -290.0f)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x19->vfunc_14(1.5f);
        d2 = (double)(simd_scvtf_2s(d8)); // 0xf20378
        double fv6_2 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x1c) + simd_lane_f32(d2, 0)), (*(float*)((char*)(arg0) + 0x20) + simd_lane_f32(d2, 1)));
        *(float*)(&local_0) = (*(float*)((char*)(arg0) + 0x1c) + simd_lane_f32(d2, 0));
        *(float*)(&local_4) = (*(float*)((char*)(arg0) + 0x20) + simd_lane_f32(d2, 1));
        *(float*)(&local_8) = (*(float*)((char*)(arg0) + 0x24) + 0.0f);
        sub_ac46dc(x19, sp, 300000, fv6_2, (*(float*)((char*)(arg0) + 0x24) + 0.0f), d2, 0.0f);
        std::string sso_0 = "animation";
        auto call_6_4 = sub_1232824(x19, sp, 0);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0xf2022c..0xf20470: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xf20470 (376 bytes, 94 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f20470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x27 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = 1;
        x20 = (int64_t)("GrapeshotProjectile");
        x21 = (int64_t)(g_data_0xf17468);
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108));
        d8 = (double)(0.0);
        d9 = (double)(0.7853981852531433);
        d10 = (double)(6.2831854820251465);
        do {
            sub_14cd32c(&local_10);
            sub_14cd340(&local_10);
            sub_6b03c8(&local_10, ((float)(d8)));
            auto call_1_4 = sub_1276144(*(int64_t*)((char*)(arg0) + 0x8), 0, 1);
            auto call_1_5 = sub_14cd38c(&local_10, sp);
            *(float*)((char*)(call_1_4) + 0x90) = call_1_5;
            *(float*)((char*)(call_1_4) + 0x94) = s1;
            *(float*)((char*)(call_1_4) + 0x98) = s2;
            x22 = (int64_t)(call_1_4);
            d8 = (double)((d8 + d9));
            if (x22 != 0) {
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                if (*(int64_t*)(&g_data_0x2587348) == 0) {
                    auto call_3_1 = sub_163a068();
                    *(int64_t*)(&g_data_0x2587348) = call_3_1;
                    auto call_3_2 = sub_c9b180();
                    call_3_1->vfunc_8(x20, call_3_2, x21);
                    sub_f174cc();
                }
                ((auto(*)(...))(x27))(x22);
                goto loc_f20598;
            }
            loc_f20598:
            auto call_6_1 = sub_f16c68();
            nzcv = arm64_fcmp_nzcv(d8, d10); // 0xf2059c
            x0 = (int64_t)(call_6_1);
        } while (d8 < d10);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = ((int32_t)x25);
        return x0;
        // 0xf20470..0xf205e8: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xf207e0 (828 bytes, 207 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f207e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_8 = 0;
        std::string sso_8 = "escaperoot_targetplant";
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 72), /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 72));
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_2_1);
                goto loc_f20894;
            }
        }
        x22 = 0;
        loc_f20894:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x23 = (int64_t)(call_4_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_8_2 = sub_aa2a78(x21, &sso_8, ((int32_t)x22), *(int32_t*)((char*)(x23) + 0xb8));
        x21 = (int64_t)(call_8_2);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<EffectObject_TargetPlant>((void*)(x21));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_18_2 = x20->vfunc_23();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_18_2)) + 1)));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        sub_14d90fc(&local_8, sp);
        sub_14d91c8((x21 + 288), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_f2ae04(x21);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_18_12 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_18_12);
        return x0;
        // 0xf207e0..0xf20b1c: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // helper @ 0xf210c8 (1484 bytes, 371 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f210c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_f1eec4(arg0);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        auto v4_2 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) - 1)))) < (uint64_t)(3)) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 4))) : 4);
        sub_cb8138((x21 + 176), 5, v4_2, /* sret_x8= */ &local_48);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48, *(float*)((char*)(x21) + 0x40), 64.0f);
        x19 = 0;
        int64_t prev_x21_8 = x21;
        x21 = 0;
        s8 = (float)((*(float*)((char*)(prev_x21_8) + 0x40) * 64.0f));
        s9 = (float)(-160.0f);
        s10 = (float)(76.0f);
        s11 = (float)(-200.0f);
        s12 = (float)(0.015625f);
        do {
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd20));
                if (x23 == 0) {
                    auto call_11_1 = operator_new@plt(8);
                    sub_9b9a50(call_11_1);
                    x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd20));
                }
                local_20 = (int64_t)(((int32_t)x22));
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (*(int64_t*)((char*)(arg0) + 0x8) + 272));
                auto call_12_3 = sub_9bbb04(x23, &local_20, &local_38, 0, -1);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                x23 = (int64_t)(((int32_t)(call_12_3)));
                if (((int32_t)(x23)) == 0) {
                    sub_9b151c(((int32_t)x22), ((int32_t)x21), 1, 1, /* sret_x8= */ &local_20);
                    local_20 = 0;
                    local_28 = 0;
                    d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0xf212e8
                    *(double*)(&local_18) = d0;
                    sub_86fae0(&local_20, 6, &local_18, -1, -1, d8, simd_splat_imm(1));
                    if (x23 != x8) {
                        do {
                            x24 = (int64_t)(*(int64_t*)(x23));
                            if (x24 != 0) {
                                auto call_15_1 = sub_c36fe4();
                                auto vcall_15_2 = x24->vfunc_4(call_15_1);
                                x25 = (int64_t)(*(int64_t*)(x23));
                                x26 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x24 : 0));
                                if (x25 != 0) {
                                    auto call_16_1 = sub_8051ec();
                                    auto vcall_16_2 = x25->vfunc_4(call_16_1);
                                    x25 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x25 : 0));
                                }
                                if (x26 == 0) goto loc_f21410;
                                auto call_18_1 = sub_c56b90(x26, 13, *(int64_t*)((char*)(arg0) + 0x8));
                                if (((call_18_1) & 1) != 0) goto loc_f21444;
                                auto call_19_1 = sub_c4cdf4(x26);
                                if (((call_19_1) & 1) == 0) goto loc_f21444;
                                x26 = 1;
                                if (x25 != 0) goto loc_f21418;
                                loc_f21394: // loop header
                                x8 = 0;
                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) != 0) goto loc_f21408;
                                loc_f213a0: // loop header
                                if (((int32_t)x26) != 0) {
                                    if (((int32_t)x21) != ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x24) + 0x1c) + s9) / s10)))))) goto loc_f21444;
                                }
                                if (((int32_t)x8) == 0) goto loc_f21408;
                                if (((int32_t)x21) != ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x25) + 0x1c) + s9) / s10)))))) goto loc_f21444;
                                if (((int32_t)x22) == ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x25) + 0x18) + s11) * s12)))))) goto loc_f21408;
                                goto loc_f21444;
                            }
                            x8 = 0;
                            x25 = 0;
                            x26 = 0;
                            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == 0) goto loc_f213a0;
                            loc_f21408: // loop header
                            x23 = (int64_t)((x23 + 8));
                            loc_f21468:
                            x8 = (int64_t)(local_28);
                        } while (x23 != x8);
                    }
                    x23 = (int64_t)(((uint64_t)((x8 - x23)) >> 3));
                    if (((int32_t)x19) < ((int32_t)(x23))) {
                        local_18 = (int64_t)(((int32_t)x22));
                        local_1c = (int64_t)(((int32_t)x21));
                        local_58 = (int64_t)(local_50);
                        x8 = (int64_t)(local_50);
                        if ((uint64_t)(local_60) <= (uint64_t)(x8)) goto loc_f214d4;
                        *(int32_t*)(x8) = ((int32_t)x22);
                        *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x21);
                        local_58 = (int64_t)((x8 + 0x8));
                        x0 = (int64_t)(local_20);
                        if (x0 != 0) goto loc_f214fc;
                        goto loc_f21504;
                    }
                    if ((nzcv & 4u) != 0u) {
                        local_18 = (int64_t)(((int32_t)x22));
                        local_1c = (int64_t)(((int32_t)x21));
                        x8 = (int64_t)(local_58);
                        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
                            *(int32_t*)(x8) = ((int32_t)x22);
                            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x21);
                            local_58 = (int64_t)((x8 + 0x8));
                        } else {
                            sub_9bcc84(&local_50, &local_18);
                        }
                    }
                    x23 = (int64_t)(((int32_t)x19));
                    loc_f214f4:
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        loc_f214fc:
                        local_28 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    loc_f21504:
                    x19 = (int64_t)(((int32_t)x23));
                }
                bool cond_53 = ((uint64_t)(((int32_t)x22)) < (uint64_t)(8));
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (cond_53);
            bool cond_54 = ((uint64_t)(((int32_t)x21)) < (uint64_t)(4));
            x21 = (int64_t)((((int32_t)x21) + 1));
        } while (cond_54);
        if (((int32_t)x19) != 0) {
            x0 = (int64_t)(local_50);
            if ((uint64_t)(((int64_t)((local_58 - x0)) >> 3)) >= (uint64_t)(2)) {
                sub_b043cc();
                x0 = (int64_t)(local_50);
            }
            *(int64_t*)(arg0) = *(int64_t*)(x0);
            if (x0 != 0) {
                loc_f21550: // loop header
                local_58 = (int64_t)(x0);
                auto call_59_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_59_1);
            }
            loc_f21558: // loop header
            return x0;
        }
        *(int32_t*)(local_8) = ((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8)) + 0xbc)));
        *(int32_t*)((char*)(local_8) + 0x4) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8)));
        x0 = (int64_t)(local_50);
        x19 = (int64_t)(local_10);
        if (x0 != 0) goto loc_f21550;
        goto loc_f21558;
        loc_f21410:
        x24 = 0;
        if (x25 == 0) goto loc_f21394;
        loc_f21418:
        if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x24))) & 1) == 0) {
            auto vcall_32_1 = x25->vfunc_52();
            if (((vcall_32_1) & 1) != 0) {
                x8 = 1;
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) != 0) goto loc_f21408;
                goto loc_f213a0;
            }
        }
        loc_f21444:
        x24 = (int64_t)(((int64_t)((local_28 - (x23 + 8))) >> 3));
        if ((local_28 - (x23 + 8)) != 0) {
            memmove@plt(x23);
        }
        local_28 = (int64_t)((x23 + (x24 << 3)));
        goto loc_f21468;
        loc_f214d4:
        sub_9bcc84(&local_50, &local_18);
        goto loc_f214f4;
        // 0xf210c8..0xf21694: 371 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 95 basic blocks (14 unwind)
    }

    // helper @ 0xf21694 (464 bytes, 116 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f21694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_EscapeRoot>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (*(int64_t*)((char*)(arg0) + 0x8) + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_f1ecb4(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xf21694..0xf21864: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xf21864 (560 bytes, 140 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f21864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        std::string sso_10 = "escaperoot_targetplant";
        auto call_0_1 = sub_aa2a78(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &sso_10, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<EffectObject_TargetPlant>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((x20 + 288), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_f2ae04(x20);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(x20) + 0x128) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)));
        local_10 = 0;
        local_20 = 0;
        local_10 = 14;
        auto call_6_11 = sub_1232824(x20, &local_10, 0);
        x0 = (int64_t)(call_6_11);
        if (((local_10) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xf21864..0xf21a94: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0xf21b30 (436 bytes, 109 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f21b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_f21ca0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_f21bd4;
                goto loc_f21be4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_f21bd4:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_f21be4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_PlantWeights;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_f21ca8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_f21c6c;
                goto loc_f21c7c;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x22;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_f21c6c:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_f21c7c:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        loc_f21ca0:
        throw_length_error_0x5ac64c(arg0);
        loc_f21ca8:
        throw_length_error_0x5ac64c(x21);
        // 0xf21b30..0xf21ce4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xf21d44 (616 bytes, 154 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f21d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x21 + 8), arg1);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = sub_5d8abc(&local_8);
        if (((call_5_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x0 = (int64_t)((arg0 + 48));
            if (x0 != (x21 + 232)) {
                sub_644574(x0, *(int64_t*)((char*)(x21) + 0xe8), *(int64_t*)((char*)(x21) + 0xf0));
            }
        }
        auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v12_1);
        if (x9 != 9) {
            if (x9 != 16) {
                if (x9 == 10) {
                    auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "potatomine", 10);
                    x19 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    if (((int32_t)(call_15_1)) != 0) {
                        auto call_16_1 = memcmp@plt(x19, "cherrybomb", 10);
                        x19 = (int64_t)((((int32_t)((((int32_t)(call_16_1)) == 0))) << 1));
                        goto loc_f21f38;
                    }
                }
                x19 = 0;
                goto loc_f21f38;
            }
            auto call_18_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "primalpotatomine", 16);
            x19 = (int64_t)((((int32_t)(call_18_1)) == 0));
            goto loc_f21f38;
        }
        auto call_19_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "grapeshot", 9);
        x19 = (int64_t)(((((int32_t)(call_19_1)) == 0) ? 3 : 0));
        loc_f21f38:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0xf21d44..0xf21fac: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xf22008 (1008 bytes, 252 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f22008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_f200bc(arg0);
        x22 = (int64_t)(call_0_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 88));
        x23 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        auto v8_2 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) - 1)))) < (uint64_t)(3)) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 4))) : 4);
        sub_cb8138((x23 + 176), 5, v8_2, /* sret_x8= */ &local_18);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_cfb730(x22, (x23 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        local_8 = (int64_t)(*(int64_t*)(arg1));
        sub_1125960(x22, &local_8);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_20_2 = sub_cfb434(x21);
        x0 = (int64_t)(call_20_2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        if (((int32_t)(x8)) == 2) {
            auto v21_1 = (((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + -200.0f) * 0.015625f))))));
            auto v21_2 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + -160.0f) / 76.0f))))));
            *(float*)((char*)(arg0) + 0x1c) = ((float)((int32_t)(((int32_t)((((int32_t)(v21_1)) << 6))))));
            *(float*)((char*)(arg0) + 0x20) = ((float)((int32_t)(((int32_t)((((int32_t)(v21_2)) * 76))))));
            *(int32_t*)((char*)(arg0) + 0x24) = 0;
            auto call_21_3 = sub_f2022c(arg0, ((float)((int32_t)(((int32_t)((((int32_t)(v21_1)) << 6)))))), ((float)((int32_t)(((int32_t)((((int32_t)(v21_2)) * 76)))))), 76.0f, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c));
            x0 = (int64_t)(call_21_3);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        }
        if (((int32_t)x8) == 3) {
            auto v23_1 = (((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + -200.0f) * 0.015625f))))));
            auto v23_2 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + -160.0f) / 76.0f))))));
            *(float*)((char*)(arg0) + 0x1c) = ((float)((int32_t)(((int32_t)((((int32_t)(v23_1)) << 6))))));
            *(float*)((char*)(arg0) + 0x20) = ((float)((int32_t)(((int32_t)((((int32_t)(v23_2)) * 76))))));
            *(int32_t*)((char*)(arg0) + 0x24) = 0;
            auto call_23_3 = sub_f20470(arg0, ((float)((int32_t)(((int32_t)((((int32_t)(v23_1)) << 6)))))), ((float)((int32_t)(((int32_t)((((int32_t)(v23_2)) * 76)))))), 76.0f, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c));
            x0 = (int64_t)(call_23_3);
        }
        return x0;
        // 0xf22008..0xf223f8: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (8 unwind)
    }

    // helper @ 0xf223f8 (352 bytes, 88 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f223f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        auto call_0_1 = sub_f1da38(arg0);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) < ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x1cc)))) {
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + 1)));
            sub_f210c8(arg0, /* sret_x8= */ &local_10);
            x8 = (int64_t)(local_14);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0xb8))) != ((int32_t)(x8))) goto loc_f22504;
            bool cond_2 = (((int32_t)(*(int32_t*)((char*)(x9) + 0xbc))) != ((int32_t)(local_10)));
            x9 = (int64_t)(local_10);
            if (cond_2) goto loc_f22508;
            auto call_3_1 = sub_f21694(arg0);
            x0 = (int64_t)(call_3_1);
            goto loc_f22518;
        }
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 88));
        sub_1125960(x20, sp);
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        auto vcall_8_3 = arg0->vfunc_42();
        x0 = (int64_t)(vcall_8_3);
        loc_f22518:
        return x0;
        loc_f22504:
        x9 = (int64_t)(local_10);
        loc_f22508:
        local_8 = (int64_t)(((int32_t)x9));
        auto call_10_1 = sub_f21864(arg0, &local_8);
        x0 = (int64_t)(call_10_1);
        goto loc_f22518;
        // 0xf223f8..0xf22558: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xf22e14 (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f22e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        sub_f26f74(arg0);
        local_18 = 0;
        local_8 = 12;
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f22fd8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f22ef4;
                goto loc_f22f04;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f22ef4:
            memcpy@plt(x23, x22, x21);
            loc_f22f04:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x0 = 1;
            goto loc_f22fa8;
        }
        x0 = 0;
        loc_f22fa8:
        return x0;
        loc_f22fd8:
        throw_length_error_0x5ac64c();
        // 0xf22e14..0xf23028: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xf23128 (2528 bytes, 632 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f23128(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_50 = 0, local_58 = 0, local_68 = 0;
        local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 72), /* sret_x8= */ &local_38);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x19 = (int64_t)((this + 72));
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_2_1);
                goto loc_f231b8;
            }
        }
        x21 = 0;
        loc_f231b8:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x22 = (int64_t)(call_4_2);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        auto vcall_8_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b954);
        local_38 = (int64_t)(((int32_t)x21));
        local_3c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0xb8))));
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        int64_t prev_x21_8 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_8_2) + 0x8));
        x22 = (int64_t)(*(int32_t*)((char*)(x22) + 0xb8));
        x24 = (int64_t)(((int32_t)prev_x21_8));
        x25 = (int64_t)(*(int64_t*)(0x2513070));
        x26 = (int64_t)(this->m_plant);
        x27 = (int64_t)(*(int64_t*)(vcall_8_2));
        x28 = 0x2513070;
        if (x27 != x21) {
            do {
                x27->vfunc_5(x26, &local_38);
                x27 = (int64_t)((x27 + 48));
            } while (x21 != x27);
            x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x50));
        }
        *(int32_t*)((char*)(x25) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x25);
        }
        auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, x19, /* sret_x8= */ &local_38);
        auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x25 = (int64_t)(*(int64_t*)(x28));
        x26 = (int64_t)(call_13_1);
        x28 = (int64_t)(((int32_t)x23));
        if (((call_13_3) & 1) != 0) {
            x23 = (int64_t)(local_14);
        } else {
            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_15_1)));
            x0 = (int64_t)(call_15_2);
            x23 = (int64_t)(local_14);
            if (x0 != 0) {
                auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x26 = (int64_t)(call_16_1);
                goto loc_f232fc;
            }
        }
        x26 = 0;
        loc_f232fc:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_18_2 = x25->vfunc_3(0x126b954);
        local_38 = (int64_t)(((int32_t)x23));
        local_3c = (int64_t)(((int32_t)x28));
        *(int32_t*)((char*)(x25) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_18_2) + 0x8));
        x27 = (int64_t)(*(int64_t*)(vcall_18_2));
        if (x27 != x21) {
            do {
                x27->vfunc_5(x26, &local_38);
                x27 = (int64_t)((x27 + 48));
            } while (x21 != x27);
            x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x50));
        }
        *(int32_t*)((char*)(x25) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x25);
        }
        sub_12716ec(this->m_plant, ((int32_t)x24), ((int32_t)x22));
        x25 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_12716ec(x25, ((int32_t)x23), ((int32_t)x28));
        x23 = (int64_t)RtWeakPtr_Resolve(x19);
        x23->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(x23) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x28))) & 0xfffffffb)));
        x23 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_35_2 = sub_1271940(x23);
        if (((call_35_2) & 1) != 0) {
            auto call_36_1 = sub_f1e368(((int32_t)x24), ((int32_t)x22));
            call_36_1->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(call_36_1) + 0x28)))) >> 2) & 0x1));
            *(int32_t*)((char*)(call_36_1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_36_1) + 0x28))) & 0xfffffffb)));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_1279e44(x21, 13);
        std::string sso_38 = "escaperoot_targetplant";
        x22 = (int64_t)(call_41_3);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        x23 = (int64_t)(call_45_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_49_2 = sub_aa2a78(x21, &sso_38, ((int32_t)x22), *(int32_t*)((char*)(x23) + 0xb8));
        x21 = (int64_t)(call_49_2);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<EffectObject_TargetPlant>((void*)(x21));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        auto vcall_59_2 = x22->vfunc_23();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_59_2)) + 1)));
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
        sub_14d90fc(&local_38, &local_28);
        sub_14d91c8((x21 + 288), &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_f2ae04(x21);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sso_38 = "unwrap_quick2";
        sub_1232824(x21, &sso_38, 0);
        this->u8_10 = 0;
        PlantAnimRig* props_61_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x21 = (int64_t)(props_61_1);
        PlantAnimRig_EscapeRoot* cast_vcall_63_1 = rt_dynamic_cast<PlantAnimRig_EscapeRoot>((void*)(x21));
        *(uint8_t*)((char*)cast_vcall_63_1 + 0x425) = 0;
        ((RtObject*)cast_vcall_63_1)->vfunc_33();
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 10;
        PlantAnimRig* props_63_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x21 = (int64_t)(props_63_3);
        if (x21 != 0) {
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x20));
            if (*(int64_t*)((char*)(x23) + 0x3d0) == 0) {
                auto call_65_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x3d0) = call_65_1;
                auto call_65_2 = sub_5c47c0();
                call_65_1->vfunc_8("PlantAnimRig_EscapeRoot", call_65_2, g_data_0xf23db8);
                sub_f23e28();
            }
            auto vcall_66_1 = ((auto(*)(...))(x24))(x21);
            x21 = (int64_t)(((((vcall_66_1) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        sso_38 = "onAnimStoppedCallback";
        sub_6fdddc(&local_50, &local_20, &sso_38);
        sub_f1ecb4(x21, &local_50);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_14d90e4(&local_38, 0);
        sub_14d91c8(x19, &local_38);
        auto call_71_5 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_71_5);
        return x0;
        // 0xf23128..0xf23b08: 632 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 117 basic blocks (26 unwind)
    }

    // helper @ 0xf23b08 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f23b08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 11;
        sub_1279e44(this->m_plant, 13);
        sub_14d90e4(sp, 0);
        sub_14d91c8((this + 72), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        this->u8_10 = 0;
        PlantAnimRig* props_0_5 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_0_5);
        PlantAnimRig_EscapeRoot* cast_vcall_2_1 = rt_dynamic_cast<PlantAnimRig_EscapeRoot>((void*)(x19));
        *(uint8_t*)((char*)cast_vcall_2_1 + 0x425) = 0;
        auto vcall_2_2 = ((RtObject*)cast_vcall_2_1)->vfunc_33();
        x0 = (int64_t)(vcall_2_2);
        return x0;
        // 0xf23b08..0xf23c24: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xf23e28 (224 bytes, 56 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f23e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_EscapeRoot") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_EscapeRoot");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf23f10, 1136, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf23e28..0xf23f08: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf26ab4 (288 bytes, 72 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f26ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_f26bb0;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_f26b50;
                goto loc_f26b60;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_f26b50:
            memcpy@plt(x22, x21, x20);
            loc_f26b60:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1072), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_f26bb0:
        throw_length_error_0x5ac64c(sp);
        // 0xf26ab4..0xf26bd4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xf26f74 (480 bytes, 120 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f26f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x428));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8750) + (x8 << 2)) + g_data_0x1bf8750)))))) { // jump table @ 0x1bf8750
                case 0: {
                    sub_5afa28(&local_20, "potatomine", 10);
                    break;
                }
                case 1: {
                    sub_5afa28(&local_20, "primalpotatomine", 16);
                    break;
                }
                case 2: {
                    sub_5afa28(&local_20, "cherrybomb", 10);
                    break;
                }
                case 3: {
                    sub_5afa28(&local_20, "grapeshot", 9);
                    break;
                }
                default: break;
            }
        }
        local_0 = 0;
        local_10 = 0;
        if (((local_20) & 1) == 0) {
            local_10 = (int64_t)(local_30);
            *(__int128*)(&local_0) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_f27100;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_f27094;
                goto loc_f270a4;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_f27094:
            memcpy@plt(x22, x21, x20);
            loc_f270a4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_15_1 = sub_f26ab4(arg0, sp);
        x0 = (int64_t)(call_15_1);
        if (((local_0) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_16_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_f27100:
        throw_length_error_0x5ac64c(sp);
        // 0xf26f74..0xf27154: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xf27dd4 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f27dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("EffectObject_TargetPlant") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_TargetPlant");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf27f6c, 376, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf27dd4..0xf27eb4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf2ae04 (1032 bytes, 258 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f2ae04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_19 = 0, local_1b = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_19 = 29807;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_1b = 0;
        sub_14a148c(&local_10, &local_28, 3);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)("escaperoot"));
        x22 = (int64_t)(__tp_idr_el0());
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 20;
        local_19 = 29807;
        local_1b = 0;
        auto call_2_1 = sub_14a10ac(&local_10);
        x26 = (int64_t)(((int32_t)(call_2_1)));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
        PlantAnimRig* props_8_2 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x80)) + 0x8));
        sub_102f124(&local_10, (props_8_2 + 1024));
        if (x23 != x24) {
            do {
                x8 = (int64_t)((x8 - x25));
                if (x8 == 0) {
                    x9 = 0;
                } else {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x20 = (int64_t)(((int64_t)(x8) >> 3));
                    x21 = (int64_t)(v12_1);
                    x24 = (int64_t)(((int32_t)x26));
                    x26 = 0;
                    x27 = (int64_t)(*(uint8_t*)(x23));
                    x28 = (int64_t)((x23 + 1));
                    do {
                        auto v13_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x25) + (x26 << 3))) + 0x48));
                        x8 = (int64_t)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40))) >> 1));
                        x10 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40)));
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + (x26 << 3)));
                        if (v13_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x50) : (x8 + 1)));
                            x1 = (int64_t)((((((int32_t)x27) & 1) == 0) ? x28 : *(int64_t*)((char*)(x23) + 0x10)));
                            if ((((int32_t)x10) & 1) == 0) {
                                if (x21 == 0) goto loc_f2b014;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((-x9));
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_f2aff8;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x9 != 0);
                                goto loc_f2b014;
                            }
                            if (x21 == 0) goto loc_f2b014;
                            auto call_21_1 = memcmp@plt(x0, x1, x21);
                            if (((int32_t)(call_21_1)) == 0) goto loc_f2b014;
                        }
                        loc_f2aff8:
                        x26 = (int64_t)((x26 + 1));
                    } while ((uint64_t)(x20) > (uint64_t)(x26));
                    x8 = 0;
                    x9 = 0;
                    x26 = (int64_t)(((int32_t)x24));
                    loc_f2b028:
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                x25 = (int64_t)((x23 + 32));
                if (x20 != x25) {
                    x21 = (int64_t)((((int32_t)x8) & ((int32_t)x9)));
                    loc_f2b040: // loop header
                    auto call_28_1 = sub_5ec398(arg0);
                    sub_9db8d0(call_28_1, (x20 + 32), ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_29 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x20 = (int64_t)(prev_x8_29);
                        } while (x20 != 0);
                        goto loc_f2b098;
                    }
                    x8 = (int64_t)((x20 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x20) {
                        do {
                            bool cond_32 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_32 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_32) + 0x10)));
                        } while (cond_32);
                        loc_f2b098:
                        if (x20 != x25) goto loc_f2b040;
                        goto loc_f2b0b0;
                    }
                    x20 = (int64_t)(x9);
                    if (x20 != x25) goto loc_f2b040;
                }
                loc_f2b0b0:
                x23 = (int64_t)((x23 + 48));
            } while (x23 != x24);
        }
        if (x23 != 0) {
            if (x20 != x23) {
                x19 = (int64_t)(x20);
                do {
                    sub_5c95e4((x20 - 24), *(int64_t*)((char*)(x20) - 0x10));
                    x19 = (int64_t)((x19 - 0x30));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                    }
                    x20 = (int64_t)(x19);
                } while (x23 != x20);
                x0 = (int64_t)(local_10);
                goto loc_f2b10c;
            }
            x0 = (int64_t)(x23);
            loc_f2b10c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            auto call_48_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_48_1);
        }
        return x0;
        loc_f2b014:
        x8 = 1;
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) == ((int32_t)x24)));
        x26 = (int64_t)(((int32_t)x24));
        goto loc_f2b028;
        // 0xf2ae04..0xf2b20c: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // helper @ 0x102f124 (276 bytes, 69 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102f124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0x555555555555556)) goto loc_102f1cc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 48));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_102f238(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_102f1cc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x102f124..0x102f238: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1125828 (116 bytes, 29 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x160) = (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        return (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        // 0x1125828..0x112589c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1125960 (164 bytes, 41 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_1125a04(arg0, /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)(arg1));
        if (((int32_t)(local_0)) == ((int32_t)(x8))) {
            *(uint8_t*)((char*)(arg0) + 0x39) = ((int32_t)((((int32_t)(local_4)) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))))));
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            if (((int32_t)(local_4)) != ((int32_t)(x9))) goto loc_11259d0;
            x8 = -1;
            x9 = 0xffffffff00000000;
            goto loc_11259d4;
        }
        *(uint8_t*)((char*)(arg0) + 0x39) = 1;
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        loc_11259d0:
        x9 = (int64_t)((x9 << 32));
        loc_11259d4:
        *(int64_t*)((char*)(arg0) + 0x3c) = (x8 | x9);
        return x0;
        // 0x1125960..0x1125a04: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1125a04 (532 bytes, 133 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x21 = (int64_t)((arg0 + 48));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        if (x20 != 0) {
            auto call_5_1 = sub_126b964();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x21 != 0) {
            auto call_11_1 = sub_8051ec();
            auto vcall_11_2 = x21->vfunc_4(call_11_1);
            x21 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x21 : 0));
        }
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_12_1);
        if (x20 != 0) {
            auto call_13_1 = sub_12718f0(x20);
            x0 = (int64_t)(call_13_1);
            if (((x0) & 1) == 0) goto loc_1125b84;
        }
        if (x21 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x124));
            x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x120));
        } else {
            x8 = -1;
            x9 = -1;
        }
        loc_1125b94:
        *(int32_t*)(sret_x8) = ((int32_t)x9);
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)x8);
        return x0;
        loc_1125b84:
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0xb8));
        x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0xbc));
        goto loc_1125b94;
        // 0x1125a04..0x1125c18: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0x12716ec (288 bytes, 72 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12716ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f);
            arg0->vfunc_13(&local_8, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_6_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x12716ec..0x127180c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1271940 (36 bytes, 9 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) != 0);
        // 0x1271940..0x1271964: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12735f4 (20 bytes, 5 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12735f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0x12735f4..0x1273608: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1279e44 (48 bytes, 12 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + (((int64_t)((uint64_t)(arg1) << 32)) >> 28)) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int32_t)(arg1))) = 0;
        return sub_127b220(arg0);
        // 0x1279e44..0x1279e74: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1279f70 (20 bytes, 5 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0xd))) != 0);
        // 0x1279f70..0x1279f84: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12f8fe8 (104 bytes, 26 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f8fe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590b60) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("EffectObject", call_1_2, g_data_0x12f90b8);
            sub_12f9120();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b60));
        }
        return x0;
        // 0x12f8fe8..0x12f9050: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f9120 (204 bytes, 51 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f9120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EffectObject";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12f91f4, 288, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12f9120..0x12f91ec: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x133de20 (104 bytes, 26 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133de20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25914a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25914a0) = call_1_1;
            auto call_1_2 = sub_1328a54();
            call_1_1->vfunc_8("GridItemBoardEntityConditionTarget", call_1_2, g_data_0x133def0);
            sub_133df90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25914a0));
        }
        return x0;
        // 0x133de20..0x133de88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14a10ac (192 bytes, 48 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a10ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_145614c(call_0_1, arg0);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(x19)) <= -2) {
            local_0 = 0;
            local_8 = 0;
            sub_14a116c(arg0, sp, 3);
            x0 = (int64_t)(local_0);
            if (x0 != local_8) {
                x19 = (int64_t)(*(int32_t*)(x0));
            } else {
                if (x0 == 0) goto loc_14a1120;
            }
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_14a1120:
        return ((int32_t)x19);
        // 0x14a10ac..0x14a116c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x14a148c (472 bytes, 118 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a148c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LoDCostumes";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x22) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            auto call_3_2 = sub_14a0588();
            x0 = (int64_t)(call_3_2);
            x22 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_2);
            x25 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
                x26 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x25 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x28))) >> 1) : *(int64_t*)((char*)((x25 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x25 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x25 + 0x28)));
                    if (x2 == v5_2) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg0) + 0x10)));
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a15bc;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x26);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a1608;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a15bc;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            x0 = (int64_t)(call_13_1);
                            if (((int32_t)(x0)) != 0) goto loc_14a1608;
                        }
                        loc_14a15bc:
                        auto call_14_1 = sub_1243f7c(x22, *(int32_t*)((char*)(x25) + 0x20));
                        x0 = (int64_t)(call_14_1);
                        if (((x0) & 1) != 0) {
                            if ((((int32_t)(*(int32_t*)((char*)(x25) + 0x88))) & ((int32_t)x19)) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                                    *(int64_t*)(x8) = x25;
                                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                                } else {
                                    auto call_18_1 = sub_14a1edc(arg1, sp);
                                    x0 = (int64_t)(call_18_1);
                                }
                            }
                        }
                    }
                    loc_14a1608:
                    x25 = (int64_t)((x25 + 144));
                } while (x25 != *(int64_t*)((char*)(x23) + 0x30));
            }
        }
        return x0;
        // 0x14a148c..0x14a1664: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x14cd38c (84 bytes, 21 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)(arg0) * *(float*)(arg1)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x4)));
        float fv0_2 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_3 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0x18)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x1c)));
        return;
        // 0x14cd38c..0x14cd3e0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x246a268) ---
    //   [0] 0xf1cc84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf1ced0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101e360  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101e3f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf1d5c8  own implementation (rendered above); introduced by PlantFramework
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
    //   [27] 0xf205e8  own implementation (rendered above); introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0xf1e048  own implementation (rendered above); introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf1e8c8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x101e488  own implementation (rendered above); introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf2061c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0xf20f80  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0x101e490  own implementation (rendered above); introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0xf1f698  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0xf1e460  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xf1f538  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0xf1f6d0  own implementation (rendered above); introduced by PlantFramework
    //   [86] 0xf20630  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0xf1f6bc  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf225c0  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0xf23cc8  own implementation (rendered above); introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0xf1dbb0  own implementation (rendered above); introduced by PlantFramework
    //   [108] 0xf1e000  own implementation (rendered above); introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0xf1f670  own implementation (rendered above); introduced by PlantFramework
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
