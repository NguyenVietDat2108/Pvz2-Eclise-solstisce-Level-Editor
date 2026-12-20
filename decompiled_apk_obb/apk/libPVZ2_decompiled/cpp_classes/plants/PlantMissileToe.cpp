// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantMissileToe | VTable: 0x243fd70 (121 virtual slots) | type_info 0x246c5f0
// C++ name: PlantMissileToe
// Inheritance (RTTI primary bases): PlantMissileToe -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantMissileToe : public PlantFramework {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float f32_14; // +0x14
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0xf359c0 (104 bytes, 26 instructions)
    // strings: ["PlantMissileToe"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587498));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587498) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantMissileToe", call_1_2, g_data_0xf35a28);
            sub_f35a84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587498));
        }
        return x0;
        // 0xf359c0..0xf35a28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf35b48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf35b48..0xf35b50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101ebc8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101ebc8..0x101ebec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf35e64 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == 1) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = 1;
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(x0);
        return props_2_1->vfunc_33();
        // 0xf35e64..0xf35e9c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf3650c (976 bytes, 244 instructions)
    // strings: ["PlantAnimRig_MissileToe","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0x9c))) != 13) {
            if (((int32_t)x8) != 12) {
                if (((int32_t)x8) != 11) goto loc_f36824;
                x21 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, *(float*)((char*)(x20) + 0xcc)); // 0xf3659c
                if (((TimeMgr*)(x21))->m_curTime <= *(float*)((char*)(x20) + 0xcc)) goto loc_f36824;
                if (x21 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_7_1);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x20 + 312));
                auto call_8_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_3, &local_28, /* sret_x8= */ sp);
                auto call_8_5 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_8_3);
                s8 = (float)(((TimeMgr*)(x21))->m_curTime);
                if (((call_8_5) & 1) != 0) goto loc_f367f4;
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 == 0) goto loc_f367f4;
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_10_1);
                goto loc_f367f8;
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, *(float*)((char*)(x20) + 0xcc)); // 0xf36678
            if (((TimeMgr*)(x21))->m_curTime > *(float*)((char*)(x20) + 0xcc)) goto loc_f36818;
            goto loc_f36824;
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_14); // 0xf366c4
        if (((TimeMgr*)(x21))->m_curTime > this->f32_14) {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x9c))) != 14) {
                *(int32_t*)((char*)(x20) + 0x9c) = 14;
            }
            PlantAnimRig* props_20_1 = Plant_GetAnimRig_0x783f8c(x20);
            x20 = (int64_t)(props_20_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_MissileToe>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_20, sp);
            sub_f368dc(x20, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_28_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_28_2);
        }
        loc_f36824:
        return x0;
        loc_f367f4:
        x20 = 0;
        loc_f367f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        this->f32_14 = (s8 + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        loc_f36818:
        auto call_31_1 = sub_f35e9c(this, 13);
        x0 = (int64_t)(call_31_1);
        goto loc_f36824;
        // 0xf3650c..0xf368dc: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
    }

    // vtable[40] @ 0xf36f5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf36f5c..0xf36f64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf36f8c (1928 bytes, 482 instructions)
    // strings: ["MissileToeLauncherSubSystem","MissileToeLauncherSubSystem","MissileToeLauncherSubSystem"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_8 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        if (this->ptr_18 != 0) {
            auto call_1_1 = sub_761054();
            if (((call_1_1) & 1) != 0) {
                sub_abc6f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            } else {
                sub_760f6c(this->ptr_18);
            }
        }
        local_40 = 0;
        local_48 = 0;
        *(__int128*)(&local_20) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440);
        sub_86f340(&local_40, 2, &local_20, -1, -1);
        x8 = (int64_t)(local_40);
        x9 = (int64_t)((local_48 - local_40));
        if (((int32_t)(((uint64_t)((local_48 - x8)) >> 3))) >= 1) {
            x21 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            x22 = (int64_t)(((((int64_t)((uint64_t)(x9) << 29)) >> 29) - 8));
            loc_f37060:
            auto call_7_1 = sub_c56b90(*(int64_t*)((char*)((x8 + (x21 << 3))) - 0x8), 2189, this->m_plant);
            if (((call_7_1) & 1) != 0) {
                x20 = (int64_t)((local_40 + x22));
                x23 = (int64_t)(((int64_t)((local_48 - ((local_40 + x22) + 8))) >> 3));
                if ((local_48 - (x20 + 8)) != 0) {
                    memmove@plt(x20);
                }
                local_48 = (int64_t)((x20 + (x23 << 3)));
            }
            if (x21 >= 2) goto loc_f37054;
        }
        auto call_12_1 = sub_f37714(this);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = (int64_t)((x8 - x21));
        s9 = (float)(*(float*)((char*)(call_12_1) + 0x1cc));
        if (x20 != 0) {
            x23 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_f37664;
            auto call_14_1 = operator_new@plt(x20);
            local_18 = (int64_t)((call_14_1 + (x23 << 3)));
            x22 = (int64_t)(call_14_1);
            x28 = (int64_t)(((char*)(&local_8) + 8));
            if (x20 < 1) goto loc_f37128;
            memcpy@plt(x22, x21, x20);
            local_10 = (int64_t)((x22 + x20));
            goto loc_f37128;
        }
        x28 = (int64_t)(((char*)(&local_8) + 8));
        loc_f37128:
        x20 = (int64_t)(&vtable_TimeMgr);
        x27 = 0;
        loc_f37144:
        auto call_19_1 = sub_f37714(this);
        if (((int32_t)x27) < ((int32_t)(*(int32_t*)((char*)(call_19_1) + 0x1c4)))) {
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_10);
            if (x8 != x9) {
                local_58 = 0;
                local_60 = (int64_t)(((((int64_t)((uint64_t)((x9 - x8)) << 29)) >> 32) - 1));
                auto call_21_1 = sub_14ceebc();
                auto call_21_2 = sub_5ccfd0(&local_58, call_21_1, &local_58);
                ((RtObject*)(*(int64_t*)((char*)(local_8) + (call_21_2 << 3))))->vfunc_89((s9 * ((float)((int32_t)(((int32_t)((((int32_t)x27) + 1))))))));
                sub_9b1718(/* sret_x8= */ &local_58);
                x8 = (int64_t)(local_20);
                x9 = (int64_t)(local_28);
                x22 = (int64_t)(call_21_2);
                x23 = (int64_t)(*(int64_t*)((char*)(local_8) + (call_21_2 << 3)));
                x25 = (int64_t)((((int32_t)x27) + 1));
                s8 = (float)((s9 * ((float)((int32_t)(((int32_t)((((int32_t)x27) + 1))))))));
                if (x9 != x8) {
                    x10 = (int64_t)(local_58);
                    x11 = (int64_t)(local_5c);
                    do {
                        if (((int32_t)x10) == ((int32_t)(*(int32_t*)(x8)))) {
                            if (((int32_t)x11) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x4)))) goto loc_f371f0;
                        }
                        x8 = (int64_t)((x8 + 8));
                    } while (x9 != x8);
                }
                loc_f371f0:
                if (x9 == x8) {
                    if (((int32_t)((((int32_t)(local_58)) & ((int32_t)(local_5c))))) != -1) {
                        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                        if (x24 == 0) {
                            auto call_29_1 = operator_new@plt(104);
                            memset@plt(call_29_1, 0, 104);
                            *(int64_t*)(&g_data_0x256a010) = call_29_1;
                            *(int64_t*)(call_29_1) = x20;
                            x24 = (int64_t)(call_29_1);
                        }
                        int64_t prev_x24_30 = x24;
                        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                        s10 = (float)(*(float*)((char*)(prev_x24_30) + 0x24));
                        if (*(int64_t*)(&g_data_0x25874b8) == 0) {
                            auto call_31_1 = sub_163a068();
                            *(int64_t*)(&g_data_0x25874b8) = call_31_1;
                            auto call_31_2 = sub_d84eec();
                            call_31_1->vfunc_8("MissileToeLauncherSubSystem", call_31_2, g_data_0xf3b024);
                            sub_f3b07c();
                        }
                        auto call_32_1 = sub_aab864(x24);
                        sub_f36b8c(call_32_1, this, &local_58, (s8 + s10));
                        x8 = (int64_t)(local_28);
                        if (x8 != local_30) {
                            *(int64_t*)(x8) = local_58;
                            local_28 = (int64_t)((x8 + 0x8));
                        } else {
                            sub_70a7b4(&local_20, &local_58);
                        }
                        x8 = (int64_t)(local_48);
                        x9 = (int64_t)(local_40);
                        x10 = (int64_t)(local_40);
                        if (x8 != x9) {
                            loc_f372f0: // loop header
                            if (*(int64_t*)(x9) != x23) {
                                x9 = (int64_t)((x9 + 8));
                                if (x8 != x9) goto loc_f372f0;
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
                                    x8 = (int64_t)(local_48);
                                    x10 = (int64_t)(local_40);
                                }
                            }
                        }
                        x21 = (int64_t)(((int64_t)((x8 - ((x10 + (x9 - x10)) + 8))) >> 3));
                        x23 = (int64_t)((x10 + (x9 - x10)));
                        if ((x8 - (x23 + 8)) != 0) {
                            memmove@plt(x23);
                        }
                        local_48 = (int64_t)((x23 + (x21 << 3)));
                        x27 = (int64_t)(((int32_t)x25));
                    }
                }
                x21 = (int64_t)(((int64_t)((*(int64_t*)(x28) - ((local_8 + (x22 << 3)) + 8))) >> 3));
                x22 = (int64_t)((local_8 + (x22 << 3)));
                if ((*(int64_t*)(x28) - (x22 + 8)) == 0) goto loc_f3713c;
                memmove@plt(x22);
                goto loc_f3713c;
            }
        }
        x20 = (int64_t)(g_data_0xf3b024);
        x25 = (int64_t)(&vtable_TimeMgr);
        loc_f373b0:
        auto call_51_1 = sub_f37714(this);
        if (((int32_t)x27) < ((int32_t)(*(int32_t*)((char*)(call_51_1) + 0x1c4)))) {
            x8 = (int64_t)(local_40);
            x9 = (int64_t)(local_48);
            if (x8 != x9) {
                local_58 = 0;
                local_60 = (int64_t)(((((int64_t)((uint64_t)((x9 - x8)) << 29)) >> 32) - 1));
                auto call_53_1 = sub_14ceebc();
                auto call_53_2 = sub_5ccfd0(&local_58, call_53_1, &local_58);
                ((RtObject*)(*(int64_t*)((char*)(local_8) + (call_53_2 << 3))))->vfunc_89((s9 * ((float)((int32_t)(((int32_t)((((int32_t)x27) + 1))))))));
                sub_9b1718(/* sret_x8= */ &local_58);
                x22 = (int64_t)(call_53_2);
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                int64_t prev_x27_53 = x27;
                x27 = (int64_t)((((int32_t)x27) + 1));
                s8 = (float)((s9 * ((float)((int32_t)(((int32_t)((((int32_t)prev_x27_53) + 1))))))));
                if (x23 == 0) {
                    auto call_54_1 = operator_new@plt(104);
                    memset@plt(call_54_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_54_1;
                    *(int64_t*)(call_54_1) = x25;
                    x23 = (int64_t)(call_54_1);
                }
                int64_t prev_x23_55 = x23;
                x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                s10 = (float)(*(float*)((char*)(prev_x23_55) + 0x24));
                if (*(int64_t*)(&g_data_0x25874b8) == 0) {
                    auto call_56_1 = sub_163a068();
                    *(int64_t*)(&g_data_0x25874b8) = call_56_1;
                    auto call_56_2 = sub_d84eec();
                    call_56_1->vfunc_8("MissileToeLauncherSubSystem", call_56_2, x20);
                    sub_f3b07c();
                }
                auto call_57_1 = sub_aab864(x23);
                sub_f36b8c(call_57_1, this, &local_58, (s8 + s10));
                x21 = (int64_t)(((int64_t)((local_48 - ((local_40 + (x22 << 3)) + 8))) >> 3));
                x22 = (int64_t)((local_40 + (x22 << 3)));
                if ((local_48 - (x22 + 8)) == 0) goto loc_f373a8;
                memmove@plt(x22);
                goto loc_f373a8;
            }
        }
        x20 = (int64_t)((((int32_t)x27) + 1));
        x24 = (int64_t)("MissileToeLauncherSubSystem");
        x25 = (int64_t)(g_data_0xf3b024);
        x27 = (int64_t)(&vtable_TimeMgr);
        loc_f37520:
        auto call_61_1 = sub_f37714(this);
        if (((int32_t)((((int32_t)x20) - 1))) < ((int32_t)(*(int32_t*)((char*)(call_61_1) + 0x1c4)))) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            if (x22 == 0) {
                auto call_63_1 = operator_new@plt(104);
                memset@plt(call_63_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_63_1;
                *(int64_t*)(call_63_1) = x27;
                x22 = (int64_t)(call_63_1);
            }
            int64_t prev_x22_64 = x22;
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            s10 = (float)(*(float*)((char*)(prev_x22_64) + 0x24));
            if (*(int64_t*)(&g_data_0x25874b8) == 0) {
                auto call_65_1 = sub_163a068();
                *(int64_t*)(&g_data_0x25874b8) = call_65_1;
                auto call_65_2 = sub_d84eec();
                call_65_1->vfunc_8(x24, call_65_2, x25);
                sub_f3b07c();
            }
            auto call_66_1 = sub_aab864(x22);
            sub_f36b8c(call_66_1, this, &local_58, ((s9 * ((float)((int32_t)x20))) + s10));
            goto loc_f3751c;
        }
        sub_f35e9c(this, 12);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            *(int64_t*)(x28) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            auto call_72_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_72_1);
        }
        return x0;
        loc_f37054: // loop header
        x8 = (int64_t)(local_40);
        x21 = (int64_t)((x21 - 1));
        x22 = (int64_t)((x22 - 8));
        goto loc_f37060;
        loc_f3713c: // loop header
        local_10 = (int64_t)((x22 + (x21 << 3)));
        goto loc_f37144;
        loc_f373a8: // loop header
        local_48 = (int64_t)((x22 + (x21 << 3)));
        goto loc_f373b0;
        loc_f3751c: // loop header
        x20 = (int64_t)((((int32_t)x20) + 1));
        goto loc_f37520;
        loc_f37664:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xf36f8c..0xf37714: 482 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 100 basic blocks (12 unwind)
    }

    // vtable[42] @ 0xf36f64 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return sub_f35e9c(this, 13);
        // 0xf36f64..0xf36f8c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xf38520 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        if (((arg1) & 1) != 0) {
            if ((((int32_t)x2) & 1) == 0) {
                if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 10) {
                    auto vcall_3_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                    if (((vcall_3_1) & 1) == 0) {
                        sub_f37e50(this);
                    }
                }
                x0 = (int64_t)(this->ptr_18);
                if (x0 != 0) {
                    auto call_6_1 = sub_761054();
                    x0 = (int64_t)(call_6_1);
                    if (((x0) & 1) == 0) {
                        auto call_7_1 = sub_760f6c(this->ptr_18);
                        x0 = (int64_t)(call_7_1);
                    }
                }
                this->ptr_18 = 0;
            }
        }
        return x0;
        // 0xf38520..0xf3858c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf36c8c (496 bytes, 124 instructions)
    // strings: ["reload_end","reload","PlantAnimRig_MissileToe","reload_idle"]
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_0 = 0, local_18 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        x19 = (int64_t)(this);
        if (x9 != 6) {
            if (x9 != 10) goto loc_f36e34;
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "reload_end", 10);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) goto loc_f36e34;
            x0 = (int64_t)(this->m_plant);
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == 1) goto loc_f36e34;
            *(int32_t*)((char*)(x0) + 0x9c) = 1;
            PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(x0);
            auto vcall_4_2 = props_4_1->vfunc_33();
            x0 = (int64_t)(vcall_4_2);
            goto loc_f36e34;
        }
        auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "reload", 6);
        x0 = (int64_t)(call_5_1);
        if (((int32_t)(x0)) == 0) {
            PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x19 = (int64_t)(props_6_1);
            if (x19 != 0) {
                x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_MissileToe>((void*)(x19));
            }
            local_0 = 0;
            local_0 = 22;
            std::string sso_0 = "reload_idle";
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_10_1 = sub_9dbedc(x19, sp, 0, &local_18);
            x0 = (int64_t)(call_10_1);
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) != 14) {
                *(double*)((x19 + 588)) = 7e-323;
            }
        }
        loc_f36e34:
        return x0;
        // 0xf36c8c..0xf36e7c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[102] @ 0xf36438 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 10) {
                auto vcall_2_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                if (((vcall_2_1) & 1) == 0) {
                    sub_f37e50(this);
                }
            }
            x0 = (int64_t)(this->ptr_18);
            if (x0 != 0) {
                auto call_5_1 = sub_761054();
                x0 = (int64_t)(call_5_1);
                if (((x0) & 1) == 0) {
                    auto call_6_1 = sub_760f6c(this->ptr_18);
                    x0 = (int64_t)(call_6_1);
                }
            }
            this->ptr_18 = 0;
        }
        return x0;
        // 0xf36438..0xf364a8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xf37870 (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xf37a04);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_68);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 6, sp, &local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xf37bd8);
        auto call_0_8 = sub_96c4d8(*(int64_t*)(0x2513070), 0x7607e8, &local_68);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0xf37870..0xf37a04: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[108] @ 0xf37c48 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0xf37c48..0xf37c90: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x761054 (32 bytes, 8 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abc7a8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), arg0);
        // 0x761054..0x761074: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabc7a8 (16 bytes, 4 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc7a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x408) == arg1);
        // 0xabc7a8..0xabc7b8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf35400 (196 bytes, 49 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f35400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MissileToeProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf354cc, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf35400..0xf354c4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf35a84 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f35a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantMissileToe";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf35b8c, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf35a84..0xf35b48: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf35e9c (1436 bytes, 359 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f35e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(x1)) != 11) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == ((int32_t)x1)) goto loc_f36350;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)x1);
        x8 = (int64_t)((((int32_t)x1) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8798) + (x8 << 2)) + g_data_0x1bf8798)))))) { // jump table @ 0x1bf8798
                case 0: goto loc_f35f08;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: goto loc_f36350;
                case 9: goto loc_f3606c;
                case 10: goto loc_f35f1c;
                case 11: goto loc_f36108;
                case 12: goto loc_f3623c;
                default: goto loc_f36350;
            }
            loc_f35f08:
            PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c();
            auto vcall_4_2 = props_4_1->vfunc_33();
            x0 = (int64_t)(vcall_4_2);
        }
        loc_f36350:
        return x0;
        loc_f35f1c:
        PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_5_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_MissileToe>((void*)(x20));
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        local_10 = 0;
        local_10 = 14;
        local_20 = 0;
        auto call_11_1 = sub_9dde68(x20, &local_10);
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xcc) = (((TimeMgr*)(x21))->m_curTime + call_11_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_14d90e4(&local_80, 0);
        local_88 = 0;
        local_98 = 0;
        x20->vfunc_34(&local_80);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        RtWeakPtr_Reset_0x14d9154(&local_80);
        loc_f36220:
        x8 = 0x2513070;
        loc_f36230:
        auto call_29_1 = sub_96c79c(*(int64_t*)(x8));
        x0 = (int64_t)(call_29_1);
        goto loc_f36350;
        loc_f3606c:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_17_1 = operator_new@plt(72);
            memset@plt(call_17_1, 0, 72);
            *(int64_t*)(call_17_1) = &vtable_AudioMgr;
            *(int64_t*)((call_17_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x10) = (call_17_1 + 0x18);
            auto call_17_3 = operator_new@plt(16);
            *(int32_t*)(call_17_3) = 0;
            *(int64_t*)((char*)(call_17_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_17_1 + 56)), call_17_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_17_1 + 48)), call_17_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_17_1) + 0x28) = call_17_3;
            *(int64_t*)((char*)(call_17_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_Plant_MissileToe_Attack_Activate", 0);
        x8 = 0x2513070;
        goto loc_f36230;
        loc_f36108:
        auto vcall_19_1 = arg0->vfunc_39();
        if (((vcall_19_1) & 1) != 0) {
            PlantAnimRig* props_20_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(props_20_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_MissileToe>((void*)(x20));
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            std::string sso_10 = "plantfood";
            auto call_26_1 = sub_9dde68(x20, &sso_10);
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xcc) = ((((TimeMgr*)(x21))->m_curTime + call_26_1) + 0.1f);
        }
        goto loc_f36220;
        loc_f3623c:
        *(int32_t*)((char*)(x0) + 0xcc) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)));
        PlantAnimRig* props_30_1 = Plant_GetAnimRig_0x783f8c(x0);
        x20 = (int64_t)(props_30_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_MissileToe>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 8));
        sub_14d90fc(&local_8, sp);
        sso_10 = "onAnimStoppedCallback";
        sub_6fdddc(&local_28, &local_8, &sso_10);
        sub_f380c4(x20, &local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_38_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_38_2);
        goto loc_f36350;
        // 0xf35e9c..0xf36438: 359 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 58 basic blocks (4 unwind)
    }

    // helper @ 0xf368dc (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f368dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "reload_end";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f36a94;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f369bc;
                goto loc_f369cc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f369bc:
            memcpy@plt(x23, x22, x21);
            loc_f369cc:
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
        loc_f36a94:
        throw_length_error_0x5ac64c();
        // 0xf368dc..0xf36ae4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xf36b8c (256 bytes, 64 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f36b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_f3b7fc(&local_8);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
            sub_14d90ec(x21, &local_8);
            sub_14d90ec((x21 + 8), ((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x21) + 0x10) = local_18;
            *(int32_t*)((char*)(x21) + 0x18) = ((int32_t)(local_20));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 32);
            x19 = (int64_t)(((char*)(&local_8) + 8));
            x21 = (int64_t)(&local_8);
        } else {
            sub_103a120((arg0 + 16), &local_8);
            x19 = (int64_t)(((char*)(&local_8) + 8));
            x21 = (int64_t)(&local_8);
        }
        RtWeakPtr_Reset_0x14d9154(x19);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(x21);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0xf36b8c..0xf36c8c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xf37714 (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f37714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<MissileToeProps>((void*)(x19));
        }
        return x19;
        // 0xf37714..0xf37870: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf37e50 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f37e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 1) {
            *(int32_t*)((char*)(x0) + 0x9c) = 1;
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(x0);
            props_1_1->vfunc_33();
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_Plant_MissileToe_Attack_Disarm", 0);
        // 0xf37e50..0xf37f30: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xf380c4 (512 bytes, 128 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f380c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 12;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f38274;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f3819c;
                goto loc_f381ac;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f3819c:
            memcpy@plt(x23, x22, x21);
            loc_f381ac:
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
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_f38274:
        throw_length_error_0x5ac64c();
        // 0xf380c4..0xf382c4: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xf3b07c (352 bytes, 88 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3b07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("MissileToeLauncherEntry") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("MissileToeLauncherEntry");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                x19->vfunc_5(sp, g_data_0xf3b1e4, 32, 0);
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
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xb) = *(__int128*)((char*)("MissileToeLauncherSubSystem") + 0xb);
                *(__int128*)(call_6_1) = *(__int128*)("MissileToeLauncherSubSystem");
                *(uint8_t*)((char*)(call_6_1) + 0x1b) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0xf3b590, 40, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xf3b07c..0xf3b1dc: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xf3b7fc (352 bytes, 88 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3b7fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        *(float*)((char*)(arg0) + 0x10) = farg0;
        *(int64_t*)((char*)(arg0) + 0x14) = *(int64_t*)(arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(arg1) + 0x8) + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(arg1) + 0x8) + 312));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 8), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_14 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_14);
        return x0;
        // 0xf3b7fc..0xf3b95c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (6 unwind)
    }

    // helper @ 0x102fe58 (264 bytes, 66 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102fe58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x25 - 32));
                RtWeakPtr_CopyAssign_0x14d920c((x25 - 32), (x26 - 32));
                RtWeakPtr_InitNull_0x14d90dc((x25 - 24));
                auto call_2_4 = RtWeakPtr_CopyAssign_0x14d920c((x25 - 24), (x26 - 24));
                *(int64_t*)((char*)(x25) - 0x10) = *(int64_t*)((char*)(x26) - 0x10);
                *(int32_t*)((char*)(x25) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x26) - 0x8)));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 32);
                x0 = (int64_t)(call_2_4);
                x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 32));
                x26 = (int64_t)((x26 - 32));
            } while (x24 != x26);
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_102fef0;
        }
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_102fef0:
        *(int64_t*)(arg0) = x25;
        *(int64_t*)((char*)(arg1) + 0x8) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x102fe58..0x102ff60: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x103a120 (524 bytes, 131 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103a120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            bool cond_1 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 5)) >= (uint64_t)(0x3ffffffffffffff));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x25 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 4)));
                if (x25 == 0) goto loc_103a2ac;
                if (((uint64_t)(x25) >> 59) == 0) goto loc_103a1e8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x25 = 0x7ffffffffffffff;
            loc_103a1e8:
            auto call_6_1 = operator_new@plt((x25 << 5));
            x21 = (int64_t)(call_6_1);
            loc_103a1f4: // loop header
            sub_14d90ec((x21 + (x24 << 5)), arg1);
            sub_14d90ec(((x21 + (x24 << 5)) + 8), (arg1 + 8));
            *(int64_t*)((char*)((x21 + (x24 << 5))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int32_t*)((char*)((x21 + (x24 << 5))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            local_10 = (int64_t)((local_10 + 32));
            sub_102fe58(arg0, sp);
            loc_103a268:
            x8 = (int64_t)(local_10);
            if (x8 != x20) goto loc_103a250;
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_11_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_11_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_103a250: // loop header
        RtWeakPtr_Reset_0x14d9154((x8 - 24));
        RtWeakPtr_Reset_0x14d9154((x8 - 32));
        goto loc_103a268;
        loc_103a2ac:
        x21 = 0;
        goto loc_103a1f4;
        // 0x103a120..0x103a32c: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x243fd70) ---
    //   [0] 0xf359c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf35b48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101ebc8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf35e64  own implementation (rendered above); introduced by PlantFramework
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
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf3650c  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf36f5c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf36f8c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xf36f64  own implementation (rendered above); introduced by PlantFramework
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
    //   [71] 0xf38520  own implementation (rendered above); introduced by PlantFramework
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
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf36c8c  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0xf36438  own implementation (rendered above); introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0xf37870  own implementation (rendered above); introduced by PlantFramework
    //   [108] 0xf37c48  own implementation (rendered above); introduced by PlantFramework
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
