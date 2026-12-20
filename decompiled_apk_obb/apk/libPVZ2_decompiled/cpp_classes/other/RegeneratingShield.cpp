// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RegeneratingShield | VTable: 0x24d64e8 (18 virtual slots) | type_info 0x24d6580
// C++ name: RegeneratingShield
// Inheritance (RTTI primary bases): RegeneratingShield -> Shield -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RegeneratingShield : public Shield {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c
    int32_t i32_30; // +0x30
    uint8_t u8_34; // +0x34

    // vtable[0] @ 0x143b6b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_143b604(this);
        // 0x143b6b4..0x143b6b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x143b80c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x143b80c..0x143b814: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x143be20 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Shield;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x143be20..0x143be5c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x143bbd0 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->i32_18 = ((int32_t)(this->i32_1c));
        auto call_0_1 = sub_143b0c8(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->u8_34 = 1;
        this->i32_30 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x143bbd0..0x143bc48: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x143bc48 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_18 = 0;
        auto call_0_1 = sub_143b0c8(this);
        this->u8_34 = 0;
        return call_0_1;
        // 0x143bc48..0x143bc70: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x143bc70 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->f32_18 = (this->f32_18 - farg0);
        auto call_0_1 = sub_143b0c8(this, (this->f32_18 - farg0), this->f32_18);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_30 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x143bc70..0x143bce4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x143bce4 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_30 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x143bce4..0x143bd48: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x143bd48 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_30 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x143bd48..0x143bdac: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x143a9b8 (304 bytes, 76 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a9b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ShieldProps";
                x0->vfunc_5(sp, g_data_0x143aaf0, 8, 0);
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
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x143abc4, 40, 0);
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

    // helper @ 0x143b604 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a20));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2594a20) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2594a18));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xa18) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("Shield", call_2_2, g_data_0x143a944);
                sub_143a9b8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa18));
            }
            ((auto(*)(...))(x22))(x19, "RegeneratingShield", x2, g_data_0x143b6b8);
            sub_143b744();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a20));
        }
        return x0;
        // 0x143b604..0x143b6b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x143b744 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RegeneratingShield";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x143b814, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x143b744..0x143b80c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24d64e8) ---
    //   [0] 0x143b6b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x143b80c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x143bdec  inherited, implemented by Shield; introduced by Sexy::RtObject
    //   [3] 0x143be20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x143bbd0  own implementation (rendered above); introduced by Shield
    //   [14] 0x143bc48  own implementation (rendered above); introduced by Shield
    //   [15] 0x143bc70  own implementation (rendered above); introduced by Shield
    //   [16] 0x143bce4  own implementation (rendered above); introduced by Shield
    //   [17] 0x143bd48  own implementation (rendered above); introduced by Shield
};
