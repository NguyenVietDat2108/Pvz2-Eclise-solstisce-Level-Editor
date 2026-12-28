// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossDarkWalkActionHandler | VTable: 0x23e37c8 (19 virtual slots) | type_info 0x23e3860 | sizeof: 0x68 (104 bytes)
// C++ name: ZombossDarkWalkActionHandler
// Inheritance (RTTI primary bases): ZombossDarkWalkActionHandler -> ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossDarkWalkActionHandler : public ZombossWalkActionHandler {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int64_t m_walkTarget; // +0x24 (ZombossWalkActionHandler :: Point, default={"mX":0,"mY":0})
    int32_t m_walkDirection; // +0x2c (ZombossWalkActionHandler :: long)
    int64_t m_movementCurves; // +0x30 (ZombossWalkActionHandler :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    float m_nextStepTime; // +0x60 (ZombossDarkWalkActionHandler :: float)

    // vtable[0] @ 0xb04bb8 (104 bytes, 26 instructions)
    // strings: ["ZombossDarkWalkActionHandler"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579960));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579960) = call_1_1;
            auto call_1_2 = ZombossWalkActionHandler_getRtClass_0x6fbcb8();
            call_1_1->vfunc_8("ZombossDarkWalkActionHandler", call_1_2, &ZombossDarkWalkActionHandler_construct_0xb04c20);
            ZombossDarkWalkActionHandler_registerClass_0xb04ccc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579960));
        }
        return x0;
        // 0xb04bb8..0xb04c20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb04dac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb04dac..0xb04db4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc01abc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombossWalkActionHandler_vfunc_2_0x709048(this);
        return operator_delete@plt(this);
        // 0xc01abc..0xc01ae0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xb04fb8 (180 bytes, 45 instructions)
    // strings: ["ZombieZombossMech"]
    // floats: [0.45]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        }
        auto call_4_1 = ZombossWalkActionHandler_vfunc_16_0x6fc278(this);
        this->m_nextStepTime = (((ZombieZombossMech*)(x20))->m_zombossScaledTime + 0.45f);
        return call_4_1;
        // 0xb04fb8..0xb0506c: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xb0506c (404 bytes, 101 instructions)
    // strings: ["ZombieZombossMech","Play_Zomb_DarkAges_Zomboss_FS"]
    // floats: [0.9,0.15]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        }
        auto call_4_1 = ZombossWalkActionHandler_vfunc_17_0x6fc814(this);
        nzcv = arm64_fcmp_nzcv(this->m_nextStepTime, ((ZombieZombossMech*)(x20))->m_zombossScaledTime); // 0xb05100
        x0 = (int64_t)(call_4_1);
        s0 = (float)(((ZombieZombossMech*)(x20))->m_zombossScaledTime);
        if (this->m_nextStepTime < s0) {
            this->m_nextStepTime = (s0 + 0.9f);
            Get_ShakeBoard_0xabb580(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0, -10, 0.15f, 0.9f);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_6_1 = operator_new@plt(72);
                memset@plt(call_6_1, 0, 72);
                *(int64_t*)(call_6_1) = &vtable_AudioMgr;
                *(int64_t*)((call_6_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
                auto call_6_3 = operator_new@plt(16);
                *(int32_t*)(call_6_3) = 0;
                *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
                *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            return sub_a38d18(x8, "Play_Zomb_DarkAges_Zomboss_FS", 0);
        }
        return x0;
        // 0xb0506c..0xb05200: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb04b50 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossDarkWalkActionHandler_getRtClass_0xb04b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579960));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579960) = call_1_1;
            auto call_1_2 = ZombossWalkActionHandler_getRtClass_0x6fbcb8();
            call_1_1->vfunc_8("ZombossDarkWalkActionHandler", call_1_2, &ZombossDarkWalkActionHandler_construct_0xb04c20);
            ZombossDarkWalkActionHandler_registerClass_0xb04ccc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579960));
        }
        return x0;
        // 0xb04b50..0xb04bb8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb04c20 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombossDarkWalkActionHandler_construct_0xb04c20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(104);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossDarkWalkActionHandler;
        return call_0_1;
        // 0xb04c20..0xb04ccc: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xb04ccc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossDarkWalkActionHandler_registerClass_0xb04ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ZombossDarkWalkActionHandler") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossDarkWalkActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossDarkWalkActionHandler_buildSymbols_0xb04db4, 104, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb04ccc..0xb04dac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb04db4 (516 bytes, 129 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossDarkWalkActionHandler_buildSymbols_0xb04db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579960));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579960) = call_1_1;
            auto call_1_2 = ZombossWalkActionHandler_getRtClass_0x6fbcb8();
            call_1_1->vfunc_8("ZombossDarkWalkActionHandler", call_1_2, &ZombossDarkWalkActionHandler_construct_0xb04c20);
            ZombossDarkWalkActionHandler_registerClass_0xb04ccc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2579960));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579960));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579960) = call_3_1;
            auto call_3_2 = ZombossWalkActionHandler_getRtClass_0x6fbcb8();
            call_3_1->vfunc_8("ZombossDarkWalkActionHandler", call_3_2, &ZombossDarkWalkActionHandler_construct_0xb04c20);
            ZombossDarkWalkActionHandler_registerClass_0xb04ccc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2579960));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("ZombossWalkActionHandler") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("ZombossWalkActionHandler");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "m_nextStepTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 96, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xb04db4..0xb04fb8: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23e37c8) ---
    //   [0] 0xb04bb8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb04dac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709048  inherited, implemented by ZombossWalkActionHandler; introduced by Sexy::RtObject
    //   [3] 0xc01abc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xb04fb8  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xb0506c  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x6fca60  inherited, implemented by ZombossWalkActionHandler; introduced by ZombieActionHandler
};
