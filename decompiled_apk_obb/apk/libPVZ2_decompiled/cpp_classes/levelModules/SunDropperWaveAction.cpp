// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SunDropperWaveAction | VTable: 0x24c0c68 (18 virtual slots) | type_info 0x24c0d00 | sizeof: 0x20 (32 bytes)
// C++ name: SunDropperWaveAction
// Inheritance (RTTI primary bases): SunDropperWaveAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class SunDropperWaveAction : public WaveAction {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (WaveAction :: RtWeakPtr<RtObject>)
    int32_t m_totalSunDroppedSoFar; // +0x18 (SunDropperWaveAction :: long)
    float m_lastSunDroppedTime; // +0x1c (SunDropperWaveAction :: float)

    // vtable[0] @ 0x13014dc (104 bytes, 26 instructions)
    // strings: ["SunDropperWaveAction"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bc8) = call_1_1;
            auto call_1_2 = WaveAction_getRtClass_0x8cd1d8();
            call_1_1->vfunc_8("SunDropperWaveAction", call_1_2, &SunDropperWaveAction_construct_0x1301544);
            SunDropperWaveAction_registerClass_0x13015bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bc8));
        }
        return x0;
        // 0x13014dc..0x1301544: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1301688 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1301688..0x1301690: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1301b48 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1301b48..0x1301b84: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1301900 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_totalSunDroppedSoFar = 0x7f7fffff00000000;
        return sub_8cd6a0(this);
        // 0x1301900..0x1301910: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1301910 (236 bytes, 59 instructions)
    // floats: [3.4028235e+38,0.1]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_13019fc(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_totalSunDroppedSoFar)) < ((int32_t)(*(int32_t*)((char*)(x0) + 0x58)))) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(this->m_lastSunDroppedTime, 3.4028235e+38f); // 0x130197c
            s0 = (float)(this->m_lastSunDroppedTime);
            if (s0 != 3.4028235e+38f) {
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (s0 + 0.1f)); // 0x1301994
                if (((TimeMgr*)(x20))->m_curTime <= (s0 + 0.1f)) {
                    loc_13019ec:
                    return x0;
                }
            }
            sub_ce4d8c();
            auto call_5_2 = sub_ab5ae8();
            this->m_totalSunDroppedSoFar = ((int32_t)((((int32_t)(this->m_totalSunDroppedSoFar)) + 50)));
            x0 = (int64_t)(call_5_2);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if (x20 == 0) {
                auto call_6_1 = operator_new@plt(104);
                auto call_6_2 = memset@plt(call_6_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_6_1;
                *(int64_t*)(call_6_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_6_2);
                x20 = (int64_t)(call_6_1);
            }
            this->m_lastSunDroppedTime = ((TimeMgr*)(x20))->m_curTime;
        }
        goto loc_13019ec;
        // 0x1301910..0x13019fc: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1301ab8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1301ab8..0x1301abc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6b8 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6b8..0x5fe6bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650704 (204 bytes, 51 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 328));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 328));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_ac4f8c(x19);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x650704..0x6507d0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x8cd6a0 (596 bytes, 149 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_10_1);
                if (*(int64_t*)((char*)(x20) + 0x40) != *(int64_t*)((char*)(x20) + 0x48)) {
                    x21 = (int64_t)(call_11_1);
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    sub_603560(&local_8, (x19 + 64));
                    auto call_15_3 = sub_8cd8f4(x20, g_data_0x8ccd08, &local_8);
                    x0 = (int64_t)(call_15_3);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_10);
                        if (x8 != x19) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (x19 != x8);
                            x0 = (int64_t)(local_8);
                            goto loc_8cd848;
                        }
                        x0 = (int64_t)(x19);
                        loc_8cd848:
                        auto call_23_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_23_1);
                    }
                }
            }
        }
        return x0;
        // 0x8cd6a0..0x8cd8f4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x8cd8f4 (344 bytes, 86 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        auto call_0_2 = sub_603560(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                auto vcall_1_1 = x20->vfunc_5(sp);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_4_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8cd9c4;
            }
            x0 = (int64_t)(arg0);
            loc_8cd9c4:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x8cd8f4..0x8cda4c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0xab5ae8 (556 bytes, 139 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
            x0 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_aa3bc0(x0, (arg0 + 960));
        local_20 = 0;
        local_28 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x448) - 249));
        auto call_2_2 = sub_14ceebc();
        auto call_2_3 = sub_5ccfd0(&local_20, call_2_2, &local_20);
        local_20 = 0;
        local_28 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x44c) - 201));
        auto call_2_4 = sub_14ceebc();
        auto call_2_5 = sub_5ccfd0(&local_20, call_2_4, &local_20);
        float fv2_6 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(call_2_3)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x440)))))) + 60))))));
        *(float*)(&local_10) = fv2_6;
        float fv2_7 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(call_2_5)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x444)))))) + 140))))));
        local_18 = 0;
        *(float*)(&local_14) = fv2_7;
        x19 = (int64_t)(call_2_1);
        x20 = (int64_t)((((int32_t)((((int32_t)(call_2_5)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x444)))))) + 140));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x68))) & (1ULL << 2)) == 0) {
            x19->vfunc_20(/* sret_x8= */ &local_20);
            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
            *(__int128*)((char*)(x19) + 0x58) = *(__int128*)(&local_20);
            x8 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_2c)));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x64));
        }
        *(float*)(&local_18) = ((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x20)))))));
        local_28 = 0xc2860000;
        x19->vfunc_13(&local_10);
        sub_65097c(x19, &local_20, sp, 1);
        sub_65043c(x19);
        sub_650704(x19);
        auto vcall_5_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6b8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_5_5);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_5_5));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_5_5) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_6_1 = x21->vfunc_5(x19);
                x0 = (int64_t)(vcall_6_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_9_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xab5ae8..0xab5d14: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1301474 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto SunDropperWaveAction_getRtClass_0x1301474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bc8) = call_1_1;
            auto call_1_2 = WaveAction_getRtClass_0x8cd1d8();
            call_1_1->vfunc_8("SunDropperWaveAction", call_1_2, &SunDropperWaveAction_construct_0x1301544);
            SunDropperWaveAction_registerClass_0x13015bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bc8));
        }
        return x0;
        // 0x1301474..0x13014dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1301544 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto SunDropperWaveAction_construct_0x1301544(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_WaveAction;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_SunDropperWaveAction;
        return call_0_1;
        // 0x1301544..0x13015bc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x13015bc (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto SunDropperWaveAction_registerClass_0x13015bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SunDropperWaveAction";
                auto vcall_2_1 = x0->vfunc_5(sp, &SunDropperWaveAction_buildSymbols_0x1301690, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13015bc..0x1301688: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1301690 (624 bytes, 156 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto SunDropperWaveAction_buildSymbols_0x1301690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590bc8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bc8) = call_1_1;
            auto call_1_2 = WaveAction_getRtClass_0x8cd1d8();
            call_1_1->vfunc_8("SunDropperWaveAction", call_1_2, &SunDropperWaveAction_construct_0x1301544);
            SunDropperWaveAction_registerClass_0x13015bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2590bc8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590bc8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bc8) = call_3_1;
            auto call_3_2 = WaveAction_getRtClass_0x8cd1d8();
            call_3_1->vfunc_8("SunDropperWaveAction", call_3_2, &SunDropperWaveAction_construct_0x1301544);
            SunDropperWaveAction_registerClass_0x13015bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2590bc8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "WaveAction";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_totalSunDroppedSoFar";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_6_2);
        sso_0 = "m_lastSunDroppedTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 28, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x1301690..0x1301900: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x13019fc (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_13019fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_propertySheetPtr, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1301a6c;
            }
        }
        x19 = 0;
        loc_1301a6c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x13019fc..0x1301ab8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24c0c68) ---
    //   [0] 0x13014dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1301688  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7c0560  inherited, implemented by WaveAction; introduced by Sexy::RtObject
    //   [3] 0x1301b48  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1301900  own implementation (rendered above); introduced by WaveAction
    //   [14] 0x1301910  own implementation (rendered above); introduced by WaveAction
    //   [15] 0x5e3a70  inherited, implemented by WaveAction; introduced by WaveAction
    //   [16] 0x1301ab8  own implementation (rendered above); introduced by WaveAction
    //   [17] 0x7c05d4  inherited, implemented by WaveAction; introduced by WaveAction
};
