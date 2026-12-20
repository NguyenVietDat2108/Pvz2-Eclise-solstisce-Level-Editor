// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PersistentAdMock | VTable: 0x24b9da8 (8 virtual slots) | type_info 0x24b9e00
// C++ name: PersistentAdMock
// Inheritance (RTTI primary bases): PersistentAdMock -> PopCap::ServicePlatform::PersistentAd
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PersistentAdMock : public PopCap_ServicePlatform_PersistentAd {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0x12b279c (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x8));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12b2844;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_12b2820;
                goto loc_12b2830;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_12b2820:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_12b2830:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_12b2844:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x12b279c..0x12b284c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12b284c (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x38));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x38)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12b28f4;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_12b28d0;
                goto loc_12b28e0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_12b28d0:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_12b28e0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_12b28f4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x12b284c..0x12b28fc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12b28fc (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x20));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x20)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12b29a4;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_12b2980;
                goto loc_12b2990;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_12b2980:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_12b2990:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_12b29a4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x12b28fc..0x12b29ac: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12b29ac (44 bytes, 11 instructions)
    // strings: ["Mock Persistent Ad Loaded: %s\n","Mock Persistent Ad Loaded: %s\n"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x20));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x20)))) & 1) == 0) {
            return sub_14d5a1c("Mock Persistent Ad Loaded: %s\n", (x8 + 1));
        }
        return sub_14d5a1c("Mock Persistent Ad Loaded: %s\n", *(int64_t*)((char*)(x0) + 0x30));
        // 0x12b29ac..0x12b29d8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x12b29d8 (44 bytes, 11 instructions)
    // strings: ["Mock Persistent Ad Viewed: %s\n","Mock Persistent Ad Viewed: %s\n"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x20));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x20)))) & 1) == 0) {
            return sub_14d5a1c("Mock Persistent Ad Viewed: %s\n", (x8 + 1));
        }
        return sub_14d5a1c("Mock Persistent Ad Viewed: %s\n", *(int64_t*)((char*)(x0) + 0x30));
        // 0x12b29d8..0x12b2a04: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x12b2a04 (56 bytes, 14 instructions)
    // strings: ["Mock Persistent Ad Activated: %s\n"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x38));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x38)))) & 1) == 0) {
        } else {
        }
        sub_14d5a1c("Mock Persistent Ad Activated: %s\n");
        return 1;
        // 0x12b2a04..0x12b2a3c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x12b2a3c (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PersistentAdMock;
        x0 = (int64_t)(this);
        if (((x0->u8_38) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_12b2a90;
            loc_12b2a6c: // loop header
            if (((this->u8_8) & 1) != 0) goto loc_12b2aa0;
            loc_12b2a74: // loop header
            return x0;
        }
        auto call_4_1 = operator_delete@plt(this->ptr_48);
        x0 = (int64_t)(call_4_1);
        if (((this->u8_20) & 1) == 0) goto loc_12b2a6c;
        loc_12b2a90:
        auto call_5_1 = operator_delete@plt(this->ptr_30);
        x0 = (int64_t)(call_5_1);
        if (((this->u8_8) & 1) == 0) goto loc_12b2a74;
        loc_12b2aa0:
        return operator_delete@plt(this->ptr_18);
        // 0x12b2a3c..0x12b2ab0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12b2ab0 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PersistentAdMock;
        if (((this->u8_38) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_12b2b10;
            loc_12b2ae0: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_12b2ae8: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_12b2af0: // loop header
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_12b2ae0;
        loc_12b2b10:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_12b2ae8;
        goto loc_12b2af0;
        // 0x12b2ab0..0x12b2b24: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24b9da8) ---
    //   [0] 0x12b279c  own implementation (rendered above); introduced by PersistentAdMock
    //   [1] 0x12b284c  own implementation (rendered above); introduced by PersistentAdMock
    //   [2] 0x12b28fc  own implementation (rendered above); introduced by PersistentAdMock
    //   [3] 0x12b29ac  own implementation (rendered above); introduced by PersistentAdMock
    //   [4] 0x12b29d8  own implementation (rendered above); introduced by PersistentAdMock
    //   [5] 0x12b2a04  own implementation (rendered above); introduced by PersistentAdMock
    //   [6] 0x12b2a3c  own implementation (rendered above); introduced by PersistentAdMock
    //   [7] 0x12b2ab0  own implementation (rendered above); introduced by PersistentAdMock
};
