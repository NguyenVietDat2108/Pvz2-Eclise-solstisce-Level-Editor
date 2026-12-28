// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Shield | VTable: 0x24d6430 (18 virtual slots) | type_info 0x24d64c0 | sizeof: 0x28 (40 bytes)
// C++ name: Shield
// Inheritance (RTTI primary bases): Shield -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Shield : public GameObject {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_animRig; // +0x10 (Shield :: RtWeakPtr<PlantAnimRig_Shielded>)
    float m_hitpoints; // +0x18 (Shield :: float, default=0)
    int64_t m_props; // +0x1c (Shield :: ShieldProps, default={"Hitpoints":0})
    int32_t m_damageIndex; // +0x24 (Shield :: long, default=-1)

    // vtable[0] @ 0x143a8dc (104 bytes, 26 instructions)
    // strings: ["Shield"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594a18) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("Shield", call_1_2, &Shield_construct_0x143a944);
            ShieldProps_registerClass_0x143a9b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a18));
        }
        return x0;
        // 0x143a8dc..0x143a944: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x143aae8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x143aae8..0x143aaf0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x143bdec (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Shield;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x143bdec..0x143be20: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x143bdac (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Shield;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x143bdac..0x143bde8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x143b424 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_hitpoints = std::bit_cast<float>((int32_t)(((int32_t)(this->m_props))));
        return sub_143b0c8(this);
        // 0x143b424..0x143b430: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x143b430 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_hitpoints = std::bit_cast<float>((int32_t)(0));
        return sub_143b0c8(this);
        // 0x143b430..0x143b438: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x143b390 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_hitpoints = (this->m_hitpoints - farg0);
        return sub_143b0c8(this, (this->m_hitpoints - farg0), this->m_hitpoints);
        // 0x143b390..0x143b3a0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x143b3a0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_14() /* Shield::vfunc_14 */;
        // 0x143b3a0..0x143b3ac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x143bde8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x143bde8..0x143bdec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x143a874 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto Shield_getRtClass_0x143a874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594a18) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("Shield", call_1_2, &Shield_construct_0x143a944);
            ShieldProps_registerClass_0x143a9b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a18));
        }
        return x0;
        // 0x143a874..0x143a8dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x143a944 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto Shield_construct_0x143a944(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_Shield;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(double*)((char*)(call_0_1) + 0x20) = simd_splat_imm(0xffffffff00000000);
        return call_0_1;
        // 0x143a944..0x143a9b8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x143a9b8 (304 bytes, 76 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto ShieldProps_registerClass_0x143a9b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ShieldProps";
                x0->vfunc_5(sp, &ShieldProps_buildSymbols_0x143aaf0, 8, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                local_0 = 12;
                local_10 = 0;
                auto vcall_6_1 = x0->vfunc_5(sp, &Shield_buildSymbols_0x143abc4, 40, 0);
                x0 = (int64_t)(vcall_6_1);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x143a9b8..0x143aae8: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x143aaf0 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto ShieldProps_buildSymbols_0x143aaf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "Hitpoints";
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        auto vcall_0_2 = arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x143aaf0..0x143abc4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x143abc4 (1144 bytes, 286 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto Shield_buildSymbols_0x143abc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594a18));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa18) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("Shield", call_1_2, &Shield_construct_0x143a944);
            ShieldProps_registerClass_0x143a9b8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa18));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa18));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa18) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("Shield", call_3_2, &Shield_construct_0x143a944);
            ShieldProps_registerClass_0x143a9b8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa18));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_hitpoints";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 24, vcall_6_2);
        local_30 = 0;
        local_30 = 14;
        local_18 = 0;
        local_18 = 22;
        local_40 = 0;
        std::string sso_18 = "ShieldProps";
        auto call_8_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 28, call_8_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_damageIndex";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 36, vcall_12_1);
        sso_18 = "m_animRig";
        local_0 = 0;
        local_10 = 0;
        auto call_14_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_14_1) = *(__int128*)("RtWeakPtr<PlantAnimRig_Shielded>");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<PlantAnimRig_Shielded>") + 0x10);
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_14_3 = sub_161b22c(arg0, &local_30);
        auto vcall_14_4 = arg0->vfunc_10(3, call_14_3, 0);
        x21 = (int64_t)(vcall_14_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_16_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 16, x21);
        x0 = (int64_t)(vcall_16_1);
        if (((local_0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x143abc4..0x143b03c: 286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (6 unwind)
    }

    // helper @ 0x143b0c8 (360 bytes, 90 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b0c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 16));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_143b13c;
            }
        }
        x21 = 0;
        loc_143b13c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x21->vfunc_68(*(int32_t*)((char*)(arg0) + 0x20));
        float fv4_3 = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x18)) / *(float*)((char*)(arg0) + 0x1c));
        x0 = (int64_t)(vcall_4_2);
        x8 = (int64_t)(((int32_t)((fv4_3 * ((float)((int32_t)(((int32_t)(vcall_4_2)))))))));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) != ((int32_t)(((int32_t)((fv4_3 * ((float)((int32_t)(((int32_t)(x0))))))))))) {
            *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)x8);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_9_2 = x20->vfunc_69(*(int32_t*)((char*)(arg0) + 0x24), *(int32_t*)((char*)(arg0) + 0x20));
            x0 = (int64_t)(vcall_9_2);
        }
        return x0;
        // 0x143b0c8..0x143b230: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24d6430) ---
    //   [0] 0x143a8dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x143aae8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x143bdec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x143bdac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x143b424  own implementation (rendered above); introduced by Shield
    //   [14] 0x143b430  own implementation (rendered above); introduced by Shield
    //   [15] 0x143b390  own implementation (rendered above); introduced by Shield
    //   [16] 0x143b3a0  own implementation (rendered above); introduced by Shield
    //   [17] 0x143bde8  own implementation (rendered above); introduced by Shield
};
