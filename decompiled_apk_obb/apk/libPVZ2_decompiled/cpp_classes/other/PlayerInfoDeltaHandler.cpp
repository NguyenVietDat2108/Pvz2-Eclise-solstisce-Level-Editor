// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlayerInfoDeltaHandler | VTable: 0x23c9980 (13 virtual slots) | type_info 0x23c9a00
// C++ name: PlayerInfoDeltaHandler
// Inheritance (RTTI primary bases): PlayerInfoDeltaHandler -> OfflineDataPersistor -> IDataPersistor
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlayerInfoDeltaHandler : public OfflineDataPersistor {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int32_t i32_24; // +0x24

    // vtable[1] @ 0xa81e58 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OfflineDataPersistor;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0xa81e58..0xa81e98: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa80c6c (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_ce4e74(3, /* sret_x8= */ sp);
        auto call_0_2 = strlen@plt(*(int64_t*)((char*)(0x1bcac30) + (this->i32_24 << 3)));
        auto call_0_3 = sub_60fb50(sp, *(int64_t*)((char*)(0x1bcac30) + (this->i32_24 << 3)), call_0_2);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_3) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)(call_0_3) = 0;
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xa80c6c..0xa80d34: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[12] @ 0xa81d94 (196 bytes, 49 instructions)
    // strings: ["CurrSnapshotIndx"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(this->i32_24)) + 1))) < 0) ? ((int32_t)((((int32_t)(this->i32_24)) + 2))) : (((int32_t)(this->i32_24)) + 1));
        this->i32_24 = ((int32_t)((((int32_t)((((int32_t)(this->i32_24)) + 1))) - ((int32_t)((((int32_t)(v0_1)) & 0xfffffffe))))));
        std::string sso_0 = "CurrSnapshotIndx";
        auto call_0_2 = sub_14e37dc(*(int64_t*)(0x2599998), sp, (((int32_t)((((int32_t)(this->i32_24)) + 1))) - ((int32_t)((((int32_t)(v0_1)) & 0xfffffffe)))));
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xa81d94..0xa81e58: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xce4e74 (36 bytes, 9 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x28)))->vfunc_9(((int32_t)(((int32_t)(arg0)))));
        // 0xce4e74..0xce4e98: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e37dc (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e37dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_66();
        // 0x14e37dc..0x14e37ec: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x23c9980) ---
    //   [0] 0xa57f58  inherited, implemented by OfflineDataPersistor; introduced by IDataPersistor
    //   [1] 0xa81e58  own implementation (rendered above); introduced by IDataPersistor; deleting destructor (calls operator delete)
    //   [2] 0xa57978  inherited, implemented by OfflineDataPersistor; introduced by IDataPersistor
    //   [3] 0xa57a28  inherited, implemented by OfflineDataPersistor; introduced by IDataPersistor
    //   [4] 0xa57a5c  inherited, implemented by OfflineDataPersistor; introduced by IDataPersistor
    //   [5] 0xa57bd8  inherited, implemented by OfflineDataPersistor; introduced by IDataPersistor
    //   [6] 0xa57be8  inherited, implemented by OfflineDataPersistor; introduced by IDataPersistor
    //   [7] 0xa57fbc  inherited, implemented by OfflineDataPersistor; introduced by IDataPersistor
    //   [8] 0xa80c6c  own implementation (rendered above); introduced by OfflineDataPersistor
    //   [9] 0xa57cb4  inherited, implemented by OfflineDataPersistor; introduced by OfflineDataPersistor
    //   [10] 0xa57d7c  inherited, implemented by OfflineDataPersistor; introduced by OfflineDataPersistor
    //   [11] 0xa57ebc  inherited, implemented by OfflineDataPersistor; introduced by OfflineDataPersistor
    //   [12] 0xa81d94  own implementation (rendered above); introduced by PlayerInfoDeltaHandler
};
