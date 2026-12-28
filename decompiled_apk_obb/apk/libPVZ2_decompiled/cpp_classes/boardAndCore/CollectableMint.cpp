// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectableMint | VTable: 0x24bbd68 (65 virtual slots) | type_info 0x24bbfa0 | sizeof: 0x1c8 (456 bytes)
// C++ name: CollectableMint
// Inheritance (RTTI primary bases): CollectableMint -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x24bbf80 (offset_to_top -16, 4 slots): 0x12c2cc0, 0x12c2cc8, 0x628260, 0x6503d0
#pragma once
#include "../../arm64_intrinsics.h"

class CollectableMint : public Collectable {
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

    // vtable[0] @ 0x12c297c (100 bytes, 25 instructions)
    // strings: ["CollectableMint"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fb28) = call_1_1;
            auto call_1_2 = Collectable_getRtClass_0x64c3a8();
            call_1_1->vfunc_8("CollectableMint", call_1_2, &CollectableMint_construct_0x12c29e0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb28));
        }
        return x0;
        // 0x12c297c..0x12c29e0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12c2a38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12c2a38..0x12c2a40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12c2c9c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Collectable_vfunc_2_0x64e0a0(this);
        return operator_delete@plt(this);
        // 0x12c2c9c..0x12c2cc0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x12c2c40 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_650b5c(this);
        sub_650034(this, 1);
        sub_65043c(this);
        return sub_650704(this);
        // 0x12c2c40..0x12c2c78: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x12c2b2c (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe660);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = 0x2513070;
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(this);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_3(0x5fe68c);
        *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_5_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(x22));
        x21 = (int64_t)(*(int64_t*)(vcall_5_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_6_1 = x21->vfunc_5(this);
                x0 = (int64_t)(vcall_6_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x20);
        // 0x12c2b2c..0x12c2c40: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe660 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe660..0x5fe664: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe68c (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe68c..0x5fe690: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650704 (204 bytes, 51 instructions, role=helper_d1, classCallers=13)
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

    // helper @ 0x650a24 (312 bytes, 78 instructions, role=helper_d2, classCallers=11)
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

    // helper @ 0x12c2918 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto CollectableMint_getRtClass_0x12c2918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fb28) = call_1_1;
            auto call_1_2 = Collectable_getRtClass_0x64c3a8();
            call_1_1->vfunc_8("CollectableMint", call_1_2, &CollectableMint_construct_0x12c29e0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb28));
        }
        return x0;
        // 0x12c2918..0x12c297c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c29e0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto CollectableMint_construct_0x12c29e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(456);
        sub_64df10();
        *(int64_t*)(call_0_1) = &vtable_CollectableMint;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_CollectableMint + 552);
        return call_0_1;
        // 0x12c29e0..0x12c2a38: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12c2cc0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto CollectableMint_0x10_vfunc_0_0x12c2cc0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Collectable_vfunc_2_0x64e0a0((this - 16));
        // 0x12c2cc0..0x12c2cc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c2cc8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto CollectableMint_0x10_vfunc_1_0x12c2cc8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Collectable_vfunc_2_0x64e0a0((this - 16));
        return operator_delete@plt((this - 16));
        // 0x12c2cc8..0x12c2cf0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (65 slots of 0x24bbd68) ---
    //   [0] 0x12c297c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12c2a38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x64e0a0  inherited, implemented by Collectable; introduced by Sexy::RtObject
    //   [3] 0x12c2c9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [49] 0x12c2c40  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0x64f68c  inherited, implemented by Collectable; introduced by Collectable
    //   [51] 0x64f998  inherited, implemented by Collectable; introduced by Collectable
    //   [52] 0x65005c  inherited, implemented by Collectable; introduced by Collectable
    //   [53] 0x12c2b2c  own implementation (rendered above); introduced by Collectable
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
