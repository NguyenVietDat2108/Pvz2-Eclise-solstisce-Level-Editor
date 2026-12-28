// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AttachedGameObjectNode | VTable: 0x2382768 (4 virtual slots) | type_info 0x23826f8 | sizeof: 0x28 (40 bytes)
// C++ name: AttachedGameObjectNode
// Inheritance (RTTI primary bases): AttachedGameObjectNode
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AttachedGameObjectNode {
public:
    // Member Fields (3 RtClass / accessed offsets):
    void* m_name; // +0x8 (AttachedGameObjectNode :: std::string)
    char* m_name_data; // +0x18 (AttachedGameObjectNode::m_name.__data_ :: char*)
    uint64_t m_object; // +0x20 (AttachedGameObjectNode :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x66276c (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // strings: ["l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AttachedGameObjectNode;
        auto call_0_1 = RtWeakPtr_Reset_0x14d9154(&this->m_object);
        x0 = (int64_t)(call_0_1);
        if (((this->m_name) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->m_name_data);
        // 0x66276c..0x6627b8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x663e50 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: ["l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AttachedGameObjectNode;
        RtWeakPtr_Reset_0x14d9154(&this->m_object);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        return operator_delete@plt(this);
        // 0x663e50..0x663e98: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x663e98 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x663e98..0x663e9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x663e9c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x663e9c..0x663ea0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x65ffc8 (552 bytes, 138 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0x6601f8 (544 bytes, 136 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto AttachedGameObjectNode_buildSymbols_0x6601f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 12;
        local_40 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &local_30, 8, vcall_0_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 0;
        local_18 = 16;
        local_0 = 0;
        local_0 = 38;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_2_2 = sub_161b22c(arg0, &local_30);
        auto vcall_2_3 = arg0->vfunc_10(3, call_2_2, 0);
        x21 = (int64_t)(vcall_2_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_4_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_18, 32, x21);
        x0 = (int64_t)(vcall_4_1);
        if (((local_18) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x6601f8..0x660418: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2382768) ---
    //   [0] 0x66276c  own implementation (rendered above); introduced by AttachedGameObjectNode; deleting destructor (calls operator delete)
    //   [1] 0x663e50  own implementation (rendered above); introduced by AttachedGameObjectNode; deleting destructor (calls operator delete)
    //   [2] 0x663e98  own implementation (rendered above); introduced by AttachedGameObjectNode
    //   [3] 0x663e9c  own implementation (rendered above); introduced by AttachedGameObjectNode
};
