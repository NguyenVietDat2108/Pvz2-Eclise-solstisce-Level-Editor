// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentZombieWhackTouch | VTable: 0x23a2e60 (17 virtual slots) | type_info 0x23a2ef0 | sizeof: 0x48 (72 bytes)
// C++ name: ComponentZombieWhackTouch
// Inheritance (RTTI primary bases): ComponentZombieWhackTouch -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentZombieWhackTouch : public ComponentBase {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_name; // +0x10 (ComponentBase :: std::string, default="")
    char* m_name_data; // +0x20 (ComponentBase::m_name.__data_ :: char*)
    int32_t m_state; // +0x28 (ComponentBase :: long, default=0)
    uint64_t m_owner; // +0x30 (ComponentBase :: RtWeakPtr<RtObject>)
    float m_currentHitFraction; // +0x3c (ComponentZombieWhackTouch :: float)

    // vtable[0] @ 0x828dc8 (104 bytes, 26 instructions)
    // strings: ["ComponentZombieWhackTouch"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571a50) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentZombieWhackTouch", call_1_2, &ComponentZombieWhackTouch_construct_0x828e30);
            ComponentZombieWhackTouch_registerClass_0x828ecc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a50));
        }
        return x0;
        // 0x828dc8..0x828e30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x828fac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x828fac..0x828fb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8298bc (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x8298bc..0x82990c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x829244 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x829330);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(call_0_1, &local_38, 3, sp, &local_8);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x829244..0x829330: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x82959c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(this);
        return sub_ab20e8(call_0_1, this);
        // 0x82959c..0x8295c0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x829238 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x829238..0x82923c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x82923c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x82923c..0x829240: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x829240 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x829240..0x829244: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x828d60 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ComponentZombieWhackTouch_getRtClass_0x828d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571a50) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentZombieWhackTouch", call_1_2, &ComponentZombieWhackTouch_construct_0x828e30);
            ComponentZombieWhackTouch_registerClass_0x828ecc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a50));
        }
        return x0;
        // 0x828d60..0x828dc8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x828e30 (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ComponentZombieWhackTouch_construct_0x828e30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ComponentBase;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 48));
        *(int64_t*)(call_0_1) = &vtable_ComponentZombieWhackTouch;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        return call_0_1;
        // 0x828e30..0x828ecc: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x828ecc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ComponentZombieWhackTouch_registerClass_0x828ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ComponentZombieWhackTouch") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentZombieWhackTouch");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ComponentZombieWhackTouch_buildSymbols_0x828fb4, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x828ecc..0x828fac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x828fb4 (516 bytes, 129 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ComponentZombieWhackTouch_buildSymbols_0x828fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571a50));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571a50) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentZombieWhackTouch", call_1_2, &ComponentZombieWhackTouch_construct_0x828e30);
            ComponentZombieWhackTouch_registerClass_0x828ecc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571a50));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571a50));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571a50) = call_3_1;
            auto call_3_2 = ComponentBase_getRtClass_0x63df08();
            call_3_1->vfunc_8("ComponentZombieWhackTouch", call_3_2, &ComponentZombieWhackTouch_construct_0x828e30);
            ComponentZombieWhackTouch_registerClass_0x828ecc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571a50));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ComponentBase";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_currentHitFraction";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 60, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x828fb4..0x8291b8: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x829330 (620 bytes, 155 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_829330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x8 == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_8293a4;
            }
            if (x8 == *(int64_t*)(arg1)) {
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) - 3)))) <= (uint64_t)(1)) {
                    *(int64_t*)((char*)(arg0) + 0x40) = 0;
                    x21 = 0;
                    goto loc_82953c;
                }
            }
        }
        loc_829538:
        x21 = 0;
        loc_82953c:
        return ((int32_t)x21);
        loc_8293a4:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0x8293b0
        auto call_6_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0x8293c8
        auto call_6_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 48));
        d8 = (double)(call_6_1);
        d9 = (double)(call_6_2);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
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
        x21 = (int64_t)(((int32_t)(s9)));
        if (((int32_t)x8) <= ((int32_t)(x21))) {
            x12 = (int64_t)(((int32_t)(s8)));
            if (((int32_t)x9) <= ((int32_t)(x12))) {
                if (((int32_t)((((int32_t)x9) + ((int32_t)x10)))) > ((int32_t)x12)) {
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if (((int32_t)((((int32_t)x8) + ((int32_t)x11)))) <= ((int32_t)x21)) goto loc_829538;
                    *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)(arg1);
                    auto call_17_1 = sub_ce4d8c();
                    auto call_17_2 = MinigameWhackAZombieModule_getRtClass_0x11f1be8();
                    auto call_17_3 = sub_a84a1c(*(int64_t*)((char*)(call_17_1) + 0x3e0), call_17_2);
                    auto call_17_4 = sub_11f2934();
                    nzcv = arm64_fcmp_nzcv((call_17_4 + *(float*)((char*)(arg0) + 0x3c)), 1.0f); // 0x8294f0
                    *(float*)((char*)(arg0) + 0x3c) = (call_17_4 + *(float*)((char*)(arg0) + 0x3c));
                    x20 = (int64_t)(call_17_3);
                    s0 = (float)((call_17_4 + *(float*)((char*)(arg0) + 0x3c)));
                    s8 = (float)(1.0f);
                    if (s0 >= s8) {
                        s9 = (float)(-1.0f);
                        do {
                            *(float*)((char*)(arg0) + 0x3c) = (s0 + s9);
                            sub_82961c(arg0);
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x3c), s8); // 0x829514
                            s0 = (float)(*(float*)((char*)(arg0) + 0x3c));
                        } while (s0 >= s8);
                    }
                    sub_11f28c8(x20, 1);
                    x21 = 1;
                    goto loc_82953c;
                }
            }
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_829538;
        // 0x829330..0x82959c: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x82961c (672 bytes, 168 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82961c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 48));
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x20 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                RtWeakPtr_Reset_0x14d9154(sp);
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x7c))) == 0) goto loc_829718;
                auto call_7_1 = sub_c47024(x20, 1);
                x0 = (int64_t)(call_7_1);
                goto loc_8296f4;
            }
        }
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_1);
        loc_8296f4: // loop header
        return x0;
        loc_829718:
        local_8 = 0;
        memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
        x20->vfunc_35(&local_8);
        arg0->vfunc_16();
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x28) = 2;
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
                goto loc_8297b4;
            }
            x0 = (int64_t)(arg0);
            loc_8297b4:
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
        if (x0 == 0) goto loc_8296f4;
        auto call_27_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_27_1);
        goto loc_8296f4;
        // 0x82961c..0x8298bc: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 49 basic blocks (3 unwind)
    }

    // helper @ 0x82990c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82990c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x82990c..0x829928: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc47024 (520 bytes, 130 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0;
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            auto vcall_1_1 = arg0->vfunc_85(*(float*)((char*)(arg0) + 0x80));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35758);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x80))));
            x23 = (int64_t)(*(int64_t*)(0x2513070));
            x25 = (int64_t)(*(int64_t*)(vcall_1_2));
            x27 = (int64_t)(*(int64_t*)((char*)(vcall_1_2) + 0x8));
            if (x25 != x27) {
                do {
                    x25->vfunc_5(arg0, arg1);
                    x25 = (int64_t)((x25 + 48));
                } while (x27 != x25);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
            }
            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x23);
            }
            *(int64_t*)((char*)(arg0) + 0x7c) = 0;
            auto vcall_6_1 = arg0->vfunc_187(((int32_t)x19), ((int32_t)x22));
            x19 = (int64_t)(vcall_6_1);
            if (x19 == 0) goto loc_c471c8;
            sub_899048(x19, 2, 1);
            sub_899048(x19, 4, (((int32_t)x21) & 1));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) == 0) goto loc_c471c8;
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        sub_89986c(x19, *(float*)((char*)(x20) + 0x22c));
        goto loc_c471c8;
        // 0xc47024..0xc4722c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x11f28c8 (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f28c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1)));
        auto call_0_1 = sub_5f5ebc(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x48));
        if (((int32_t)(x8)) >= 1) {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x80));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x88) - x9)) >> 2)) >= (uint64_t)(x8)) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) > ((int32_t)(*(int32_t*)((char*)(x9) + (x8 << 2))))) {
                    *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)((((int32_t)x8) - 1)));
                    *(int32_t*)((char*)(arg0) + 0x4c) = 0;
                }
            }
        }
        return x0;
        // 0x11f28c8..0x11f292c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11f2934 (44 bytes, 11 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f2934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc(arg0);
        return call_0_1;
        // 0x11f2934..0x11f2960: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x23a2e60) ---
    //   [0] 0x828dc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x828fac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x63fc08  inherited, implemented by ComponentBase; introduced by Sexy::RtObject
    //   [3] 0x8298bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x829244  own implementation (rendered above); introduced by GameObject
    //   [8] 0x82959c  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x829238  own implementation (rendered above); introduced by ComponentBase
    //   [14] 0x82923c  own implementation (rendered above); introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x829240  own implementation (rendered above); introduced by ComponentBase
};
