// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ThymedEventSchedule | VTable: 0x24d2078 (14 virtual slots) | type_info 0x24d20f0
// C++ name: ThymedEventSchedule
// Inheritance (RTTI primary bases): ThymedEventSchedule -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ThymedEventSchedule : public PropertySheetBase {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x13fb5f0 (104 bytes, 26 instructions)
    // strings: ["ThymedEventSchedule"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ed0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593ed0) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("ThymedEventSchedule", call_1_2, g_data_0x13fb658);
            sub_13fb6b4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ed0));
        }
        return x0;
        // 0x13fb5f0..0x13fb658: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13fb7ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13fb7ec..0x13fb7f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14008c8 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ThymedEventSchedule;
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    sub_1401b28((x20 - 304));
                    x20 = (int64_t)((x20 - 304));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_1400920;
            }
            x0 = (int64_t)(x21);
            loc_1400920:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_1400978;
            }
            x0 = (int64_t)(x20);
            loc_1400978:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x14008c8..0x1400994: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1400994 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ThymedEventSchedule;
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    sub_1401b28((x20 - 304));
                    x20 = (int64_t)((x20 - 304));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_14009ec;
            }
            x0 = (int64_t)(x21);
            loc_14009ec:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_1400a44;
            }
            x0 = (int64_t)(x20);
            loc_1400a44:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1400994..0x1400a68: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13fb6b4 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fb6b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ThymedEventDefinition";
                x0->vfunc_5(sp, g_data_0x13fb7f4, 304, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ThymedEventSchedule";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x13fc0e8, 64, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x13fb6b4..0x13fb7ec: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1401b28 (360 bytes, 90 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1401b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x110))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) != 0) goto loc_1401bb4;
            loc_1401b4c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd8))) & 1) != 0) goto loc_1401bc4;
            loc_1401b54: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) != 0) goto loc_1401bd4;
            loc_1401b5c: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            if (x20 != 0) goto loc_1401be4;
            loc_1401b64: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) != 0) goto loc_1401c2c;
            loc_1401b6c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_1401c3c;
            loc_1401b74: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_1401c4c;
            loc_1401b7c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_1401c5c;
            loc_1401b84: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_1401c6c;
            loc_1401b8c: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_1401c7c;
            loc_1401b94: // loop header
            return x0;
        }
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x120));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) == 0) goto loc_1401b4c;
        loc_1401bb4:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x108));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd8))) & 1) == 0) goto loc_1401b54;
        loc_1401bc4:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) goto loc_1401b5c;
        loc_1401bd4:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd0));
        x0 = (int64_t)(call_15_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        if (x20 == 0) goto loc_1401b64;
        loc_1401be4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            goto loc_1401c1c;
        }
        x0 = (int64_t)(x20);
        loc_1401c1c:
        *(int64_t*)((char*)(arg0) + 0xb0) = x20;
        auto call_23_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) == 0) goto loc_1401b6c;
        loc_1401c2c:
        auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        x0 = (int64_t)(call_24_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_1401b74;
        loc_1401c3c:
        auto call_25_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        x0 = (int64_t)(call_25_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_1401b7c;
        loc_1401c4c:
        auto call_26_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_26_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_1401b84;
        loc_1401c5c:
        auto call_27_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_27_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_1401b8c;
        loc_1401c6c:
        auto call_28_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_28_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_1401b94;
        loc_1401c7c:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x1401b28..0x1401c90: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24d2078) ---
    //   [0] 0x13fb5f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13fb7ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x14008c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1400994  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
