// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectableWorldKey | VTable: 0x2491b10 (65 virtual slots) | type_info 0x2491d50 | sizeof: 0x1c8 (456 bytes)
// C++ name: CollectableWorldKey
// Inheritance (RTTI primary bases): CollectableWorldKey -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x2491d28 (offset_to_top -16, 4 slots): 0x10c7554, 0x10c755c, 0x628260, 0x6503d0
#pragma once
#include "../../arm64_intrinsics.h"

class CollectableWorldKey : public Collectable {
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

    // vtable[0] @ 0x10c7468 (100 bytes, 25 instructions)
    // strings: ["CollectableWorldKey"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a540));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a540) = call_1_1;
            auto call_1_2 = Collectable_getRtClass_0x64c3a8();
            call_1_1->vfunc_8("CollectableWorldKey", call_1_2, &CollectableWorldKey_construct_0x10c74cc);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a540));
        }
        return x0;
        // 0x10c7468..0x10c74cc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10c7524 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10c7524..0x10c752c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10c7530 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Collectable_vfunc_2_0x64e0a0(this);
        return operator_delete@plt(this);
        // 0x10c7530..0x10c7554: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x10c752c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10c752c..0x10c7530: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10c7404 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto CollectableWorldKey_getRtClass_0x10c7404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a540));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a540) = call_1_1;
            auto call_1_2 = Collectable_getRtClass_0x64c3a8();
            call_1_1->vfunc_8("CollectableWorldKey", call_1_2, &CollectableWorldKey_construct_0x10c74cc);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a540));
        }
        return x0;
        // 0x10c7404..0x10c7468: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10c74cc (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto CollectableWorldKey_construct_0x10c74cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(456);
        sub_64df10();
        *(int64_t*)(call_0_1) = &vtable_CollectableWorldKey;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_CollectableWorldKey + 552);
        return call_0_1;
        // 0x10c74cc..0x10c7524: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10c7554 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto CollectableWorldKey_0x10_vfunc_0_0x10c7554(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Collectable_vfunc_2_0x64e0a0((this - 16));
        // 0x10c7554..0x10c755c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c755c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto CollectableWorldKey_0x10_vfunc_1_0x10c755c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Collectable_vfunc_2_0x64e0a0((this - 16));
        return operator_delete@plt((this - 16));
        // 0x10c755c..0x10c7584: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (65 slots of 0x2491b10) ---
    //   [0] 0x10c7468  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10c7524  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x64e0a0  inherited, implemented by Collectable; introduced by Sexy::RtObject
    //   [3] 0x10c7530  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x64f68c  inherited, implemented by Collectable; introduced by Collectable
    //   [51] 0x64f998  inherited, implemented by Collectable; introduced by Collectable
    //   [52] 0x65005c  inherited, implemented by Collectable; introduced by Collectable
    //   [53] 0x10c752c  own implementation (rendered above); introduced by Collectable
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
