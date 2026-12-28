// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GravestoneSubSystem | VTable: 0x23a16d8 (15 virtual slots) | type_info 0x23a1750 | sizeof: 0x30 (48 bytes)
// C++ name: GravestoneSubSystem
// Inheritance (RTTI primary bases): GravestoneSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GravestoneSubSystem : public GameSubSystem {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    bool m_hasRegisteredWinConGravestone; // +0x10 (GravestoneSubSystem :: bool, default=false)
    int64_t m_gravestonesForWinCon; // +0x18 (GravestoneSubSystem :: std::vector<RtWeakPtr<GridItemGravestone>>, default=[])
    int64_t m_gravestonesForWinCon_end; // +0x20 (GravestoneSubSystem::m_gravestonesForWinCon.__end_ :: int64_t)

    // vtable[0] @ 0x8129f0 (104 bytes, 26 instructions)
    // strings: ["GravestoneSubSystem"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25718b8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("GravestoneSubSystem", call_1_2, &GravestoneSubSystem_construct_0x812a58);
            GravestoneSubSystem_registerClass_0x812ab4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718b8));
        }
        return x0;
        // 0x8129f0..0x812a58: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x812b7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x812b7c..0x812b84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x813e68 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GravestoneSubSystem;
        x21 = (int64_t)(this->m_gravestonesForWinCon);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_gravestonesForWinCon_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_gravestonesForWinCon);
                goto loc_813ec0;
            }
            x0 = (int64_t)(x21);
            loc_813ec0:
            this->m_gravestonesForWinCon_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x813e68..0x813edc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x813edc (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GravestoneSubSystem;
        x21 = (int64_t)(this->m_gravestonesForWinCon);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_gravestonesForWinCon_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_gravestonesForWinCon);
                goto loc_813f34;
            }
            x0 = (int64_t)(x21);
            loc_813f34:
            this->m_gravestonesForWinCon_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x813edc..0x813f58: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x812e60 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        if (((int32_t)(this->m_hasRegisteredWinConGravestone)) != 0) {
            auto call_1_1 = sub_ce4d8c();
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x812fac);
            local_8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
            local_30 = (int64_t)(g_data_0x814b5c);
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x3e0));
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_1_1) + 0x3e0)) + 0x248));
            x10 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
            if (*(int64_t*)((char*)(x8) + 0x248) != *(int64_t*)((char*)(x8) + 0x250)) {
                *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
                *(int64_t*)(x9) = x10;
                *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
                *(int64_t*)((char*)(x9) + 0x28) = local_30;
                *(int64_t*)((char*)(x8) + 0x248) = (*(int64_t*)((char*)(x8) + 0x248) + 48);
            } else {
                sub_5f5c04((x8 + 576), &local_8);
            }
        }
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_GridItemGravestone);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x812fbc);
        auto call_4_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x1266af0, &local_38);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x812e60..0x812fac: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x812988 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto GravestoneSubSystem_getRtClass_0x812988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25718b8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("GravestoneSubSystem", call_1_2, &GravestoneSubSystem_construct_0x812a58);
            GravestoneSubSystem_registerClass_0x812ab4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718b8));
        }
        return x0;
        // 0x812988..0x8129f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x812a58 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto GravestoneSubSystem_construct_0x812a58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_8ae3a8();
        *(uint8_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_GravestoneSubSystem;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x812a58..0x812ab4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x812ab4 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto GravestoneSubSystem_registerClass_0x812ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GravestoneSubSystem";
                auto vcall_2_1 = x0->vfunc_5(sp, &GravestoneSubSystem_buildSymbols_0x812b84, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x812ab4..0x812b7c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x812b84 (732 bytes, 183 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto GravestoneSubSystem_buildSymbols_0x812b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25718b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8b8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("GravestoneSubSystem", call_1_2, &GravestoneSubSystem_construct_0x812a58);
            GravestoneSubSystem_registerClass_0x812ab4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8b8) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("GravestoneSubSystem", call_3_2, &GravestoneSubSystem_construct_0x812a58);
            GravestoneSubSystem_registerClass_0x812ab4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8b8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_gravestonesForWinCon";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x1a) = *(__int128*)((char*)("std::vector<RtWeakPtr<GridItemGravestone>>") + 0x1a);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<GridItemGravestone>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<GridItemGravestone>>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x2a) = 0;
        auto call_6_3 = sub_814598(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 24, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xf) = *(__int128*)((char*)("m_hasRegisteredWinConGravestone") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("m_hasRegisteredWinConGravestone");
        *(uint8_t*)((char*)(call_10_1) + 0x1f) = 0;
        auto vcall_10_2 = arg0->vfunc_7(3, 1);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &local_20, 16, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x812b84..0x812e60: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x812fac (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_812fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x18) == *(int64_t*)((char*)(arg0) + 0x20));
        // 0x812fac..0x812fbc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x812fbc (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_812fbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x23 != x20) {
            loc_813008: // loop header
            auto call_1_1 = sub_5ab660(x20, sp);
            if (((call_1_1) & 1) == 0) {
                x20 = (int64_t)((x20 + 8));
                if (x23 != x20) goto loc_813008;
            }
            if (x23 != x20) {
                x21 = (int64_t)((x20 + 8));
                if (x21 != x23) {
                    do {
                        auto call_5_1 = sub_5ab660(x21, sp);
                        if (((call_5_1) & 1) == 0) {
                            sub_14d91c8(x20, x21);
                            x20 = (int64_t)((x20 + 8));
                        }
                        x21 = (int64_t)((x21 + 8));
                    } while (x23 != x21);
                }
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 != x21) {
            x8 = (int64_t)((x21 - x20));
            if ((x20 + x8) != x21) {
                x21 = (int64_t)((x21 - (((int64_t)(x8) >> 3) << 3)));
                x23 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                do {
                    sub_14d91c8(x20, (x20 + x23));
                    x20 = (int64_t)((x20 + 8));
                } while (x21 != x20);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            }
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
        }
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x812fbc..0x81311c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x814598 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_814598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_GridItemGravestone;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x814598..0x8146d4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x814b5c (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_814b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x814b5c..0x814b78: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x814b78 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_814b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x814b78..0x814b94: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1266af0 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1266af0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1266af0..0x1266af4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23a16d8) ---
    //   [0] 0x8129f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x812b7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x813e68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x813edc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x812e60  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7c5784  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
