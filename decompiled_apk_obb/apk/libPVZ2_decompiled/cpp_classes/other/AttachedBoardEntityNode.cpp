// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AttachedBoardEntityNode | VTable: 0x2382490 (4 virtual slots) | type_info 0x23824b0 | sizeof: 0x28 (40 bytes)
// C++ name: AttachedBoardEntityNode
// Inheritance (RTTI primary bases): AttachedBoardEntityNode -> AttachedGameObjectNode
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AttachedBoardEntityNode : public AttachedGameObjectNode {
public:
    // Member Fields (3 RtClass / accessed offsets):
    void* m_name; // +0x8 (AttachedGameObjectNode :: std::string)
    char* m_name_data; // +0x18 (AttachedGameObjectNode::m_name.__data_ :: char*)
    uint64_t m_object; // +0x20 (AttachedGameObjectNode :: RtWeakPtr<RtObject>)

    // vtable[1] @ 0x6633ec (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: ["l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AttachedGameObjectNode;
        RtWeakPtr_Reset_0x14d9154(&this->m_object);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        return operator_delete@plt(this);
        // 0x6633ec..0x663434: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6612f4 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_object, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_661364;
            }
        }
        x19 = 0;
        loc_661364:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = BoardEntity_getRtClass_0x624138();
        auto vcall_4_3 = x19->vfunc_4(call_4_2);
        auto vcall_4_4 = ((RtObject*)(((((vcall_4_3) & 1) != 0) ? x19 : 0)))->vfunc_17();
        x0 = (int64_t)(vcall_4_4);
        return x0;
        // 0x6612f4..0x6613d8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6613d8 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_object, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_2_1);
                goto loc_661454;
            }
        }
        x21 = 0;
        loc_661454:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_2 = RealObject_getRtClass_0x10af8c0();
        auto vcall_4_3 = x21->vfunc_4(call_4_2);
        double fv4_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) + *(float*)(arg2)), (*(float*)((char*)(arg1) + 0x1c) + *(float*)((char*)(arg2) + 0x4)));
        *(float*)(&local_8) = (*(float*)((char*)(arg1) + 0x18) + *(float*)(arg2));
        *(float*)(&local_c) = (*(float*)((char*)(arg1) + 0x1c) + *(float*)((char*)(arg2) + 0x4));
        *(float*)(&local_10) = (*(float*)((char*)(arg1) + 0x20) + *(float*)((char*)(arg2) + 0x8));
        auto vcall_4_5 = ((RtObject*)(((((vcall_4_3) & 1) != 0) ? x21 : 0)))->vfunc_13(&local_8, fv4_4, (*(float*)((char*)(arg1) + 0x20) + *(float*)((char*)(arg2) + 0x8)), *(double*)(arg2), *(float*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(vcall_4_5);
        return x0;
        // 0x6613d8..0x6614f0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x65ffc8 (552 bytes, 138 instructions, role=register, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto GameObjectDictionary_registerClass_0x65ffc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AttachedGameObjectNode";
                x0->vfunc_5(sp, &AttachedGameObjectNode_buildSymbols_0x6601f8, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("AttachedBoardEntityNode") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("AttachedBoardEntityNode");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                x19->vfunc_5(sp, &AttachedBoardEntityNode_buildSymbols_0x660418, 40, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "AttachedEffect";
                x0->vfunc_5(sp, &AttachedEffect_buildSymbols_0x66041c, 96, 0);
            }
        }
        auto call_12_1 = sub_1624024();
        x0 = (int64_t)(call_12_1);
        if (x0 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                sso_0 = "GameObjectDictionary";
                auto vcall_14_1 = x0->vfunc_5(sp, &GameObjectDictionary_buildSymbols_0x660808, 8, 0);
                x0 = (int64_t)(vcall_14_1);
            }
        }
        return x0;
        // 0x65ffc8..0x6601f0: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x660418 (4 bytes, 1 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto AttachedBoardEntityNode_buildSymbols_0x660418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x660418..0x66041c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2382490) ---
    //   [0] 0x66276c  inherited, implemented by AttachedGameObjectNode; introduced by AttachedGameObjectNode
    //   [1] 0x6633ec  own implementation (rendered above); introduced by AttachedGameObjectNode; deleting destructor (calls operator delete)
    //   [2] 0x6612f4  own implementation (rendered above); introduced by AttachedGameObjectNode
    //   [3] 0x6613d8  own implementation (rendered above); introduced by AttachedGameObjectNode
};
