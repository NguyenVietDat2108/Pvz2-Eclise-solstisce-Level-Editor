// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AttachedEffect | VTable: 0x23824d8 (4 virtual slots) | type_info 0x2382500 | sizeof: 0x60 (96 bytes)
// C++ name: AttachedEffect
// Inheritance (RTTI primary bases): AttachedEffect -> AttachedGameObjectNode
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AttachedEffect : public AttachedGameObjectNode {
public:
    // Member Fields (11 RtClass / accessed offsets):
    void* m_name; // +0x8 (AttachedGameObjectNode :: std::string)
    char* m_name_data; // +0x18 (AttachedGameObjectNode::m_name.__data_ :: char*)
    uint64_t m_object; // +0x20 (AttachedGameObjectNode :: RtWeakPtr<RtObject>)
    int32_t m_updateMethod; // +0x28 (AttachedEffect :: long)
    void* m_loopAnimName; // +0x30 (AttachedEffect :: std::string)
    char* m_loopAnimName_data; // +0x40 (AttachedEffect::m_loopAnimName.__data_ :: char*)
    float m_loopDelayRange; // +0x48 (AttachedEffect :: ValueRange)
    float m_loopDelayRange_Max; // +0x4c (AttachedEffect::m_loopDelayRange.Max :: float)
    float m_loopDelay; // +0x50 (AttachedEffect :: float)
    float m_staticScale; // +0x54 (AttachedEffect :: float)
    float m_dynamicScale; // +0x58 (AttachedEffect :: float)

    // vtable[0] @ 0x6625f4 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // strings: ["l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AttachedEffect;
        if (((this->m_loopAnimName) & 1) != 0) {
            operator_delete@plt(this->m_loopAnimName_data);
        }
        this->vtable = &vtable_AttachedGameObjectNode;
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(&this->m_object);
        x0 = (int64_t)(call_2_1);
        if (((this->m_name) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->m_name_data);
        // 0x6625f4..0x662660: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x663434 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // strings: ["l'f"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AttachedEffect;
        if (((this->m_loopAnimName) & 1) != 0) {
            operator_delete@plt(this->m_loopAnimName_data);
        }
        this->vtable = &vtable_AttachedGameObjectNode;
        RtWeakPtr_Reset_0x14d9154(&this->m_object);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        return operator_delete@plt(this);
        // 0x663434..0x66349c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x661f28 (496 bytes, 124 instructions)
    // floats: [2.3283064e-10,0]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_661b1c(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (x0 != 0) {
            x8 = (int64_t)(this->m_updateMethod);
            if (((int32_t)(x8)) != 3) {
                if (((int32_t)x8) != 2) goto loc_6620b0;
                sub_5ec398(x19);
                auto call_3_2 = sub_9dc500();
                if (((call_3_2) & 1) != 0) goto loc_6620b0;
                nzcv = arm64_fcmp_nzcv((this->m_loopDelay - farg0), 0.0f); // 0x661f78
                this->m_loopDelay = (this->m_loopDelay - farg0);
                if ((this->m_loopDelay - farg0) <= 0.0f) goto loc_661fb0;
                sub_ac4638(x19, 0);
                goto loc_6620b0;
            }
            sub_5ec398(x19);
            auto call_6_2 = sub_9dc500();
            if (((call_6_2) & 1) == 0) {
                sub_6611a4(this);
            }
            loc_6620b0:
            auto call_9_1 = sub_ac4a98(x19);
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = sub_ac4a98(x19);
                x0 = (int64_t)(call_10_1);
                if (((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x98))) != 0))) != ((uint32_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 4)))) >> 2)) {
                    auto call_11_1 = sub_ac4a98(x19);
                    return sub_ac4638(x19, ((((int32_t)(*(int32_t*)((char*)(call_11_1) + 0x28))) & 4) == 0));
                }
            }
        }
        return x0;
        loc_661fb0:
        sub_1232824(x19, &this->m_loopAnimName, 2);
        sub_ac4638(x19, 1);
        auto call_8_3 = sub_14ceebc();
        auto v8_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_3) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v8_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_3) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v8_6 = *(int64_t*)((char*)(call_8_3) + (((*(int64_t*)((char*)(call_8_3) + 0x1380) + 1) - (((uint64_t)(v8_4) >> 1) * 624)) << 3));
        auto v8_7 = *(int64_t*)((char*)(call_8_3) + (((*(int64_t*)((char*)(call_8_3) + 0x1380) + 397) - (((uint64_t)(v8_5) >> 1) * 624)) << 3));
        auto v8_8 = ((v8_6 & 0x7ffffffe) | (*(int64_t*)((char*)(call_8_3) + (*(int64_t*)((char*)(call_8_3) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_8_3) + (*(int64_t*)((char*)(call_8_3) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v8_6)) & 1)))) & 0x9908b0df) ^ v8_7) ^ ((uint64_t)(v8_8) >> 1));
        *(int64_t*)((char*)(call_8_3) + 0x1380) = ((*(int64_t*)((char*)(call_8_3) + 0x1380) + 1) - (((uint64_t)(v8_4) >> 1) * 624));
        auto v8_9 = (((uint64_t)(*(int64_t*)((char*)(call_8_3) + (*(int64_t*)((char*)(call_8_3) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v8_10 = (0x9d2c5680 & ((v8_9 ^ *(int64_t*)((char*)(call_8_3) + (*(int64_t*)((char*)(call_8_3) + 0x1380) << 3))) << 7));
        auto v8_11 = (0xefc60000 & ((v8_10 ^ (v8_9 ^ *(int64_t*)((char*)(call_8_3) + (*(int64_t*)((char*)(call_8_3) + 0x1380) << 3)))) << 15));
        auto v8_12 = (v8_11 ^ (v8_10 ^ (v8_9 ^ *(int64_t*)((char*)(call_8_3) + (*(int64_t*)((char*)(call_8_3) + 0x1380) << 3)))));
        float fv8_13 = ((this->m_loopDelayRange_Max - this->m_loopDelayRange) * ((((float)((uint64_t)((v8_12 ^ ((uint64_t)(v8_12) >> 18))))) * 2.3283064e-10f) + 0.0f));
        this->m_loopDelay = (this->m_loopDelayRange + fv8_13);
        goto loc_6620b0;
        // 0x661f28..0x662118: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x661eec (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_661b1c();
        return sub_ac4898(call_0_1, arg1, arg2, ((int32_t)(((int32_t)(arg3)))));
        // 0x661eec..0x661f28: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x66041c (1004 bytes, 251 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto AttachedEffect_buildSymbols_0x66041c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0;
        std::string sso_20 = "AttachedGameObjectNode";
        auto vcall_0_1 = arg0->vfunc_11(&sso_20);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_updateMethod";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_2_2);
        sso_20 = "m_loopAnimName";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_4_2);
        local_8 = 0;
        local_8 = 20;
        sso_20 = "m_loopDelayRange";
        std::string sso_8 = "ValueRange";
        auto call_6_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 72, call_6_1);
        sso_20 = "m_loopDelay";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 80, vcall_10_1);
        sso_20 = "m_staticScale";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 84, vcall_12_1);
        sso_20 = "m_dynamicScale";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_20, 88, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0x66041c..0x660808: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0xac4a98 (204 bytes, 51 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 1)) == 0) {
            x19 = 0;
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
        }
        return x19;
        // 0xac4a98..0xac4b64: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23824d8) ---
    //   [0] 0x6625f4  own implementation (rendered above); introduced by AttachedGameObjectNode; deleting destructor (calls operator delete)
    //   [1] 0x663434  own implementation (rendered above); introduced by AttachedGameObjectNode; deleting destructor (calls operator delete)
    //   [2] 0x661f28  own implementation (rendered above); introduced by AttachedGameObjectNode
    //   [3] 0x661eec  own implementation (rendered above); introduced by AttachedGameObjectNode
};
