// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantPuffshroom | VTable: 0x2438df8 (121 virtual slots) | type_info 0x2449f00
// C++ name: PlantPuffshroom
// Inheritance (RTTI primary bases): PlantPuffshroom -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantPuffshroom : public PlantFramework {
public:
    // Member Fields (7 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_44; // +0x44
    int32_t i32_48; // +0x48
    float f32_4c; // +0x4c
    int32_t i32_50; // +0x50

    // vtable[0] @ 0xe0c8ac (104 bytes, 26 instructions)
    // strings: ["PlantPuffshroom"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586148));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586148) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantPuffshroom", call_1_2, g_data_0xe0c914);
            sub_e0c954();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586148));
        }
        return x0;
        // 0xe0c8ac..0xe0c914: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe0ca18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe0ca18..0xe0ca20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xe0d33c (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PlantPuffshroom;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            this->ptr_18 = x0;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xe0d33c..0xe0d3ac: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xe0d3ac (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PlantPuffshroom;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            this->ptr_18 = x0;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xe0d3ac..0xe0d424: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[7] @ 0xe0d424 (216 bytes, 54 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        this->u8_44 = 1;
        this->ptr_18 = this->ptr_10;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_48 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        auto call_2_1 = sub_ab5e64(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            s0 = (float)(((TimeMgr*)(x20))->m_curTime);
            goto loc_e0d4e4;
        }
        s0 = (float)(3.4028235e+38f);
        loc_e0d4e4:
        this->f32_4c = s0;
        this->i32_50 = 0;
        return x0;
        // 0xe0d424..0xe0d4fc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xe0eb20 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            return 0;
        }
        return sub_1276144(this->m_plant, arg1, ((int32_t)x19));
        // 0xe0eb20..0xe0eb7c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[24] @ 0xe0eb7c (372 bytes, 93 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        this->vfunc_75(((int32_t)(arg2)), /* sret_x8= */ &local_38) /* PlantFramework::vfunc_75 */;
        local_28 = 0;
        local_20 = 0;
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))))) - 1);
        sub_86f340(&local_20, 4, &local_38, *(int32_t*)((char*)(arg1) + 0x4), v0_2);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = (int64_t)((x8 - x21));
        if (x20 != 0) {
            x24 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x24) >> 61) != 0) goto loc_e0ec94;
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
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        loc_e0ec94:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xe0eb7c..0xe0ecf0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[33] @ 0xe0eae8 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) != 10) {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xe0))) == 5) {
                return PlantFramework_vfunc_33_0x7c71e0();
            }
        }
        return 0;
        // 0xe0eae8..0xe0eb20: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xe0dd04 (660 bytes, 165 instructions)
    // floats: [3.4028235e+38,0,0.3,1,0.236,0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xe0))) == 5) {
            auto call_1_1 = sub_e0dab0(this);
            auto call_1_2 = sub_e0dbc4((this + 16));
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
            x22 = (int64_t)((this + 0x8));
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x9c))) != 10) goto loc_e0ddec;
            if ((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x1d8))) == 0))) & 1) != 0) goto loc_e0ddf4;
            loc_e0dd84: // loop header
            if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) != 0) goto loc_e0ddf4;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1d8))) != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                this->i32_48 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            }
            this->u8_44 = 0;
            sub_e0d978(this);
            goto loc_e0ddf4;
        }
        x22 = (int64_t)(&this->m_plant);
        loc_e0ddfc:
        PlantAnimRig* props_12_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_153bc20(&local_8, 255, 255, 255, 255);
        sub_9e06dc(props_12_1, &local_8);
        auto call_12_4 = sub_e0dab0(this);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_12_4) + 0x1c8), 3.4028235e+38f); // 0xe0de40
        x0 = (int64_t)(call_12_4);
        s0 = (float)(*(float*)((char*)(call_12_4) + 0x1c8));
        s9 = (float)(3.4028235e+38f);
        if (*(float*)((char*)(x0) + 0x1c8) != s9) {
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xe0de48
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(this->f32_4c, s9); // 0xe0de54
                if (this->f32_4c >= s9) {
                    auto call_15_1 = sub_e0dab0(this);
                    nzcv = arm64_fcmp_nzcv((this->f32_48 + *(float*)((char*)(call_15_1) + 0x1c8)), s9); // 0xe0de70
                    x0 = (int64_t)(call_15_1);
                    s8 = (float)((this->f32_48 + *(float*)((char*)(call_15_1) + 0x1c8)));
                    if ((this->f32_48 + *(float*)((char*)(x0) + 0x1c8)) < s9) {
                        x20 = (int64_t)TimeMgr::GetInstance();
                        nzcv = arm64_fcmp_nzcv((s8 - ((TimeMgr*)(x20))->m_curTime), 0.0f); // 0xe0deb8
                        s8 = (float)((s8 - ((TimeMgr*)(x20))->m_curTime));
                        if (s8 > 0.0f) {
                            nzcv = arm64_fcmp_nzcv(this->f32_4c, s9); // 0xe0dec4
                            s0 = (float)(0.0f);
                            if (this->f32_4c >= s9) {
                                auto call_20_1 = sub_e0dab0(this);
                                x0 = (int64_t)(call_20_1);
                                s0 = (float)(*(float*)((char*)(call_20_1) + 0x1cc));
                            }
                            nzcv = arm64_fcmp_nzcv(s8, s0); // 0xe0dedc
                            if (s8 < s0) {
                                auto call_22_1 = fmodf@plt(d8, 0.3f);
                                nzcv = arm64_fcmp_nzcv((call_22_1 / 0.3f), 0.0f); // 0xe0defc
                                x19 = 0;
                                s0 = (float)((call_22_1 / 0.3f));
                                if (s0 > 0.0f) {
                                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xe0df0c
                                    if (s0 < 1.0f) {
                                        auto call_24_1 = sub_7ca638(14);
                                        nzcv = arm64_fcmp_nzcv((call_24_1 + 0.0f), 0.236f); // 0xe0df30
                                        x19 = (int64_t)((((call_24_1 + 0.0f) > 0.236f) ? 255 : 0));
                                    }
                                }
                                PlantAnimRig* props_25_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)(x22));
                                sub_153bc20(&local_8, 255, 255, 255, ((int32_t)x19));
                                auto call_25_3 = sub_9e06dc(props_25_1, &local_8);
                                x0 = (int64_t)(call_25_3);
                            }
                        }
                    }
                }
            }
        }
        return x0;
        loc_e0ddec:
        if ((0 & 1) == 0) goto loc_e0dd84;
        loc_e0ddf4:
        sub_e0e05c(this);
        goto loc_e0ddfc;
        // 0xe0dd04..0xe0df98: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // vtable[38] @ 0xe0ecf0 (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        local_10 = (int64_t)(*(int64_t*)((char*)(this->m_plant) + 0x18));
        x21 = (int64_t)(call_0_3);
        s8 = (float)(*(float*)((char*)(this->m_plant) + 0x98));
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_7d7d1c((this + 40), x19, &local_10, (*(int64_t*)((char*)(x21) + 0x98) + 120), d8);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xe0ecf0..0xe0ee14: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xe0d7b4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->ptr_10 == this->ptr_18);
        // 0xe0d7b4..0xe0d7c4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe0d7c4 (436 bytes, 109 instructions)
    // strings: ["fungus_humongous"]
    // floats: [100]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)(&g_data_0x2586140) = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xe0c840);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x20->vfunc_5(sp);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x19);
            x0 = (int64_t)(call_4_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x140))) >= 20) {
            auto call_6_1 = sub_8a52f4();
            local_10 = 0;
            local_0 = 0;
            auto call_6_2 = strlen@plt(*(int64_t*)(0x25132a8));
            x19 = (int64_t)(call_6_1);
            x20 = (int64_t)(*(int64_t*)(0x25132a8));
            x21 = (int64_t)(call_6_2);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e0d954;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_e0d8e8;
                goto loc_e0d8f8;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_10_1);
            loc_e0d8e8:
            memcpy@plt(x22, x20, x21);
            loc_e0d8f8:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_8a8538(x19, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            auto call_14_2 = sub_8a8674();
            x0 = (int64_t)(call_14_2);
        }
        return x0;
        loc_e0d954:
        throw_length_error_0x5ac64c(sp);
        // 0xe0d7c4..0xe0d978: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[42] @ 0xe0e520 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_44)) != 0) {
            return x0;
        }
        return sub_e0e464(this->m_plant);
        // 0xe0e520..0xe0e558: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xe0d4fc (288 bytes, 72 instructions)
    // floats: [3.4028235e+38,3.4028235e+38]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((x1) & 1) != 0) {
            if ((((int32_t)x2) & 1) == 0) {
                nzcv = arm64_fcmp_nzcv(this->f32_4c, 3.4028235e+38f); // 0xe0d528
                if (this->f32_4c < 3.4028235e+38f) {
                    loc_e0d608:
                    return x0;
                }
                x20 = (int64_t)TimeMgr::GetInstance();
                x8 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime));
                loc_e0d56c: // loop header
                this->i32_4c = ((int32_t)x8);
                goto loc_e0d608;
            }
        }
        if ((((int32_t)x2) & 1) != 0) {
            if ((((int32_t)x1) & 1) == 0) {
                auto call_9_1 = sub_12718f0(this->m_plant);
                x0 = (int64_t)(call_9_1);
                if (((x0) & 1) == 0) {
                    auto call_10_1 = sub_ab5e64(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                    x0 = (int64_t)(call_10_1);
                    if (((x0) & 1) == 0) {
                        nzcv = arm64_fcmp_nzcv(this->f32_4c, 3.4028235e+38f); // 0xe0d5ac
                        s8 = (float)(this->f32_4c);
                        if (s8 < 3.4028235e+38f) {
                            x20 = (int64_t)TimeMgr::GetInstance();
                            this->f32_48 = (this->f32_48 + (((TimeMgr*)(x20))->m_curTime - s8));
                            x8 = 0x7f7fffff;
                            goto loc_e0d56c;
                        }
                    }
                }
            }
        }
        goto loc_e0d608;
        // 0xe0d4fc..0xe0d61c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xe0e558 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 10);
        // 0xe0e558..0xe0e56c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xe0eac8 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == 10) {
            return sub_1273244(x0, 0x800000000, 0);
        }
        return x0;
        // 0xe0eac8..0xe0eae8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[102] @ 0xe0d66c (132 bytes, 33 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(this->f32_4c, 3.4028235e+38f); // 0xe0d698
            if (this->f32_4c >= 3.4028235e+38f) {
                x20 = (int64_t)TimeMgr::GetInstance();
                this->i32_4c = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            }
        }
        return x0;
        // 0xe0d66c..0xe0d6f0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[103] @ 0xe0d6f0 (196 bytes, 49 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_12718f0(this->m_plant);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                auto call_2_1 = sub_ab5e64(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) == 0) {
                    nzcv = arm64_fcmp_nzcv(this->f32_4c, 3.4028235e+38f); // 0xe0d744
                    s8 = (float)(this->f32_4c);
                    if (s8 < 3.4028235e+38f) {
                        x20 = (int64_t)TimeMgr::GetInstance();
                        this->i32_4c = 0x7f7fffff;
                        this->f32_48 = (this->f32_48 + (((TimeMgr*)(x20))->m_curTime - s8));
                    }
                }
            }
        }
        return x0;
        // 0xe0d6f0..0xe0d7b4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x61b1b0 (176 bytes, 44 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61b1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ae90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ae90) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xde0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PlantPropertySheet", call_2_2, g_data_0x60fda0);
                sub_60fde0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
            }
            ((auto(*)(...))(x22))(x19, "PuffshroomProps", x2, g_data_0x61b264);
            sub_61b2d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ae90));
        }
        return x0;
        // 0x61b1b0..0x61b260: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x61b2d0 (196 bytes, 49 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61b2d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PuffshroomProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x61b39c, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x61b2d0..0x61b394: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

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

    // helper @ 0x7d7c80 (136 bytes, 34 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d7c80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(float*)(arg0) = (((float)((int32_t)(((int32_t)(((int32_t)(arg1))))))) / farg0);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)x20);
        *(float*)((char*)(arg0) + 0x14) = farg1;
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        return x0;
        // 0x7d7c80..0x7d7d08: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7d7d1c (1308 bytes, 327 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d7d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_98 = 0, local_a0 = 0, local_e0 = 0, local_f0 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x25 = (int64_t)(__tp_idr_el0());
        d8 = (double)(farg0);
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x23 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)(arg0) + 0x4)), *(float*)((char*)(arg0) + 0x14)); // 0x7d7db4
        s0 = (float)(*(float*)((char*)(arg0) + 0x14));
        s1 = (float)((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)(arg0) + 0x4)));
        if (s1 >= s0) {
            auto v3_1 = (((int32_t)(((int32_t)(((s1 - s0) * *(float*)(arg0)))))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
            auto v3_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) < ((int32_t)(v3_1))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) : ((int32_t)(v3_1)));
            local_2c = (int64_t)(((int32_t)(v3_2)));
            if (((int32_t)(v3_2)) >= 1) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_27(arg3, d8);
                sub_14cd32c(&local_e0);
                sub_14cd340(&local_e0);
                nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x18)), 0.001f); // 0x7d7e38
                d8 = (double)(d2);
                d9 = (double)(vcall_4_1);
                d10 = (double)(d1);
                s11 = (float)(*(float*)(arg2));
                s12 = (float)(*(float*)((char*)(arg2) + 0x4));
                if (fabsf(*(float*)((char*)(arg0) + 0x18)) < 0.001f) {
                    x28 = 0;
                } else {
                    sub_14ce30c(/* sret_x8= */ &local_50);
                    *(__int128*)(&local_e0) = *(__int128*)(&local_50);
                    *(__int128*)(&local_f0) = *(__int128*)(&local_60);
                    x28 = 1;
                }
                local_20 = (int64_t)((arg1 + 400));
                local_18 = (int64_t)(*(int64_t*)((char*)(&vtable_PlantConditionTracker) + 0x28));
                x22 = (int64_t)((arg3 + 8));
                x24 = (int64_t)(((char*)(&local_50) + 136));
                x26 = 0;
                s9 = (float)((s11 + s9));
                s10 = (float)((s10 + s12));
                s12 = (float)(0.7f);
                s13 = (float)(-0.0f);
                s14 = (float)(1.0f);
                s15 = (float)(2.3283064e-10f);
                do {
                    auto call_8_1 = sub_ce4d8c();
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, x22);
                    auto call_8_4 = sub_aae5b4(call_8_1, &local_48, arg1, d9, d10, d8);
                    RtWeakPtr_Reset_0x14d9154(&local_48);
                    *(int64_t*)((char*)(call_8_4) + 0xf8) = (*(int64_t*)((char*)(call_8_4) + 0xf8) | 0x1000);
                    local_38 = (int64_t)(*(int64_t*)((char*)(call_8_4) + 0x18));
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_8_4) + 0x20))));
                    s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x8))); // 0x7d7f24
                    auto call_8_6 = sinf@plt((s0 * 10.0f), 10.0f);
                    local_30 = 0;
                    *(float*)(&local_34) = (call_8_6 * 5.0f);
                    x25 = (int64_t)(call_8_4);
                    s0 = (float)(0.0f);
                    s1 = (float)((call_8_6 * 5.0f));
                    d11 = (double)(call_8_6);
                    if (((int32_t)x28) != 0) {
                        auto call_9_1 = sub_14cd358(&local_e0, &local_30);
                        *(float*)(&local_30) = call_9_1;
                        *(float*)(&local_34) = s1;
                        s0 = (float)(call_9_1);
                    }
                    *(float*)(&local_38) = (s0 + *(float*)(&local_38));
                    *(float*)(&local_3c) = (s1 + *(float*)(&local_3c));
                    *(float*)(&local_40) = (*(float*)(&local_40) + (s11 * -10.0f));
                    x25->vfunc_13(&local_38, (*(float*)(&local_40) + (s11 * -10.0f)), (s11 * -10.0f), *(float*)(&local_38));
                    if (((int32_t)x28) != 0) {
                        sub_ca1db4(x25, &local_e0);
                    }
                    sub_7d8838(&local_50, local_20);
                    local_50 = (int64_t)(&vtable_PlantConditionTracker);
                    x27 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x2c));
                    if (((int32_t)(*(uint8_t*)(local_a0))) != 0) {
                        ((auto(*)(...))(local_18))(&local_50);
                        *(uint8_t*)(local_a0) = 0;
                    }
                    RtWeakPtr_Reset_0x14d9154(x24, *(float*)(&local_98), ((float)((int32_t)x27)));
                    x0 = (int64_t)(local_a0);
                    s11 = (float)((*(float*)(&local_98) * ((float)((int32_t)x27))));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_70);
                    x27 = (int64_t)(((int32_t)(s11)));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_58);
                    if (x0 != 0) {
                        local_60 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    if (((int32_t)x27) != 0) {
                        *(float*)((char*)(x25) + 0xec) = ((float)((int32_t)x27));
                    }
                    x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x30));
                    if (((int32_t)(x8)) != 0) {
                        *(float*)((char*)(x25) + 0xf0) = ((float)((int32_t)x8));
                    }
                    auto call_24_1 = sub_14ceebc();
                    auto v24_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_24_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v24_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_24_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v24_4 = *(int64_t*)((char*)(call_24_1) + (((*(int64_t*)((char*)(call_24_1) + 0x1380) + 1) - (((uint64_t)(v24_2) >> 1) * 624)) << 3));
                    auto v24_5 = *(int64_t*)((char*)(call_24_1) + (((*(int64_t*)((char*)(call_24_1) + 0x1380) + 397) - (((uint64_t)(v24_3) >> 1) * 624)) << 3));
                    auto v24_6 = ((v24_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_24_1) + (*(int64_t*)((char*)(call_24_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_24_1) + (*(int64_t*)((char*)(call_24_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v24_4)) & 1)))) & 0x9908b0df) ^ v24_5) ^ ((uint64_t)(v24_6) >> 1));
                    *(int64_t*)((char*)(call_24_1) + 0x1380) = ((*(int64_t*)((char*)(call_24_1) + 0x1380) + 1) - (((uint64_t)(v24_2) >> 1) * 624));
                    *(int64_t*)((char*)(x25) + 0xac) = *(int64_t*)((char*)(x25) + 0xac);
                    auto v24_7 = (((uint64_t)(*(int64_t*)((char*)(call_24_1) + (*(int64_t*)((char*)(call_24_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v24_8 = (0x9d2c5680 & ((v24_7 ^ *(int64_t*)((char*)(call_24_1) + (*(int64_t*)((char*)(call_24_1) + 0x1380) << 3))) << 7));
                    auto v24_9 = (0xefc60000 & ((v24_8 ^ (v24_7 ^ *(int64_t*)((char*)(call_24_1) + (*(int64_t*)((char*)(call_24_1) + 0x1380) << 3)))) << 15));
                    auto v24_10 = (v24_9 ^ (v24_8 ^ (v24_7 ^ *(int64_t*)((char*)(call_24_1) + (*(int64_t*)((char*)(call_24_1) + 0x1380) << 3)))));
                    float fv24_11 = (*(float*)((char*)(x25) + 0xa8) * ((((((float)((uint64_t)((v24_10 ^ ((uint64_t)(v24_10) >> 18))))) * s15) * s12) + 0.0f) + s14));
                    *(float*)((char*)(x25) + 0xa8) = fv24_11;
                    x0 = (int64_t)(call_24_1);
                    s0 = (float)(fv24_11);
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
                        nzcv = arm64_fcmp_nzcv(s0, s13); // 0x7d813c
                        *(float*)((char*)(x25) + 0xa8) = (-s0);
                        *(uint8_t*)((char*)(x25) + 0xe8) = ((int32_t)((s0 > s13)));
                    }
                    *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + 1)));
                    x26 = (int64_t)((((int32_t)x26) + 1));
                } while (((int32_t)(x26)) < ((int32_t)(local_2c)));
            }
        }
        return x0;
        // 0x7d7d1c..0x7d8238: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x7d8838 (584 bytes, 146 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d8838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_EntityConditionTracker_Plant_PlantConditions;
        *(int64_t*)((arg0 + 0x8)) = 0;
        x20 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
        if (x23 != 0) {
            if ((x23 & (1ULL << 63)) != 0) goto loc_7d89cc;
            auto call_2_1 = operator_new@plt(x23);
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_2_1 + x23);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(call_2_1);
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            if ((*(int64_t*)((char*)(arg1) + 0x10) - x1) >= 1) {
                memcpy@plt(x21, x1, x23);
                *(int64_t*)((char*)(arg0) + 0x10) = (x21 + x23);
            }
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
        x21 = (int64_t)((arg0 + 0x20));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x24) >> 60) != 0) goto loc_7d89d4;
            auto call_6_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (call_6_1 + (x24 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x23 = (int64_t)(call_6_1);
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
            if ((*(int64_t*)((char*)(arg1) + 0x28) - x1) >= 1) {
                memcpy@plt(x23, x1, x24);
                *(int64_t*)((char*)(arg0) + 0x28) = (x23 + x24);
            }
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x50)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(__int128*)((char*)((arg0 + 0x50)) - 0x18) = *(__int128*)((char*)(arg1) + 0x38);
        x23 = (int64_t)((arg0 + 0x50));
        x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x58) - *(int64_t*)((char*)(arg1) + 0x50)));
        if (x25 != 0) {
            if ((x25 & (1ULL << 63)) != 0) goto loc_7d89dc;
            auto call_10_1 = operator_new@plt(x25);
            *(int64_t*)((char*)(arg0) + 0x50) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x58) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (call_10_1 + x25);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            x24 = (int64_t)(call_10_1);
            x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x58) - *(int64_t*)((char*)(arg1) + 0x50)));
            if ((*(int64_t*)((char*)(arg1) + 0x58) - x1) >= 1) {
                memcpy@plt(x24, x1, x25);
                *(int64_t*)((char*)(arg0) + 0x58) = (x24 + x25);
            }
        }
        sub_153bb9c((arg0 + 104), (arg1 + 104));
        sub_153bb9c((arg0 + 120), (arg1 + 120));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        auto call_12_4 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), (arg1 + 136));
        return call_12_4;
        loc_7d89cc:
        throw_length_error_0x5ac8b8(arg0);
        loc_7d89d4:
        throw_length_error_0x5ac8b8(x21);
        loc_7d89dc:
        throw_length_error_0x5ac8b8(x23);
        // 0x7d8838..0x7d8a80: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0x9dcb20 (16 bytes, 4 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dcb20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) == ((int32_t)(arg1)));
        // 0x9dcb20..0x9dcb30: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5e64 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x30a);
        // 0xab5e64..0xab5e6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca1db4 (52 bytes, 13 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca1db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s1 = 0.0f, s2 = 0.0f;
        auto call_0_1 = sub_14cd38c(arg1, (arg0 + 144));
        *(float*)((char*)(arg0) + 0x90) = call_0_1;
        *(float*)((char*)(arg0) + 0x94) = s1;
        *(float*)((char*)(arg0) + 0x98) = s2;
        return call_0_1;
        // 0xca1db4..0xca1de8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xde2970 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de2970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xde2970..0xde2988: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe0c954 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e0c954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantPuffshroom";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe0ca20, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe0c954..0xe0ca18: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe0d978 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e0d978(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        PlantFramework_vfunc_41_0x7c8834(this);
        if (((int32_t)(this->u8_44)) == 0) {
            sub_e0e464(this->m_plant);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_6_2 = sub_e0dab0(this);
        sub_7d7c80((this + 40), *(int32_t*)((char*)(call_6_2) + 0x1c4), *(float*)((char*)(x20) + 0x54), 0.0f);
        auto call_6_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0xe0d978..0xe0dab0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xe0dab0 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e0dab0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = sub_61b1b0();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xe0dab0..0xe0dbc4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xe0dbc4 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e0dbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x24 = (int64_t)(&vtable_TimeMgr);
            loc_e0dc04: // loop header
            s8 = (float)(*(float*)(x19));
            if (x21 == 0) {
                auto call_3_1 = operator_new@plt(104);
                memset@plt(call_3_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_3_1;
                *(int64_t*)(call_3_1) = x24;
                x21 = (int64_t)(call_3_1);
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), s8); // 0xe0dc30
            if (*(float*)((char*)(x21) + 0x24) <= s8) {
                x19 = (int64_t)((x19 + 4));
                if (x22 != x19) goto loc_e0dc04;
            }
        }
        if (x19 != x22) {
            x23 = (int64_t)((x19 + 4));
            if (x23 != x22) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x25 = (int64_t)(&vtable_TimeMgr);
                do {
                    s8 = (float)(*(float*)(x23));
                    if (x21 == 0) {
                        auto call_10_1 = operator_new@plt(104);
                        memset@plt(call_10_1, 0, 104);
                        *(int64_t*)((char*)(x24) + 0x10) = call_10_1;
                        *(int64_t*)(call_10_1) = x25;
                        x21 = (int64_t)(call_10_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), s8); // 0xe0dc98
                    if (*(float*)((char*)(x21) + 0x24) <= s8) {
                        *(int32_t*)(x19) = ((int32_t)(*(int32_t*)(x23)));
                        x19 = (int64_t)((x19 + 0x4));
                    }
                    x23 = (int64_t)((x23 + 4));
                } while (x22 != x23);
            }
        }
        if (x19 != x22) {
            x21 = (int64_t)(((int64_t)((x22 - (x19 + (x22 - x19)))) >> 2));
            if ((x22 - (x19 + (x22 - x19))) != 0) {
                memmove@plt(x19);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = (x19 + (x21 << 2));
        }
        return (x19 != x22);
        // 0xe0dbc4..0xe0dd04: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xe0e05c (868 bytes, 217 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e0e05c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_e0dab0(this);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_0_1) + 0x1c8), 3.4028235e+38f); // 0xe0e098
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        s0 = (float)(3.4028235e+38f);
        s1 = (float)(*(float*)((char*)(call_0_1) + 0x1c8));
        if (*(float*)((char*)(x0) + 0x1c8) != s0) {
            nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0xe0e0a0
            if (s1 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(this->f32_4c, s0); // 0xe0e0ac
                if (this->f32_4c >= s0) {
                    x21 = -1;
                    x25 = (int64_t)(&vtable_TimeMgr);
                    do {
                        auto call_4_1 = sub_e0dab0(this);
                        s1 = (float)(simd_scvtf(*(float*)((char*)(x23) + 0xc4))); // 0xe0e0ec
                        float fv4_2 = ((*(float*)((char*)(call_4_1) + 0x1c8) * ((float)((int32_t)(((int32_t)((((int32_t)x21) + 2))))))) / s1);
                        x0 = (int64_t)(call_4_1);
                        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                        x26 = (int64_t)(((int64_t)(fv4_2)));
                        if (x20 == 0) {
                            auto call_5_1 = operator_new@plt(104);
                            auto call_5_2 = memset@plt(call_5_1, 0, 104);
                            *(int64_t*)((char*)(x24) + 0x10) = call_5_1;
                            *(int64_t*)(call_5_1) = x25;
                            x0 = (int64_t)(call_5_2);
                            x20 = (int64_t)(call_5_1);
                        }
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), (this->f32_48 + ((float)((int64_t)(x26))))); // 0xe0e130
                        x21 = (int64_t)((((int32_t)x21) + 1));
                    } while (*(float*)((char*)(x20) + 0x24) >= (this->f32_48 + ((float)((int64_t)(x26)))));
                    if (((int32_t)(this->i32_50)) != ((int32_t)x21)) {
                        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                        x20 = 0x2593760;
                        if (x0 != 0) {
                            auto call_9_1 = sub_ab5e64();
                            bool cond_9 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8)) + 0xe0))) != 5);
                            x0 = (int64_t)(call_9_1);
                            x20 = (int64_t)(((int32_t)(call_9_1)));
                            if (!cond_9) {
                                auto vcall_10_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                                x0 = (int64_t)(vcall_10_1);
                                if ((((int32_t)((((int32_t)x20) | ((int32_t)(x0))))) & 1) == 0) {
                                    this->i32_50 = ((int32_t)x21);
                                    x0 = (int64_t)(this->m_plant);
                                    if (((int32_t)x21) < ((int32_t)(*(int32_t*)((char*)(x23) + 0xc4)))) {
                                        PlantAnimRig* props_12_1 = Plant_GetAnimRig_0x783f8c();
                                        x0 = (int64_t)(props_12_1);
                                        x20 = (int64_t)(props_12_1);
                                        if (x0 != 0) {
                                            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Puffshroom>((void*)(x20));
                                        }
                                        auto call_16_1 = sub_e0e6b4(x0, this->i32_50);
                                        x0 = (int64_t)(call_16_1);
                                        goto loc_e0e330;
                                    }
                                    *(int32_t*)((char*)(x0) + 0x9c) = 10;
                                    PlantAnimRig* props_17_1 = Plant_GetAnimRig_0x783f8c(x0);
                                    x20 = (int64_t)(props_17_1);
                                    if (x20 != 0) {
                                        x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Puffshroom>((void*)(x20));
                                    }
                                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
                                    sub_14d90fc(&local_28, &local_20);
                                    std::string sso_8 = "onAnimStoppedCallback";
                                    sub_6fdddc(&local_30, &local_28, &sso_8);
                                    sub_e0e8c0(x20, &local_30);
                                    if (((local_38) & 1) != 0) {
                                        operator_delete@plt(local_48);
                                    }
                                    RtWeakPtr_Reset_0x14d9154(&local_30);
                                    RtWeakPtr_Reset_0x14d9154(&local_28);
                                    auto call_25_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                                    x0 = (int64_t)(call_25_2);
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_e0e330:
        return x0;
        // 0xe0e05c..0xe0e3c0: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // helper @ 0xe0e464 (188 bytes, 47 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e0e464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 288), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_e0e4d4;
            }
        }
        x19 = 0;
        loc_e0e4d4:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(x19) + 0x24c) = 0;
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xe0e464..0xe0e520: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xe0e6b4 (524 bytes, 131 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e0e6b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x424) = ((int32_t)(arg1));
        local_8 = -1;
        local_c = -1;
        sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), (*(int64_t*)((char*)(arg0) + 0x20) + 72), &local_c, &local_8);
        auto call_0_2 = sub_9dcb20(arg0, *(int32_t*)((char*)(arg0) + 0x428));
        s8 = (float)(*(float*)(&local_c));
        s9 = (float)(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc));
        if (((call_0_2) & 1) != 0) {
            sub_14d90fc(&local_10, (arg0 + 1072));
            local_28 = 0;
            local_18 = 0;
            x0 = (int64_t)(((char*)(&local_10) + 8));
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x110));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x438))) & 1) != 0) goto loc_e0e784;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((arg0 + 1080)) + 0x10);
            *(__int128*)(x0) = *(__int128*)((arg0 + 1080));
            goto loc_e0e7e4;
        }
        auto vcall_3_1 = arg0->vfunc_33();
        x0 = (int64_t)(vcall_3_1);
        loc_e0e840:
        s1 = (float)(simd_scvtf(s8)); // 0xe0e844
        float fv14_1 = ((s9 - s1) + *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc));
        *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = fv14_1;
        return x0;
        loc_e0e784:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x440));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x448));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_e0e7d0;
                goto loc_e0e7e0;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_e0e7d0:
            memcpy@plt(x22, x21, x20);
            loc_e0e7e0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_e0e7e4:
            *(__int128*)(&local_44) = *(__int128*)((arg0 + 1124));
            *(__int128*)(&local_38) = *(__int128*)((arg0 + 1112));
            ((auto(*)(...))(x25))(arg0, &local_10);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_13_1);
            goto loc_e0e840;
        }
        throw_length_error_0x5ac64c();
        // 0xe0e6b4..0xe0e8c0: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xe0e8c0 (520 bytes, 130 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e0e8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "idle_stage4";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e0ea78;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e0e9a0;
                goto loc_e0e9b0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e0e9a0:
            memcpy@plt(x23, x22, x21);
            loc_e0e9b0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_e0ea78:
        throw_length_error_0x5ac64c();
        // 0xe0e8c0..0xe0eac8: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe0ef8c (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e0ef8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_Puffshroom") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_Puffshroom");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xe0f074, 1160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe0ef8c..0xe0f06c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12b73b8 (76 bytes, 19 instructions, role=helper_d2, classCallers=15)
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

    // helper @ 0x135ba3c (8 bytes, 2 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166d8b0(arg1);
        // 0x135ba3c..0x135ba44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14cd358 (52 bytes, 13 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)(arg0) * *(float*)(arg1)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x4)));
        float fv0_2 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x10)));
        return;
        // 0x14cd358..0x14cd38c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x14ce30c (172 bytes, 43 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce30c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t local_0 = 0;
        auto call_0_1 = sinf@plt();
        *(double*)(&local_0) = call_0_1;
        auto call_0_2 = cosf@plt(farg0);
        double fv0_3 = simd_pack_f32x2((*(float*)(&local_0) + (call_0_2 * 0.0f)), ((*(__int128*)(&local_0) * 0.0f) + (call_0_2 * 0.0f)));
        *(float*)((char*)(sret_x8) + 0xc) = (((call_0_2 * 0.0f) - *(__int128*)(&local_0)) + 0.0f);
        double fv0_4 = simd_pack_f32x2(((*(__int128*)(&local_0) * -0.0f) + call_0_2), ((*(__int128*)(&local_0) * -0.0f) + (call_0_2 * 0.0f)));
        double fv0_5 = simd_pack_f32x2(((*(float*)(&local_0) + (call_0_2 * 0.0f)) + 0.0f), (((*(__int128*)(&local_0) * 0.0f) + (call_0_2 * 0.0f)) + 0.0f));
        double fv0_6 = simd_pack_f32x2((((*(__int128*)(&local_0) * -0.0f) + call_0_2) + 0.0f), (((*(__int128*)(&local_0) * -0.0f) + (call_0_2 * 0.0f)) + 0.0f));
        *(float*)(sret_x8) = ((call_0_2 + (*(__int128*)(&local_0) * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x4) = ((*(float*)(&local_0) + (call_0_2 * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x8) = (((*(__int128*)(&local_0) * 0.0f) + (call_0_2 * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x10) = (((*(__int128*)(&local_0) * -0.0f) + call_0_2) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x14) = (((*(__int128*)(&local_0) * -0.0f) + (call_0_2 * 0.0f)) + 0.0f);
        *(double*)((char*)(sret_x8) + 0x18) = 0.0f;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0x3f800000;
        return call_0_2;
        // 0x14ce30c..0x14ce3b8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x166d8b0 (204 bytes, 51 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166d8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        auto vcall_0_2 = call_0_1->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x38), 0);
        x20 = 0;
        x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_2)) & 255))) != 1) {
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
        }
        sub_1668abc(arg0, /* sret_x8= */ sp);
        sub_166d97c(g_data_0x25a4ed0, x20, local_0, farg0);
        auto call_2_3 = sub_1668c30(sp);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x166d8b0..0x166d97c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2438df8) ---
    //   [0] 0xe0c8ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe0ca18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xe0d33c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xe0d3ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe0d424  own implementation (rendered above); introduced by PlantFramework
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
    //   [18] 0xe0eb20  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0xe0eb7c  own implementation (rendered above); introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0xe0eae8  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe0dd04  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0xe0ecf0  own implementation (rendered above); introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe0d7b4  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe0d7c4  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe0e520  own implementation (rendered above); introduced by PlantFramework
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
    //   [71] 0xe0d4fc  own implementation (rendered above); introduced by PlantFramework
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
    //   [87] 0xe0e558  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xe0eac8  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0xe0d66c  own implementation (rendered above); introduced by PlantFramework
    //   [103] 0xe0d6f0  own implementation (rendered above); introduced by PlantFramework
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
