// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossDinoWalkActionHandler | VTable: 0x23e6a58 (19 virtual slots) | type_info 0x23e6af0 | sizeof: 0x68 (104 bytes)
// C++ name: ZombossDinoWalkActionHandler
// Inheritance (RTTI primary bases): ZombossDinoWalkActionHandler -> ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossDinoWalkActionHandler : public ZombossWalkActionHandler {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int64_t m_walkTarget; // +0x24 (ZombossWalkActionHandler :: Point, default={"mX":0,"mY":0})
    int32_t m_walkDirection; // +0x2c (ZombossWalkActionHandler :: long)
    int64_t m_movementCurves; // +0x30 (ZombossWalkActionHandler :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    float m_nextStepTime; // +0x60 (ZombossDinoWalkActionHandler :: float)

    // vtable[0] @ 0xb12724 (104 bytes, 26 instructions)
    // strings: ["ZombossDinoWalkActionHandler"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1e0) = call_1_1;
            auto call_1_2 = ZombossWalkActionHandler_getRtClass_0x6fbcb8();
            call_1_1->vfunc_8("ZombossDinoWalkActionHandler", call_1_2, &ZombossDinoWalkActionHandler_construct_0xb1278c);
            ZombossDinoWalkActionHandler_registerClass_0xb12838();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1e0));
        }
        return x0;
        // 0xb12724..0xb1278c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb12918 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb12918..0xb12920: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc02bd4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombossWalkActionHandler_vfunc_2_0x709048(this);
        return operator_delete@plt(this);
        // 0xc02bd4..0xc02bf8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xb12b24 (180 bytes, 45 instructions)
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
        // 0xb12b24..0xb12bd8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xb12bd8 (244 bytes, 61 instructions)
    // strings: ["ZombieZombossMech"]
    // floats: [0.9,0.15]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        }
        auto call_4_1 = ZombossWalkActionHandler_vfunc_17_0x6fc814(this);
        nzcv = arm64_fcmp_nzcv(this->m_nextStepTime, ((ZombieZombossMech*)(x20))->m_zombossScaledTime); // 0xb12c6c
        x0 = (int64_t)(call_4_1);
        s0 = (float)(((ZombieZombossMech*)(x20))->m_zombossScaledTime);
        if (this->m_nextStepTime < s0) {
            this->m_nextStepTime = (s0 + 0.9f);
            return Get_ShakeBoard_0xabb580(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0, -10, 0.15f, 0.9f);
        }
        return x0;
        // 0xb12bd8..0xb12ccc: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb126bc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossDinoWalkActionHandler_getRtClass_0xb126bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1e0) = call_1_1;
            auto call_1_2 = ZombossWalkActionHandler_getRtClass_0x6fbcb8();
            call_1_1->vfunc_8("ZombossDinoWalkActionHandler", call_1_2, &ZombossDinoWalkActionHandler_construct_0xb1278c);
            ZombossDinoWalkActionHandler_registerClass_0xb12838();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1e0));
        }
        return x0;
        // 0xb126bc..0xb12724: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb1278c (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombossDinoWalkActionHandler_construct_0xb1278c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(call_0_1) = &vtable_ZombossDinoWalkActionHandler;
        return call_0_1;
        // 0xb1278c..0xb12838: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xb12838 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossDinoWalkActionHandler_registerClass_0xb12838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ZombossDinoWalkActionHandler") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossDinoWalkActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossDinoWalkActionHandler_buildSymbols_0xb12920, 104, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb12838..0xb12918: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb12920 (516 bytes, 129 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossDinoWalkActionHandler_buildSymbols_0xb12920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257a1e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1e0) = call_1_1;
            auto call_1_2 = ZombossWalkActionHandler_getRtClass_0x6fbcb8();
            call_1_1->vfunc_8("ZombossDinoWalkActionHandler", call_1_2, &ZombossDinoWalkActionHandler_construct_0xb1278c);
            ZombossDinoWalkActionHandler_registerClass_0xb12838();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257a1e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257a1e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1e0) = call_3_1;
            auto call_3_2 = ZombossWalkActionHandler_getRtClass_0x6fbcb8();
            call_3_1->vfunc_8("ZombossDinoWalkActionHandler", call_3_2, &ZombossDinoWalkActionHandler_construct_0xb1278c);
            ZombossDinoWalkActionHandler_registerClass_0xb12838();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257a1e0));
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
        // 0xb12920..0xb12b24: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23e6a58) ---
    //   [0] 0xb12724  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb12918  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709048  inherited, implemented by ZombossWalkActionHandler; introduced by Sexy::RtObject
    //   [3] 0xc02bd4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xb12b24  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xb12bd8  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x6fca60  inherited, implemented by ZombossWalkActionHandler; introduced by ZombieActionHandler
};
