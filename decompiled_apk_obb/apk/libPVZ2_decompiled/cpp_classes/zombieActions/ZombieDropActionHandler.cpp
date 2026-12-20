// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieDropActionHandler | VTable: 0x23c8e48 (19 virtual slots) | type_info 0x23c8ee0
// C++ name: ZombieDropActionHandler
// Inheritance (RTTI primary bases): ZombieDropActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieDropActionHandler : public ZombieActionHandler {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_24; // +0x24

    // vtable[0] @ 0xa7164c (104 bytes, 26 instructions)
    // strings: ["ZombieDropActionHandler"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577d40) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombieDropActionHandler", call_1_2, g_data_0xa716b4);
            sub_a71750();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d40));
        }
        return x0;
        // 0xa7164c..0xa716b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa71830 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa71830..0xa71838: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa726c0 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xa726c0..0xa7270c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xa71ac8 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_24 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        sub_a71b78(this);
        sub_a71d0c(this);
        sub_a7235c(this);
        auto call_2_4 = sub_a72494(this);
        x0 = (int64_t)(call_2_4);
        x8 = (int64_t)(*(uint8_t*)((char*)(call_2_4) + 0x58));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x58))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_a71b64;
            loc_a71b4c: // loop header
            return x0;
        }
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) goto loc_a71b4c;
        loc_a71b64:
        return sub_1485fec(this);
        // 0xa71ac8..0xa71b78: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64e250 (464 bytes, 116 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64e250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_64e2c8;
            }
        }
        x21 = 0;
        loc_64e2c8:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0xe8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_64e2ec;
            goto loc_64e35c;
        }
        if (*(int64_t*)((char*)(x21) + 0xf0) != 0) {
            loc_64e2ec:
            x22 = (int64_t)(call_8_1);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_abb968(x21, (x22 + 232));
        }
        loc_64e35c:
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 128), arg1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x8c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        sub_64e420(arg0);
        sub_64e628(arg0);
        sub_64e76c(arg0, 0);
        auto vcall_15_4 = arg0->vfunc_53();
        x0 = (int64_t)(vcall_15_4);
        return x0;
        // 0x64e250..0x64e420: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xa71750 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a71750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieDropActionHandler") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieDropActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xa71838, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa71750..0xa71830: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa71b78 (404 bytes, 101 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a71b78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_a72494(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((call_0_1 + 0x58)));
        x19 = (int64_t)((call_0_1 + 0x58));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x58)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_a71bc4;
            goto loc_a71c80;
        }
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            loc_a71bc4:
            sub_1485d4c(this);
            ZombieAnimRig* props_4_2 = Zombie_GetAnimRig_0x6de754();
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onCycleComplete";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            props_4_2->vfunc_39(x19, 0, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_8_2);
        }
        loc_a71c80:
        return x0;
        // 0xa71b78..0xa71d0c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xa71d0c (1616 bytes, 404 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a71d0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_88 = 0;
        sub_1485d04(this, /* sret_x8= */ &local_68);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_68);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        auto call_4_3 = RtObjectIdMgr_GetInstance_0x14d925c((x20 + 112));
        x0 = (int64_t)(call_4_3);
        x20 = (int64_t)((x20 + 112));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_9_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                local_58 = 0;
                local_60 = 0;
                local_50 = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
                if (x20 != x22) {
                    do {
                        auto call_15_1 = sub_ce4d8c();
                        auto call_15_2 = sub_aa3bc0(call_15_1, x20);
                        local_40 = (int64_t)(call_15_2);
                        x0 = (int64_t)(call_15_2);
                        if (x0 != 0) {
                            x8 = (int64_t)(local_58);
                            if (x8 != local_60) {
                                *(int64_t*)(x8) = x0;
                                local_58 = (int64_t)((local_58 + 8));
                            } else {
                                sub_a72de0(&local_50, &local_40);
                            }
                        }
                        x20 = (int64_t)((x20 + 24));
                    } while (x22 != x20);
                }
                auto call_20_1 = sub_ce4d8c();
                auto call_20_2 = sub_1485d4c(this);
                local_40 = (int64_t)(*(int64_t*)((char*)(call_20_2) + 0x18));
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_20_2) + 0x20))));
                sub_aac5dc(call_20_1, &local_50, &local_40, 200.0f);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
                s8 = (float)(200.0f);
                if (x20 != x24) {
                    local_10 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
                    x26 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
                    x27 = (int64_t)(((char*)(&local_70) + 8));
                    x28 = (int64_t)(((char*)(&local_70) + 40));
                    s11 = (float)(64.0f);
                    s12 = (float)(76.0f);
                    do {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x620));
                        if (x21 == 0) {
                            auto call_23_1 = operator_new@plt(64);
                            *(int64_t*)((char*)(call_23_1) + 0x18) = 0;
                            *(int64_t*)((char*)(call_23_1) + 0x20) = 0;
                            *(int64_t*)((call_23_1 + 0x10)) = 0;
                            *(int64_t*)(call_23_1) = x26;
                            *(int64_t*)((char*)(call_23_1) + 0x8) = (call_23_1 + 0x10);
                            *(int64_t*)((char*)(x25) + 0x620) = call_23_1;
                            *(int64_t*)((char*)(call_23_1) + 0x28) = 0;
                            *(int64_t*)((char*)(call_23_1) + 0x30) = 0;
                            *(uint8_t*)((char*)(call_23_1) + 0x38) = 0;
                            *(int32_t*)((char*)(call_23_1) + 0x3c) = -1;
                            x21 = (int64_t)(call_23_1);
                        }
                        auto call_24_1 = sub_5e5924((x21 + 8), x20);
                        x22 = (int64_t)(call_24_1);
                        if ((x21 + 16) != x22) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_38);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x22 + 56));
                        } else {
                            RtWeakPtr_InitNull_0x14d90dc(&local_38);
                        }
                        auto call_27_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
                        if (((call_27_1) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
                            if (x21 != 0) {
                                auto call_33_1 = sub_ce4d8c();
                                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
                                auto call_33_4 = sub_ab01f4(call_33_1, &local_30, -1, 6, -1);
                                RtWeakPtr_Reset_0x14d9154(&local_30);
                                auto call_33_6 = sub_1485d4c(this);
                                float vl33_7_y = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) * 76))))));
                                float vl33_8_x = (*(float*)((char*)(call_33_6) + 0x18) + (*(float*)((char*)(x20) + 0x24) * s11));
                                *(float*)(&local_40) = vl33_8_x;
                                *(float*)(&local_44) = (*(float*)((char*)(call_33_6) + 0x1c) + vl33_7_y);
                                *(float*)(&local_48) = (*(float*)((char*)(call_33_6) + 0x20) + (*(float*)((char*)(x20) + 0x2c) * s12));
                                call_33_4->vfunc_13(&local_40, (*(float*)((char*)(call_33_6) + 0x20) + (*(float*)((char*)(x20) + 0x2c) * s12)), *(double*)((char*)(call_33_6) + 0x18), *(float*)((char*)(call_33_6) + 0x20), ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) * 76)))))));
                                x21 = (int64_t)(call_33_4);
                                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x18))) != 0) {
                                    sub_c41d3c(x21, 0, 0, 0.0f);
                                }
                                local_20 = (int64_t)(local_40);
                                sub_1485d4c(this);
                                sub_10b035c(/* sret_x8= */ &local_18);
                                *(float*)(&local_20) = (*(float*)(&local_20) + (*(float*)((char*)(x20) + 0x1c) * s11));
                                local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x20)))))));
                                x8 = (int64_t)((((int32_t)(local_1c)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x20)))));
                                if (((int32_t)(x8)) >= 1) {
                                    if (((int32_t)x8) < 4) goto loc_a72144;
                                    x8 = 4;
                                    goto loc_a72140;
                                }
                                x8 = 0;
                                loc_a72140:
                                local_1c = (int64_t)(((int32_t)x8));
                                loc_a72144:
                                *(float*)(&local_24) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222))))));
                                auto call_40_1 = sub_ce4d8c();
                                auto call_40_2 = sub_69e624();
                                auto call_40_3 = sub_aab864(call_40_1, call_40_2);
                                sub_14d90e4(&local_70, 0);
                                *(int64_t*)(x27) = 0;
                                *(int64_t*)((char*)(x27) + 0x8) = 0;
                                *(int64_t*)((char*)(x27) + 0x10) = 0;
                                *(int64_t*)(x28) = 0;
                                *(int64_t*)((char*)(x28) + 0x8) = 0;
                                *(int32_t*)((char*)(x28) + 0x18) = 0;
                                *(int64_t*)((char*)(x28) + 0x10) = 0;
                                sub_69f640(call_40_3, x21, &local_20, &local_70, 1, 0, *(float*)((char*)(x20) + 0x34), *(float*)((char*)(x20) + 0x30));
                                if (((local_78) & 1) != 0) {
                                    operator_delete@plt(local_88);
                                }
                                RtWeakPtr_Reset_0x14d9154(&local_70);
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_38);
                        x20 = (int64_t)((x20 + 56));
                    } while (x24 != x20);
                }
                auto call_44_1 = sub_ce4d8c();
                auto call_44_2 = sub_1485d4c(this);
                local_40 = (int64_t)(*(int64_t*)((char*)(call_44_2) + 0x18));
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_44_2) + 0x20))));
                sub_aac5dc(call_44_1, &local_50, &local_40, d8);
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    local_58 = (int64_t)(x0);
                    auto call_45_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_45_1);
                }
            }
        }
        return x0;
        // 0xa71d0c..0xa7235c: 404 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 77 basic blocks (14 unwind)
    }

    // helper @ 0xa7235c (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a7235c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_8 = 0;
        auto call_0_1 = sub_a72494(this);
        auto call_0_2 = sub_1485d4c(this);
        x8 = (int64_t)((call_0_1 + 0x78));
        x19 = (int64_t)(call_0_2);
        x22 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0xac));
        s8 = (float)(*(float*)((char*)(call_0_1) + 0xa8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x20 = (int64_t)((x8 + 1));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
        }
        x8 = (int64_t)((x22 + 0x90));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x22 = (int64_t)((x8 + 1));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa0));
        }
        auto call_6_1 = sub_1485d4c(this);
        s0 = (float)((((((int32_t)(*(int32_t*)((char*)(call_6_1) + 0x24))) & 2) == 0) ? -1.0f : 1.0f)); // 0xa723f0
        *(float*)(&local_8) = (s8 * s0);
        auto call_6_2 = sub_7bf03c(x19, "drop_effect", x20, x22, &local_8, 409000, 1, (s8 * s0), -1.0f);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xa7235c..0xa72460: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa72494 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a72494(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xa72494..0xa72570: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xa72de0 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a72de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a72f00;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a72e8c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a72e8c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a72e98: // loop header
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
        loc_a72f00:
        x23 = 0;
        goto loc_a72e98;
        // 0xa72de0..0xa72f24: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xaac5dc (312 bytes, 78 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aac5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0;
        float s10 = 0.0f, s11 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x22 = 0;
            x23 = 0xc4160000;
            s10 = (float)(3.1415927f);
            s11 = (float)(1.5707964f);
            do {
                sub_650034(*(int64_t*)((char*)(x8) + (x22 << 3)), 1);
                float fv2_2 = ((float)((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) + 1))));
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + (x22 << 3))))->vfunc_13(arg2, ((((float)((uint64_t)((x22 + 1)))) * s10) / fv2_2), fv2_2);
                auto call_2_4 = sinf@plt((((((float)((uint64_t)((x22 + 1)))) * s10) / fv2_2) + s11));
                auto call_2_5 = cosf@plt((((((float)((uint64_t)((x22 + 1)))) * s10) / fv2_2) + s11));
                *(float*)(&local_18) = (call_2_4 * farg0);
                local_8 = 0;
                *(float*)(&local_20) = (-(call_2_5 * farg0));
                auto call_2_6 = sub_65097c(*(int64_t*)((char*)(*(int64_t*)(arg1)) + (x22 << 3)), &local_18, &local_8, 1);
                x0 = (int64_t)(call_2_6);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3)));
        }
        return x0;
        // 0xaac5dc..0xaac714: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaaf0a8 (804 bytes, 201 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        auto call_0_3 = sub_ab0428(arg0, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            x8 = (int64_t)((x22 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_14d5a1c("No valid row to add zombie of type %s, THIS WILL CAUSE AN ASSERT");
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x410));
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x1b4))) != 0) {
            s8 = (float)(*(float*)((char*)(x23) + 0xa8));
            s9 = (float)(*(float*)((char*)(x23) + 0xac));
        } else {
            sub_8bf6fc();
            sub_12442c4();
            auto call_15_3 = sub_10b09ac();
            float fv15_4 = *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x78)) + (((int64_t)((uint64_t)((((int32_t)(call_15_3)) - 1)) << 32)) >> 30));
            float fv15_5 = *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x90)) + (((int64_t)((uint64_t)((((int32_t)(call_15_3)) - 1)) << 32)) >> 30));
            s8 = (float)(fmaxf(fv15_4, 0.0f));
            s9 = (float)(fmaxf(fv15_5, 0.0f));
        }
        x22 = 0;
        x25 = 436;
        x27 = (int64_t)(&vtable_TimeMgr);
        s10 = (float)(0.01f);
        s11 = (float)(1.0f);
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_17_3 = sub_ab05ac(arg0, ((int32_t)x22), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            s1 = (float)(0.0f);
            if ((((int32_t)(((int32_t)(call_17_3)))) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                if (x23 == 0) {
                    auto call_19_1 = operator_new@plt(104);
                    memset@plt(call_19_1, 0, 104);
                    *(int64_t*)((char*)(x26) + 0x10) = call_19_1;
                    *(int64_t*)(call_19_1) = x27;
                    x23 = (int64_t)(call_19_1);
                }
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)((arg0 + (x22 << 2))) + 0x19c)), 0.0f); // 0xaaf2dc
                s0 = (float)((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)((arg0 + (x22 << 2))) + 0x19c)));
                d1 = (double)(d11);
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, s8); // 0xaaf2e8
                    d1 = (double)(d10);
                    if (s0 >= s8) {
                        nzcv = arm64_fcmp_nzcv(s0, s9); // 0xaaf2f4
                        d1 = (double)(d11);
                        if (s0 < s9) {
                            nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0xaaf300
                            s1 = (float)(((s9 != 0.0f) ? s9 : s0)); // 0xaaf304
                            s1 = (float)((s0 / s1));
                        }
                    }
                }
            }
            *(float*)((char*)(arg0) + x25) = s1;
            bool cond_24 = ((uint64_t)(x22) < (uint64_t)(4));
            x22 = (int64_t)((x22 + 1));
            x25 = (int64_t)((x25 + 16));
        } while (cond_24);
        auto call_25_1 = sub_14a3ed8((arg0 + 432), 5, arg2);
        x0 = (int64_t)(call_25_1);
        return x0;
        // 0xaaf0a8..0xaaf3cc: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xab01f4 (260 bytes, 65 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab01f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_0_3 = sub_aaf0a8(arg0, &local_10, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_7 = sub_ab02f8(arg0, &local_8, ((int32_t)(((int32_t)(call_0_3)))), ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_0_7);
        return x19;
        // 0xab01f4..0xab02f8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xab02f8 (304 bytes, 76 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab02f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_aae9f0(arg0, &local_8, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_6 = call_0_5->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_7 = sub_14ceebc();
        auto call_0_8 = sub_5ccfd0(&local_20, call_0_7, &local_20);
        *(float*)(&local_10) = ((float)((uint64_t)((call_0_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_6))))))))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        sub_628058(call_0_3, &local_10);
        x20 = (int64_t)(call_0_3);
        return x20;
        // 0xab02f8..0xab0428: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xc41d3c (916 bytes, 229 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        memset@plt(((char*)(&local_8) + 16), 0, 108);
        sub_764498(&local_8, 23, 3.4028235e+38f, 0.0f);
        arg0->vfunc_35(&local_8);
        x20 = (int64_t)(((int32_t)(arg1)));
        d8 = (double)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x17))) != 0) {
            Zombie_GetAnimRig_0xc41290(arg0, 1);
            sub_c40910(arg0);
            auto vcall_1_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35770);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(*(int64_t*)(vcall_1_3));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_1_3) + 0x8));
            if (x22 != x24) {
                do {
                    x22->vfunc_5(arg0);
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            sub_10b013c(arg0, 1);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x3a0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3a) = 0;
            sub_c4bc48(arg0, 58);
            if ((((int32_t)x20) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x178), ((float)((int32_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg0) + 0x17c) * s8))))))))); // 0xc41ea0
                s0 = (float)(((float)((int32_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg0) + 0x17c) * s8)))))))));
                if (*(float*)((char*)(arg0) + 0x178) < s0) {
                    *(float*)((char*)(arg0) + 0x178) = s0;
                }
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2d0) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2d) = 0;
                sub_c4bc48(arg0, 45);
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2e0) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2e) = 0;
                sub_c4bc48(arg0, 46);
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2f0) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2f) = 0;
                sub_c4bc48(arg0, 47);
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x310) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x31) = 0;
                sub_c4bc48(arg0, 49);
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x300) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x30) = 0;
                sub_c4bc48(arg0, 48);
            }
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c41fc4;
            }
            x0 = (int64_t)(arg0);
            loc_c41fc4:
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
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        // 0xc41d3c..0xc420d0: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 45 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23c8e48) ---
    //   [0] 0xa7164c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa71830  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa7267c  inherited, implemented by ZombieActionHandler; introduced by Sexy::RtObject
    //   [3] 0xa726c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x709158  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0xa71ac8  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xa7270c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [18] 0xa72710  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
};
