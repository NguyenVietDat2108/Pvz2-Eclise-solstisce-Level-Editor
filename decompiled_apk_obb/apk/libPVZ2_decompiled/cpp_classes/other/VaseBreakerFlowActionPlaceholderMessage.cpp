// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionPlaceholderMessage | VTable: 0x24c8708 (17 virtual slots) | type_info 0x24c87d0
// C++ name: VaseBreakerFlowActionPlaceholderMessage
// Inheritance (RTTI primary bases): VaseBreakerFlowActionPlaceholderMessage -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24c87a0 (offset_to_top -16, 5 slots): 0x137261c, 0x137268c, 0x136c458, 0x136c4e4, 0x136c590
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionPlaceholderMessage : public VaseBreakerFlowAction {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    float f32_48; // +0x48

    // vtable[0] @ 0x136be8c (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowActionPlaceholderMessage"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ae0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591ae0) = call_1_1;
            auto call_1_2 = sub_d47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionPlaceholderMessage", call_1_2, g_data_0x136bef4);
            sub_136bfa8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ae0));
        }
        return x0;
        // 0x136be8c..0x136bef4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x136c088 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x136c088..0x136c090: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1372534 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowActionPlaceholderMessage;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionPlaceholderMessage + 168);
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1372534..0x13725a4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13725a4 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowActionPlaceholderMessage;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionPlaceholderMessage + 168);
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13725a4..0x137261c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x136c368 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfa34((this + 48), /* sret_x8= */ sp);
        auto call_0_2 = sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 19, 0);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_48 = (((TimeMgr*)(x20))->m_curTime + this->f32_48);
        return x0;
        // 0x136c368..0x136c458: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x136c460 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_48); // 0x136c4b4
        if (((TimeMgr*)(x20))->m_curTime > this->f32_48) {
            auto vcall_3_1 = ((RtObject*)((this + 0x10)))->vfunc_4();
            *(int32_t*)((char*)((this + 0x10)) + 0x8) = 2;
            x0 = (int64_t)(vcall_3_1);
        }
        return x0;
        // 0x136c460..0x136c4e4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x136c568 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_16b706c();
        return sub_16b7e0c();
        // 0x136c568..0x136c590: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x136bfa8 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136bfa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1f) = *(int64_t*)((char*)("VaseBreakerFlowActionPlaceholderMessage") + 0x1f);
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionPlaceholderMessage");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionPlaceholderMessage") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x27) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x136c090, 80, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x136bfa8..0x136c088: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24c8708) ---
    //   [0] 0x136be8c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x136c088  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1372534  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13725a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x136c368  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0x136c460  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [15] 0x136c568  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [16] 0xd4a67c  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
};
