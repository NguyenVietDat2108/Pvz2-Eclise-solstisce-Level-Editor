// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PinataStyleChooser | VTable: 0x24a34d0 (4 virtual slots) | type_info 0x24a34f0
// C++ name: PinataStyleChooser
// Inheritance (RTTI primary bases): PinataStyleChooser
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PinataStyleChooser {
public:
    // vtable[0] @ 0x11c5724 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11c5724..0x11c5728: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11c5728 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x11c5728..0x11c572c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11c3df8 (416 bytes, 104 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = sub_11c25ac();
        sub_9579c0(*(int64_t*)(0x2593760), (call_0_1 + 24), /* sret_x8= */ sp);
        sub_14d91c8(arg1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_9579c0(*(int64_t*)(0x2593760), (call_0_1 + 48), /* sret_x8= */ sp);
        sub_14d91c8(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x48)));
        sub_9579c0(*(int64_t*)(0x2593760), (call_0_1 + 80), /* sret_x8= */ sp);
        sub_14d91c8(arg4, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_9579c0(*(int64_t*)(0x2593760), (call_0_1 + 104), /* sret_x8= */ sp);
        sub_14d91c8(arg5, sp);
        auto call_0_13 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_13);
        x8 = (int64_t)((call_0_1 + 128));
        x21 = (int64_t)(call_0_1);
        if (x8 != arg6) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x80))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x90) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x80)) >> 1) : *(int64_t*)((char*)(x21) + 0x88));
            auto call_1_3 = sub_5afa28(arg6, v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        x8 = (int64_t)((x21 + 152));
        if (x8 != arg7) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0xa8) : (x8 + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x98)) >> 1) : *(int64_t*)((char*)(x21) + 0xa0));
            auto call_3_3 = sub_5afa28(arg7, v3_1, v3_2);
            x0 = (int64_t)(call_3_3);
        }
        return x0;
        // 0x11c3df8..0x11c3f98: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x11c3f98 (416 bytes, 104 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = sub_11c25ac();
        sub_9579c0(*(int64_t*)(0x2593760), (call_0_1 + 176), /* sret_x8= */ sp);
        sub_14d91c8(arg1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_9579c0(*(int64_t*)(0x2593760), (call_0_1 + 200), /* sret_x8= */ sp);
        sub_14d91c8(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0xe0)));
        sub_9579c0(*(int64_t*)(0x2593760), (call_0_1 + 232), /* sret_x8= */ sp);
        sub_14d91c8(arg4, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_9579c0(*(int64_t*)(0x2593760), (call_0_1 + 256), /* sret_x8= */ sp);
        sub_14d91c8(arg5, sp);
        auto call_0_13 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_13);
        x8 = (int64_t)((call_0_1 + 280));
        x21 = (int64_t)(call_0_1);
        if (x8 != arg6) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x118))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x128) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x118))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x118)) >> 1) : *(int64_t*)((char*)(x21) + 0x120));
            auto call_1_3 = sub_5afa28(arg6, v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        x8 = (int64_t)((x21 + 304));
        if (x8 != arg7) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x130))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x140) : (x8 + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x130))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x130)) >> 1) : *(int64_t*)((char*)(x21) + 0x138));
            auto call_3_3 = sub_5afa28(arg7, v3_1, v3_2);
            x0 = (int64_t)(call_3_3);
        }
        return x0;
        // 0x11c3f98..0x11c4138: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8ab308 (1944 bytes, 486 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ab308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)(arg0) = &vtable_GameObject;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x8), (arg1 + 8));
        *(int64_t*)(arg0) = &vtable_PropertySheetBase;
        auto call_0_3 = sub_8abaa0((arg0 + 0x10), (arg1 + 16));
        *(int64_t*)(arg0) = &vtable_LevelOfTheDayEventEntry;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)((arg1 + 0x28));
        x22 = (int64_t)(arg1);
        x28 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8a8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_8ab3fc;
                goto loc_8ab40c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            *(int64_t*)((char*)(arg0) + 0x38) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_8ab3fc:
            auto call_7_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_8ab40c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x40));
        x27 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8b0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_8ab48c;
                goto loc_8ab49c;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x48) = x20;
            *(int64_t*)((char*)(arg0) + 0x50) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_8ab48c:
            auto call_16_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_16_1);
            loc_8ab49c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x58));
        x26 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8b8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x24 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_8ab51c;
                goto loc_8ab52c;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x20;
            *(int64_t*)((char*)(arg0) + 0x68) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_24_1);
            loc_8ab51c:
            auto call_25_1 = memcpy@plt(x24, x21, x20);
            x0 = (int64_t)(call_25_1);
            loc_8ab52c:
            *(uint8_t*)((char*)(x24) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x70));
        x24 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8c0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x20 << 1)));
                x25 = (int64_t)((x24 + 0x1));
                if (x20 != 0) goto loc_8ab5ac;
                goto loc_8ab5bc;
            }
            auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x20;
            *(int64_t*)((char*)(arg0) + 0x80) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_33_1);
            loc_8ab5ac:
            auto call_34_1 = memcpy@plt(x25, x21, x20);
            x0 = (int64_t)(call_34_1);
            loc_8ab5bc:
            *(uint8_t*)((char*)(x25) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x88));
        x25 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8c8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x26 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_8ab638;
                goto loc_8ab648;
            }
            auto call_42_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x20;
            *(int64_t*)((char*)(arg0) + 0x98) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_42_1);
            loc_8ab638:
            auto call_43_1 = memcpy@plt(x26, x21, x20);
            x0 = (int64_t)(call_43_1);
            loc_8ab648:
            *(uint8_t*)((char*)(x26) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xa0));
        x26 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8d0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x27 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_8ab6c4;
                goto loc_8ab6d4;
            }
            auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x20;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_51_1);
            loc_8ab6c4:
            auto call_52_1 = memcpy@plt(x27, x21, x20);
            x0 = (int64_t)(call_52_1);
            loc_8ab6d4:
            *(uint8_t*)((char*)(x27) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xb8));
        x27 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8d8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x28 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_8ab750;
                goto loc_8ab760;
            }
            auto call_60_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xc0) = x20;
            *(int64_t*)((char*)(arg0) + 0xc8) = call_60_1;
            *(int64_t*)((char*)(arg0) + 0xb8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_60_1);
            loc_8ab750:
            auto call_61_1 = memcpy@plt(x28, x21, x20);
            x0 = (int64_t)(call_61_1);
            loc_8ab760:
            *(uint8_t*)((char*)(x28) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xd0));
        x28 = (int64_t)((arg0 + 0xd0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8e0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xe0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x28 + 0x1));
                if (x20 != 0) goto loc_8ab7e4;
                goto loc_8ab7f4;
            }
            auto call_69_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xd8) = x20;
            *(int64_t*)((char*)(arg0) + 0xe0) = call_69_1;
            *(int64_t*)((char*)(arg0) + 0xd0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_69_1);
            loc_8ab7e4:
            auto call_70_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_70_1);
            loc_8ab7f4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) - 0x8) = *(int64_t*)((char*)(arg1) + 0xe8);
        x8 = (int64_t)((arg1 + 0xf0));
        x20 = (int64_t)((arg0 + 0xf0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8ab8ec;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_8ab874;
                goto loc_8ab884;
            }
            auto call_78_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xf8) = x21;
            *(int64_t*)((char*)(arg0) + 0x100) = call_78_1;
            *(int64_t*)((char*)(arg0) + 0xf0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_78_1);
            loc_8ab874:
            auto call_79_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_79_1);
            loc_8ab884:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        return x0;
        loc_8ab8a8:
        throw_length_error_0x5ac64c(arg0);
        loc_8ab8b0:
        throw_length_error_0x5ac64c(x27);
        loc_8ab8b8:
        throw_length_error_0x5ac64c(x26);
        loc_8ab8c0:
        throw_length_error_0x5ac64c(x24);
        loc_8ab8c8:
        throw_length_error_0x5ac64c(x25);
        loc_8ab8d0:
        throw_length_error_0x5ac64c(x26);
        loc_8ab8d8:
        throw_length_error_0x5ac64c(x27);
        loc_8ab8e0:
        throw_length_error_0x5ac64c(x28);
        loc_8ab8ec:
        throw_length_error_0x5ac64c(x20);
        // 0x8ab308..0x8abaa0: 486 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 131 basic blocks (12 unwind)
    }

    // helper @ 0xc6fe58 (80 bytes, 20 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6fe58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_87d38c(arg0);
        auto v0_2 = ((int64_t)(((__int128)(int64_t)((arg0 - *(int32_t*)((char*)(call_0_1) + 0x2c))) * (__int128)0x1845c8a0ce512957) >> 64));
        return (((int32_t)((((int32_t)(((uint64_t)(v0_2) >> 13))) + ((int32_t)(((uint64_t)(v0_2) >> 63)))))) + -16120);
        // 0xc6fe58..0xc6fea8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdd9274 (148 bytes, 37 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(&g_data_0x2575d38) = arg0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDaySystem;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return x0;
        // 0xdd9274..0xdd9308: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xddb8bc (756 bytes, 189 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddb8bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_4 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(sret_x8);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            if (vcall_5_1 != 0) {
                auto call_6_1 = sub_1245190();
                auto call_6_2 = sub_ddbdf4(call_6_1, ((int32_t)(call_6_1)));
                local_4 = 0;
                x20 = (int64_t)(call_6_2);
                if (x20 == 0) goto loc_ddb9a0;
                if (*(int64_t*)((char*)(x20) + 0x48) == *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddb9a0;
                auto call_8_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
                auto call_8_2 = sub_ddc200(call_8_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_8_1)), &local_4);
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_ddb9a0;
                x8 = (int64_t)(*(uint8_t*)((x20 + 0x58)));
                x21 = (int64_t)((x20 + 0x58));
                if (((x8) & 1) != 0) goto loc_ddbaa0;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_ddbaa8;
                goto loc_ddb9a0;
            }
            local_4 = 0;
            loc_ddb9a0: // loop header
            auto call_13_1 = sub_dd7e84();
            x0 = (int64_t)(call_13_1);
            x21 = (int64_t)(call_13_1);
            if (x0 != 0) {
                auto v14_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
                x20 = (int64_t)((x21 + 0x28));
                if (v14_1 == 11) {
                    auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x20 + 1)), "futuretease", 11);
                    x0 = (int64_t)(call_15_1);
                    if (((int32_t)(x0)) == 0) goto loc_ddba10;
                }
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_ddba40;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                d0 = (double)(*(__int128*)(x20));
                loc_ddba08: // loop header
                *(__int128*)(sret_x8) = d0;
                goto loc_ddba18;
            }
        }
        loc_ddba10:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_ddba18: // loop header
        return x0;
        loc_ddba40:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_ddba88;
                goto loc_ddba98;
            }
            auto call_26_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_26_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_26_1);
            loc_ddba88:
            auto call_27_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_27_1);
            loc_ddba98:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_ddba18;
        }
        loc_ddbb90:
        throw_length_error_0x5ac64c(sret_x8);
        loc_ddbaa0:
        if (*(int64_t*)((char*)(x20) + 0x60) == 0) goto loc_ddb9a0;
        loc_ddbaa8:
        x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x20) + 0x60)));
        if (x9 != 11) {
            if (x9 != 4) goto loc_ddbb0c;
            if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x68) : (x21 + 1))))) != 0x656e6f6e) goto loc_ddbb0c;
            goto loc_ddb9a0;
        }
        auto call_34_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x68) : (x21 + 1)), "futuretease", 11);
        x0 = (int64_t)(call_34_1);
        if (((int32_t)(x0)) == 0) goto loc_ddb9a0;
        loc_ddbb0c:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            d0 = (double)(*(__int128*)(x21));
            goto loc_ddba08;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_ddbb74;
                goto loc_ddbb84;
            }
            auto call_41_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_41_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_41_1);
            loc_ddbb74:
            auto call_42_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_42_1);
            loc_ddbb84:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            goto loc_ddba18;
        }
        goto loc_ddbb90;
        // 0xddb8bc..0xddbbb0: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0xddbdf4 (268 bytes, 67 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddbdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_c6fea8(((int32_t)(arg1)));
        x9 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        x19 = (int64_t)(call_0_1);
        if (x9 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)(&g_data_0x2574890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x9 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        }
        sub_694554(x9, x19, /* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        if (x8 != x0) {
            if (x0 != x8) {
                x9 = (int64_t)(x0);
                loc_ddbe88: // loop header
                bool cond_5 = (*(int64_t*)((char*)(*(int64_t*)(x9)) + 0x40) != *(int64_t*)((char*)(*(int64_t*)(x9)) + 0x48));
                int64_t prev_x9_5 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x19 = (int64_t)(*(int64_t*)(prev_x9_5));
                if (!cond_5) {
                    if (x8 != x9) goto loc_ddbe88;
                    x19 = 0;
                }
                if (x0 != 0) {
                    loc_ddbea8: // loop header
                    local_8 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                loc_ddbeb0: // loop header
                return x19;
            }
        }
        x19 = 0;
        if (x0 != 0) goto loc_ddbea8;
        goto loc_ddbeb0;
        // 0xddbdf4..0xddbf00: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xddbfa0 (492 bytes, 123 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddbfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0;
        int64_t local_4 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            auto call_1_1 = sub_1245190(x1);
            auto call_1_2 = sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
            local_4 = 0;
            x20 = (int64_t)(call_1_2);
            if (x20 == 0) goto loc_ddc008;
            if (*(int64_t*)((char*)(x20) + 0x48) != *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddc0a8;
            x23 = 0;
            goto loc_ddc0c4;
        }
        local_4 = 0;
        loc_ddc008:
        *(int32_t*)(arg2) = -1;
        do {
            *(uint8_t*)(arg3) = 0;
            sub_8ae3a8(sret_x8);
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)(sret_x8) = &vtable_LevelOfTheDayEventEntry;
            memset@plt((sret_x8 + 40), 0, 96);
            *(uint8_t*)((char*)(sret_x8) + 0x70) = 14;
            *(int64_t*)((char*)(sret_x8) + 0x71) = 0x746c7561666544;
            auto call_6_3 = memset@plt((sret_x8 + 136), 0, 96);
            *(int64_t*)((char*)(sret_x8) + 0xf8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x100) = 0;
            *(int64_t*)((char*)(sret_x8) + 0xf0) = 0;
            *(double*)((char*)(sret_x8) + 0xe8) = simd_splat_imm(0xffffffffffffffff);
            x0 = (int64_t)(call_6_3);
            loc_ddc080: // loop header
            return x0;
            loc_ddc0a8:
            auto call_9_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
            auto call_9_2 = sub_ddc200(call_9_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_9_1)), &local_4);
            x23 = (int64_t)(call_9_2);
            loc_ddc0c4:
            auto call_10_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
            *(int32_t*)(arg2) = ((int32_t)(call_10_1));
        } while (x23 == 0);
        *(uint8_t*)(arg3) = 1;
        auto call_11_1 = sub_8ab308(sret_x8, x23);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((x20 + 0x70));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x70)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_ddc108;
            goto loc_ddc12c;
        }
        if (*(int64_t*)((char*)(x20) + 0x78) != 0) {
            loc_ddc108:
            x0 = (int64_t)((sret_x8 + 160));
            if (x0 != x8) {
                auto call_16_1 = sub_5afa28(x0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x80) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x20) + 0x78)));
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_ddc12c:
        x8 = (int64_t)((x20 + 0x88));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x88)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_ddc14c;
            goto loc_ddc080;
        }
        if (*(int64_t*)((char*)(x20) + 0x90) == 0) goto loc_ddc080;
        loc_ddc14c:
        x0 = (int64_t)((sret_x8 + 184));
        if (x0 == x8) goto loc_ddc080;
        auto call_22_1 = sub_5afa28(x0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x98) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x20) + 0x90)));
        x0 = (int64_t)(call_22_1);
        goto loc_ddc080;
        // 0xddbfa0..0xddc18c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xddc200 (652 bytes, 163 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddc200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg3);
        x23 = (int64_t)(arg1);
        if (v0_1 != 0) {
            auto call_1_1 = sub_ddb654();
            local_30 = 0;
            local_20 = 0;
            x21 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_ddc280;
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
            goto loc_ddc2e4;
        }
        x21 = 0;
        loc_ddc418:
        return x21;
        loc_ddc280:
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_ddc2d0;
                goto loc_ddc2e0;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_8_1);
            loc_ddc2d0:
            memcpy@plt(x24, x23, x22);
            loc_ddc2e0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_ddc2e4:
            auto call_11_1 = sub_8a9d94(x21, &local_20);
            x21 = (int64_t)(call_11_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            *(uint8_t*)(arg3) = 0;
            x8 = (int64_t)(*(uint8_t*)((x21 + 0xf0)));
            x22 = (int64_t)((x21 + 0xf0));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_ddc328;
                goto loc_ddc418;
            }
            if (*(int64_t*)((char*)(x21) + 0xf8) != 0) {
                loc_ddc328:
                *(uint8_t*)(arg3) = 1;
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2585a60));
                if (x0 == 0) {
                    auto call_18_1 = operator_new@plt(8);
                    *(int64_t*)((char*)(x20) + 0xa60) = call_18_1;
                    *(int64_t*)(call_18_1) = &vtable_Autocado;
                    x0 = (int64_t)(call_18_1);
                }
                auto call_19_1 = sub_13c0680(x0, x22, ((int32_t)x19));
                auto call_19_2 = sub_ddb654();
                local_10 = 0;
                local_0 = 0;
                x19 = (int64_t)(call_19_2);
                x21 = (int64_t)(call_19_1);
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x21);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddc454;
                    x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)((sp | 1));
                        if (x20 != 0) goto loc_ddc3e4;
                        goto loc_ddc3f4;
                    }
                    auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_25_1);
                    loc_ddc3e4:
                    memcpy@plt(x22, x21, x20);
                    loc_ddc3f4:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_28_1 = sub_8a9d94(x19, sp);
                x21 = (int64_t)(call_28_1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            goto loc_ddc418;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_ddc454:
        throw_length_error_0x5ac64c(sp);
        // 0xddc200..0xddc48c: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // helper @ 0xddc48c (240 bytes, 60 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddc48c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_dd7e84();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if (x19 != x22) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x20 = (int64_t)(v2_1);
                x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x23 = (int64_t)(*(uint8_t*)(arg1));
                x24 = (int64_t)((arg1 + 1));
                x25 = (int64_t)((-((uint64_t)(*(uint8_t*)(arg1)) >> 1)));
                do {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((x19 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x20))) >> 1) : *(int64_t*)((char*)((x19 + 0x20)) + 0x8));
                    x8 = (int64_t)((x19 + 0x20));
                    x9 = (int64_t)(*(uint8_t*)((x19 + 0x20)));
                    if (x20 == v3_1) {
                        x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x30) : (x8 + 1)));
                        if ((((int32_t)x23) & 1) == 0) {
                            if (x20 == 0) {
                                loc_ddc560:
                                return x19;
                            }
                            x8 = (int64_t)(x25);
                            x9 = (int64_t)(x24);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_ddc550;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_ddc560;
                        }
                        if (x20 == 0) goto loc_ddc560;
                        auto call_11_1 = memcmp@plt(x21, x1, x20);
                        if (((int32_t)(call_11_1)) == 0) goto loc_ddc560;
                    }
                    loc_ddc550:
                    x19 = (int64_t)((x19 + 1040));
                } while (x19 != x22);
            }
        }
        x19 = 0;
        goto loc_ddc560;
        // 0xddc48c..0xddc57c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x11c25ac (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto sub_11c25ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_110 = 0, local_114 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0;
        auto call_0_1 = sub_11c26fc();
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        x20 = (int64_t)(call_0_1);
        if (x19 == 0) {
            operator_new@plt(24);
            sub_dd9274();
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd38));
        }
        auto call_2_1 = sub_8bf6fc();
        sub_ddbfa0(x19, call_2_1, &local_110, &local_114, /* sret_x8= */ &local_8);
        x19 = (int64_t)(g_data_0x258cfe8);
        if (x20 != 0) {
            if (((int32_t)(local_114)) != 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
                if (x23 != x22) {
                    x20 = (int64_t)(((((local_78) & 1) == 0) ? ((char*)(&local_8) + 113) : local_88));
                    x24 = (int64_t)(((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
                    loc_11c2658: // loop header
                    auto v6_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x22));
                    x25 = (int64_t)(v6_1);
                    if ((((uint64_t)(x24) < (uint64_t)(x25)) ? x24 : x25) != 0) {
                        auto call_7_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), x20);
                        if (((int32_t)(call_7_1)) != 0) goto loc_11c2698;
                    }
                    if (x25 != x24) {
                        loc_11c2698:
                        x22 = (int64_t)((x22 + 328));
                        if (x23 != x22) goto loc_11c2658;
                    }
                }
                x19 = (int64_t)(((x23 == x22) ? x19 : x22));
            }
        }
        LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_8);
        return x19;
        // 0x11c25ac..0x11c26fc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1245190 (8 bytes, 2 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x314);
        // 0x1245190..0x1245198: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24a34d0) ---
    //   [0] 0x11c5724  own implementation (rendered above); introduced by PinataStyleChooser
    //   [1] 0x11c5728  own implementation (rendered above); introduced by PinataStyleChooser; deleting destructor (calls operator delete)
    //   [2] 0x11c3df8  own implementation (rendered above); introduced by PinataStyleChooser
    //   [3] 0x11c3f98  own implementation (rendered above); introduced by PinataStyleChooser
};
