// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlayerInfoLocalSaveData | VTable: 0x24d8178 (7 virtual slots) | type_info 0x24d81b0
// C++ name: PlayerInfoLocalSaveData
// Inheritance (RTTI primary bases): PlayerInfoLocalSaveData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlayerInfoLocalSaveData : public Sexy_RtObject {
public:
    // Member Fields (44 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    uint8_t u8_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_238; // +0x238
    int64_t ptr_240; // +0x240
    int64_t ptr_250; // +0x250
    int64_t ptr_258; // +0x258
    int64_t ptr_268; // +0x268
    int64_t ptr_270; // +0x270
    int64_t ptr_280; // +0x280
    uint8_t u8_288; // +0x288
    int64_t ptr_298; // +0x298
    uint8_t u8_2a0; // +0x2a0
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8
    int64_t ptr_2c0; // +0x2c0

    // vtable[0] @ 0x144e824 (104 bytes, 26 instructions)
    // strings: ["PlayerInfoLocalSaveData"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595268));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595268) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("PlayerInfoLocalSaveData", call_1_2, g_data_0x144e88c);
            sub_144e8cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595268));
        }
        return x0;
        // 0x144e824..0x144e88c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x144f204 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x144f204..0x144f20c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1453f58 (1028 bytes, 257 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlayerInfoLocalSaveData;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        this->ptr_280 = &vtable_LastStandSavedLoadout;
        x21 = (int64_t)(this->ptr_2b8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_2c0);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_2b8);
                goto loc_1453fd8;
            }
            x0 = (int64_t)(x21);
            loc_1453fd8:
            this->ptr_2c0 = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)((this + 640));
        if (((this->u8_2a0) & 1) != 0) {
            operator_delete@plt(this->ptr_2b0);
        }
        if (((this->u8_288) & 1) != 0) {
            operator_delete@plt(this->ptr_298);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        x20 = (int64_t)(this->ptr_268);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_270);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_268);
                goto loc_145404c;
            }
            x0 = (int64_t)(x20);
            loc_145404c:
            this->ptr_270 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_250);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_258);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_250);
                goto loc_1454094;
            }
            x0 = (int64_t)(x20);
            loc_1454094:
            this->ptr_258 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_238);
        if (x0 != 0) {
            this->ptr_240 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_1c8 = &vtable_MarketScheduleEventCacheData;
        sub_145a478((this + 496));
        this->ptr_1c8 = &vtable_PropertySheetBase;
        x20 = (int64_t)((this + 456));
        x21 = (int64_t)(this->ptr_1d8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_1e0);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1d8);
                goto loc_1454118;
            }
            x0 = (int64_t)(x21);
            loc_1454118:
            this->ptr_1e0 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        this->ptr_160 = &vtable_MarketMultiPurchaseTracker;
        x20 = (int64_t)((this + 352));
        x21 = (int64_t)(this->ptr_168);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_170);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_168);
                goto loc_145417c;
            }
            x0 = (int64_t)(x21);
            loc_145417c:
            this->ptr_170 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        x0 = (int64_t)(this->ptr_148);
        if (x0 != 0) {
            this->ptr_150 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_130);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_138);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x48)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x48));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_130);
                goto loc_14541d4;
            }
            x0 = (int64_t)(x21);
            loc_14541d4:
            this->ptr_138 = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_110);
        if (x0 != 0) {
            this->ptr_118 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_f8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_100);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_f8);
                goto loc_1454224;
            }
            x0 = (int64_t)(x21);
            loc_1454224:
            this->ptr_100 = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_e0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_e8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_e0);
                goto loc_145426c;
            }
            x0 = (int64_t)(x20);
            loc_145426c:
            this->ptr_e8 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_c0) & 1) == 0) {
            if (((this->u8_a0) & 1) != 0) goto loc_14542e0;
            loc_1454284: // loop header
            if (((this->u8_80) & 1) != 0) goto loc_14542f0;
            loc_145428c: // loop header
            if (((this->u8_60) & 1) != 0) goto loc_1454300;
            loc_1454294: // loop header
            x20 = (int64_t)(this->ptr_48);
            if (x20 != 0) goto loc_1454310;
            loc_145429c: // loop header
            if (((this->u8_30) & 1) != 0) {
                loc_14542a4: // loop header
                operator_delete@plt(this->ptr_40);
            }
            loc_14542ac: // loop header
            if (((this->u8_18) & 1) != 0) {
                operator_delete@plt(this->ptr_28);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_d0);
        if (((this->u8_a0) & 1) == 0) goto loc_1454284;
        loc_14542e0:
        operator_delete@plt(this->ptr_b0);
        if (((this->u8_80) & 1) == 0) goto loc_145428c;
        loc_14542f0:
        operator_delete@plt(this->ptr_90);
        if (((this->u8_60) & 1) == 0) goto loc_1454294;
        loc_1454300:
        operator_delete@plt(this->ptr_70);
        x20 = (int64_t)(this->ptr_48);
        if (x20 == 0) goto loc_145429c;
        loc_1454310:
        x8 = (int64_t)(this->ptr_50);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            loc_1454320: // loop header
            x21 = (int64_t)((x21 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x8 = (int64_t)(x21);
            if (x20 != x8) goto loc_1454320;
            x0 = (int64_t)(this->ptr_48);
            goto loc_1454348;
        }
        x0 = (int64_t)(x20);
        loc_1454348:
        this->ptr_50 = x20;
        operator_delete@plt(x0);
        if (((this->u8_30) & 1) != 0) goto loc_14542a4;
        goto loc_14542ac;
        // 0x1453f58..0x145435c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 98 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x145a13c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlayerInfoLocalSaveData_vfunc_2_0x1453f58(this);
        return operator_delete@plt(this);
        // 0x145a13c..0x145a160: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x145a478 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145a478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x21) goto loc_145a578;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                }
                x23 = (int64_t)(*(int64_t*)((char*)(x22) - 0x48));
                if (x23 != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x40));
                    if (x20 != x23) {
                        do {
                            ((RtObject*)((x20 - 0xb0)))->vfunc_2();
                            x20 = (int64_t)((x20 - 0xb0));
                        } while (x23 != x20);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x48));
                        goto loc_145a4ec;
                    }
                    x0 = (int64_t)(x23);
                    loc_145a4ec:
                    *(int64_t*)((char*)(x22) - 0x40) = x23;
                    operator_delete@plt(x0);
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x60));
                if (x20 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x58));
                    if (x8 != x20) {
                        x23 = (int64_t)(x8);
                        do {
                            x23 = (int64_t)((x23 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x23);
                        } while (x20 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x60));
                        goto loc_145a534;
                    }
                    x0 = (int64_t)(x20);
                    loc_145a534:
                    *(int64_t*)((char*)(x22) - 0x58) = x20;
                    operator_delete@plt(x0);
                }
                x20 = (int64_t)((x22 - 144));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x88))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x78));
                }
                x22 = (int64_t)(x20);
            } while (x22 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_145a57c;
        }
        return x0;
        loc_145a578:
        x0 = (int64_t)(x21);
        loc_145a57c:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x145a478..0x145a594: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24d8178) ---
    //   [0] 0x144e824  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x144f204  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1453f58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x145a13c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
