// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: GridItemSacrificeTile | VTable: 0x0d0830 (50 virtual slots) | type_info 0x0d09c0 | sizeof: 0x148 (328 bytes)
// C++ name: GridItemSacrificeTile
// Inheritance (RTTI primary bases): GridItemSacrificeTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
#pragma once
#include "../arm64_intrinsics.h"

class GridItemSacrificeTile : public GridItemAnimation {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (GridItem :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    int64_t m_conditionTracker; // +0x80 (GridItem :: GridItemConditionTracker, default={"m_conditionFlags":[],"m_conditions":[]})
    uint64_t m_type; // +0x110 (GridItem :: RtWeakPtr<RtObject>)
    float m_health; // +0x118 (GridItem :: float, default=0)
    float m_healthMax; // +0x11c (GridItem :: float, default=0)
    int64_t m_gridLocation; // +0x120 (GridItem :: Point, default={"mX":0,"mY":0})
    bool m_hasLinkedAnimRig; // +0x130 (GridItemAnimation :: bool, default=false)
    uint64_t m_animRig; // +0x138 (GridItemAnimation :: RtWeakPtr<RtObject>)
    int32_t m_sunCount; // +0x140 (GridItemSacrificeTile :: long, default=0)
    bool m_reachedLimit; // +0x144 (GridItemSacrificeTile :: bool, default=false)

    // vtable[0] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x048f0c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f0c..0x48f10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x048f14 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f14..0x48f18: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x048f18 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f18..0x48f1c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x048f1c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f1c..0x48f20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x048f20 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f20..0x48f24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x048f24 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f24..0x48f28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x04b964 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b964..0x4b968: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x04b968 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b968..0x4b96c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x04b96c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b96c..0x4b970: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x04b970 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b970..0x4b974: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x04b974 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b974..0x4b978: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x04b978 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b978..0x4b97c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x04b97c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b97c..0x4b980: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x04b980 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b980..0x4b984: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x04b984 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b984..0x4b988: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x04b988 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b988..0x4b98c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x04b98c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b98c..0x4b990: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x04b990 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b990..0x4b994: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x04b994 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b994..0x4b998: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x04b998 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b998..0x4b99c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x04b99c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b99c..0x4b9a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x04b9a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9a0..0x4b9a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x04b9a4 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9a4..0x4b9a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x04b9a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9a8..0x4b9ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x04b9ac (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9ac..0x4b9b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x04b9b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9b0..0x4b9b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x04b9b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9b4..0x4b9b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x04b9b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9b8..0x4b9bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x04b9bc (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9bc..0x4b9c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x04b9c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9c0..0x4b9c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x04b9c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9c4..0x4b9c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x04b9c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9c8..0x4b9cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x04b9cc (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9cc..0x4b9d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x04b9d0 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9d0..0x4b9d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x04b9d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9d4..0x4b9d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x04b9d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9d8..0x4b9dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x04b9dc (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9dc..0x4b9e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x04b9e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9e0..0x4b9e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x04b9e4 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9e4..0x4b9e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x04b9e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9e8..0x4b9ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x04b9ec (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9ec..0x4b9f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[48] @ 0x04b9f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9f0..0x4b9f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x04b9f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4b9f4..0x4b9f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x05b3cc (264 bytes, 66 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_5b3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(2)) goto loc_5b450;
            x9 = (int64_t)(*(uint8_t*)((char*)(((x1 + 1) + ((uint64_t)(x8) >> 1))) - 0x1));
            if (((int32_t)(x9)) != 42) goto loc_5b420;
            goto loc_5b428;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if (x9 != 0) {
            x9 = (int64_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x1) + 0x10) + x9)) - 0x1));
            if (((int32_t)(x9)) != 42) {
                loc_5b420:
                if (((int32_t)x9) != 38) goto loc_5b45c;
            }
            loc_5b428:
            std_string_basic_string_ctor@plt(&local_8, x1, 0, ((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x1) + 0x8)) - 1), x1);
            goto loc_5b464;
        }
        loc_5b450:
        local_8 = 0;
        local_18 = 0;
        loc_5b464:
        auto vcall_10_1 = arg0->vfunc_11(&local_8);
        auto vcall_10_2 = arg0->vfunc_8(1, vcall_10_1, 0);
        x19 = (int64_t)(vcall_10_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        loc_5b45c:
        std_string_basic_string_ctor@plt(&local_8);
        goto loc_5b464;
        // 0x5b3cc..0x5b4d4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x05bd2c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto GridItemSacrificeTile_getRtClass_0x5bd2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd71c8));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd71c8) = call_2_1;
        auto call_2_4 = sub_addc0(0x76ce24);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("GridItemSacrificeTile", vcall_2_5, &GridItemSacrificeTile_construct_0x5c670);
        GridItemSacrificeTile_registerClass_0x5c718();
        return *(int64_t*)(&g_data_0xd71c8);
        // 0x5bd2c..0x5bddc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x05c3a0 (720 bytes, 180 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_5c3a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        auto call_0_1 = sub_adcdc(0x5e0af4);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))((arg0 + 272));
        auto call_0_3 = sub_adcdc(0x5e0af4);
        auto vcall_0_4 = ((auto(*)(...))(call_0_3))((vcall_0_2 + 104));
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        x20 = (int64_t)(vcall_0_4);
        x21 = 0;
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_0_4) + 0x160));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_0_4) + 0x168));
        if (*(int64_t*)((char*)(x20) + 0x160) != *(int64_t*)((char*)(x20) + 0x168)) {
            x22 = (int64_t)((sp + 24));
            x26 = (int64_t)((sp + 8));
            loc_5c440:
            *(__int128*)(x26) = *(__int128*)((char*)(x24) + 0x8);
            std_string_basic_string_ctor@plt(x22, (x24 + 24));
            local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x30))));
            x27 = (int64_t)(*(int32_t*)((char*)(x24) + 0x30));
            if (((local_18) & 1) == 0) goto loc_5c428;
            operator_delete@plt(local_28);
            goto loc_5c428;
        }
        do {
            auto call_5_1 = sub_adcdc(0x14ceebc);
            auto vcall_5_2 = ((auto(*)(...))(call_5_1))(call_5_1);
            auto call_5_3 = sub_adcdc(0x1557f98);
            auto vcall_5_4 = ((auto(*)(...))(call_5_3))(vcall_5_2, ((int32_t)x21));
            x0 = (int64_t)(vcall_5_4);
            x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x160));
            x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x168));
            if (x24 != x25) {
                x21 = (int64_t)(((int32_t)x0));
                x22 = (int64_t)((sp + 24));
                x26 = (int64_t)((sp + 8));
                loc_5c4dc:
                *(__int128*)(x26) = *(__int128*)((char*)(x24) + 0x8);
                std_string_basic_string_ctor@plt(x22, (x24 + 24));
                local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x30))));
                x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x24) + 0x30)))));
                if (((int32_t)(x21)) > 0) {
                    if (((local_18) & 1) == 0) goto loc_5c4c8;
                    operator_delete@plt(local_28);
                    goto loc_5c4c8;
                }
                std_string_operator@plt(&local_38, x22);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                sub_49cec(sp);
            }
            loc_5c548:
            sub_af9ac(*(int64_t*)((char*)(arg0) + 0x120));
            if (((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40) != 0) {
                s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x120))); // 0x5c570
                s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x124))); // 0x5c574
                sub_aee4c(&local_38, 0, 1, s0, s1);
            }
            auto call_16_1 = sub_ae874();
            auto call_16_2 = sub_adcdc(0xaacd9c);
            auto v16_3 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x158))))));
            ((auto(*)(...))(call_16_2))(call_16_1, (arg0 + 24), v16_3, 0, 1, 0, /* sret_x8= */ sp);
            auto call_16_5 = sub_adcdc(0x8aeb28);
            auto vcall_16_6 = ((auto(*)(...))(call_16_5))(arg0);
            x0 = (int64_t)(vcall_16_6);
            if (((local_38) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_17_1);
            }
            return x0;
            loc_5c428: // loop header
            sub_49cec(sp);
            x21 = (int64_t)((((int32_t)x27) + ((int32_t)x21)));
            x24 = (int64_t)((x24 + 56));
        } while (x25 == x24);
        goto loc_5c440;
        loc_5c4c8: // loop header
        sub_49cec(sp);
        x24 = (int64_t)((x24 + 56));
        if (x25 == x24) goto loc_5c548;
        goto loc_5c4dc;
        // 0x5c3a0..0x5c670: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x05c670 (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto GridItemSacrificeTile_construct_0x5c670(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(328);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xe0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xf0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x100) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x110) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x120) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x130) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = &vtable_AttachedEffectManager;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)(call_0_1) = &vtable_GridItemSacrificeTile;
        *(int32_t*)((char*)(call_0_1) + 0x140) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x144) = 0;
        auto call_0_2 = sub_addc0(0x76d2f8);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd71c0));
        return call_0_1;
        // 0x5c670..0x5c718: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x05c718 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto GridItemSacrificeTile_registerClass_0x5c718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                std::string sso_8 = "GridItemSacrificeTile";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &GridItemSacrificeTile_buildSymbols_0x5c7dc, 328, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5c718..0x5c7dc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x05c7dc (876 bytes, 219 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto GridItemSacrificeTile_buildSymbols_0x5c7dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd71c8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x1c8) = call_1_1;
            auto call_1_4 = sub_addc0(0x76ce24);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("GridItemSacrificeTile", vcall_1_5, &GridItemSacrificeTile_construct_0x5c670);
            GridItemSacrificeTile_registerClass_0x5c718();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1c8));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_0 = "GridItemAnimation";
        auto vcall_2_2 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(6, 4);
        sso_0 = "m_sunCount";
        arg0->vfunc_13(arg1, sp, 320, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        sso_0 = "m_reachedLimit";
        arg0->vfunc_13(arg1, sp, 324, vcall_6_1);
        auto call_8_1 = sub_adcdc(0xc581c8);
        sub_a8104(0x2376668, g_data_0x5c3a0, 0, 0, 1, call_8_1, /* sret_x8= */ sp);
        *(__int128*)(g_data_0xd5c70) = *(__int128*)(&local_8);
        *(__int128*)((char*)(g_data_0xd5c70) + 0x10) = *(__int128*)(&local_18);
        *(int64_t*)((char*)(g_data_0xd5c70) + 0x20) = local_28;
        auto vcall_8_3 = arg0->vfunc_7(2, 0);
        sso_0 = "const std::string&";
        auto call_8_4 = sub_5b3cc(arg0, sp);
        x22 = (int64_t)(vcall_8_3);
        x23 = (int64_t)(call_8_4);
        auto call_10_1 = sub_b041c(arg0, 6, arg1, x22, 1, x23);
        sso_0 = "onSummonEnd";
        arg0->vfunc_15(arg1, sp, &vtable_Sexy_DelegateBase, call_10_1, 0);
        auto vcall_12_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_12_1;
        // 0x5c7dc..0x5cb48: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
    }

    // helper @ 0x0a8104 (116 bytes, 29 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_a8104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x28) = 0;
        *(__int128*)((char*)(sret_x8) + 0x18) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x8) = 0.0;
        *(int64_t*)(sret_x8) = &vtable_Sexy_DelegateBase;
        auto call_0_1 = sub_adcdc();
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = arg1;
        *(int64_t*)((char*)(sret_x8) + 0x18) = arg3;
        *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)(((int32_t)(arg4))));
        *(int32_t*)((char*)(sret_x8) + 0x10) = ((int32_t)((((int32_t)(((int32_t)(arg2)))) & 1)));
        *(int64_t*)((char*)(sret_x8) + 0x28) = arg5;
        return call_0_1;
        // 0xa8104..0xa8178: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0ae874 (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_ae874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x2593760);
        return *(int64_t*)((char*)(*(int64_t*)(call_0_1)) + 0x9a8);
        // 0xae874..0xae894: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0aee4c (156 bytes, 39 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_aee4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        *(__int128*)(&local_0) = *(__int128*)(g_data_0x26dce);
        auto call_0_1 = sub_adcdc(0x256ad20);
        auto call_0_2 = sub_adcdc(0x9bb46c);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(*(int64_t*)(call_0_1), ((int32_t)(farg0)), ((int32_t)(farg1)), arg0, sp);
        x0 = (int64_t)(vcall_0_3);
        return x0;
        // 0xaee4c..0xaeee8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x0af9ac (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_af9ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg0);
        auto call_0_1 = sub_adcdc(0x256ad20);
        auto call_0_2 = sub_adcdc(0x9b9c18);
        auto vcall_0_3 = ((auto(*)(...))(call_0_2))(*(int64_t*)(call_0_1), &local_8);
        x0 = (int64_t)(vcall_0_3);
        if (x0 != 0) {
            auto call_1_1 = sub_adcdc(0x1336828);
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
        }
        return x0;
        // 0xaf9ac..0xafa10: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x0b041c (100 bytes, 25 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_b041c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x161be6c);
        return ((auto(*)(...))(call_0_1))(arg0, ((int32_t)(((int32_t)(arg1)))), arg2, arg3, ((int32_t)(((int32_t)(arg4)))), arg5);
        // 0xb041c..0xb0480: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x0d0830) ---
    //   [0] 0x048f08  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [1] 0x048f08  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [2] 0x048f08  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [3] 0x048f0c  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [4] 0x048f10  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [5] 0x048f10  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [6] 0x048f10  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [7] 0x048f10  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [8] 0x048f14  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [9] 0x048f18  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [10] 0x048f1c  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [11] 0x048f20  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [12] 0x048f24  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [13] 0x04b964  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [14] 0x04b968  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [15] 0x04b96c  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [16] 0x04b970  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [17] 0x04b974  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [18] 0x04b978  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [19] 0x04b97c  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [20] 0x04b980  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [21] 0x04b984  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [22] 0x04b988  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [23] 0x04b98c  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [24] 0x04b990  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [25] 0x04b994  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [26] 0x04b998  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [27] 0x04b99c  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [28] 0x04b9a0  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [29] 0x04b9a4  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [30] 0x04b9a8  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [31] 0x04b9ac  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [32] 0x04b9b0  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [33] 0x04b9b4  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [34] 0x04b9b8  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [35] 0x04b9bc  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [36] 0x04b9c0  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [37] 0x04b9c4  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [38] 0x04b9c8  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [39] 0x04b9cc  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [40] 0x04b9d0  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [41] 0x04b9d4  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [42] 0x04b9d8  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [43] 0x04b9dc  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [44] 0x04b9e0  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [45] 0x04b9e4  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [46] 0x04b9e8  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [47] 0x04b9ec  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [48] 0x04b9f0  own implementation (rendered above); introduced by GridItemSacrificeTile
    //   [49] 0x04b9f4  own implementation (rendered above); introduced by GridItemSacrificeTile
};
