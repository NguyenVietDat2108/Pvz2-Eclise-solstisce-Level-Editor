// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionSetUIVisibility | VTable: 0x24c8bb8 (17 virtual slots) | type_info 0x24c8c80
// C++ name: VaseBreakerFlowActionSetUIVisibility
// Inheritance (RTTI primary bases): VaseBreakerFlowActionSetUIVisibility -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24c8c50 (offset_to_top -16, 5 slots): 0x1372ecc, 0x1372f14, 0x1370be8, 0xd4a71c, 0xd4a720
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionSetUIVisibility : public VaseBreakerFlowAction {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_30; // +0x30

    // vtable[0] @ 0x1370420 (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowActionSetUIVisibility"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591b10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591b10) = call_1_1;
            auto call_1_2 = sub_d47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionSetUIVisibility", call_1_2, g_data_0x1370488);
            sub_1370534();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591b10));
        }
        return x0;
        // 0x1370420..0x1370488: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1370618 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1370618..0x1370620: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1372e7c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1372e7c..0x1372ecc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x137082c (956 bytes, 239 instructions)
    // strings: ["UIFastForwardButton","UISunBank","UICoinBank","UIPauseButton","UISeedBank","UIPlantfood","UIPowerupHolder","UISeedChooser"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(this);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591bf0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_137086c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591c10), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1370b4c;
            loc_137087c: // loop header
            x25 = (int64_t)(*(int64_t*)(g_data_0x2591bf8));
            x26 = (int64_t)(*(int64_t*)((char*)(g_data_0x2591bf8) + 0x8));
            if (x25 != x26) {
                x27 = (int64_t)((sp | 1));
                do {
                    local_10 = 0;
                    local_0 = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        *(__int128*)(&local_0) = *(__int128*)(x25);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1370ba0;
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_0 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)(x27);
                            if (x20 != 0) goto loc_1370908;
                            goto loc_1370918;
                        }
                        auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_10_1);
                        loc_1370908:
                        memcpy@plt(x22, x21, x20);
                        loc_1370918:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    auto call_13_1 = sub_5beb44(sp);
                    x0 = (int64_t)(call_13_1);
                    if (x0 != 0) {
                        sub_5bfbbc(x0, this->u8_30);
                    }
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    x25 = (int64_t)((x25 + 24));
                } while (x26 != x25);
            }
            auto vcall_18_1 = ((RtObject*)((this + 0x10)))->vfunc_4();
            *(int32_t*)((char*)((this + 0x10)) + 0x8) = 2;
            x0 = (int64_t)(vcall_18_1);
            return x0;
        }
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2591bf0);
        if (((int32_t)(call_20_1)) == 0) goto loc_137086c;
        *(__int128*)(g_data_0x2591b18) = 0.0;
        *(__int128*)((char*)(g_data_0x2591b18) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x2591b18) = 18;
        *(__int128*)((char*)(g_data_0x2591b18) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x2591b18) + 0x21) = 27502;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x70) = 0;
        *(uint16_t*)((char*)(g_data_0x2591b18) + 0x69) = 27502;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x78) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x80) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x78) = 22;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x83) = 100;
        *(uint16_t*)((char*)(g_data_0x2591b18) + 0x9) = 107;
        *(uint16_t*)((char*)(g_data_0x2591b18) + 0x81) = 28527;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x48) = 38;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x88) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x90) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x90) = 16;
        *(__int128*)((char*)(g_data_0x2591b18) + 0x38) = 0.0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x5b) = 110;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x18) = 20;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x60) = 20;
        *(uint16_t*)((char*)(g_data_0x2591b18) + 0x59) = 28532;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x98) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xa0) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x91) = 0x6c65766f68534955;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xa8) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xb0) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0xa8) = 30;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x30) = 26;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xb8) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xc0) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0xc0) = 26;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x1) = *(int64_t*)("UISunBank");
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x19) = *(int64_t*)("UICoinBank");
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x36) = *(int64_t*)((char*)("UIPauseButton") + 0x5);
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x31) = *(int64_t*)("UIPauseButton");
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x61) = *(int64_t*)("UISeedBank");
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x23) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x3e) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x5c) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x6b) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x84) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x99) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0xb8) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xc8) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xd0) = 0;
        *(__int128*)((char*)(g_data_0x2591b18) + 0x49) = *(__int128*)("UIFastForwardButton");
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x79) = *(int64_t*)("UIPlantfood");
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xb0) = *(int64_t*)((char*)("UIPowerupHolder") + 0x7);
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xa9) = *(int64_t*)("UIPowerupHolder");
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xc6) = *(int64_t*)((char*)("UISeedChooser") + 0x5);
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xc1) = *(int64_t*)("UISeedChooser");
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0xce) = 0;
        __cxa_atexit@plt(g_data_0x59aa48, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2591bf0);
        goto loc_137086c;
        loc_1370b4c:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x2591c10);
        if (((int32_t)(call_22_1)) == 0) goto loc_137087c;
        sub_5db468(g_data_0x2591bf8, g_data_0x2591b18, (g_data_0x2591b18 + 216));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2591bf8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2591c10);
        goto loc_137087c;
        loc_1370ba0:
        throw_length_error_0x5ac64c(sp);
        // 0x137082c..0x1370be8: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1370534 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1370534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x7974696c;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionSetUIVisibility");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionSetUIVisibility") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1370620, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1370534..0x1370618: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24c8bb8) ---
    //   [0] 0x1370420  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1370618  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd4a5d8  inherited, implemented by VaseBreakerFlowAction; introduced by Sexy::RtObject
    //   [3] 0x1372e7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x137082c  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0xd4a674  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [15] 0xd4a678  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [16] 0xd4a67c  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
};
