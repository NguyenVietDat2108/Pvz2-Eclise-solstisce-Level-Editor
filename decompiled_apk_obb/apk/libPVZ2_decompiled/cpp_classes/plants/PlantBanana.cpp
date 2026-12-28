// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBanana | VTable: 0x2437fb0 (121 virtual slots) | type_info 0x2446fd0 | sizeof: 0x20 (32 bytes)
// C++ name: PlantBanana
// Inheritance (RTTI primary bases): PlantBanana -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBanana : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    bool m_onlyTargetZombies; // +0x10 (PlantBanana :: bool, default=false)
    bool m_fireIgnoreBoardState; // +0x11 (PlantBanana :: bool, default=false)
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0xdfa52c (104 bytes, 26 instructions)
    // strings: ["PlantBanana"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586040));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586040) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBanana", call_1_2, &PlantBanana_construct_0xdfa594);
            PlantBanana_registerClass_0xdfa5ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586040));
        }
        return x0;
        // 0xdfa52c..0xdfa594: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdfa6b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdfa6b4..0xdfa6bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10124f4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10124f4..0x1012518: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xdfa95c (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_state)) == 1) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = 1;
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(x0);
        return props_2_1->vfunc_33();
        // 0xdfa95c..0xdfa994: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xdfafa8 (664 bytes, 166 instructions)
    // strings: ["PlantAnimRig_Banana","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_plant->m_state);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_plant->m_state)) != 12) {
            if (((int32_t)x8) != 11) goto loc_dfb1b0;
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, *(float*)((char*)(x20) + 0xcc)); // 0xdfb02c
            if (((TimeMgr*)(x21))->m_curTime <= *(float*)((char*)(x20) + 0xcc)) goto loc_dfb1b0;
            auto call_5_1 = sub_dfa994(this, 12);
            x0 = (int64_t)(call_5_1);
            goto loc_dfb1b0;
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, *(float*)((char*)(x20) + 0xcc)); // 0xdfb084
        if (((TimeMgr*)(x21))->m_curTime > *(float*)((char*)(x20) + 0xcc)) {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x9c))) != 13) {
                *(int32_t*)((char*)(x20) + 0x9c) = 13;
            }
            PlantAnimRig* props_11_1 = Plant_GetAnimRig_0x783f8c(x20);
            x20 = (int64_t)(props_11_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Banana>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            sub_dfb240(x20, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_19_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_19_2);
        }
        loc_dfb1b0:
        return x0;
        // 0xdfafa8..0xdfb240: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // vtable[40] @ 0xdfb8c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xdfb8c0..0xdfb8c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xdfb8f0 (1928 bytes, 482 instructions)
    // strings: ["BananaLauncherSubSystem","BananaLauncherSubSystem","BananaLauncherSubSystem"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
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
            loc_dfb9c4:
            auto call_7_1 = sub_c56b90(*(int64_t*)((char*)((x8 + (x21 << 3))) - 0x8), 2189, this->m_plant);
            if (((call_7_1) & 1) != 0) {
                x20 = (int64_t)((local_40 + x22));
                x23 = (int64_t)(((int64_t)((local_48 - ((local_40 + x22) + 8))) >> 3));
                if ((local_48 - (x20 + 8)) != 0) {
                    memmove@plt(x20);
                }
                local_48 = (int64_t)((x20 + (x23 << 3)));
            }
            if (x21 >= 2) goto loc_dfb9b8;
        }
        auto call_12_1 = sub_dfc078(this);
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
            if (((uint64_t)(x23) >> 61) != 0) goto loc_dfbfc8;
            auto call_14_1 = operator_new@plt(x20);
            local_18 = (int64_t)((call_14_1 + (x23 << 3)));
            x22 = (int64_t)(call_14_1);
            x28 = (int64_t)(((char*)(&local_8) + 8));
            if (x20 < 1) goto loc_dfba8c;
            memcpy@plt(x22, x21, x20);
            local_10 = (int64_t)((x22 + x20));
            goto loc_dfba8c;
        }
        x28 = (int64_t)(((char*)(&local_8) + 8));
        loc_dfba8c:
        x20 = (int64_t)(&vtable_TimeMgr);
        x27 = 0;
        loc_dfbaa8:
        auto call_19_1 = sub_dfc078(this);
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
                            if (((int32_t)x11) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x4)))) goto loc_dfbb54;
                        }
                        x8 = (int64_t)((x8 + 8));
                    } while (x9 != x8);
                }
                loc_dfbb54:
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
                        if (*(int64_t*)(&g_data_0x2586060) == 0) {
                            auto call_31_1 = RtClass_construct_0x163a068();
                            *(int64_t*)(&g_data_0x2586060) = call_31_1;
                            auto call_31_2 = GameSubSystem_getRtClass_0xd84eec();
                            call_31_1->vfunc_8("BananaLauncherSubSystem", call_31_2, &BananaLauncherSubSystem_construct_0xdffae0);
                            BananaLauncherSubSystem_registerClass_0xdffb38();
                        }
                        auto call_32_1 = sub_aab864(x24);
                        sub_dfb4f0(call_32_1, this, &local_58, (s8 + s10));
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
                            loc_dfbc54: // loop header
                            if (*(int64_t*)(x9) != x23) {
                                x9 = (int64_t)((x9 + 8));
                                if (x8 != x9) goto loc_dfbc54;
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
                if ((*(int64_t*)(x28) - (x22 + 8)) == 0) goto loc_dfbaa0;
                memmove@plt(x22);
                goto loc_dfbaa0;
            }
        }
        x20 = (int64_t)(&BananaLauncherSubSystem_construct_0xdffae0);
        x25 = (int64_t)(&vtable_TimeMgr);
        loc_dfbd14:
        auto call_51_1 = sub_dfc078(this);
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
                if (*(int64_t*)(&g_data_0x2586060) == 0) {
                    auto call_56_1 = RtClass_construct_0x163a068();
                    *(int64_t*)(&g_data_0x2586060) = call_56_1;
                    auto call_56_2 = GameSubSystem_getRtClass_0xd84eec();
                    call_56_1->vfunc_8("BananaLauncherSubSystem", call_56_2, x20);
                    BananaLauncherSubSystem_registerClass_0xdffb38();
                }
                auto call_57_1 = sub_aab864(x23);
                sub_dfb4f0(call_57_1, this, &local_58, (s8 + s10));
                x21 = (int64_t)(((int64_t)((local_48 - ((local_40 + (x22 << 3)) + 8))) >> 3));
                x22 = (int64_t)((local_40 + (x22 << 3)));
                if ((local_48 - (x22 + 8)) == 0) goto loc_dfbd0c;
                memmove@plt(x22);
                goto loc_dfbd0c;
            }
        }
        x20 = (int64_t)((((int32_t)x27) + 1));
        x24 = (int64_t)("BananaLauncherSubSystem");
        x25 = (int64_t)(&BananaLauncherSubSystem_construct_0xdffae0);
        x27 = (int64_t)(&vtable_TimeMgr);
        loc_dfbe84:
        auto call_61_1 = sub_dfc078(this);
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
            if (*(int64_t*)(&g_data_0x2586060) == 0) {
                auto call_65_1 = RtClass_construct_0x163a068();
                *(int64_t*)(&g_data_0x2586060) = call_65_1;
                auto call_65_2 = GameSubSystem_getRtClass_0xd84eec();
                call_65_1->vfunc_8(x24, call_65_2, x25);
                BananaLauncherSubSystem_registerClass_0xdffb38();
            }
            auto call_66_1 = sub_aab864(x22);
            sub_dfb4f0(call_66_1, this, &local_58, ((s9 * ((float)((int32_t)x20))) + s10));
            goto loc_dfbe80;
        }
        sub_dfa994(this, 11);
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
        loc_dfb9b8: // loop header
        x8 = (int64_t)(local_40);
        x21 = (int64_t)((x21 - 1));
        x22 = (int64_t)((x22 - 8));
        goto loc_dfb9c4;
        loc_dfbaa0: // loop header
        local_10 = (int64_t)((x22 + (x21 << 3)));
        goto loc_dfbaa8;
        loc_dfbd0c: // loop header
        local_48 = (int64_t)((x22 + (x21 << 3)));
        goto loc_dfbd14;
        loc_dfbe80: // loop header
        x20 = (int64_t)((((int32_t)x20) + 1));
        goto loc_dfbe84;
        loc_dfbfc8:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xdfb8f0..0xdfc078: 482 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 100 basic blocks (12 unwind)
    }

    // vtable[42] @ 0xdfb8c8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return sub_dfa994(this, 12);
        // 0xdfb8c8..0xdfb8f0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xdfcff8 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        if (((arg1) & 1) != 0) {
            if ((((int32_t)x2) & 1) == 0) {
                if (((int32_t)(this->m_plant->m_state)) == 10) {
                    auto vcall_3_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                    if (((vcall_3_1) & 1) == 0) {
                        sub_dfc764(this);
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
        // 0xdfcff8..0xdfd064: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xdfb5f0 (496 bytes, 124 instructions)
    // strings: ["reload_end","reload","PlantAnimRig_Banana","reload_idle"]
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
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
            if (x9 != 10) goto loc_dfb798;
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "reload_end", 10);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) goto loc_dfb798;
            x0 = (int64_t)(this->m_plant);
            if (((int32_t)(x0->m_state)) == 1) goto loc_dfb798;
            *(int32_t*)((char*)(x0) + 0x9c) = 1;
            PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(x0);
            auto vcall_4_2 = props_4_1->vfunc_33();
            x0 = (int64_t)(vcall_4_2);
            goto loc_dfb798;
        }
        auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "reload", 6);
        x0 = (int64_t)(call_5_1);
        if (((int32_t)(x0)) == 0) {
            PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x19 = (int64_t)(props_6_1);
            if (x19 != 0) {
                x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_Banana>((void*)(x19));
            }
            local_0 = 0;
            local_0 = 22;
            std::string sso_0 = "reload_idle";
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_10_1 = sub_9dbedc(x19, sp, 0, &local_18);
            x0 = (int64_t)(call_10_1);
            if (((int32_t)(((PlantAnimRig_Banana*)(x19))->m_state)) != 14) {
                *(double*)((x19 + 588)) = 7e-323;
            }
        }
        loc_dfb798:
        return x0;
        // 0xdfb5f0..0xdfb7e0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[102] @ 0xdfaed4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(this->m_plant->m_state)) == 10) {
                auto vcall_2_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                if (((vcall_2_1) & 1) == 0) {
                    sub_dfc764(this);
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
        // 0xdfaed4..0xdfaf44: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xdfc18c (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xdfc320);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_68);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 6, sp, &local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xdfc4ec);
        auto call_0_8 = sub_96c4d8(*(int64_t*)(0x2513070), 0x7607e8, &local_68);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0xdfc18c..0xdfc320: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[108] @ 0xdfc55c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0xdfc55c..0xdfc5a4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[116] @ 0xdfc9d8 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_plant->m_state)) == 12) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(x8) + 0xcc));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_dfcab0(this, *(float*)((char*)(x20) + 0x24));
            nzcv = arm64_fcmp_nzcv((s8 - *(float*)((char*)(x20) + 0x24)), call_3_1); // 0xdfca50
            x0 = (int64_t)(call_3_1);
            d8 = (double)(call_3_1);
            if ((s8 - *(float*)((char*)(x20) + 0x24)) > x0) {
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x20 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    auto call_5_2 = memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_5_2);
                    x20 = (int64_t)(call_5_1);
                }
                this->m_plant->m_stateEndTime = (s8 + *(float*)((char*)(x20) + 0x24));
            }
        }
        return x0;
        // 0xdfc9d8..0xdfcab0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x61da24 (176 bytes, 44 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61da24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256aed0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256aed0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xde0) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("PlantPropertySheet", call_2_2, &PlantPropertySheet_construct_0x60fda0);
                Rect_registerClass_0x60fde0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
            }
            ((auto(*)(...))(x22))(x19, "BananaProps", x2, g_data_0x61dad8);
            sub_61db40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256aed0));
        }
        return x0;
        // 0x61da24..0x61dad4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x61dad8 (104 bytes, 26 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61dad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(472);
        sub_611410();
        *(int64_t*)(call_0_1) = &vtable_BananaProps;
        *(int32_t*)((char*)(call_0_1) + 0x1c4) = 3;
        *(__int128*)((call_0_1 + 456)) = *(__int128*)(&g_data_0x1b921a0) /* rodata 0x1b921a0: f32x4={1.0f, 0.5f, 0.0f, 0.0f} */;
        return call_0_1;
        // 0x61dad8..0x61db40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x61db40 (200 bytes, 50 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61db40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BananaProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x61dc10, 472, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x61db40..0x61dc08: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x61dc10 (792 bytes, 198 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61dc10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_61da24(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = sub_61da24();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "PlantPropertySheet";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "NumPlantfoodRockets";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 452, vcall_2_2);
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 456, vcall_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "PlantfoodFireTime";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 460, vcall_6_1);
        sso_20 = "TargetOffset";
        std::string sso_8 = "SexyVector2";
        auto call_8_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &sso_20, 464, call_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x61dc10..0x61df28: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0x6d0df0 (40 bytes, 10 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0df0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d0 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0x6d0df8
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x8))); // 0x6d0dfc
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x980)), (simd_lane_f32(d0, 1) * *(float*)((char*)(arg0) + 0x980)));
        double fv0_2 = simd_pack_f32x2((simd_lane_f32(d1, 0) * *(float*)((char*)(arg0) + 0x980)), (simd_lane_f32(d1, 1) * *(float*)((char*)(arg0) + 0x980)));
        d0 = (double)(simd_fcvtzs_2s(fv0_1)); // 0x6d0e08
        d1 = (double)(simd_fcvtzs_2s(fv0_2)); // 0x6d0e0c
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return;
        // 0x6d0df0..0x6d0e18: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d0e48 (44 bytes, 11 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d0 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0x6d0e54
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x8))); // 0x6d0e58
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) / *(float*)((char*)((arg0 + 2432)) + 0)), (simd_lane_f32(d0, 1) / *(float*)((char*)((arg0 + 2432)) + 0)));
        double fv0_2 = simd_pack_f32x2((simd_lane_f32(d1, 0) / *(float*)((char*)((arg0 + 2432)) + 0)), (simd_lane_f32(d1, 1) / *(float*)((char*)((arg0 + 2432)) + 0)));
        d0 = (double)(simd_fcvtzs_2s(fv0_1)); // 0x6d0e64
        d1 = (double)(simd_fcvtzs_2s(fv0_2)); // 0x6d0e68
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return;
        // 0x6d0e48..0x6d0e74: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7608c4 (384 bytes, 96 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7608c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_38 = 0, local_40 = 0, local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(uint8_t*)((char*)(arg0) + 0x22) = 0;
        *(uint16_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_BaseCursor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        if (x8 != 0) {
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            auto call_1_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
            *(int32_t*)(arg0) = ((int32_t)(call_1_1));
            auto call_1_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(call_1_2));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(call_1_2));
            *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)));
        } else {
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
        }
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x760a98);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 5, sp, &local_8);
        auto call_3_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x7608c4..0x760a44: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x760a98 (308 bytes, 77 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_760a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_760b58;
        }
        if (x8 == *(int64_t*)(arg1)) {
            auto call_3_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(call_3_1));
            auto call_3_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(call_3_2));
            x0 = (int64_t)(call_3_2);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x22))) == 0) goto loc_760b0c;
            loc_760afc: // loop header
            x21 = 0;
            goto loc_760ba0;
        }
        x8 = 0;
        loc_760bb8:
        return (((int32_t)x8) & 1);
        loc_760b0c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        if (((int32_t)x0) >= ((int32_t)(x8))) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
            if (((int32_t)(x10)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)(x9)))))) {
                if (((int32_t)x10) >= ((int32_t)x9)) {
                    if (((int32_t)x0) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + ((int32_t)x8))))) goto loc_760afc;
                }
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x22) = 1;
        x21 = 0;
        loc_760ba0:
        auto vcall_12_1 = arg0->vfunc_7(arg1);
        x8 = (int64_t)((((int32_t)x21) | ((int32_t)(vcall_12_1))));
        goto loc_760bb8;
        loc_760b58:
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(arg1);
        auto call_11_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(call_11_1));
        auto call_11_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(call_11_2));
        sub_abc738(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = 1;
        goto loc_760ba0;
        // 0x760a98..0x760bcc: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x761054 (32 bytes, 8 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abc7a8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), arg0);
        // 0x761054..0x761074: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7611d4 (8 bytes, 2 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7611d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = arg1;
        return;
        // 0x7611d4..0x7611dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7611dc (108 bytes, 27 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7611dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        auto call_0_1 = sub_6d0e48(*(int64_t*)(0x25a4618), sp, /* sret_x8= */ &local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_10);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x7611dc..0x761248: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x761260 (28 bytes, 7 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x761260..0x76127c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8ad820 (872 bytes, 218 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ad820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_8 = 0;
        sub_7608c4(arg0);
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = arg2;
        *(int64_t*)(arg0) = &vtable_BananaTargetCursor;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_0_2 = operator_new@plt(32);
        local_70 = (int64_t)(call_0_2);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xe) = *(__int128*)((char*)("POPANIM_EFFECTS_BANANA_RETICLE") + 0xe);
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_EFFECTS_BANANA_RETICLE");
        *(uint8_t*)((char*)(call_0_2) + 0x1e) = 0;
        sub_105cef0(&local_60, /* sret_x8= */ &local_28);
        x20 = (int64_t)(arg2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
        auto call_6_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_6_3 = sub_9da30c(x21, call_6_2);
        local_60 = 0;
        local_68 = 0;
        local_60 = 40;
        local_70 = 0;
        std::string sso_60 = "banana_lock_recticle";
        local_30 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_6_3, &sso_60, 0, &local_30);
        x21 = (int64_t)(call_6_3);
        sub_7611d4(arg0, x21);
        x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
            x20->vfunc_20(/* sret_x8= */ &local_60);
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)(local_60));
            *(int32_t*)((char*)(x20) + 0x5c) = ((int32_t)(local_64));
            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
            *(int32_t*)((char*)(x20) + 0x60) = ((int32_t)(local_68));
            *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_6c));
            x8 = (int64_t)(local_64);
            x9 = (int64_t)(local_60);
            x10 = (int64_t)(local_68);
            x11 = (int64_t)(local_6c);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(x20) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
        }
        local_8 = (int64_t)(((int32_t)x9));
        sub_6d0df0(*(int64_t*)(0x25a4618), &local_8, /* sret_x8= */ &local_18);
        sub_7611dc(arg0, &local_18);
        local_18 = 0;
        local_20 = 0;
        x21->vfunc_16(&local_18);
        s1 = (float)(simd_scvtf(*(float*)(&local_20))); // 0x8ada44
        s0 = (float)(simd_scvtf(*(float*)(&local_18))); // 0x8ada48
        auto call_11_4 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((s1 * 0.5f) + s0), (s1 * 0.5f));
        *(float*)((char*)(arg0) + 0x38) = call_11_4;
        s1 = (float)(simd_scvtf(*(float*)(&local_24))); // 0x8ada68
        s0 = (float)(simd_scvtf(*(float*)(&local_1c))); // 0x8ada6c
        auto call_11_5 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((s1 * 0.5f) + s0), (s1 * 0.5f));
        *(float*)((char*)(arg0) + 0x3c) = call_11_5;
        local_60 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        *(__int128*)(&local_68) = simd_insert_u64(0.0, 0, g_data_0x8adb88);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_60);
        auto call_11_7 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_11_7);
        return x0;
        // 0x8ad820..0x8adb88: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (6 unwind)
    }

    // helper @ 0x8adb88 (24 bytes, 6 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8adb88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(arg1) + 0x80) != *(int64_t*)((char*)(x0) + 0x40)) {
            return x0;
        }
        return sub_760f6c();
        // 0x8adb88..0x8adba0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8add54 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8add54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8add54..0x8add70: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xabc2a0 (916 bytes, 229 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc2a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 1008));
        x23 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x19) + 0x3f8) != *(int64_t*)((char*)(x19) + 0x3f0)) {
            x22 = 0;
            do {
                auto vcall_2_1 = arg1->vfunc_0();
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + (x22 << 3))))->vfunc_0();
                if (vcall_2_1 == vcall_2_2) {
                    auto call_3_1 = BananaTargetCursor_getRtClass_0x8ad6f8();
                    auto vcall_3_2 = arg1->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) == 0) {
                        auto call_4_1 = EscapeRootCursor_getRtClass_0xf272d0();
                        auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                        if (((vcall_4_2) & 1) == 0) goto loc_abc444;
                    }
                }
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x3f8) - *(int64_t*)((char*)(arg0) + 0x3f0))) >> 3)) > (uint64_t)(x22));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        if (x0 != 0) {
            auto vcall_7_1 = x0->vfunc_0();
            auto vcall_7_2 = arg1->vfunc_0();
            x21 = (int64_t)(vcall_7_1);
            x22 = (int64_t)(vcall_7_2);
            if (arg1 != 0) {
                auto call_8_1 = PacketCursor_getRtClass_0xcb7b88();
                auto vcall_8_2 = arg1->vfunc_4(call_8_1);
                x25 = (int64_t)(((((vcall_8_2) & 1) != 0) ? arg1 : 0));
                if (x21 != x22) goto loc_abc464;
                loc_abc3cc: // loop header
                if (x25 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + 56));
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x408) + 56));
                    auto call_10_5 = sub_5ab660(&local_8, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x23 = (int64_t)(((int32_t)(call_10_5)));
                    if (((x23) & 1) == 0) goto loc_abc45c;
                }
                *(uint8_t*)((char*)(x23) + 0x21) = 1;
                if (x23 != 0) goto loc_abc464;
                goto loc_abc4a4;
            }
            x25 = 0;
            if (x21 == x22) {
                goto loc_abc3cc;
            }
            loc_abc464:
            auto call_18_1 = BananaTargetCursor_getRtClass_0x8ad6f8();
            auto vcall_18_2 = x23->vfunc_4(call_18_1);
            x8 = (int64_t)(((((vcall_18_2) & 1) != 0) ? x23 : 0));
            if (x21 == x22) {
                if (x8 != 0) {
                    if (*(int64_t*)((char*)(x8) + 0x40) == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x40)) goto loc_abc4fc;
                }
            }
            loc_abc4a4:
            if (x23 != 0) {
                loc_abc4ac: // loop header
                auto call_22_1 = EscapeRootCursor_getRtClass_0xf272d0();
                auto vcall_22_2 = x23->vfunc_4(call_22_1);
                x8 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x23 : 0));
                if (x21 == x22) {
                    if (x8 != 0) {
                        if (*(int64_t*)((char*)(x8) + 0x40) == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x40)) {
                            *(uint8_t*)((char*)(local_10) + 0x21) = 1;
                        }
                    }
                }
            }
            loc_abc50c:
            sub_760f6c(*(int64_t*)((char*)(arg0) + 0x408));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x408) = 0;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x400)) {
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(arg0) + 0x3f8) = (*(int64_t*)((char*)(arg0) + 0x3f8) + 8);
        } else {
            sub_ac00e4(x20, &local_10);
        }
        auto vcall_32_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6ac);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_32_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_32_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(x20);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        x0 = 1;
        loc_abc5d8:
        return x0;
        loc_abc444:
        arg1->vfunc_3();
        x0 = 0;
        goto loc_abc5d8;
        loc_abc45c:
        if (x23 == 0) goto loc_abc4a4;
        goto loc_abc464;
        loc_abc4fc:
        *(uint8_t*)((char*)(x23) + 0x21) = 1;
        if (x23 != 0) goto loc_abc4ac;
        goto loc_abc50c;
        // 0xabc2a0..0xabc634: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // helper @ 0xabc738 (112 bytes, 28 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_71ba0c(*(int64_t*)((char*)(arg0) + 0x3e8), *(int64_t*)((char*)(arg0) + 0x408), 5);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x21) = 1;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
        x19 = (int64_t)((arg0 + 1032));
        if (x9 != *(int64_t*)((char*)(arg0) + 0x400)) {
            *(int64_t*)(x9) = x8;
            *(int64_t*)((char*)(arg0) + 0x3f8) = (*(int64_t*)((char*)(arg0) + 0x3f8) + 8);
        } else {
            auto call_2_1 = sub_ac00e4((arg0 + 1008), x19);
            x0 = (int64_t)(call_2_1);
        }
        *(int64_t*)(x19) = 0;
        return x0;
        // 0xabc738..0xabc7a8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xac00e4 (324 bytes, 81 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac00e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_ac0204;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_ac0190;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_ac0190:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_ac019c: // loop header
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
        loc_ac0204:
        x23 = 0;
        goto loc_ac019c;
        // 0xac00e4..0xac0228: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdfa4b8 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfa4b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdfa4b8..0xdfa4bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdfa4bc (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfa4bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdfa4bc..0xdfa4c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdfa4c0 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfa4c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdfa4c0..0xdfa4c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdfa4c4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantBanana_getRtClass_0xdfa4c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586040));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586040) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBanana", call_1_2, &PlantBanana_construct_0xdfa594);
            PlantBanana_registerClass_0xdfa5ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586040));
        }
        return x0;
        // 0xdfa4c4..0xdfa52c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdfa594 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto PlantBanana_construct_0xdfa594(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(uint16_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantBanana;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0xdfa594..0xdfa5ec: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdfa5ec (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantBanana_registerClass_0xdfa5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBanana";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantBanana_buildSymbols_0xdfa6f4, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdfa5ec..0xdfa6b4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdfa6f4 (616 bytes, 154 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantBanana_buildSymbols_0xdfa6f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586040));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586040) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBanana", call_1_2, &PlantBanana_construct_0xdfa594);
            PlantBanana_registerClass_0xdfa5ec();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586040));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586040));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586040) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantBanana", call_3_2, &PlantBanana_construct_0xdfa594);
            PlantBanana_registerClass_0xdfa5ec();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586040));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_onlyTargetZombies";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        sso_0 = "m_fireIgnoreBoardState";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 17, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xdfa6f4..0xdfa95c: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xdfa994 (1344 bytes, 336 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfa994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(x1)) != 11) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == ((int32_t)x1)) goto loc_dfadec;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)x1);
        x8 = (int64_t)((((int32_t)x1) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8138) + (x8 << 2)) + g_data_0x1bf8138)))))) { // jump table @ 0x1bf8138
                case 0: goto loc_dfaa00;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: goto loc_dfadec;
                case 9: goto loc_dfab2c;
                case 10: goto loc_dfaa14;
                case 11: goto loc_dfabc8;
                default: goto loc_dfadec;
            }
            loc_dfaa00:
            PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c();
            auto vcall_4_2 = props_4_1->vfunc_33();
            x0 = (int64_t)(vcall_4_2);
        }
        loc_dfadec:
        return x0;
        loc_dfaa14:
        PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_5_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Banana>((void*)(x20));
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xcc) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        auto vcall_11_1 = arg0->vfunc_39();
        if (((vcall_11_1) & 1) != 0) {
            std::string sso_10 = "plantfood";
            auto call_12_1 = sub_9dde68(x20, &sso_10);
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xcc) = (call_12_1 + *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xcc));
            if (((local_10) & 1) == 0) goto loc_dfadd4;
            operator_delete@plt(local_20);
            goto loc_dfadd4;
        }
        local_10 = 0;
        local_20 = 0;
        local_10 = 14;
        auto call_28_1 = sub_9dde68(x20, &local_10);
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xcc) = (call_28_1 + *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xcc));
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
        loc_dfadd4:
        x8 = 0x2513070;
        loc_dfade4:
        auto call_34_1 = sub_96c79c(*(int64_t*)(x8));
        x0 = (int64_t)(call_34_1);
        goto loc_dfadec;
        loc_dfab2c:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_Plant_Banana_Attack_Activate", 0);
        x8 = 0x2513070;
        goto loc_dfade4;
        loc_dfabc8:
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_19_1 = sub_dfcab0(arg0);
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xcc) = (*(float*)((char*)(x20) + 0x24) + call_19_1);
        PlantAnimRig* props_19_2 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(props_19_2);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Banana>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 8));
        sub_14d90fc(&local_8, sp);
        sso_10 = "onAnimStoppedCallback";
        sub_6fdddc(&local_28, &local_8, &sso_10);
        sub_dfcb9c(x20, &local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_27_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_27_2);
        goto loc_dfadec;
        // 0xdfa994..0xdfaed4: 336 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 54 basic blocks (4 unwind)
    }

    // helper @ 0xdfb240 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfb240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_dfb3f8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_dfb320;
                goto loc_dfb330;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_dfb320:
            memcpy@plt(x23, x22, x21);
            loc_dfb330:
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
        loc_dfb3f8:
        throw_length_error_0x5ac64c();
        // 0xdfb240..0xdfb448: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xdfb4f0 (256 bytes, 64 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfb4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_e00290(&local_8);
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
            sub_1032dbc((arg0 + 16), &local_8);
            x19 = (int64_t)(((char*)(&local_8) + 8));
            x21 = (int64_t)(&local_8);
        }
        RtWeakPtr_Reset_0x14d9154(x19);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(x21);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0xdfb4f0..0xdfb5f0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xdfc078 (276 bytes, 69 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfc078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            auto call_5_1 = sub_61da24();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xdfc078..0xdfc18c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xdfc320 (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfc320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_12718f0(*(int64_t*)((char*)(arg0) + 0x8));
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_12735f4(*(int64_t*)((char*)(arg0) + 0x8), 10);
            if (((call_1_1) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                x23 = 0x2593760;
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0xe0))) == 5) {
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x30b))) != 0) goto loc_dfc398;
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) != 0) {
                    loc_dfc398:
                    s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0xdfc3a4
                    auto call_5_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
                    s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0xdfc3bc
                    auto call_5_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    d8 = (double)(call_5_1);
                    d9 = (double)(call_5_2);
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) & (1ULL << 2)) == 0) {
                        x21->vfunc_20(/* sret_x8= */ &local_8);
                        *(int32_t*)((char*)(x21) + 0x58) = ((int32_t)(local_8));
                        *(int32_t*)((char*)(x21) + 0x5c) = ((int32_t)(local_c));
                        *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) | 4)));
                        *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)(local_10));
                        *(int32_t*)((char*)(x21) + 0x64) = ((int32_t)(local_14));
                        x8 = (int64_t)(local_c);
                        x9 = (int64_t)(local_8);
                        x10 = (int64_t)(local_10);
                        x11 = (int64_t)(local_14);
                    } else {
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x5c));
                        x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x58));
                        x10 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
                        x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x64));
                    }
                    x0 = 0;
                    x12 = (int64_t)(((int32_t)(s9)));
                    if (((int32_t)x8) > ((int32_t)(x12))) goto loc_dfc4a8;
                    x13 = (int64_t)(((int32_t)(s8)));
                    if (((int32_t)x9) > ((int32_t)(x13))) goto loc_dfc4a8;
                    if (((int32_t)((((int32_t)x9) + ((int32_t)x10)))) <= ((int32_t)x13)) goto loc_dfc4a8;
                    x0 = 0;
                    if (((int32_t)((((int32_t)x8) + ((int32_t)x11)))) <= ((int32_t)x12)) goto loc_dfc4a8;
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) != 0) goto loc_dfc4a8;
                    if (*(int64_t*)((char*)(arg0) + 0x18) != 0) {
                        auto call_14_1 = sub_761054();
                        if (((call_14_1) & 1) == 0) goto loc_dfc4a4;
                    }
                    auto call_15_1 = sub_dfc5a4(arg0);
                    if (((call_15_1) & 1) != 0) {
                        auto call_16_1 = operator_new@plt(72);
                        sub_8ad820(call_16_1, arg1, arg0);
                        auto call_16_3 = sub_abc2a0(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_16_1);
                        x21 = (int64_t)(call_16_1);
                        if (((call_16_3) & 1) != 0) {
                            *(int64_t*)((char*)(arg0) + 0x18) = x21;
                            x0 = 1;
                            goto loc_dfc4a8;
                        }
                    }
                }
            }
        }
        loc_dfc4a4:
        x0 = 0;
        loc_dfc4a8:
        return x0;
        // 0xdfc320..0xdfc4ec: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0xdfc4ec (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfc4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x18) == arg1) {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c))) == 10) {
                auto vcall_2_1 = arg0->vfunc_39();
                if (((vcall_2_1) & 1) == 0) {
                    sub_dfc764(arg0);
                }
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x0 != 0) {
                auto call_5_1 = sub_761054();
                x0 = (int64_t)(call_5_1);
                if (((x0) & 1) == 0) {
                    auto call_6_1 = sub_760f6c(*(int64_t*)((char*)(arg0) + 0x18));
                    x0 = (int64_t)(call_6_1);
                }
            }
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
        }
        return x0;
        // 0xdfc4ec..0xdfc55c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xdfc5a4 (448 bytes, 112 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfc5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 13) {
                if (((int32_t)x8) == 12) {
                    sub_96c79c(*(int64_t*)(0x2513070), g_data_0xdfa4c0);
                }
                x0 = 0;
                goto loc_dfc718;
            }
        }
        PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_5_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Banana>((void*)(x20));
        }
        local_0 = 0;
        local_0 = 20;
        std::string sso_0 = "ready_idle";
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_9_1 = sub_9dbce4(x20, sp, 0, &local_18);
        x21 = (int64_t)(((int32_t)(call_9_1)));
        if (((int32_t)x21) != -1) {
            if (((int32_t)(((PlantAnimRig_Banana*)(x20))->m_state)) != 14) {
                *(double*)((x20 + 588)) = 7e-323;
            }
        }
        sub_dfa994(arg0, 10);
        x0 = 1;
        loc_dfc718:
        return x0;
        // 0xdfc5a4..0xdfc764: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xdfc764 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfc764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        return sub_a38d18(x8, "Play_Plant_Banana_Attack_Disarm", 0);
        // 0xdfc764..0xdfc844: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xdfcab0 (236 bytes, 59 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfcab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xdfcab0..0xdfcb9c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xdfcb9c (512 bytes, 128 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dfcb9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_dfcd4c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_dfcc74;
                goto loc_dfcc84;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_dfcc74:
            memcpy@plt(x23, x22, x21);
            loc_dfcc84:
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
        loc_dfcd4c:
        throw_length_error_0x5ac64c();
        // 0xdfcb9c..0xdfcd9c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe00290 (352 bytes, 88 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_e00290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xe00290..0xe003f0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (6 unwind)
    }

    // helper @ 0x1028a9c (264 bytes, 66 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1028a9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            goto loc_1028b34;
        }
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_1028b34:
        *(int64_t*)(arg0) = x25;
        *(int64_t*)((char*)(arg1) + 0x8) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x1028a9c..0x1028ba4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x1032d4c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1032d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1032d4c..0x1032d68: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1032d68 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1032d68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1032d68..0x1032d84: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1032dbc (524 bytes, 131 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1032dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1032f48;
                if (((uint64_t)(x25) >> 59) == 0) goto loc_1032e84;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x25 = 0x7ffffffffffffff;
            loc_1032e84:
            auto call_6_1 = operator_new@plt((x25 << 5));
            x21 = (int64_t)(call_6_1);
            loc_1032e90: // loop header
            sub_14d90ec((x21 + (x24 << 5)), arg1);
            sub_14d90ec(((x21 + (x24 << 5)) + 8), (arg1 + 8));
            *(int64_t*)((char*)((x21 + (x24 << 5))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int32_t*)((char*)((x21 + (x24 << 5))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            local_10 = (int64_t)((local_10 + 32));
            sub_1028a9c(arg0, sp);
            loc_1032f04:
            x8 = (int64_t)(local_10);
            if (x8 != x20) goto loc_1032eec;
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_11_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_11_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1032eec: // loop header
        RtWeakPtr_Reset_0x14d9154((x8 - 24));
        RtWeakPtr_Reset_0x14d9154((x8 - 32));
        goto loc_1032f04;
        loc_1032f48:
        x21 = 0;
        goto loc_1032e90;
        // 0x1032dbc..0x1032fc8: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2437fb0) ---
    //   [0] 0xdfa52c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdfa6b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x10124f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xdfa95c  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xdfafa8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xdfb8c0  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xdfb8f0  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xdfb8c8  own implementation (rendered above); introduced by PlantFramework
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
    //   [71] 0xdfcff8  own implementation (rendered above); introduced by PlantFramework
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
    //   [96] 0xdfb5f0  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0xdfaed4  own implementation (rendered above); introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0xdfc18c  own implementation (rendered above); introduced by PlantFramework
    //   [108] 0xdfc55c  own implementation (rendered above); introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0xdfc9d8  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
