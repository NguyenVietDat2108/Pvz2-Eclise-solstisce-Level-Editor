// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantArmamint | VTable: 0x24730a8 (127 virtual slots) | type_info 0x24734a0 | sizeof: 0x38 (56 bytes)
// C++ name: PlantArmamint
// Inheritance (RTTI primary bases): PlantArmamint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantArmamint : public PlantEmpowermint {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_powerUpFlags; // +0x10 (PlantEmpowermint :: long, default=0)
    int32_t m_powerUpRegionRect; // +0x14 (PlantEmpowermint :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_state; // +0x28 (PlantEmpowermint :: long)
    float m_activeEndTime; // +0x2c (PlantEmpowermint :: float)
    uint64_t m_powerUpRegion; // +0x30 (PlantEmpowermint :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xf645c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantArmamint_getRtClass_0xf64510(this);
        // 0xf645c0..0xf645c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf64714 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf64714..0xf6471c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1020b50 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantEmpowermint_vfunc_2_0x1020a08(this);
        return operator_delete@plt(this);
        // 0x1020b50..0x1020b74: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf64e14 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_powerUpFlags = 0x1000;
        auto vcall_0_1 = this->vfunc_124(10) /* PlantEmpowermint::vfunc_124 */;
        this->m_activeEndTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return vcall_0_1;
        // 0xf64e14..0xf64e50: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1020b74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1020b74..0x1020b7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xf64e50 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_f64e54(this);
        // 0xf64e50..0xf64e54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf64510 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantArmamint_getRtClass_0xf64510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25877a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877a8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25876f8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x6f8) = call_2_1;
                auto call_2_2 = PlantFramework_getRtClass_0x7c6f38();
                call_2_1->vfunc_8("PlantEmpowermint", call_2_2, &PlantEmpowermint_construct_0xf58514);
                PlantEmpowermint_registerClass_0xf5858c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6f8));
            }
            ((auto(*)(...))(x22))(x19, "PlantArmamint", x2, &PlantArmamint_construct_0xf645c4);
            PlantArmamint_registerClass_0xf6464c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25877a8));
        }
        return x0;
        // 0xf64510..0xf645c0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xf645c4 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantArmamint_construct_0xf645c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 1;
        *(int64_t*)(call_0_1) = &vtable_PlantEmpowermint;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 48));
        *(int64_t*)(call_0_1) = &vtable_PlantArmamint;
        return call_0_1;
        // 0xf645c4..0xf6464c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf6464c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantArmamint_registerClass_0xf6464c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantArmamint";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantArmamint_buildSymbols_0xf6471c, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf6464c..0xf64714: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf6471c (244 bytes, 61 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantArmamint_buildSymbols_0xf6471c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = PlantArmamint_getRtClass_0xf64510(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PlantArmamint_getRtClass_0xf64510();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "PlantEmpowermint";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xf6471c..0xf64810: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xf64e54 (2268 bytes, 567 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f64e54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_8 = 0;
        ArmamintProps* props_0_1 = Get_ArmamintProps_0xf65730(this);
        ArmamintProps* props_0_2 = Get_ArmamintProps_0xf65730(this);
        local_50 = 0;
        local_58 = 0;
        local_38 = 0;
        local_40 = 0;
        *(__int128*)(&local_20) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440);
        sub_86f340(&local_50, 2, &local_20, -1, -1);
        *(__int128*)(&local_20) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440);
        sub_86f340(&local_38, 4, &local_20, -1, -1);
        x0 = (int64_t)((x21 - 0x2593760));
        x20 = 0x2593760;
        x27 = (int64_t)(props_0_1->NumProjectiles);
        s9 = (float)(props_0_2->FireTime);
        if (((int32_t)(((uint64_t)(x0) >> 3))) >= 1) {
            x21 = (int64_t)((((int64_t)((uint64_t)(x0) << 29)) >> 32));
            x22 = (int64_t)(((((int64_t)((uint64_t)(x0) << 29)) >> 29) - 8));
            loc_f64f38:
            auto call_3_1 = sub_c56b90(*(int64_t*)((char*)((x20 + (x21 << 3))) - 0x8), 2189, this->m_plant);
            if (((call_3_1) & 1) != 0) {
                x20 = (int64_t)((local_50 + x22));
                x23 = (int64_t)(((int64_t)((local_58 - ((local_50 + x22) + 8))) >> 3));
                if ((local_58 - (x20 + 8)) != 0) {
                    memmove@plt(x20);
                }
                local_58 = (int64_t)((x20 + (x23 << 3)));
            }
            if (x21 >= 2) goto loc_f64f2c;
            x0 = (int64_t)((x21 - x20));
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_f6566c;
            auto call_11_1 = operator_new@plt(x0);
            local_18 = (int64_t)((call_11_1 + (x23 << 3)));
            x21 = (int64_t)((x21 - x20));
            x22 = (int64_t)(call_11_1);
            if (x21 < 1) goto loc_f64ff0;
            memcpy@plt(x22, x20, x21);
            local_10 = (int64_t)((x22 + x21));
            x8 = (int64_t)((x22 + x21));
            goto loc_f64ff4;
        }
        x8 = 0;
        x22 = 0;
        loc_f64ff4:
        if (((int32_t)x27) >= 1) {
            if (x22 != x8) {
                x20 = (int64_t)(&vtable_TimeMgr);
                x25 = 0;
                loc_f6501c: // loop header
                local_68 = 0;
                local_70 = (int64_t)(((((int64_t)((uint64_t)((x8 - x22)) << 29)) >> 32) - 1));
                auto call_18_1 = sub_14ceebc();
                auto call_18_2 = sub_5ccfd0(&local_68, call_18_1, &local_68);
                ((RtObject*)(*(int64_t*)((char*)(local_8) + (call_18_2 << 3))))->vfunc_89((s9 * ((float)((int32_t)(((int32_t)((((int32_t)x25) + 1))))))));
                sub_9b1718(/* sret_x8= */ &local_68);
                x8 = (int64_t)(local_20);
                x9 = (int64_t)(local_28);
                x21 = (int64_t)((((int32_t)x25) + 1));
                x22 = (int64_t)(call_18_2);
                x23 = (int64_t)(*(int64_t*)((char*)(local_8) + (call_18_2 << 3)));
                s8 = (float)((s9 * ((float)((int32_t)(((int32_t)((((int32_t)x25) + 1))))))));
                if (x9 != x8) {
                    x10 = (int64_t)(local_68);
                    x11 = (int64_t)(local_6c);
                    do {
                        if (((int32_t)x10) == ((int32_t)(*(int32_t*)(x8)))) {
                            if (((int32_t)x11) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x4)))) goto loc_f650a8;
                        }
                        x8 = (int64_t)((x8 + 8));
                    } while (x9 != x8);
                }
                loc_f650a8:
                if (x9 == x8) {
                    if (((int32_t)((((int32_t)(local_68)) & ((int32_t)(local_6c))))) != -1) {
                        x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                        if (x24 == 0) {
                            auto call_26_1 = operator_new@plt(104);
                            memset@plt(call_26_1, 0, 104);
                            *(int64_t*)((char*)(x28) + 0x10) = call_26_1;
                            *(int64_t*)(call_26_1) = x20;
                            x24 = (int64_t)(call_26_1);
                        }
                        int64_t prev_x24_27 = x24;
                        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                        s10 = (float)(*(float*)((char*)(prev_x24_27) + 0x24));
                        if (*(int64_t*)(&g_data_0x25877b8) == 0) {
                            auto call_28_1 = RtClass_construct_0x163a068();
                            *(int64_t*)(&g_data_0x25877b8) = call_28_1;
                            auto call_28_2 = GameSubSystem_getRtClass_0xd84eec();
                            call_28_1->vfunc_8("ArmamintLauncherSubSystem", call_28_2, &ArmamintLauncherSubSystem_construct_0xf65abc);
                            ArmamintLauncherSubSystem_registerClass_0xf65b14();
                        }
                        auto call_29_1 = sub_aab864(x24);
                        sub_f65934(call_29_1, this, &local_68, (s8 + s10));
                        x8 = (int64_t)(local_28);
                        if (x8 != local_30) {
                            *(int64_t*)(x8) = local_68;
                            local_28 = (int64_t)((x8 + 0x8));
                        } else {
                            sub_70a7b4(&local_20, &local_68);
                        }
                        x8 = (int64_t)(local_58);
                        x9 = (int64_t)(local_50);
                        x10 = (int64_t)(local_50);
                        if (x8 != x9) {
                            loc_f651a0: // loop header
                            if (*(int64_t*)(x9) != x23) {
                                x9 = (int64_t)((x9 + 8));
                                if (x8 != x9) goto loc_f651a0;
                            }
                            if (x8 != x9) {
                                x11 = (int64_t)((x9 + 8));
                                if (x11 != x8) {
                                    do {
                                        x10 = (int64_t)(*(int64_t*)(x11));
                                        if (x10 != x23) {
                                            *(int64_t*)(x9) = x10;
                                            x9 = (int64_t)((x9 + 0x8));
                                        }
                                        x11 = (int64_t)((x11 + 8));
                                    } while (x8 != x11);
                                    x8 = (int64_t)(local_58);
                                    x10 = (int64_t)(local_50);
                                }
                            }
                        }
                        x23 = (int64_t)((x10 + (x9 - x10)));
                        x24 = (int64_t)(((int64_t)((x8 - ((x10 + (x9 - x10)) + 8))) >> 3));
                        if ((x8 - (x23 + 8)) != 0) {
                            memmove@plt(x23);
                        }
                        local_58 = (int64_t)((x23 + (x24 << 3)));
                        x25 = (int64_t)(((int32_t)x21));
                    }
                }
                x21 = (int64_t)(((int64_t)((local_10 - ((local_8 + (x22 << 3)) + 8))) >> 3));
                x22 = (int64_t)((local_8 + (x22 << 3)));
                if ((local_10 - (x22 + 8)) != 0) {
                    memmove@plt(x22);
                }
                local_10 = (int64_t)((x22 + (x21 << 3)));
                x8 = (int64_t)((x22 + (x21 << 3)));
                if (((int32_t)x25) < ((int32_t)x27)) {
                    if (x22 != x8) goto loc_f6501c;
                }
                if (((int32_t)x25) < ((int32_t)x27)) goto loc_f6526c;
                goto loc_f653cc;
            }
        }
        x25 = 0;
        if (0 < ((int32_t)x27)) {
            loc_f6526c:
            x8 = (int64_t)(local_40);
            x21 = (int64_t)(&vtable_TimeMgr);
            loc_f65284: // loop header
            x9 = (int64_t)(local_38);
            if (x9 != x8) {
                local_68 = 0;
                local_70 = (int64_t)(((((int64_t)((uint64_t)((x8 - x9)) << 29)) >> 32) - 1));
                auto call_53_1 = sub_14ceebc();
                auto call_53_2 = sub_5ccfd0(&local_68, call_53_1, &local_68);
                sub_9b1718(*(float*)((char*)(*(int64_t*)((char*)(local_38) + (call_53_2 << 3))) + 0x18), *(float*)((char*)(*(int64_t*)((char*)(local_38) + (call_53_2 << 3))) + 0x1c), /* sret_x8= */ &local_68);
                x22 = (int64_t)(call_53_2);
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x23 == 0) {
                    auto call_54_1 = operator_new@plt(104);
                    memset@plt(call_54_1, 0, 104);
                    *(int64_t*)((char*)(x20) + 0x10) = call_54_1;
                    *(int64_t*)(call_54_1) = x21;
                    x23 = (int64_t)(call_54_1);
                }
                int64_t prev_x23_55 = x23;
                x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                s8 = (float)(*(float*)((char*)(prev_x23_55) + 0x24));
                if (*(int64_t*)((char*)(x26) + 0x7b8) == 0) {
                    auto call_56_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x26) + 0x7b8) = call_56_1;
                    auto call_56_2 = GameSubSystem_getRtClass_0xd84eec();
                    call_56_1->vfunc_8("ArmamintLauncherSubSystem", call_56_2, &ArmamintLauncherSubSystem_construct_0xf65abc);
                    ArmamintLauncherSubSystem_registerClass_0xf65b14();
                }
                auto call_57_1 = sub_aab864(x23);
                sub_f65934(call_57_1, this, &local_68, ((s9 * ((float)((int32_t)(((int32_t)((((int32_t)x25) + 1))))))) + s8));
                x8 = (int64_t)(local_28);
                x25 = (int64_t)((((int32_t)x25) + 1));
                if (x8 != local_30) {
                    *(int64_t*)(x8) = local_68;
                    local_28 = (int64_t)((x8 + 0x8));
                } else {
                    sub_70a7b4(&local_20, &local_68);
                }
                int64_t prev_x22_60 = x22;
                x22 = (int64_t)((local_38 + (x22 << 3)));
                x23 = (int64_t)(((int64_t)((local_40 - ((local_38 + (prev_x22_60 << 3)) + 8))) >> 3));
                if ((local_40 - (x22 + 8)) != 0) {
                    memmove@plt(x22);
                }
                local_40 = (int64_t)((x22 + (x23 << 3)));
                x8 = (int64_t)((x22 + (x23 << 3)));
                if (((int32_t)x25) < ((int32_t)x27)) goto loc_f65284;
            }
        }
        loc_f653cc:
        if (((int32_t)x25) < ((int32_t)x27)) {
            x8 = (int64_t)(local_58);
            x20 = (int64_t)(&vtable_TimeMgr);
            loc_f653ec: // loop header
            x9 = (int64_t)(local_50);
            if (x9 != x8) {
                local_68 = 0;
                local_70 = (int64_t)(((((int64_t)((uint64_t)((x8 - x9)) << 29)) >> 32) - 1));
                auto call_66_1 = sub_14ceebc();
                auto call_66_2 = sub_5ccfd0(&local_68, call_66_1, &local_68);
                ((RtObject*)(*(int64_t*)((char*)(local_8) + (call_66_2 << 3))))->vfunc_89((s9 * ((float)((int32_t)(((int32_t)((((int32_t)x25) + 1))))))));
                sub_9b1718(/* sret_x8= */ &local_68);
                x22 = (int64_t)(call_66_2);
                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                int64_t prev_x25_66 = x25;
                x25 = (int64_t)((((int32_t)x25) + 1));
                s8 = (float)((s9 * ((float)((int32_t)(((int32_t)((((int32_t)prev_x25_66) + 1))))))));
                if (x23 == 0) {
                    auto call_67_1 = operator_new@plt(104);
                    memset@plt(call_67_1, 0, 104);
                    *(int64_t*)((char*)(x26) + 0x10) = call_67_1;
                    *(int64_t*)(call_67_1) = x20;
                    x23 = (int64_t)(call_67_1);
                }
                int64_t prev_x23_68 = x23;
                x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                s10 = (float)(*(float*)((char*)(prev_x23_68) + 0x24));
                if (*(int64_t*)((char*)(x21) + 0x7b8) == 0) {
                    auto call_69_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x21) + 0x7b8) = call_69_1;
                    auto call_69_2 = GameSubSystem_getRtClass_0xd84eec();
                    call_69_1->vfunc_8("ArmamintLauncherSubSystem", call_69_2, &ArmamintLauncherSubSystem_construct_0xf65abc);
                    ArmamintLauncherSubSystem_registerClass_0xf65b14();
                }
                auto call_70_1 = sub_aab864(x23);
                sub_f65934(call_70_1, this, &local_68, (s8 + s10));
                int64_t prev_x22_70 = x22;
                x22 = (int64_t)((local_50 + (x22 << 3)));
                x23 = (int64_t)(((int64_t)((local_58 - ((local_50 + (prev_x22_70 << 3)) + 8))) >> 3));
                if ((local_58 - (x22 + 8)) != 0) {
                    memmove@plt(x22);
                }
                local_58 = (int64_t)((x22 + (x23 << 3)));
                x8 = (int64_t)((x22 + (x23 << 3)));
                if (((int32_t)x25) < ((int32_t)x27)) goto loc_f653ec;
            }
        }
        if (((int32_t)x25) < ((int32_t)x27)) {
            x20 = (int64_t)(&vtable_TimeMgr);
            x21 = (int64_t)(&ArmamintLauncherSubSystem_construct_0xf65abc);
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                if (x22 == 0) {
                    auto call_76_1 = operator_new@plt(104);
                    memset@plt(call_76_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_76_1;
                    *(int64_t*)(call_76_1) = x20;
                    x22 = (int64_t)(call_76_1);
                }
                int64_t prev_x22_77 = x22;
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                s10 = (float)(*(float*)((char*)(prev_x22_77) + 0x24));
                if (*(int64_t*)((char*)(x26) + 0x7b8) == 0) {
                    auto call_78_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x26) + 0x7b8) = call_78_1;
                    auto call_78_2 = GameSubSystem_getRtClass_0xd84eec();
                    call_78_1->vfunc_8("ArmamintLauncherSubSystem", call_78_2, x21);
                    ArmamintLauncherSubSystem_registerClass_0xf65b14();
                }
                auto call_79_1 = sub_aab864(x22);
                sub_f65934(call_79_1, this, &local_68, ((s9 * ((float)((int32_t)(((int32_t)((((int32_t)x25) + 1))))))) + s10));
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x27));
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            auto call_87_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_87_1);
        }
        return x0;
        loc_f64f2c: // loop header
        x21 = (int64_t)((x21 - 1));
        x22 = (int64_t)((x22 - 8));
        goto loc_f64f38;
        loc_f64ff0:
        x8 = (int64_t)(x22);
        goto loc_f64ff4;
        loc_f6566c:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xf64e54..0xf65730: 567 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 116 basic blocks (12 unwind)
    }

    // helper @ 0xf65730 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto Get_ArmamintProps_0xf65730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ArmamintProps>((void*)(x19));
        }
        return x19;
        // 0xf65730..0xf6588c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf65934 (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f65934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_f66198(sp);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((uint64_t)(x20) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
            sub_14d90ec(x20, sp);
            *(int64_t*)((char*)(x20) + 0x8) = local_8;
            *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)(local_10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 24);
        } else {
            sub_103aaa4((arg0 + 16), sp);
        }
        auto call_3_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0xf65934..0xf659ec: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xf66198 (232 bytes, 58 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f66198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        *(float*)((char*)(arg0) + 0x8) = farg0;
        *(int64_t*)((char*)(arg0) + 0xc) = *(int64_t*)(arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(arg1) + 0x8) + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0xf66198..0xf66280: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x103aaa4 (496 bytes, 124 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103aaa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x22 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x26 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_103ac24;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x19 = (int64_t)(call_3_1);
            loc_103ab38: // loop header
            auto call_4_1 = sub_14d90ec((x19 + (x23 * 24)), arg1);
            *(int64_t*)((char*)((x19 + (x23 * 24))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            *(int32_t*)((char*)((x19 + (x23 * 24))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)((x19 + (x23 * 24)));
            x22 = (int64_t)(((x19 + (x23 * 24)) + 24));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = 24;
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x28 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 24));
                    auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 24), (x28 - 24));
                    *(int64_t*)((char*)(x21) - 0x10) = *(int64_t*)((char*)(x28) - 0x10);
                    *(int32_t*)((char*)(x21) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x28) - 0x8)));
                    x0 = (int64_t)(call_5_2);
                    x21 = (int64_t)((x21 - 24));
                    x28 = (int64_t)((x28 - 24));
                } while (x23 != x28);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_103abbc;
            }
            x24 = (int64_t)(x23);
            loc_103abbc:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 * x27));
            if (x23 != x24) {
                do {
                    auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x23 - 24));
                    x0 = (int64_t)(call_9_1);
                    x23 = (int64_t)((x23 - 24));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_103ac24:
        x19 = 0;
        goto loc_103ab38;
        // 0x103aaa4..0x103ac94: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (127 slots of 0x24730a8) ---
    //   [0] 0xf645c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf64714  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1020a08  inherited, implemented by PlantEmpowermint; introduced by Sexy::RtObject
    //   [3] 0x1020b50  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf64e14  own implementation (rendered above); introduced by PlantFramework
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
    //   [18] 0x1020b74  own implementation (rendered above); introduced by PlantFramework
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
    //   [31] 0xf58bc4  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf58bc8  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x1020468  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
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
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x1020470  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [61] 0x1020478  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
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
    //   [76] 0x1020480  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x1020488  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf59884  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [87] 0x102048c  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf59d3c  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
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
    //   [117] 0x1020494  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [121] 0x102049c  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [122] 0x10204a0  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [123] 0xf64e50  own implementation (rendered above); introduced by PlantEmpowermint
    //   [124] 0xf58c68  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [125] 0xf599e4  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [126] 0xf59b90  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
};
