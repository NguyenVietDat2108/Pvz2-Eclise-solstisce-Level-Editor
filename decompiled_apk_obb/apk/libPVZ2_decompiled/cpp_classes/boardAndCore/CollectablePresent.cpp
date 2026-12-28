// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectablePresent | VTable: 0x23ca528 (65 virtual slots) | type_info 0x23ca760 | sizeof: 0x1c8 (456 bytes)
// C++ name: CollectablePresent
// Inheritance (RTTI primary bases): CollectablePresent -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x23ca740 (offset_to_top -16, 4 slots): 0xa93b20, 0xa93b28, 0x628260, 0x6503d0
#pragma once
#include "../../arm64_intrinsics.h"

class CollectablePresent : public Collectable {
public:
    // Member Fields (34 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    uint64_t m_type; // +0x80 (Collectable :: RtWeakPtr<RtObject>)
    int32_t m_collectableFlags; // +0x88 (Collectable :: long, default=0)
    float m_creationTime; // +0x8c (Collectable :: float)
    float m_stateStartTime; // +0x140 (Collectable :: float, default=3.4028235e+38)
    float m_expirationStartTime; // +0x144 (Collectable :: float, default=3.4028235e+38)
    uint64_t m_renderEffect; // +0x148 (Collectable :: RtWeakPtr<RtObject>)
    float m_fadeOutOnCollectTime; // +0x150 (Collectable :: float, default=3.4028235e+38)
    float m_scale; // +0x154 (Collectable :: float, default=1)
    uint64_t m_rewardSparkleEffect; // +0x158 (Collectable :: RtWeakPtr<RtObject>)
    uint64_t m_rewardRaysEffect; // +0x160 (Collectable :: RtWeakPtr<RtObject>)
    int32_t m_motion; // +0x168 (Collectable :: long, default=0)
    float m_motionStartTime; // +0x16c (Collectable :: float, default=3.4028235e+38)
    float m_newton_velocity; // +0x170 (Collectable :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_newton_acceleration; // +0x17c (Collectable :: SexyVector3, default={"x":0,"y":0,"z":0})
    bool m_newton_stopOnHitGround; // +0x188 (Collectable :: bool, default=false)
    float m_interp_initialPosition; // +0x18c (Collectable :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_interp_finalPosition; // +0x198 (Collectable :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_interp_initialScale; // +0x1a4 (Collectable :: float)
    float m_interp_finalScale; // +0x1a8 (Collectable :: float)
    float m_interp_duration; // +0x1ac (Collectable :: float)
    int32_t m_interp_method; // +0x1b0 (Collectable :: long, default=0)
    float m_drunk_motionAngle; // +0x1b4 (Collectable :: float, default=0)
    float m_drunk_motionTurnAngle; // +0x1b8 (Collectable :: float, default=0)
    float m_drunk_motionTurnAngleSpeed; // +0x1bc (Collectable :: float, default=0)
    float m_drunk_motionSpeed; // +0x1c0 (Collectable :: float, default=100)
    bool m_drunk_motionPushToCenter; // +0x1c4 (Collectable :: bool, default=false)

    // vtable[0] @ 0xa93608 (104 bytes, 26 instructions)
    // strings: ["CollectablePresent"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577f08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577f08) = call_1_1;
            auto call_1_2 = Collectable_getRtClass_0x64c3a8();
            call_1_1->vfunc_8("CollectablePresent", call_1_2, &CollectablePresent_construct_0xa93670);
            CollectablePresent_registerClass_0xa936c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577f08));
        }
        return x0;
        // 0xa93608..0xa93670: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa93790 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa93790..0xa93798: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa93afc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Collectable_vfunc_2_0x64e0a0(this);
        return operator_delete@plt(this);
        // 0xa93afc..0xa93b20: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xa93a18 (192 bytes, 48 instructions)
    // floats: [1.6104062295e-314,5.49408334e-315,45,65,-300]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_1c = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_a93924(this);
        if (((call_0_1) & 1) != 0) {
            *(float*)(&local_18) = -50.0f;
            *(float*)(&local_1c) = 0.0f;
            *(float*)(&local_8) = 50.0f;
            *(float*)(&local_c) = 0.0f;
            sub_650a24(this, &local_18, &local_8, 45.0f, 65.0f, -300.0f);
        } else {
            sub_650b5c(this);
        }
        sub_650034(this, 1);
        auto call_3_2 = sub_650244(this, 1);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0xa93a18..0xa93ad8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x650244 (40 bytes, 10 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x88));
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0x88) = ((int32_t)((((int32_t)x8) | 8)));
            *(int32_t*)((char*)(x0) + 0x144) = 0x7f7fffff;
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x88) = ((int32_t)((((int32_t)x8) & 0xfffffff7)));
        return x0;
        // 0x650244..0x65026c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x650a24 (312 bytes, 78 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        auto call_0_1 = sub_14a4210(arg0);
        *(float*)(&local_10) = (call_0_1 + *(float*)((char*)(arg0) + 0x20));
        arg0->vfunc_13(&local_8);
        auto call_0_3 = sub_14a4210(*(float*)(arg1), *(float*)(arg2));
        auto call_0_4 = sub_14a4210(*(float*)((char*)(arg1) + 0x4), *(float*)((char*)(arg2) + 0x4), *(float*)((char*)(arg1) + 0x4));
        auto call_0_5 = sub_14a4210(*(float*)((char*)(arg1) + 0x8), *(float*)((char*)(arg2) + 0x8), *(float*)((char*)(arg1) + 0x8));
        *(int32_t*)((char*)(arg0) + 0x168) = 1;
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = 1;
        d9 = (double)(call_0_3);
        d10 = (double)(call_0_4);
        d11 = (double)(call_0_5);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0x170) = s9;
        *(float*)((char*)(arg0) + 0x174) = s10;
        *(float*)((char*)(arg0) + 0x178) = s11;
        *(int32_t*)((char*)(arg0) + 0x180) = 0;
        *(int32_t*)((char*)(arg0) + 0x17c) = 0;
        *(float*)((char*)(arg0) + 0x184) = farg2;
        *(uint8_t*)((char*)(arg0) + 0x188) = ((int32_t)x21);
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
        return x0;
        // 0x650a24..0x650b5c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x650b5c (140 bytes, 35 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_1c = 0, local_8 = 0, local_c = 0;
        *(float*)(&local_18) = -50.0f;
        *(float*)(&local_1c) = 0.0f;
        *(float*)(&local_8) = 50.0f;
        *(float*)(&local_c) = 0.0f;
        auto call_0_1 = sub_650a24(arg0, &local_18, &local_8, 45.0f, 65.0f, -600.0f);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x650b5c..0x650be8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa935a0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto CollectablePresent_getRtClass_0xa935a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577f08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577f08) = call_1_1;
            auto call_1_2 = Collectable_getRtClass_0x64c3a8();
            call_1_1->vfunc_8("CollectablePresent", call_1_2, &CollectablePresent_construct_0xa93670);
            CollectablePresent_registerClass_0xa936c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577f08));
        }
        return x0;
        // 0xa935a0..0xa93608: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa93670 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto CollectablePresent_construct_0xa93670(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(456);
        sub_64df10();
        *(int64_t*)(call_0_1) = &vtable_CollectablePresent;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_CollectablePresent + 552);
        return call_0_1;
        // 0xa93670..0xa936c8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa936c8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto CollectablePresent_registerClass_0xa936c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CollectablePresent";
                auto vcall_2_1 = x0->vfunc_5(sp, &CollectablePresent_buildSymbols_0xa93798, 456, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa936c8..0xa93790: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa93798 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto CollectablePresent_buildSymbols_0xa93798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577f08));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577f08) = call_1_1;
            auto call_1_2 = Collectable_getRtClass_0x64c3a8();
            call_1_1->vfunc_8("CollectablePresent", call_1_2, &CollectablePresent_construct_0xa93670);
            CollectablePresent_registerClass_0xa936c8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577f08));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577f08));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577f08) = call_3_1;
            auto call_3_2 = Collectable_getRtClass_0x64c3a8();
            call_3_1->vfunc_8("CollectablePresent", call_3_2, &CollectablePresent_construct_0xa93670);
            CollectablePresent_registerClass_0xa936c8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577f08));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Collectable";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xa93798..0xa93924: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa93924 (244 bytes, 61 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a93924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x159))) != 0));
        return ((int32_t)x19);
        // 0xa93924..0xa93a18: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xa93b20 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto CollectablePresent_0x10_vfunc_0_0xa93b20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Collectable_vfunc_2_0x64e0a0((this - 16));
        // 0xa93b20..0xa93b28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa93b28 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto CollectablePresent_0x10_vfunc_1_0xa93b28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Collectable_vfunc_2_0x64e0a0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xa93b28..0xa93b50: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (65 slots of 0x23ca528) ---
    //   [0] 0xa93608  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa93790  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x64e0a0  inherited, implemented by Collectable; introduced by Sexy::RtObject
    //   [3] 0xa93afc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x64e9d4  inherited, implemented by Collectable; introduced by GameObject
    //   [8] 0x64eb00  inherited, implemented by Collectable; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x5b0634  inherited, implemented by Collectable; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x64f590  inherited, implemented by Collectable; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x64f0fc  inherited, implemented by Collectable; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x6502dc  inherited, implemented by Collectable; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x5b06a0  inherited, implemented by Collectable; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0xa93a18  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0x64f68c  inherited, implemented by Collectable; introduced by Collectable
    //   [51] 0x64f998  inherited, implemented by Collectable; introduced by Collectable
    //   [52] 0x65005c  inherited, implemented by Collectable; introduced by Collectable
    //   [53] 0x5b06b4  inherited, implemented by Collectable; introduced by Collectable
    //   [54] 0x650fc0  inherited, implemented by Collectable; introduced by Collectable
    //   [55] 0x651f10  inherited, implemented by Collectable; introduced by Collectable
    //   [56] 0x652758  inherited, implemented by Collectable; introduced by Collectable
    //   [57] 0x5b06b8  inherited, implemented by Collectable; introduced by Collectable
    //   [58] 0x64f804  inherited, implemented by Collectable; introduced by Collectable
    //   [59] 0x64f2e0  inherited, implemented by Collectable; introduced by Collectable
    //   [60] 0x64f2e4  inherited, implemented by Collectable; introduced by Collectable
    //   [61] 0x64f490  inherited, implemented by Collectable; introduced by Collectable
    //   [62] 0x64f584  inherited, implemented by Collectable; introduced by Collectable
    //   [63] 0x64f588  inherited, implemented by Collectable; introduced by Collectable
    //   [64] 0x64f58c  inherited, implemented by Collectable; introduced by Collectable
};
