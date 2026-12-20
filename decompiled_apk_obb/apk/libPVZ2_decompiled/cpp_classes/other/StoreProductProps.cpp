// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StoreProductProps | VTable: 0x248dc00 (37 virtual slots) | type_info 0x248dd30
// C++ name: StoreProductProps
// Inheritance (RTTI primary bases): StoreProductProps -> IPVZStoreProduct -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class StoreProductProps : public IPVZStoreProduct {
public:
    // Member Fields (20 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    uint8_t u8_68; // +0x68
    int64_t ptr_78; // +0x78
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    int32_t i32_98; // +0x98
    int32_t i32_9c; // +0x9c
    int32_t i32_a0; // +0xa0
    int32_t i32_a4; // +0xa4
    float f32_a8; // +0xa8
    uint8_t u8_ac; // +0xac
    uint8_t u8_ad; // +0xad
    uint8_t u8_c8; // +0xc8

    // vtable[0] @ 0x10876f4 (104 bytes, 26 instructions)
    // strings: ["StoreProductProps"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589b40) = call_1_1;
            auto call_1_2 = sub_7e6414();
            call_1_1->vfunc_8("StoreProductProps", call_1_2, g_data_0x108775c);
            sub_10877d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b40));
        }
        return x0;
        // 0x10876f4..0x108775c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1087898 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1087898..0x10878a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x108a510 (252 bytes, 63 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StoreProductProps;
        if (((this->u8_80) & 1) == 0) {
            if (((this->u8_68) & 1) != 0) goto loc_108a590;
            loc_108a544: // loop header
            x20 = (int64_t)(this->ptr_50);
            if (x20 != 0) goto loc_108a5a0;
            loc_108a54c: // loop header
            if (((this->u8_38) & 1) != 0) goto loc_108a5e8;
            loc_108a554: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_108a5f8;
            loc_108a55c: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_108a564: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_108a56c: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_90);
        if (((this->u8_68) & 1) == 0) goto loc_108a544;
        loc_108a590:
        operator_delete@plt(this->ptr_78);
        x20 = (int64_t)(this->ptr_50);
        if (x20 == 0) goto loc_108a54c;
        loc_108a5a0:
        x8 = (int64_t)(this->ptr_58);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_50);
            goto loc_108a5d8;
        }
        x0 = (int64_t)(x20);
        loc_108a5d8:
        this->ptr_58 = x20;
        operator_delete@plt(x0);
        if (((this->u8_38) & 1) == 0) goto loc_108a554;
        loc_108a5e8:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_108a55c;
        loc_108a5f8:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_108a564;
        goto loc_108a56c;
        // 0x108a510..0x108a60c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x108a60c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StoreProductProps_vfunc_2_0x108a510(this);
        return operator_delete@plt(this);
        // 0x108a60c..0x108a630: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1088ce0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1088ce0..0x1088ce8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1088ce8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_9c;
        // 0x1088ce8..0x1088cf0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1088cf8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_a4;
        // 0x1088cf8..0x1088d00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1088cf0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_a0;
        // 0x1088cf0..0x1088cf8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x1088d00 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(this->u8_ac)) != 0) {
            x0 = 5;
        } else {
            if (((int32_t)(this->u8_ad)) != 0) {
                x0 = 6;
            } else {
                auto vcall_4_1 = this->vfunc_8() /* StoreProductProps::vfunc_8 */;
                if (((int32_t)(vcall_4_1)) > 0) {
                    x0 = 3;
                } else {
                    auto vcall_6_1 = this->vfunc_10() /* StoreProductProps::vfunc_10 */;
                    if (((int32_t)(vcall_6_1)) > 0) {
                        x0 = 4;
                    } else {
                        auto vcall_8_1 = this->vfunc_9() /* StoreProductProps::vfunc_9 */;
                        x0 = (int64_t)(((((int32_t)(vcall_8_1)) <= 0) ? 1 : (1 + 1)));
                    }
                }
            }
        }
        return x0;
        // 0x1088d00..0x1088d98: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x108a630 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_98;
        // 0x108a630..0x108a638: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1089230 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_14(0, -1) /* StoreProductProps::vfunc_14 */;
        // 0x1089230..0x1089244: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1088f08 (808 bytes, 202 instructions)
    // strings: ["[","[","[","[","[","["]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_11() /* StoreProductProps::vfunc_11 */;
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((int32_t)(vcall_0_1)));
        x26 = (int64_t)((((int32_t)(((int32_t)(vcall_0_1)))) - 1));
        if ((((int32_t)(x24)) - 1) == 0) {
            auto vcall_1_1 = this->vfunc_16() /* StoreProductProps::vfunc_16 */;
            if (((vcall_1_1) & 1) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                goto loc_1089130;
            }
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if (x23 != 0) goto loc_1088fbc;
            goto loc_1088fe4;
        }
        operator_new@plt(232);
        sub_9ea554();
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x27) + 0xfa8)) + 0xa8));
        if (x23 != 0) {
            loc_1088fbc:
            auto call_7_1 = sub_11844d8(x23, (this + 8));
            if (((call_7_1) & 1) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                goto loc_1089130;
            }
        }
        loc_1088fe4:
        if (((int32_t)x22) != 0) {
            x8 = (int64_t)((((int32_t)((((int32_t)x21) > 0))) & ((int32_t)((((int32_t)x24) == ((int32_t)x22))))));
            if ((uint64_t)(((int32_t)x26)) > (uint64_t)(5)) goto loc_10890a4;
            loc_1089004: // loop header
            switch (((uint32_t)(((int32_t)x26)))) { // jump table @ 0x1c0f554
                case 0: goto loc_1089018;
                case 1: goto loc_10890e4;
                case 2: goto loc_10890bc;
                case 3: goto loc_10890f4;
                case 4: goto loc_10890cc;
                case 5: goto loc_108911c;
                default: goto loc_10890a4;
            }
            loc_1089018:
            *(__int128*)(&local_30) = 0.0;
            *(__int128*)(&local_40) = 0.0;
            *(__int128*)(&local_20) = 0.0;
            if (x23 == 0) goto loc_1089168;
            this->vfunc_32(/* sret_x8= */ &local_8) /* StoreProductProps::vfunc_32 */;
            auto call_13_2 = sub_118735c(x23, &local_8, &local_20);
            x0 = (int64_t)(call_13_2);
            x20 = (int64_t)(((int32_t)(call_13_2)));
            if (((local_8) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_14_1);
            }
            if ((((int32_t)x20) & 1) == 0) goto loc_1089168;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if (((local_38) & 1) != 0) goto loc_10891a8;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(((char*)(&local_20) + 24)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(((char*)(&local_20) + 24));
            if (((local_38) & 1) != 0) goto loc_108918c;
            goto loc_1089194;
        }
        x8 = 0;
        if ((uint64_t)(((int32_t)x26)) <= (uint64_t)(5)) goto loc_1089004;
        loc_10890a4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_1089130:
        auto call_31_1 = sub_5b5b84(sret_x8);
        x0 = (int64_t)(call_31_1);
        loc_1089138: // loop header
        return x0;
        loc_10890bc:
        if ((((int32_t)x8) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x40));
            loc_1089100:
            auto vcall_28_1 = ((auto(*)(...))(x8))(this);
            x21 = (int64_t)(((int32_t)(vcall_28_1)));
        }
        loc_108910c:
        auto call_29_1 = sub_14d2960(((int32_t)x21), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_29_1);
        goto loc_1089138;
        loc_10890cc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_1089130;
        loc_10890e4:
        if ((((int32_t)x8) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x48));
            goto loc_1089100;
        }
        goto loc_108910c;
        loc_10890f4:
        if ((((int32_t)x8) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x50));
            goto loc_1089100;
        }
        goto loc_108910c;
        loc_108911c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_1089130;
        loc_1089168:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_34_1 = sub_5b5b84(sret_x8, "[", 16);
        x0 = (int64_t)(call_34_1);
        loc_1089184: // loop header
        if (((local_38) & 1) != 0) {
            loc_108918c:
            auto call_36_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_36_1);
        }
        loc_1089194:
        if (((local_20) & 1) == 0) goto loc_1089138;
        auto call_38_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_38_1);
        goto loc_1089138;
        loc_10891a8:
        auto call_39_1 = sub_5b5b84(sret_x8, local_48, local_40);
        x0 = (int64_t)(call_39_1);
        goto loc_1089184;
        // 0x1088f08..0x1089230: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 52 basic blocks (3 unwind)
    }

    // vtable[15] @ 0x1089588 (1320 bytes, 330 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((this + 0x68)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0x68))) >> 1) : *(int64_t*)((char*)((this + 0x68)) + 0x8));
        x8 = (int64_t)(v0_1);
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x10 = (int64_t)((this + 0x68));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        x12 = (int64_t)(*(uint8_t*)((this + 0x68)));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(this);
        if (x8 == v0_2) {
            x0 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? this->ptr_78 : (x10 + 1)));
            if ((((int32_t)x11) & 1) == 0) {
                if (x8 == 0) goto loc_1089650;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_10896dc;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_1089650;
            }
            if (x8 != 0) {
                auto call_8_1 = memcmp@plt(x0, x1, x8);
                if (((int32_t)(call_8_1)) != 0) goto loc_10896dc;
            }
            loc_1089650:
            auto v9_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto v9_2 = (((((int32_t)(*(uint8_t*)((this + 0x80)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0x80))) >> 1) : *(int64_t*)((char*)((this + 0x80)) + 0x8));
            x2 = (int64_t)(v9_1);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg2)) >> 1));
            x9 = (int64_t)((this + 0x80));
            x10 = (int64_t)(*(uint8_t*)(arg2));
            x11 = (int64_t)(*(uint8_t*)((this + 0x80)));
            if (x2 == v9_2) {
                x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? this->ptr_90 : (x9 + 1)));
                if ((((int32_t)x10) & 1) == 0) {
                    if (x2 == 0) goto loc_10899d4;
                    x8 = (int64_t)((-x8));
                    x9 = (int64_t)((arg2 + 1));
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_10896dc;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_10899d4;
                }
                if (x2 == 0) goto loc_10899d4;
                auto call_17_1 = memcmp@plt();
                if (((int32_t)(call_17_1)) == 0) goto loc_10899d4;
            }
        }
        loc_10896dc:
        sub_108924c((this + 80), /* sret_x8= */ &local_48);
        if (this != x24) {
            local_10 = (int64_t)((arg2 + 1));
            local_8 = (int64_t)((&local_18 | 1));
            x25 = (int64_t)((arg1 + 1));
            x27 = (int64_t)((&local_30 | 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                x22->vfunc_22(/* sret_x8= */ &local_30);
                auto v24_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v24_3);
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
                x22 = (int64_t)((((int32_t)(local_30)) & 1));
                if (x2 == ((x22 == 0) ? ((uint64_t)(local_30) >> 1) : local_38)) {
                    x1 = (int64_t)(((((int32_t)x22) == 0) ? x27 : local_40));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x2 == 0) goto loc_1089830;
                        x8 = (int64_t)((-x9));
                        x9 = (int64_t)(x25);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_108980c;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_1089830;
                    }
                    if (x2 == 0) goto loc_1089830;
                    auto call_32_1 = memcmp@plt();
                    if (((int32_t)(call_32_1)) == 0) goto loc_1089830;
                }
                loc_108980c:
                x26 = 0;
                if (((int32_t)x22) != 0) {
                    loc_1089814: // loop header
                    operator_delete@plt(local_40);
                }
                loc_108981c: // loop header
                if ((((int32_t)x26) & 1) != 0) goto loc_10899ec;
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x24);
            goto loc_10899fc;
        }
        x20 = 2;
        if (this != 0) {
            loc_1089968: // loop header
            if (arg1 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x21 != x19);
                x0 = (int64_t)(local_48);
                goto loc_1089994;
            }
            x0 = (int64_t)(x21);
            loc_1089994:
            operator_delete@plt(x0);
        }
        loc_108999c: // loop header
        x0 = (int64_t)((((int32_t)x20) != 2));
            loc_1089a0c:
        loc_10899b4: // loop header
        return x0;
        loc_1089830:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x22->vfunc_23(/* sret_x8= */ &local_18);
        auto v42_3 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg2)) >> 1));
        x22 = (int64_t)(v42_3);
        x28 = (int64_t)(local_18);
        if (x22 == ((((x28) & 1) == 0) ? ((uint64_t)(x28) >> 1) : local_20)) {
            x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? local_10 : *(int64_t*)((char*)(arg2) + 0x10)));
            x1 = (int64_t)((((((int32_t)x28) & 1) == 0) ? local_8 : local_28));
            if ((((int32_t)x8) & 1) == 0) {
                if (x22 == 0) goto loc_1089954;
                x8 = (int64_t)((-x9));
                x9 = (int64_t)(local_10);
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1089930;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_1089954;
            }
            if (x22 == 0) goto loc_1089954;
            auto call_50_1 = memcmp@plt(x0, x1, x22);
            if (((int32_t)(call_50_1)) == 0) goto loc_1089954;
        }
        loc_1089930:
        x26 = (int64_t)((x22 == 0));
        if ((((int32_t)x28) & 1) != 0) {
            loc_108993c: // loop header
            operator_delete@plt(local_28);
        }
        loc_1089944: // loop header
        if (((int32_t)((((int32_t)(local_30)) & 1))) != 0) goto loc_1089814;
        goto loc_108981c;
        loc_1089954:
        x26 = 1;
        if ((((int32_t)x28) & 1) != 0) goto loc_108993c;
        goto loc_1089944;
        loc_10899d4:
            x0 = 1;
            goto loc_10899b4;
        }
        goto loc_1089a0c;
        loc_10899ec:
        x20 = 1;
        if (x21 != 0) goto loc_1089968;
        goto loc_108999c;
        loc_10899fc:
        x20 = 2;
        if (x21 != 0) goto loc_1089968;
        goto loc_108999c;
        // 0x1089588..0x1089ab0: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 88 basic blocks (4 unwind)
    }

    // vtable[16] @ 0x1088d98 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7e7430(this);
        // 0x1088d98..0x1088d9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1088d9c (364 bytes, 91 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(this);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        *(__int128*)(&local_30) = 0.0;
        *(__int128*)(&local_40) = 0.0;
        *(__int128*)(&local_20) = 0.0;
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
        if (x20 != 0) {
            this->vfunc_32(/* sret_x8= */ &local_8) /* StoreProductProps::vfunc_32 */;
            auto call_3_2 = sub_118735c(x20, &local_8, &local_20);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x19 = (int64_t)((((int32_t)x19) & ((int32_t)((((int32_t)(local_50)) == 2)))));
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            if (((local_20) & 1) != 0) {
                loc_1088e54: // loop header
                operator_delete@plt(local_30);
            }
            loc_1088e5c: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        if (((local_20) & 1) != 0) goto loc_1088e54;
        goto loc_1088e5c;
        // 0x1088d9c..0x1088f08: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[18] @ 0x108a638 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_108a6e0;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_108a6bc;
                goto loc_108a6cc;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_108a6bc:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_108a6cc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_108a6e0:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x108a638..0x108a6e8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1089c3c (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1089ce4;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1089cc0;
                goto loc_1089cd0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1089cc0:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1089cd0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1089ce4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1089c3c..0x1089cec: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x1089ab0 (396 bytes, 99 instructions)
    // strings: ["[","]"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)(*(uint8_t*)((this + 0x38)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x38)))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_1089b5c;
            loc_1089ae4: // loop header
            sub_695840("[", /* sret_x8= */ &local_8);
            auto call_2_2 = sub_60fb50(&local_8, "]", 1);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_2_2);
            *(int64_t*)(call_2_2) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
            sub_14cfa34(&local_20, /* sret_x8= */ &local_40);
            auto call_2_4 = sub_14a2e4c(&local_40, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
            if (((local_40) & 1) != 0) goto loc_1089b7c;
            if (((local_20) & 1) != 0) goto loc_1089b8c;
            loc_1089b48: // loop header
            if (((local_8) & 1) != 0) goto loc_1089b9c;
            goto loc_1089ba4;
        }
        if (*(int64_t*)((char*)(x0) + 0x40) != 0) goto loc_1089ae4;
        loc_1089b5c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_7_1 = sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        x0 = (int64_t)(call_7_1);
        loc_1089ba4:
        return x0;
        loc_1089b7c:
        auto call_8_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_8_1);
        if (((local_20) & 1) == 0) goto loc_1089b48;
        loc_1089b8c:
        auto call_9_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_9_1);
        if (((local_8) & 1) != 0) {
            loc_1089b9c:
            auto call_10_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_10_1);
        }
        goto loc_1089ba4;
        // 0x1089ab0..0x1089c3c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // vtable[21] @ 0x108a6e8 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_108a790;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_108a76c;
                goto loc_108a77c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_108a76c:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_108a77c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_108a790:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x108a6e8..0x108a798: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x108a798 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x68));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x68)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x70));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_108a840;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x78));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_108a81c;
                goto loc_108a82c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_108a81c:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_108a82c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_108a840:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x108a798..0x108a848: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x108a848 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x80));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_108a8f0;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_108a8cc;
                goto loc_108a8dc;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_108a8cc:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_108a8dc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_108a8f0:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x108a848..0x108a8f8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x1089244 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_108924c((this + 80));
        // 0x1089244..0x108924c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x108a8f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_c8;
        // 0x108a8f8..0x108a900: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x108a900 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_c8 = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x108a900..0x108a90c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x1088214 (2764 bytes, 691 instructions)
    // strings: ["pinata","plantxp","plant","bundle","\n","gameupgrade","x__","{","{","{"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_80 = 0, local_90 = 0;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto vcall_0_1 = this->vfunc_22(/* sret_x8= */ &local_58) /* StoreProductProps::vfunc_22 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(local_58);
        x22 = (int64_t)(((((local_58) & 1) == 0) ? ((uint64_t)(local_58) >> 1) : local_60));
        if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_60) == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_58 | 1) : local_68), "pinata", 6);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_10883b0;
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)((this + 0x68)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0x68))) >> 1) : *(int64_t*)((char*)((this + 0x68)) + 0x8));
        x8 = (int64_t)((this + 0x68));
        x9 = (int64_t)(*(uint8_t*)((this + 0x68)));
        if (v2_1 == 7) {
            auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? this->ptr_78 : (x8 + 1)), "plantxp", 7);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) == 0) goto loc_1088610;
        }
        if (x22 != 11) {
            if (x22 != 6) {
                if (x22 != 5) goto loc_1088970;
                auto call_7_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_58 | 1) : local_68), "plant", 5);
                x0 = (int64_t)(call_7_1);
                if (((int32_t)(x0)) != 0) goto loc_1088970;
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x21 == 0) {
                    auto call_9_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                    *(int64_t*)((call_9_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x22) + 0x18) = call_9_1;
                    *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
                    *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                    *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_9_1);
                }
                this->vfunc_23(/* sret_x8= */ &local_40) /* StoreProductProps::vfunc_23 */;
                auto call_10_2 = sub_5badac((x21 + 8), &local_40);
                x20 = (int64_t)(call_10_2);
                if ((x21 + 16) == x20) goto loc_10888b0;
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 56));
                goto loc_10888b8;
            }
            auto call_14_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_58 | 1) : local_68), "bundle", 6);
            x0 = (int64_t)(call_14_1);
            if (((int32_t)(x0)) != 0) goto loc_1088970;
            auto vcall_15_1 = this->vfunc_24(/* sret_x8= */ &local_40) /* StoreProductProps::vfunc_24 */;
            x0 = (int64_t)(vcall_15_1);
            if (this != x24) {
                x21 = (int64_t)("\n");
                x25 = (int64_t)((&local_20 | 4));
                do {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    x22->vfunc_20(/* sret_x8= */ sp);
                    auto call_21_3 = sub_5b7308(sp, x21, 1);
                    local_30 = (int64_t)(*(int64_t*)((char*)(call_21_3) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(call_21_3);
                    *(int64_t*)((char*)(call_21_3) + 0x8) = 0;
                    *(int64_t*)((char*)(call_21_3) + 0x10) = 0;
                    *(int64_t*)(call_21_3) = 0;
                    sub_5b7308(&local_70, ((((local_20) & 1) == 0) ? x25 : *(int64_t*)((char*)(call_21_3) + 0x10)), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_25_1);
                    x20 = (int64_t)((x20 + 8));
                } while (x24 != x20);
            }
            if (x20 == 0) goto loc_1088970;
            if (x21 == x20) goto loc_1088a90;
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
            x0 = (int64_t)(local_40);
            goto loc_1088a94;
        }
        auto call_31_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_58 | 1) : local_68), "gameupgrade", 11);
        x0 = (int64_t)(call_31_1);
        if (((int32_t)(x0)) == 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
            if (x21 == 0) {
                auto call_33_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_33_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_33_1) + 0x20) = 0;
                *(int64_t*)((call_33_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x928) = call_33_1;
                *(int64_t*)((char*)(call_33_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_33_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_33_1) + 0x38) = 0;
                *(int64_t*)(call_33_1) = &vtable_ObjectTypeDirectory_GameFeatureType;
                *(int64_t*)((char*)(call_33_1) + 0x8) = (call_33_1 + 0x10);
                *(int32_t*)((char*)(call_33_1) + 0x3c) = -1;
                x21 = (int64_t)(call_33_1);
            }
            this->vfunc_23(/* sret_x8= */ &local_40) /* StoreProductProps::vfunc_23 */;
            auto call_34_2 = sub_5f6140((x21 + 8), &local_40);
            x22 = (int64_t)(call_34_2);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_61_1 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
            if (((call_61_1) & 1) == 0) goto loc_1088a30;
            auto call_62_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_62_1, sp, /* sret_x8= */ &local_40);
            auto call_62_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
            x21 = (int64_t)(call_62_1);
            if (((call_62_3) & 1) != 0) goto loc_10889d4;
            auto call_63_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_63_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_63_1)));
            x0 = (int64_t)(call_63_2);
            if (x0 == 0) goto loc_10889d4;
            auto call_64_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
            x21 = (int64_t)(call_64_1);
            goto loc_10889d8;
        }
        loc_1088970: // loop header
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_80;
        *(__int128*)(sret_x8) = *(__int128*)(&local_70);
        if (((local_58) & 1) != 0) {
            loc_1088990: // loop header
            auto call_78_1 = operator_delete@plt(local_68);
            x0 = (int64_t)(call_78_1);
        }
        loc_1088998: // loop header
        if (((local_70) & 1) != 0) {
            auto call_80_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_80_1);
        }
        return x0;
        loc_10883b0:
        sub_dcfae4(&local_20, (this + 128), /* sret_x8= */ &local_40);
        if (((local_70) & 1) == 0) {
            local_74 = 0;
            local_70 = 0;
        } else {
            *(int32_t*)(local_80) = 0;
            local_78 = 0;
        }
        auto call_41_1 = sub_5b5f6c(&local_70, 0);
        local_80 = (int64_t)(local_50);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        x0 = (int64_t)(call_41_1);
        goto loc_1088970;
        loc_1088610:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_37_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_37_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x20) = 0;
            *(int64_t*)((call_37_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_37_1;
            *(int64_t*)((char*)(call_37_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_37_1) + 0x38) = 0;
            *(int64_t*)(call_37_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_37_1) + 0x8) = (call_37_1 + 0x10);
            *(int32_t*)((char*)(call_37_1) + 0x3c) = -1;
            x21 = (int64_t)(call_37_1);
        }
        this->vfunc_23(/* sret_x8= */ &local_40) /* StoreProductProps::vfunc_23 */;
        auto call_38_2 = sub_5badac((x21 + 8), &local_40);
        x22 = (int64_t)(call_38_2);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sub_5ba964(&local_70, "{", 32);
        sub_14a4dc8(&local_70, "{", this->i32_98, /* sret_x8= */ &local_40);
        if (((local_70) & 1) == 0) {
            local_74 = 0;
            local_70 = 0;
        } else {
            *(int32_t*)(local_80) = 0;
            local_78 = 0;
        }
        sub_5b5f6c(&local_70, 0);
        local_80 = (int64_t)(local_50);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_90);
        sub_c6f2f8(x20, /* sret_x8= */ &local_20);
        sub_14a4c04(&local_70, "{", &local_20, /* sret_x8= */ &local_40);
        if (((local_70) & 1) == 0) {
            local_74 = 0;
            local_70 = 0;
        } else {
            *(int32_t*)(local_80) = 0;
            local_78 = 0;
        }
        sub_5b5f6c(&local_70, 0);
        local_40 = 0;
        local_80 = (int64_t)(local_50);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_50 = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        loc_108896c:
        auto call_76_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_76_1);
        goto loc_1088970;
        loc_10888b0:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        loc_10888b8:
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_c6f640(x20, /* sret_x8= */ &local_40);
        if (((local_70) & 1) == 0) {
            local_74 = 0;
            local_70 = 0;
        } else {
            *(int32_t*)(local_80) = 0;
            local_78 = 0;
        }
        sub_5b5f6c(&local_70, 0);
        local_80 = (int64_t)(local_50);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        goto loc_108896c;
        loc_10889d4:
        x21 = 0;
        loc_10889d8:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (x21 != 0) {
            auto call_85_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_85_1, sp, /* sret_x8= */ &local_20);
            auto call_85_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x20 = (int64_t)(call_85_1);
            if (((call_85_3) & 1) != 0) goto loc_1088a58;
            auto call_86_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_86_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_86_1)));
            x0 = (int64_t)(call_86_2);
            if (x0 == 0) goto loc_1088a58;
            auto call_87_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x20 = (int64_t)(call_87_1);
            goto loc_1088a5c;
        }
        loc_1088a30:
        this->vfunc_20(/* sret_x8= */ sret_x8) /* StoreProductProps::vfunc_20 */;
        loc_1088a44: // loop header
        auto call_89_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_89_1);
        if (((local_58) & 1) != 0) goto loc_1088990;
        goto loc_1088998;
        loc_1088a58:
        x20 = 0;
        loc_1088a5c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_14cfa34((x20 + 56), /* sret_x8= */ &local_40);
        sub_14a2e4c(&local_40, /* sret_x8= */ sret_x8);
        if (((local_40) & 1) == 0) goto loc_1088a44;
        operator_delete@plt(local_50);
        goto loc_1088a44;
        loc_1088a90:
        x0 = (int64_t)(x20);
        loc_1088a94:
        auto call_95_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_95_1);
        goto loc_1088970;
        // 0x1088214..0x1088ce0: 691 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 164 basic blocks (31 unwind)
    }

    // vtable[28] @ 0x1089d88 (488 bytes, 122 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1089f70(this, this);
        x19 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            x20 = 1;
        } else {
            this->vfunc_24(/* sret_x8= */ &local_8) /* StoreProductProps::vfunc_24 */;
            if (x21 != this) {
                if (this != x21) {
                    x20 = 0;
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                        if ((((int32_t)x20) & 1) != 0) {
                            x20 = 1;
                        } else {
                            x20 = (int64_t)RtWeakPtr_Resolve(sp);
                            auto call_11_2 = sub_1089f70(call_11_1, x20);
                            x20 = (int64_t)(((int32_t)(call_11_2)));
                        }
                        RtWeakPtr_Reset_0x14d9154(sp);
                        x19 = (int64_t)((x19 + 8));
                    } while (x21 != x19);
                    if (x19 != 0) goto loc_1089e98;
                    goto loc_1089ecc;
                }
            }
            x20 = 0;
            if (this != 0) {
                loc_1089e98:
                if (x21 != x19) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x21 - 8));
                        x21 = (int64_t)((x21 - 8));
                    } while (x19 != x21);
                    x0 = (int64_t)(local_8);
                    goto loc_1089ec4;
                }
                x0 = (int64_t)(x19);
                loc_1089ec4:
                operator_delete@plt(x0);
            }
        }
        loc_1089ecc:
        return (((int32_t)x20) & 1);
        // 0x1089d88..0x1089f70: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // vtable[29] @ 0x1089cec (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        this->vfunc_24(/* sret_x8= */ sp) /* StoreProductProps::vfunc_24 */;
        if (x21 != 0) {
            if (x22 != x21) {
                x19 = (int64_t)(x22);
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x21 != x19);
                x0 = (int64_t)(local_0);
                goto loc_1089d50;
            }
            x0 = (int64_t)(x21);
            loc_1089d50:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x22 != x21));
        return x0;
        // 0x1089cec..0x1089d88: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x108a90c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_ad;
        // 0x108a90c..0x108a914: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x108a914 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((this + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0x8))) >> 1) : *(int64_t*)((char*)((this + 0x8)) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x10 = (int64_t)((this + 0x8));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        x12 = (int64_t)(*(uint8_t*)((this + 0x8)));
        if (x2 == v0_2) {
            x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x18) : (x10 + 1)));
            if ((((int32_t)x11) & 1) != 0) goto loc_108a9a0;
            if (x2 == 0) {
                loc_108a9c0:
                return 1;
            }
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)((-x9));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) {
                    return 0;
                }
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_108a9c0;
        }
        return 0;
        loc_108a9a0:
        if (x2 != 0) {
            auto call_9_1 = memcmp@plt();
            return (((int32_t)(call_9_1)) == 0);
        }
        goto loc_108a9c0;
        // 0x108a914..0x108a9d0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x108a104 (168 bytes, 42 instructions)
    // strings: ["com.ea.mtx.%ld","%ld"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto call_0_1 = sub_ce74fc(this);
        x0 = (int64_t)(call_0_1);
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 1)))) >= (uint64_t)(2)) {
            if ((uint64_t)(((int32_t)((((int32_t)x0) - 3)))) < (uint64_t)(2)) {
                x8 = 0;
                x9 = (int64_t)((this + 184));
                goto loc_108a15c;
            }
            if (((int32_t)x0) == 5) {
                x8 = 0;
                x9 = (int64_t)((this + 192));
                goto loc_108a15c;
            }
        }
        x8 = 1;
        x9 = (int64_t)((this + 176));
        loc_108a15c:
        if (*(int64_t*)(x9) >= 1) {
            if (((int32_t)x8) == 0) goto loc_108a194;
            goto loc_108a19c;
        }
        return this->vfunc_21(/* sret_x8= */ sret_x8) /* StoreProductProps::vfunc_21 */;
        loc_108a194:
        loc_108a19c:
        return sub_14d5764(/* sret_x8= */ sret_x8);
        // 0x108a104..0x108a1ac: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x108a0ac (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_ce74fc(this);
        x0 = (int64_t)(call_0_1);
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 1)))) >= (uint64_t)(2)) {
            if ((uint64_t)(((int32_t)((((int32_t)x0) - 3)))) < (uint64_t)(2)) {
                x8 = (int64_t)((this + 184));
                goto loc_108a0f4;
            }
            if (((int32_t)x0) == 5) {
                x8 = (int64_t)((this + 192));
                goto loc_108a0f4;
            }
        }
        x8 = (int64_t)((this + 176));
        loc_108a0f4:
        return *(int64_t*)(x8);
        // 0x108a0ac..0x108a104: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x108a9d0 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        this->vfunc_32(/* sret_x8= */ sp) /* StoreProductProps::vfunc_32 */;
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(v0_2);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(local_0);
        x22 = (int64_t)(sp);
        if (x2 == ((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_8)) {
            x1 = (int64_t)((((((int32_t)x21) & 1) == 0) ? (x22 | 1) : local_10));
            if ((((int32_t)x8) & 1) != 0) goto loc_108aac0;
            if (x2 == 0) goto loc_108aad8;
            x8 = (int64_t)((arg1 + 1));
            x9 = (int64_t)((-x9));
            loc_108aa64: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_108aa64;
                goto loc_108aad8;
            }
        }
        x19 = 0;
        if ((((int32_t)x21) & 1) != 0) {
            loc_108aa90: // loop header
            operator_delete@plt(local_10);
        }
        loc_108aa98: // loop header
        return ((int32_t)x19);
        loc_108aac0:
        if (x2 != 0) {
            auto call_12_1 = memcmp@plt();
            x19 = (int64_t)((((int32_t)(call_12_1)) == 0));
            if ((((int32_t)x21) & 1) != 0) goto loc_108aa90;
            goto loc_108aa98;
        }
        loc_108aad8:
        x19 = 1;
        if ((((int32_t)x21) & 1) != 0) goto loc_108aa90;
        goto loc_108aa98;
        // 0x108a9d0..0x108aae8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x108a1ac (368 bytes, 92 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce74fc(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x21 = (int64_t)((((int32_t)(call_0_1)) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 1)))) >= (uint64_t)(2)) {
            if ((uint64_t)(((int32_t)((((int32_t)x0) - 3)))) < (uint64_t)(2)) {
                x8 = (int64_t)((this + 184));
                goto loc_108a210;
            }
            if (((int32_t)x0) == 5) {
                x8 = (int64_t)((this + 192));
                goto loc_108a210;
            }
        }
        x8 = (int64_t)((this + 176));
        loc_108a210:
        if (*(int64_t*)(x8) > 0) {
                loc_108a318:
            x0 = 1;
            goto loc_108a2fc;
        }
        this->vfunc_21(/* sret_x8= */ sp) /* StoreProductProps::vfunc_21 */;
        auto v9_2 = (((((local_0) & 1) == 0) ? (sp | 1) : local_10) + ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x8 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x19 = (int64_t)(local_10);
        x22 = (int64_t)(local_0);
        x23 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x24 = (int64_t)(v9_2);
        if (x8 >= 8) {
            x0 = (int64_t)(x23);
            x25 = 0x64696f72646e612e;
            loc_108a288: // loop header
            if ((x8 - 7) != 0) {
                auto call_12_1 = memchr@plt(x0, 46);
                x0 = (int64_t)(call_12_1);
                if (x0 != 0) {
                    if (*(int64_t*)(x0) == x25) goto loc_108a2bc;
                    int64_t prev_x0_14 = x0;
                    x0 = (int64_t)((x0 + 1));
                    x8 = (int64_t)((x24 - (prev_x0_14 + 1)));
                    if ((x24 - x0) > 7) goto loc_108a288;
                }
            }
        }
        x0 = (int64_t)(x24);
        loc_108a2bc:
        int64_t prev_x23_16 = x23;
        x23 = (int64_t)((x0 != x24));
        x24 = (int64_t)(((x0 - prev_x23_16) != -1));
        if ((((int32_t)x22) & 1) != 0) {
            operator_delete@plt(x19);
        }
        x8 = (int64_t)(((uint64_t)(((int32_t)x21)) < (uint64_t)(2)));
            x0 = (int64_t)((((int32_t)x8) ^ ((int32_t)((((int32_t)x24) & ((int32_t)x23))))));
            loc_108a2fc:
            return x0;
        }
        goto loc_108a318;
        // 0x108a1ac..0x108a31c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x108a31c (500 bytes, 125 instructions)
    // strings: ["eventenergy1","eventenergy2","eventenergy3"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((this + 0x68)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0x68))) >> 1) : *(int64_t*)((char*)((this + 0x68)) + 0x8));
        x8 = (int64_t)((this + 0x68));
        x9 = (int64_t)(*(uint8_t*)((this + 0x68)));
        if (v0_1 == 12) {
            auto call_1_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? this->ptr_78 : (x8 + 1)), "eventenergy1", 12);
            x21 = (int64_t)((((((int32_t)x9) & 1) != 0) ? this->ptr_78 : (x8 + 1)));
            if (((int32_t)(call_1_1)) == 0) goto loc_108a400;
            auto call_2_1 = memcmp@plt(x21, "eventenergy2", 12);
            if (((int32_t)(call_2_1)) == 0) goto loc_108a418;
            auto call_3_1 = memcmp@plt(x21, "eventenergy3", 12);
            if (((int32_t)(call_3_1)) == 0) goto loc_108a450;
        }
        this->vfunc_19(/* sret_x8= */ sp) /* StoreProductProps::vfunc_19 */;
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_7_1 = sub_5c4644(sret_x8, 0);
        x0 = (int64_t)(call_7_1);
        loc_108a4a0:
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
        *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        return x0;
        loc_108a400:
        sub_13ff8c4(/* sret_x8= */ sp);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_13_1 = sub_5c4644(sret_x8, 0);
        x0 = (int64_t)(call_13_1);
        goto loc_108a4a0;
        loc_108a418:
        sub_13ff8c4(1, /* sret_x8= */ sp);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_17_1 = sub_5c4644(sret_x8, 0);
        x0 = (int64_t)(call_17_1);
        goto loc_108a4a0;
        loc_108a450:
        sub_13ff8c4(2, /* sret_x8= */ sp);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_19_1 = sub_5c4644(sret_x8, 0);
        x0 = (int64_t)(call_19_1);
        goto loc_108a4a0;
        // 0x108a31c..0x108a510: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5af610 (504 bytes, 126 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5af610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5afbe4(arg0);
        sub_5afce0((arg0 + 24), (arg1 + 24));
        sub_5afce0((arg0 + 48), (arg1 + 48));
        sub_5afce0((arg0 + 72), (arg1 + 72));
        auto call_0_5 = sub_5afce0((arg0 + 96), (arg1 + 96));
        return call_0_5;
        // 0x5af610..0x5af808: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0x5af808 (424 bytes, 106 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5af808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_5af85c;
            }
            x0 = (int64_t)(x20);
            loc_5af85c:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_5af8a4;
            }
            x0 = (int64_t)(x20);
            loc_5af8a4:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_5af8ec;
            }
            x0 = (int64_t)(x20);
            loc_5af8ec:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_5af934;
            }
            x0 = (int64_t)(x20);
            loc_5af934:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5af998;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                x22 = (int64_t)((x21 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5af99c;
        }
        return x0;
        loc_5af998:
        x0 = (int64_t)(x20);
        loc_5af99c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5af808..0x5af9b0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x5afe8c (376 bytes, 94 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5afe8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5affd8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_5aff18;
                goto loc_5aff28;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_5aff18:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_5aff28:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int32_t*)((char*)((arg0 + 0x28)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        *(int64_t*)((char*)((arg0 + 0x28)) - 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x28));
        x21 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5affe0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_5affb0;
                goto loc_5affc0;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x22;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_5affb0:
            auto call_16_1 = memcpy@plt(x21, x20, x22);
            x0 = (int64_t)(call_16_1);
            loc_5affc0:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        return x0;
        loc_5affd8:
        throw_length_error_0x5ac64c(arg0);
        loc_5affe0:
        throw_length_error_0x5ac64c(x21);
        // 0x5afe8c..0x5b0004: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x5f6140 (272 bytes, 68 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f6140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_5f61c8;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_5f61c8:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5f6234;
                        goto loc_5f6238;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_5f6238:
                    return x20;
                }
            }
        }
        loc_5f6234:
        x20 = (int64_t)(arg0);
        goto loc_5f6238;
        // 0x5f6140..0x5f6250: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x68cf6c (196 bytes, 49 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68cf6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EpicQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x68d038, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68cf6c..0x68d030: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x68d620 (544 bytes, 136 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68d620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1) : *(int64_t*)((char*)((arg0 + 0x88)) + 0x8));
        x19 = (int64_t)((arg0 + 0x88));
        if (v0_1 != 0) {
            auto call_1_1 = sub_68e7a8(arg0);
            x26 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a0));
            x27 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a8));
            if (x26 == x27) goto loc_68d7ec;
            x19 = 1;
            x25 = (int64_t)((&local_10 | 1));
            x28 = (int64_t)((arg0 + 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_68d834;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x25);
                        if (x21 != 0) goto loc_68d704;
                        goto loc_68d714;
                    }
                    auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_9_1);
                    loc_68d704:
                    memcpy@plt(x23, x22, x21);
                    loc_68d714:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x88)) >> 1) : *(int64_t*)((char*)(arg0) + 0x90));
                x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                x10 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x88));
                if (x2 == v12_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x98)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_68d7bc;
                    if (x2 == 0) goto loc_68d7fc;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x25);
                    loc_68d770: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_68d770;
                        x21 = 0;
                        if ((((int32_t)x8) & 1) == 0) goto loc_68d7b4;
                        loc_68d798: // loop header
                        operator_delete@plt(local_20);
                        if ((((int32_t)x21) & 1) != 0) goto loc_68d7d4;
                        goto loc_68d7fc;
                    }
                }
                x19 = (int64_t)((((int32_t)x19) + 1));
                x21 = 1;
                if ((((int32_t)x8) & 1) != 0) goto loc_68d798;
                loc_68d7b4:
                if (((int32_t)x21) == 0) {
                    goto loc_68d7fc;
                }
                loc_68d7d4:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
            goto loc_68d7fc;
        }
        x19 = 0;
        loc_68d7fc:
        return ((int32_t)x19);
        loc_68d7bc:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) != 0) {
                operator_delete@plt(x21);
                x19 = (int64_t)((((int32_t)x19) + 1));
                goto loc_68d7d4;
            }
        }
        operator_delete@plt(x21);
        goto loc_68d7fc;
        loc_68d7ec:
        x19 = 1;
        goto loc_68d7fc;
        loc_68d834:
        throw_length_error_0x5ac64c(&local_10);
        // 0x68d620..0x68d840: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x68e7a8 (264 bytes, 66 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68e7a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = sub_6c6fc4();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x68e7a8..0x68e8b0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x68fd80 (176 bytes, 44 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68fd80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ca98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ca88));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xa88) = call_2_1;
                auto call_2_2 = sub_1314120();
                call_2_1->vfunc_8("EpicQuest", call_2_2, g_data_0x68cf2c);
                sub_68cf6c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa88));
            }
            ((auto(*)(...))(x22))(x19, "ThymedEventQuest", x2, g_data_0x68fe34);
            sub_68fe84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca98));
        }
        return x0;
        // 0x68fd80..0x68fe30: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x68fe84 (192 bytes, 48 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68fe84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ThymedEventQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x68ff4c, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68fe84..0x68ff44: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x770360 (372 bytes, 93 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_770360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_773a58(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7704bc;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_770424;
                    goto loc_770434;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_770424:
                memcpy@plt(x24, x23, x22);
                loc_770434:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            memset@plt((x19 + 56), 0, 120);
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_7704bc:
        throw_length_error_0x5ac64c();
        // 0x770360..0x7704d4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7e6414 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e6414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570f28));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570f28) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("IPVZStoreProduct", call_1_2, g_data_0x7e64e4);
            sub_7e64ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570f28));
        }
        return x0;
        // 0x7e6414..0x7e647c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7e64ec (192 bytes, 48 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e64ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "IPVZStoreProduct";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x7e65b4, 8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7e64ec..0x7e65ac: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7e69b4 (660 bytes, 165 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e69b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x21 = (int64_t)(arg0);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 44);
        sub_14cfd1c(arg0, /* sret_x8= */ &local_10);
        auto call_2_3 = sub_14d8788();
        auto call_2_4 = sub_14d8934(call_2_3, ((((local_10) & 1) == 0) ? (&local_10 | 4) : x24));
        local_28 = (int64_t)(((int32_t)(call_2_4)));
        auto call_2_5 = sub_14d8788();
        sub_14d89c4(call_2_5, local_28);
        auto call_2_7 = sub_14d8788();
        auto call_2_8 = sub_14d896c(call_2_7, local_28);
        x20 = (int64_t)(call_2_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_14ee610(x20, &local_28, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_4_5) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                sub_14d90ec(sret_x8, &local_8);
                goto loc_7e6b78;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_7e6b78:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_12_2 = sub_14d8788();
        auto call_12_3 = sub_14d89ec(call_12_2, local_28);
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0x7e69b4..0x7e6c48: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x7e6c48 (728 bytes, 182 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e6c48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 44, /* sret_x8= */ &local_18);
        x21 = (int64_t)("IPVZStoreProduct");
        x22 = (int64_t)(g_data_0x7e64e4);
        loc_7e6d20: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ sp);
            x23 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x23 != 0) {
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                if (*(int64_t*)((char*)(x26) + 0xf28) == 0) {
                    auto call_10_1 = sub_163a068();
                    *(int64_t*)((char*)(x26) + 0xf28) = call_10_1;
                    auto call_10_2 = sub_1639f80();
                    call_10_1->vfunc_8(x21, call_10_2, x22);
                    sub_7e64ec();
                }
                auto vcall_11_1 = ((auto(*)(...))(x27))(x23);
                x23 = (int64_t)(((((vcall_11_1) & 1) != 0) ? x23 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            if (x23 != 0) {
                auto vcall_13_1 = x23->vfunc_34(arg0);
                if (((vcall_13_1) & 1) != 0) goto loc_7e6e48;
            }
            sub_14ea3b0(&local_18);
            goto loc_7e6d20;
        }
        sub_14ea1fc(&local_18);
        auto call_15_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_15_2);
        loc_7e6e78:
        return x0;
        loc_7e6e48:
        RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_16_5 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_16_5);
        goto loc_7e6e78;
        // 0x7e6c48..0x7e6f20: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (7 unwind)
    }

    // helper @ 0x7e6f20 (4 bytes, 1 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e6f20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7e69b4(arg0);
        // 0x7e6f20..0x7e6f24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7e6f24 (468 bytes, 117 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e6f24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = (sret_x8 + 0x8);
        sub_7e69b4(/* sret_x8= */ &local_20);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        x20 = (int64_t)((sret_x8 + 0x8));
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x21 != 0) {
                sub_7e70f8(&local_20, /* sret_x8= */ &local_8);
                x21 = (int64_t)(((char*)(&local_8) + 8));
                loc_7e6fec: // loop header
                if (x23 != x21) {
                    sub_7e8e08(sret_x8, x20, (x23 + 32), (x23 + 32));
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_10 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x23 = (int64_t)(prev_x8_10);
                        } while (x23 != 0);
                        goto loc_7e6fec;
                    }
                    x8 = (int64_t)((x23 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_7e6fe8;
                    do {
                        bool cond_13 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_13 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_13) + 0x10)));
                    } while (cond_13);
                    goto loc_7e6fec;
                }
                sub_7e92a8(sret_x8, &local_20, &local_20);
                sub_7e8bac(&local_8, local_10);
            }
        }
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_16_1);
        return x0;
        loc_7e6fe8: // loop header
        x23 = (int64_t)(x9);
        goto loc_7e6fec;
        // 0x7e6f24..0x7e70f8: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x7e70f8 (824 bytes, 206 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e70f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = (sret_x8 + 0x8);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)((sret_x8 + 0x8));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_7e718c;
            }
        }
        x21 = 0;
        loc_7e718c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x21->vfunc_24(/* sret_x8= */ &local_18);
        x0 = (int64_t)(vcall_4_2);
        if (x21 != x24) {
            x25 = (int64_t)((sp + 8));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                x22->vfunc_24(/* sret_x8= */ sp);
                if (x26 != 0) {
                    if (x26 != x27) {
                        x22 = (int64_t)(x27);
                        do {
                            RtWeakPtr_Reset_0x14d9154((x22 - 8));
                            x22 = (int64_t)((x22 - 8));
                        } while (x26 != x22);
                        x0 = (int64_t)(local_0);
                        goto loc_7e725c;
                    }
                    x0 = (int64_t)(x26);
                    loc_7e725c:
                    operator_delete@plt(x0);
                }
                if (x26 != x27) {
                    sub_7e70f8(x21, /* sret_x8= */ sp);
                    loc_7e7284: // loop header
                    if (x22 != x25) {
                        sub_7e8e08(x19, x20, (x22 + 32), (x22 + 32));
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                        if (x8 != 0) {
                            do {
                                int64_t prev_x8_22 = x8;
                                x8 = (int64_t)(*(int64_t*)(x8));
                                x22 = (int64_t)(prev_x8_22);
                            } while (x22 != 0);
                            goto loc_7e7284;
                        }
                        x8 = (int64_t)((x22 + 0x10));
                        x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                        if (*(int64_t*)(*(int64_t*)(x8)) == x22) goto loc_7e7280;
                        do {
                            bool cond_25 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_25 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_25) + 0x10)));
                        } while (cond_25);
                        goto loc_7e7284;
                    }
                    sub_7e8bac(sp, local_8);
                }
                auto call_28_1 = sub_7e92a8(x19, x21, x21);
                x0 = (int64_t)(call_28_1);
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x24);
        }
        if (x21 != 0) {
            if (x19 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x21 != x19);
                x0 = (int64_t)(local_18);
                goto loc_7e7344;
            }
            x0 = (int64_t)(x21);
            loc_7e7344:
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        loc_7e7280: // loop header
        x22 = (int64_t)(x9);
        goto loc_7e7284;
        // 0x7e70f8..0x7e7430: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 55 basic blocks (6 unwind)
    }

    // helper @ 0x7e7430 (2664 bytes, 666 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7e7430(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (x0 != 0) {
            this->vfunc_22(/* sret_x8= */ &local_c8) /* StoreProductProps::vfunc_22 */;
            x8 = (int64_t)(local_c8);
            x20 = (int64_t)(&local_c8);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_d0) == 5) {
                auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (x20 | 1) : local_d8), "plant", 5);
                if (((int32_t)(call_2_1)) == 0) goto loc_7e75e4;
            }
            x21 = 0;
            loc_7e74c0: // loop header
            this->vfunc_22(/* sret_x8= */ &local_98) /* StoreProductProps::vfunc_22 */;
            x8 = (int64_t)(local_98);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_a0) == 11) {
                auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_98 | 1) : local_a8), "gameupgrade", 11);
                if (((int32_t)(call_5_1)) == 0) goto loc_7e7620;
            }
            x22 = 0;
            loc_7e751c: // loop header
            this->vfunc_22(/* sret_x8= */ &local_60) /* StoreProductProps::vfunc_22 */;
            x8 = (int64_t)(local_60);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_68) == 7) {
                auto call_8_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_60 | 1) : local_70), "keygate", 7);
                if (((int32_t)(call_8_1)) == 0) goto loc_7e768c;
            }
            this->vfunc_22(/* sret_x8= */ &local_48) /* StoreProductProps::vfunc_22 */;
            x8 = (int64_t)((((int32_t)(local_48)) & 1));
            if (((x8 == 0) ? ((uint64_t)(local_48) >> 1) : local_50) == 8) {
                if (*(int64_t*)(((((int32_t)x8) == 0) ? (&local_48 | 1) : local_58)) == 0x6574616772617473) goto loc_7e7694;
            }
            x20 = 0;
            if (((int32_t)x8) == 0) {
            } else {
                loc_7e76d8:
                operator_delete@plt(local_58);
            }
            loc_7e76e0:
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((int32_t)x22) != 0) {
                loc_7e76f4: // loop header
                RtWeakPtr_Reset_0x14d9154(&local_90);
                if (((local_78) & 1) != 0) {
                    operator_delete@plt(local_88);
                }
            }
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            if (((int32_t)x21) != 0) {
                loc_7e7720:
                if (((local_b0) & 1) != 0) {
                    operator_delete@plt(local_c0);
                }
            }
            if (((local_c8) & 1) != 0) {
                operator_delete@plt(local_d8);
            }
            if ((((int32_t)x20) & 1) != 0) {
                loc_7e7744: // loop header
                x0 = 1;
            } else {
                this->vfunc_22(/* sret_x8= */ &local_c8) /* StoreProductProps::vfunc_22 */;
                x20 = (int64_t)(local_c8);
                x21 = (int64_t)(&local_c8);
                if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_d0) == 6) {
                    auto call_40_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x21 | 1) : local_d8), "bundle", 6);
                    x21 = (int64_t)((((int32_t)(call_40_1)) == 0));
                    if ((((int32_t)x20) & 1) != 0) goto loc_7e77b8;
                    goto loc_7e77c0;
                }
                x21 = 0;
                if ((((int32_t)x20) & 1) != 0) {
                    loc_7e77b8:
                    operator_delete@plt(local_d8);
                }
                loc_7e77c0:
                if (((int32_t)x21) != 0) {
                    this->vfunc_24(/* sret_x8= */ &local_c8) /* StoreProductProps::vfunc_24 */;
                    x19 = (int64_t)(local_c8);
                    x25 = (int64_t)(local_d0);
                    if (x19 != x25) {
                        x20 = (int64_t)("plant");
                        x21 = (int64_t)("gameupgrade");
                        x26 = (int64_t)((&local_98 | 1));
                        x27 = (int64_t)((&local_30 | 1));
                        do {
                            x22 = (int64_t)RtWeakPtr_Resolve(x19);
                            x22->vfunc_22(/* sret_x8= */ &local_98);
                            x8 = (int64_t)(local_98);
                            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_a0) == 5) {
                                auto call_52_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x26 : local_a8), x20, 5);
                                if (((int32_t)(call_52_1)) == 0) goto loc_7e79b0;
                            }
                            x23 = 0;
                            loc_7e78ac: // loop header
                            x22 = (int64_t)RtWeakPtr_Resolve(x19);
                            x22->vfunc_22(/* sret_x8= */ &local_30);
                            x8 = (int64_t)(local_30);
                            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_38) == 11) {
                                auto call_59_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x27 : local_40), x21, 11);
                                if (((int32_t)(call_59_1)) == 0) goto loc_7e7a04;
                                x22 = 0;
                                if (((local_30) & 1) == 0) goto loc_7e7978;
                                loc_7e795c: // loop header
                                operator_delete@plt(local_40);
                                if (((int32_t)x23) == 0) goto loc_7e798c;
                                goto loc_7e797c;
                            }
                            x22 = 0;
                            loc_7e7970: // loop header
                            if (((local_30) & 1) != 0) goto loc_7e795c;
                            loc_7e7978: // loop header
                            if (((int32_t)x23) != 0) {
                                loc_7e797c: // loop header
                                if (((local_60) & 1) != 0) {
                                    operator_delete@plt(local_70);
                                }
                            }
                            loc_7e798c:
                            if (((local_98) & 1) != 0) {
                                operator_delete@plt(local_a8);
                            }
                            if ((((int32_t)x22) & 1) != 0) goto loc_7e7be0;
                            x19 = (int64_t)((x19 + 8));
                        } while (x25 != x19);
                        goto loc_7e7bf0;
                    }
                    x21 = 2;
                    if (x19 != 0) {
                        loc_7e7b70: // loop header
                        x20 = (int64_t)(local_d0);
                        if (x20 != x19) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x19 != x20);
                            x0 = (int64_t)(local_c8);
                            goto loc_7e7b9c;
                        }
                        x0 = (int64_t)(x19);
                        loc_7e7b9c:
                        local_d0 = (int64_t)(x19);
                        operator_delete@plt(x0);
                    }
                    loc_7e7ba4: // loop header
                    if (((int32_t)x21) != 2) goto loc_7e7744;
                }
                x0 = 0;
            }
        }
        return x0;
        loc_7e75e4:
        auto call_13_1 = sub_1182b6c();
        this->vfunc_23(/* sret_x8= */ &local_b0) /* StoreProductProps::vfunc_23 */;
        sub_1175f18(call_13_1, &local_b0);
        auto call_13_4 = sub_1457b3c();
        x20 = 1;
        x21 = 1;
        if (((call_13_4) & 1) == 0) goto loc_7e74c0;
        goto loc_7e7720;
        loc_7e7620:
        this->vfunc_23(/* sret_x8= */ &local_78) /* StoreProductProps::vfunc_23 */;
        sub_10813b4(&local_78, /* sret_x8= */ &local_90);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_90);
        auto call_91_2 = sub_1457c5c(*(int32_t*)((char*)(x20) + 0x68));
        x20 = 1;
        if (((call_91_2) & 1) != 0) goto loc_7e76f4;
        x22 = 1;
        goto loc_7e751c;
        loc_7e768c:
        x23 = 0;
        loc_7e7698:
        this->vfunc_23(/* sret_x8= */ &local_30) /* StoreProductProps::vfunc_23 */;
        auto call_20_2 = sub_14580fc(&local_30);
        x20 = (int64_t)(((int32_t)(call_20_2)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((int32_t)x23) != 0) {
            if (((int32_t)((((int32_t)(local_48)) & 1))) == 0) goto loc_7e76e0;
            goto loc_7e76d8;
        }
        goto loc_7e76e0;
        loc_7e7694:
        x23 = 1;
        goto loc_7e7698;
        loc_7e79b0:
        sub_1182b6c();
        x23 = (int64_t)(call_73_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        x23->vfunc_23(/* sret_x8= */ &local_60);
        sub_1175f18(x22, &local_60);
        auto call_80_4 = sub_1457b3c();
        x22 = 1;
        x23 = 1;
        if (((call_80_4) & 1) == 0) goto loc_7e78ac;
        goto loc_7e797c;
        loc_7e7a04:
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        x22->vfunc_23(/* sret_x8= */ &local_10);
        sub_10813b4(&local_10, /* sret_x8= */ &local_28);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
        auto call_87_2 = sub_1457c5c(*(int32_t*)((char*)(x22) + 0x68));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x22 = (int64_t)(((int32_t)(call_87_2)));
        if (((local_10) & 1) == 0) goto loc_7e7970;
        operator_delete@plt(local_20);
        if (((local_30) & 1) == 0) goto loc_7e7978;
        goto loc_7e795c;
        loc_7e7be0:
        x19 = (int64_t)(local_c8);
        x21 = 1;
        if (x19 != 0) goto loc_7e7b70;
        goto loc_7e7ba4;
        loc_7e7bf0:
        x19 = (int64_t)(local_c8);
        x21 = 2;
        if (x19 != 0) goto loc_7e7b70;
        goto loc_7e7ba4;
        // 0x7e7430..0x7e7e98: 666 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 189 basic blocks (23 unwind)
    }

    // helper @ 0x7e8bac (84 bytes, 21 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_7e8bac(arg0, *(int64_t*)(arg1));
            sub_7e8bac(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 32));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x7e8bac..0x7e8c00: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7e8c00 (520 bytes, 130 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8c00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_7e8d74;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_7e8cac;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_7e8cac:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_7e8cb8: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_7e8d14;
            }
            x24 = (int64_t)(x23);
            loc_7e8d14:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7e8d74:
        x19 = 0;
        goto loc_7e8cb8;
        // 0x7e8c00..0x7e8e08: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x7e8e08 (260 bytes, 65 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_7e8f0c(arg0, arg1, &local_10, &local_8, arg2);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(40);
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((call_1_1 + 32), arg3);
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_10;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_1_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x7e8e08..0x7e8f0c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x7e8f0c (616 bytes, 154 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        x23 = (int64_t)(arg3);
        x28 = (int64_t)((arg0 + 8));
        if (x28 != arg1) {
            auto call_1_1 = sub_14d9170(arg4);
            sub_14d90fc(sp, (arg1 + 32));
            auto call_1_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x24 = (int64_t)((arg1 + 32));
            if ((uint64_t)(call_1_1) >= (uint64_t)(call_1_3)) goto loc_7e8fb8;
        }
        x25 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x25) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_4 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x25 = (int64_t)(prev_x8_4);
                } while (x25 != 0);
                goto loc_7e9020;
            }
            x8 = (int64_t)(arg1);
            do {
                bool cond_11 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_11 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x25 = (int64_t)(*(int64_t*)((char*)(prev_x8_11) + 0x10));
            } while (cond_11);
            loc_7e9020:
            auto call_12_1 = sub_14d9170((x25 + 32));
            sub_14d90fc(sp, arg4);
            auto call_12_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_12_1) >= (uint64_t)(call_12_3)) goto loc_7e9100;
        }
        if (*(int64_t*)(arg1) != 0) {
            *(int64_t*)(arg2) = x25;
            x23 = (int64_t)((x25 + 8));
        } else {
            *(int64_t*)(arg2) = arg1;
            x23 = (int64_t)(arg1);
        }
        loc_7e9114: // loop header
        return x23;
        loc_7e8fb8:
        auto call_6_1 = sub_14d9170(x24);
        sub_14d90fc(sp, arg4);
        auto call_6_3 = sub_14d9170(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        if ((uint64_t)(call_6_1) < (uint64_t)(call_6_3)) {
            x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
            x23 = (int64_t)((arg1 + 0x8));
            if (x8 == 0) goto loc_7e9080;
            do {
                int64_t prev_x8_8 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_8);
            } while (x26 != 0);
            goto loc_7e90ac;
        }
        *(int64_t*)(arg2) = arg1;
        *(int64_t*)(arg3) = arg1;
        goto loc_7e9114;
        loc_7e9080:
        x8 = (int64_t)((arg1 + 0x10));
        x26 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
        if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
            do {
                bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_18 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_18) + 0x10)));
            } while (cond_18);
        }
        loc_7e90ac:
        if (x26 != x28) {
            auto call_20_1 = sub_14d9170(arg4);
            sub_14d90fc(sp, (x26 + 32));
            auto call_20_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_20_1) >= (uint64_t)(call_20_3)) goto loc_7e9100;
        }
        if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
            *(int64_t*)(arg2) = x26;
            x23 = (int64_t)(x26);
            goto loc_7e9114;
        }
        *(int64_t*)(arg2) = arg1;
        goto loc_7e9114;
        loc_7e9100:
        auto call_23_1 = sub_7e9174(arg0, arg2, arg4);
        x23 = (int64_t)(call_23_1);
        goto loc_7e9114;
        // 0x7e8f0c..0x7e9174: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x7e9174 (308 bytes, 77 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e9174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            loc_7e91bc:
            auto call_3_1 = sub_14d9170(arg2);
            sub_14d90fc(sp, (x26 + 32));
            auto call_3_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x22 = (int64_t)((x26 + 32));
            if ((uint64_t)(call_3_1) < (uint64_t)(call_3_3)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 == 0) goto loc_7e9254;
                x19 = (int64_t)(x26);
                goto loc_7e91b8;
            }
            auto call_6_1 = sub_14d9170(x22);
            sub_14d90fc(sp, arg2);
            auto call_6_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_6_1) < (uint64_t)(call_6_3)) {
                x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x19 = (int64_t)((x26 + 0x8));
                if (x8 != 0) goto loc_7e91b8;
            }
            *(int64_t*)(arg1) = x26;
            goto loc_7e925c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_7e925c:
        return x19;
        loc_7e91b8: // loop header
        x26 = (int64_t)(x8);
        goto loc_7e91bc;
        loc_7e9254:
        *(int64_t*)(arg1) = x26;
        x19 = (int64_t)(x26);
        goto loc_7e925c;
        // 0x7e9174..0x7e92a8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x7e92a8 (268 bytes, 67 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e92a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_7e9174(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(40);
            RtWeakPtr_InitNull_0x14d90dc((call_2_1 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((call_2_1 + 32), arg2);
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x7e92a8..0x7e93b4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc6f2f8 (280 bytes, 70 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f2f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_30);
        sub_14d5764("[%s]", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), /* sret_x8= */ sp);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_14cf60c(sp, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_14a2e4c(&local_18, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_2);
        if (((local_18) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xc6f2f8..0xc6f410: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xc6f640 (280 bytes, 70 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_8);
        sub_14d5764("[%s_DESCRIPTION_HEADER]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cf60c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_2);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xc6f640..0xc6f758: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xce74fc (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_ce74fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(*(int32_t*)(&g_data_0x2582f78));
        if (((int32_t)(x0)) == 0) {
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_90(/* sret_x8= */ sp);
            auto call_1_2 = strcasecmp@plt("com.sexyactioncool.lawn", ((((local_0) & 1) == 0) ? (sp | 1) : x19));
            x20 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : x19));
            x23 = (int64_t)(local_0);
            if (((int32_t)(call_1_2)) != 0) {
                auto call_2_1 = strcasecmp@plt("com.ea.game.pvz2_na", x20);
                if (((int32_t)(call_2_1)) == 0) goto loc_ce75b0;
                auto call_3_1 = strcasecmp@plt("com.ea.game.pvz2_sol", x20);
                if (((int32_t)(call_3_1)) != 0) goto loc_ce75b8;
                x8 = 5;
                goto loc_ce75b4;
            }
            x8 = 3;
            loc_ce75b4:
            *(int32_t*)(&g_data_0x2582f78) = ((int32_t)x8);
            loc_ce75b8:
            if ((((int32_t)x23) & 1) != 0) {
                operator_delete@plt(x19);
            }
            x0 = (int64_t)(*(int32_t*)(&g_data_0x2582f78));
        }
        return x0;
        loc_ce75b0:
        x8 = 4;
        goto loc_ce75b4;
        // 0xce74fc..0xce75f4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd7104c (424 bytes, 106 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7104c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != x24) {
            x25 = (int64_t)((arg1 + 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_6_2 = sub_68e414(x22);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(call_6_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_6_2)) >> 1) : *(int64_t*)((char*)(call_6_2) + 0x8));
                auto v6_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(v6_3);
                x9 = (int64_t)(*(uint8_t*)(call_6_2));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_6_2)) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_4) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_d7118c;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d71174;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_d7118c;
                    }
                    if (x2 == 0) goto loc_d7118c;
                    auto call_14_1 = memcmp@plt(x8);
                    if (((int32_t)(call_14_1)) == 0) goto loc_d7118c;
                }
                loc_d71174:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x24);
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_d711a0:
        return x0;
        loc_d7118c:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_17_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_17_2);
        goto loc_d711a0;
        // 0xd7104c..0xd711f4: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xd7511c (356 bytes, 89 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7511c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        x21 = (int64_t)(arg1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)((char*)(x22) + 0xcf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_1_1);
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d7525c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_d751f8;
                goto loc_d75208;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_d751f8:
            memcpy@plt(x23, x21, x22);
            loc_d75208:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        auto call_11_1 = sub_d7104c(x20, sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_d7525c:
        throw_length_error_0x5ac64c(sp);
        // 0xd7511c..0xd75280: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xdcd944 (724 bytes, 181 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcd944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585988), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_dcd974: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x2585980);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585980);
                if (x19 != 0) goto loc_dcdad8;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "r");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76fd50(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x2585980, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_dcdad8:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585980);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2585988);
        if (((int32_t)(call_16_1)) == 0) goto loc_dcd974;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x2585980);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x2585980, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585988);
        goto loc_dcd974;
        // 0xdcd944..0xdcdc18: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xdcdf20 (232 bytes, 58 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcdf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_dcd670();
        auto call_0_2 = sub_773714((call_0_1 + 40), &local_18, arg1);
        x8 = (int64_t)(*(int64_t*)(call_0_2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 40));
        x22 = (int64_t)(call_0_2);
        if (x8 == 0) {
            sub_77382c(x21, g_data_0x1bf5e43, &local_10, &local_8, /* sret_x8= */ &local_20);
            *(int64_t*)(local_20) = 0;
            *(int64_t*)((char*)(local_20) + 0x8) = 0;
            *(int64_t*)((char*)(local_20) + 0x10) = local_18;
            *(int64_t*)(x22) = local_20;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x30));
            *(int64_t*)((char*)(x20) + 0x38) = (*(int64_t*)((char*)(x20) + 0x38) + 1);
            x8 = (int64_t)(local_20);
        }
        auto call_4_1 = sub_7700e4(sret_x8, (x8 + 56));
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xdcdf20..0xdce008: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xdcf360 (412 bytes, 103 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcf360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        sub_dcdf20(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_dcd944();
        auto call_0_3 = sub_770360((call_0_2 + 40), ((char*)(&local_8) + 32));
        auto call_0_4 = sub_5af610(sret_x8, call_0_3);
        x0 = (int64_t)(call_0_4);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != sret_x8) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_60);
                goto loc_dcf3ec;
            }
            x0 = (int64_t)(sret_x8);
            loc_dcf3ec:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if (((local_48) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_dcf448;
            loc_dcf404: // loop header
            if (((local_8) & 1) != 0) {
                loc_dcf40c: // loop header
                auto call_12_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_12_1);
            }
            loc_dcf414: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_15_1);
        if (((local_28) & 1) == 0) goto loc_dcf404;
        loc_dcf448:
        auto call_16_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_16_1);
        if (((local_8) & 1) != 0) goto loc_dcf40c;
        goto loc_dcf414;
        // 0xdcf360..0xdcf4fc: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0xdcfae4 (580 bytes, 145 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcfae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0, local_98 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_dcf360(/* sret_x8= */ &local_20);
        x21 = (int64_t)(&local_98);
        if (((local_28 - local_20) & 0x3fffffffc0) == 64) {
            sub_14a2f54("[", /* sret_x8= */ &local_8);
            auto call_1_2 = sub_5b7308(&local_8, "\n", 1);
            *(int64_t*)((char*)(x21) + 0x7) = *(int64_t*)((char*)(call_1_2) + 0x8);
            local_98 = (int64_t)(*(int64_t*)((char*)(call_1_2) + 0x1));
            *(int64_t*)(call_1_2) = 0;
            *(int64_t*)((char*)(call_1_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_2) + 0x10) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(call_1_2) + 0x10));
            x23 = (int64_t)(*(uint8_t*)(call_1_2));
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_dcfbdc;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_dcfbe8;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        auto call_3_2 = sub_5b7308(&local_8, "\n", 1);
        *(int64_t*)((char*)(x21) + 0x7) = *(int64_t*)((char*)(call_3_2) + 0x8);
        local_98 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x1));
        *(int64_t*)(call_3_2) = 0;
        *(int64_t*)((char*)(call_3_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_3_2) + 0x10) = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x10));
        x23 = (int64_t)(*(uint8_t*)(call_3_2));
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_8_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_8_1);
        loc_dcfc10:
        *(uint8_t*)(sret_x8) = ((int32_t)x23);
        *(int64_t*)((char*)(x21) + 0x7) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(x21) + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x1) = local_98;
        local_98 = 0;
        if (((local_8) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_10_1);
        }
        auto call_11_1 = sub_dcfd28(x0, sret_x8, &local_20, 14);
        if (((call_11_1) & 1) == 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_8);
            sub_5b7308(sret_x8, ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        auto call_14_1 = sub_5af808(&local_20);
        x0 = (int64_t)(call_14_1);
        return x0;
        loc_dcfbdc:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_dcfbe8:
        auto call_6_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_6_1);
        goto loc_dcfc10;
        // 0xdcfae4..0xdcfd28: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0xdcfd28 (832 bytes, 208 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcfd28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(*(int64_t*)(arg2));
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x20 != x26) {
            local_0 = (int64_t)((&local_20 | 4));
            x22 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x27 = 0;
            loc_dcfd88: // loop header
            sub_5afe8c(&local_48, x20);
            x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
            if (x23 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)(call_3_1) = x22;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int64_t*)((char*)(x28) + 0x18) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x23 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_5badac((x23 + 8), &local_48);
            x24 = (int64_t)(call_4_1);
            if ((x23 + 16) != x24) {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x24 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
            }
            x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
            if (x23 != 0) {
                auto call_12_1 = sub_c6bb70();
                auto vcall_12_2 = x23->vfunc_4(call_12_1);
                if (((vcall_12_2) & 1) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_40);
                    sub_c6f2f8(x23, /* sret_x8= */ &local_8);
                    auto call_13_3 = sub_5b7308(&local_8, "\n", 1);
                    local_30 = (int64_t)(*(int64_t*)((char*)(call_13_3) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(call_13_3);
                    *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
                    *(int64_t*)((char*)(call_13_3) + 0x10) = 0;
                    *(int64_t*)(call_13_3) = 0;
                    sub_5b7308(arg1, ((((local_20) & 1) == 0) ? local_0 : *(int64_t*)((char*)(call_13_3) + 0x10)), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    if (((local_20) & 1) != 0) goto loc_dcff44;
                    if (((local_8) & 1) != 0) goto loc_dcff54;
                    loc_dcfef4: // loop header
                    if (((local_70) & 1) != 0) {
                        loc_dcfefc: // loop header
                        operator_delete@plt(local_80);
                    }
                    loc_dcff04: // loop header
                    x27 = (int64_t)((((int32_t)x27) + 1));
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                    if (((int32_t)x27) >= ((int32_t)x19)) goto loc_dcff9c;
                    x20 = (int64_t)((x20 + 64));
                    if (x26 != x20) goto loc_dcfd88;
                    goto loc_dcff68;
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            if (((local_70) & 1) != 0) goto loc_dcfefc;
            goto loc_dcff04;
        }
        loc_dcff68:
        x0 = 1;
        loc_dcff6c: // loop header
        return x0;
        loc_dcff44:
        operator_delete@plt(local_30);
        if (((local_8) & 1) == 0) goto loc_dcfef4;
        loc_dcff54:
        operator_delete@plt(local_18);
        if (((local_70) & 1) != 0) goto loc_dcfefc;
        goto loc_dcff04;
        loc_dcff9c:
        x0 = 0;
        goto loc_dcff6c;
        // 0xdcfd28..0xdd0068: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 51 basic blocks (5 unwind)
    }

    // helper @ 0x1081284 (32 bytes, 8 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(122)) {
            return *(int64_t*)((char*)(0x1c0e645) + (((int64_t)(int32_t)(((int32_t)x0))) << 3));
        }
        return 0;
        // 0x1081284..0x10812a4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10813b4 (612 bytes, 153 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10813b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 41, /* sret_x8= */ &local_8);
        x23 = (int64_t)((arg0 + 1));
        loc_1081474: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            auto call_8_2 = sub_1081284(*(int32_t*)((char*)(x21) + 0x68));
            auto call_8_3 = strlen@plt(call_8_2);
            auto v8_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x8 = (int64_t)(call_8_3);
            x9 = (int64_t)(*(uint8_t*)(arg0));
            x21 = (int64_t)(call_8_2);
            if (x8 == v8_4) {
                if (x8 == 0) goto loc_108156c;
                if (x8 == -1) goto loc_10815b0;
                auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10)), x21, x8);
                if (((int32_t)(call_11_1)) == 0) goto loc_108156c;
            }
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_1081474;
        }
        sub_14ea1fc(&local_8);
        auto call_16_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_2);
        goto loc_1081574;
        loc_108156c:
        auto call_13_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_13_1);
        loc_1081574: // loop header
        return x0;
        loc_10815b0:
        throw_length_error_0x6aab58(arg0);
        // 0x10813b4..0x1081618: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x10877d4 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10877d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "StoreProductProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10878a0, 208, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10877d4..0x1087898: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x108924c (828 bytes, 207 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108924c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)(arg0);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 44);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(call_2_1);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x24) {
            x25 = (int64_t)((&local_10 | 4));
            do {
                sub_14cfd1c(x21, /* sret_x8= */ &local_10);
                auto call_4_2 = sub_14d8788();
                auto call_4_3 = sub_14d8934(call_4_2, ((((local_10) & 1) == 0) ? x25 : x26));
                local_28 = (int64_t)(((int32_t)(call_4_3)));
                auto call_4_4 = sub_14d8788();
                sub_14d89c4(call_4_4, local_28);
                auto call_4_6 = sub_14d8788();
                auto call_4_7 = sub_14d896c(call_4_6, local_28);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_14ee610(x20, &local_28, /* sret_x8= */ &local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_6_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                if (((call_6_5) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x22 != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x22 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            RtWeakPtr_InitNull_0x14d90dc(x22);
                            RtWeakPtr_CopyAssign_0x14d920c(x22, &local_8);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7e8c00(sret_x8, &local_8);
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_15_2 = sub_14d8788();
                auto call_15_3 = sub_14d89ec(call_15_2, local_28);
                x0 = (int64_t)(call_15_3);
                x21 = (int64_t)((x21 + 24));
            } while (x24 != x21);
        }
        return x0;
        // 0x108924c..0x1089588: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 42 basic blocks (9 unwind)
    }

    // helper @ 0x1089f70 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_1089f70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        arg1->vfunc_22(/* sret_x8= */ sp);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(local_0);
        x22 = (int64_t)(sp);
        if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_8) == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (x22 | 1) : local_10), "pinata", 6);
            x22 = (int64_t)((((int32_t)(call_1_1)) == 0));
            if ((((int32_t)x21) & 1) != 0) goto loc_108a000;
            goto loc_108a008;
        }
        x22 = 0;
        if ((((int32_t)x21) & 1) != 0) {
            loc_108a000:
            operator_delete@plt(local_10);
        }
        loc_108a008:
        if (((int32_t)x22) != 0) {
            arg1->vfunc_23(/* sret_x8= */ &local_78);
            sub_dcf360(&local_90, &local_78, /* sret_x8= */ sp);
            sub_5af808(sp);
            x19 = (int64_t)(((uint64_t)(((int64_t)((local_8 - local_0)) >> 6)) > (uint64_t)(1)));
            if (((local_78) & 1) == 0) goto loc_108a064;
            operator_delete@plt(local_88);
            goto loc_108a064;
        }
        x19 = 0;
        loc_108a064:
        return ((int32_t)x19);
        // 0x1089f70..0x108a0ac: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x11844d8 (1372 bytes, 343 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11844d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        if (*(int64_t*)((char*)(x20) + 0x108) != *(int64_t*)((char*)(x20) + 0x110)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x24)) + 0x10));
                x8 = (int64_t)((*(int64_t*)(x24) + 0x8));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8)));
                x26 = (int64_t)(*(int64_t*)(x24));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x18) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x21 == 0) goto loc_11845a8;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_11845b0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_11845a8;
                    }
                    if (x21 != 0) {
                        auto call_10_1 = memcmp@plt(x0, x22, x21);
                        if (((int32_t)(call_10_1)) != 0) goto loc_11845b0;
                    }
                    loc_11845a8:
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x4))) == 0) goto loc_118486c;
                }
                loc_11845b0:
                x24 = (int64_t)((x24 + 8));
            } while (x24 != x25);
        }
        sub_7e6f24(arg1, /* sret_x8= */ &local_68);
        sub_1185210(&local_68);
        sub_7e6f20(arg1, /* sret_x8= */ &local_50);
        sub_118ace4(&local_68, &local_50, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_58 = 0;
        x19 = (int64_t)(((char*)(&local_50) + 8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        if (x21 != x22) {
            x24 = (int64_t)(((char*)(&local_38) + 8));
            do {
                sub_7e6f24((*(int64_t*)(x21) + 8), /* sret_x8= */ &local_38);
                loc_1184634: // loop header
                if (x25 != x24) {
                    sub_7e8e08(&local_50, x19, (x25 + 32), (x25 + 32));
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_19 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_19);
                        } while (x25 != 0);
                        goto loc_1184634;
                    }
                    x8 = (int64_t)((x25 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_1184630;
                    do {
                        bool cond_22 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_22) + 0x10)));
                    } while (cond_22);
                    goto loc_1184634;
                }
                sub_7e8bac(&local_38, local_40);
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x22);
        }
        ((RtObject*)(*(int64_t*)((char*)(x20) + 0x8)))->vfunc_14(/* sret_x8= */ &local_38);
        if (x20 != x24) {
            x21 = (int64_t)("Cannot Handle Deferred Transaction For Nimble MTX Purchase As No Matching Product");
            x25 = (int64_t)(((char*)(&local_18) + 8));
            do {
                sub_7e6c48(x20, /* sret_x8= */ &local_30);
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                } else {
                }
                sub_168908c(3, x21);
                auto call_30_2 = sub_5d8abc(&local_30);
                if (((call_30_2) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    x22->vfunc_21(/* sret_x8= */ sp);
                    sub_7e6f24(sp, /* sret_x8= */ &local_18);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    loc_11847ac: // loop header
                    if (x22 != x25) {
                        sub_7e8e08(&local_50, x19, (x22 + 32), (x22 + 32));
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                        if (x8 != 0) {
                            do {
                                int64_t prev_x8_41 = x8;
                                x8 = (int64_t)(*(int64_t*)(x8));
                                x22 = (int64_t)(prev_x8_41);
                            } while (x22 != 0);
                            goto loc_11847ac;
                        }
                        x8 = (int64_t)((x22 + 0x10));
                        x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                        if (*(int64_t*)(*(int64_t*)(x8)) == x22) goto loc_11847a8;
                        do {
                            bool cond_44 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_44 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_44) + 0x10)));
                        } while (cond_44);
                        goto loc_11847ac;
                    }
                    sub_7e8bac(&local_18, local_20);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x24);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x19 = (int64_t)(x8);
                loc_1184848: // loop header
                x19 = (int64_t)((x19 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x19);
                if (x20 != x8) goto loc_1184848;
                x0 = (int64_t)(local_38);
                goto loc_1184878;
            }
            x0 = (int64_t)(x20);
            loc_1184878:
            operator_delete@plt(x0);
        }
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_60_1 = operator_new@plt(64);
            *(int64_t*)((call_60_1 + 0x10)) = 0;
            *(int64_t*)(call_60_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_60_1) + 0x8) = (call_60_1 + 0x10);
            *(int64_t*)((call_60_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_60_1;
            *(int64_t*)((char*)(call_60_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_60_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_60_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x20) = (call_60_1 + 0x28);
            *(uint8_t*)((char*)(call_60_1) + 0x3c) = 0;
        }
        auto call_61_1 = sub_1184eb0(&local_50, &local_68);
        sub_7e8bac(&local_50, local_58);
        sub_7e8bac(&local_68, local_70);
        x19 = (int64_t)(((int32_t)(call_61_1)));
        loc_11848f4:
        return (((int32_t)x19) & 1);
        loc_1184630: // loop header
        x25 = (int64_t)(x9);
        goto loc_1184634;
        loc_11847a8: // loop header
        x22 = (int64_t)(x9);
        goto loc_11847ac;
        loc_118486c:
        x19 = 1;
        goto loc_11848f4;
        // 0x11844d8..0x1184a34: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 91 basic blocks (10 unwind)
    }

    // helper @ 0x1184eb0 (864 bytes, 216 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1184eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        x19 = (int64_t)((arg0 + 0x8));
        x27 = (int64_t)(*(int64_t*)(arg0));
        if (x27 != x19) {
            local_8 = (int64_t)((&local_28 | 1));
            local_0 = (int64_t)((&local_10 | 1));
            x24 = (int64_t)((arg1 + 8));
            loc_1184f0c: // loop header
            x28 = (int64_t)(*(int64_t*)(arg1));
            if (x28 != x24) {
                x21 = (int64_t)((x27 + 32));
                loc_1184f1c: // loop header
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                x22->vfunc_21(/* sret_x8= */ &local_28);
                x22 = (int64_t)RtWeakPtr_Resolve((x28 + 32));
                x22->vfunc_21(/* sret_x8= */ &local_10);
                x2 = (int64_t)(((((local_28) & 1) == 0) ? ((uint64_t)(local_28) >> 1) : local_30));
                x8 = (int64_t)(((uint64_t)(local_28) >> 1));
                x22 = (int64_t)(local_10);
                x26 = (int64_t)((((int32_t)(local_28)) & 1));
                if (x2 == ((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_18)) {
                    x1 = (int64_t)((((((int32_t)x22) & 1) == 0) ? local_0 : local_20));
                    if (((int32_t)x26) != 0) goto loc_11850f0;
                    if (x2 == 0) goto loc_1185108;
                    x8 = (int64_t)((-x8));
                    x9 = (int64_t)(local_8);
                    loc_1185054: // loop header
                    if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x8 != 0) goto loc_1185054;
                        goto loc_1185108;
                    }
                }
                x25 = 0;
                if ((((int32_t)x22) & 1) != 0) {
                    loc_1185080: // loop header
                    operator_delete@plt(local_20);
                    x26 = (int64_t)((((int32_t)(local_28)) & 1));
                }
                loc_1185090: // loop header
                if (((int32_t)x26) != 0) {
                    operator_delete@plt(local_38);
                }
                if ((((int32_t)x25) & 1) != 0) goto loc_11851b0;
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_25 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x28 = (int64_t)(prev_x8_25);
                    } while (x28 != 0);
                    goto loc_11850e4;
                }
                x8 = (int64_t)((x28 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x28) {
                    do {
                        bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_28 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_28) + 0x10)));
                    } while (cond_28);
                    loc_11850e4:
                    if (x28 != x24) goto loc_1184f1c;
                    goto loc_1185120;
                }
                x28 = (int64_t)(x9);
                if (x28 != x24) goto loc_1184f1c;
            }
            loc_1185120:
            x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_38 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_38);
                } while (x27 != 0);
                goto loc_1185164;
            }
            x8 = (int64_t)((x27 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                do {
                    bool cond_41 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_41 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_41) + 0x10)));
                } while (cond_41);
                loc_1185164:
                if (x27 != arg0) goto loc_1184f0c;
                goto loc_118517c;
            }
            x27 = (int64_t)(x9);
            if (x27 != arg0) goto loc_1184f0c;
        }
        loc_118517c:
        x0 = 0;
        loc_1185180: // loop header
        return x0;
        loc_11850f0:
        if (x2 != 0) {
            auto call_32_1 = memcmp@plt();
            x25 = (int64_t)((((int32_t)(call_32_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_1185080;
            goto loc_1185090;
        }
        loc_1185108:
        x25 = 1;
        if ((((int32_t)x22) & 1) != 0) goto loc_1185080;
        goto loc_1185090;
        loc_11851b0:
        x0 = 1;
        goto loc_1185180;
        // 0x1184eb0..0x1185210: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 55 basic blocks (2 unwind)
    }

    // helper @ 0x1185210 (440 bytes, 110 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1185210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((arg0 + 0x8));
        loc_118526c: // loop header
        if (x24 != x20) {
            x22 = (int64_t)(call_3_1);
            x21 = (int64_t)RtWeakPtr_Resolve((x20 + 32));
            auto vcall_7_2 = x22->vfunc_17();
            x0 = (int64_t)(vcall_7_2);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (((x0) & 1) != 0) {
                if (x8 == 0) goto loc_118530c;
                do {
                    int64_t prev_x8_9 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x22 = (int64_t)(prev_x8_9);
                } while (x22 != 0);
                goto loc_1185338;
            }
            if (x8 != 0) {
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x20 = (int64_t)(prev_x8_12);
                } while (x20 != 0);
                goto loc_118526c;
            }
            x8 = (int64_t)((x20 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x20) {
                do {
                    bool cond_19 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_19 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_19) + 0x10)));
                } while (cond_19);
                goto loc_118526c;
            }
            x20 = (int64_t)(x9);
            goto loc_118526c;
        }
        return x0;
        loc_1185244: // loop header
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 1);
        sub_6ab0c0(*(int64_t*)((char*)(arg0) + 0x8), x20);
        RtWeakPtr_Reset_0x14d9154(x21);
        auto call_1_3 = operator_delete@plt(x20);
        x0 = (int64_t)(call_1_3);
        x20 = (int64_t)(x22);
        goto loc_118526c;
        loc_118530c:
        x8 = (int64_t)((x20 + 0x10));
        x22 = (int64_t)(*(int64_t*)((x20 + 0x10)));
        if (*(int64_t*)(*(int64_t*)(x8)) != x20) {
            do {
                bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_15 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_15) + 0x10)));
            } while (cond_15);
        }
        loc_1185338:
        if (*(int64_t*)(arg0) != x20) goto loc_1185244;
        *(int64_t*)(arg0) = x22;
        goto loc_1185244;
        // 0x1185210..0x11853c8: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x118735c (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118735c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x0 != 0) {
            return x0->vfunc_7();
        }
        return x0;
        // 0x118735c..0x1187374: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x118ace4 (240 bytes, 60 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118ace4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_7e9174(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(40);
            sub_14d90ec((call_2_1 + 32), arg2);
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x118ace4..0x118add4: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x13fcd70 (460 bytes, 115 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fcd70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "T");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_13fcf3c(x19, 130, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x13fcd70..0x13fcf3c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13fe2a8 (392 bytes, 98 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fe2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70(arg0);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x21);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x21 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            do {
                x23 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_10);
                            if (x8 != local_18) {
                                *(int64_t*)(x8) = x23;
                                local_10 = (int64_t)((local_10 + 8));
                            } else {
                                sub_1401c90(&local_8, &local_20);
                            }
                        }
                    }
                }
                x8 = (int64_t)(x23);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(local_10);
            if (x0 == x8) goto loc_13fe3d0;
            x9 = (int64_t)(x0);
            loc_13fe3a4: // loop header
            bool cond_12 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48))) == ((int32_t)x19));
            int64_t prev_x9_12 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x20 = (int64_t)(*(int64_t*)(prev_x9_12));
            if (!cond_12) {
                if (x8 != x9) goto loc_13fe3a4;
                x20 = 0;
            }
            if (x0 != 0) goto loc_13fe3d8;
            goto loc_13fe3e0;
        }
        x20 = 0;
        loc_13fe3e0:
        return x20;
        loc_13fe3d0:
        x20 = 0;
        if (x0 != 0) {
            loc_13fe3d8:
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_13fe3e0;
        // 0x13fe2a8..0x13fe430: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x13ff8c4 (876 bytes, 219 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ff8c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = sub_13fe2a8(arg0);
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x0 != 0) {
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) goto loc_13ff928;
            local_30 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x0);
            goto loc_13ff98c;
        }
        local_20 = 0;
        loc_13ff98c:
        auto call_11_1 = sub_d6f850();
        local_0 = 0;
        local_10 = 0;
        x21 = (int64_t)(call_11_1);
        if (((local_20) & 1) == 0) {
            local_10 = (int64_t)(local_30);
            *(__int128*)(&local_0) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_13ffb98;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_13ffa08;
                goto loc_13ffa18;
            }
            auto call_17_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_17_1);
            loc_13ffa08:
            memcpy@plt(x24, x23, x22);
            loc_13ffa18:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7511c(x21, sp, /* sret_x8= */ &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_22_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_22_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            if (x21 != 0) {
                auto call_28_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_1, &local_18, /* sret_x8= */ &local_40);
                auto call_28_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                x21 = (int64_t)(call_28_1);
                if (((call_28_3) & 1) != 0) goto loc_13ffafc;
                auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_29_1)));
                x0 = (int64_t)(call_29_2);
                if (x0 == 0) goto loc_13ffafc;
                auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x21 = (int64_t)(call_30_1);
                goto loc_13ffb00;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_13ffb50:
        auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_37_1);
        if (((local_20) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_13ff928:
        x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_13ff978;
                goto loc_13ff988;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_13ff978:
            memcpy@plt(x23, x22, x21);
            loc_13ff988:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            goto loc_13ff98c;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_13ffafc:
        x21 = 0;
        loc_13ffb00:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (x21 != 0) {
            auto call_34_1 = sub_68fd80();
            x21->vfunc_4(call_34_1);
        } else {
        }
        auto call_36_1 = sub_68d620();
        sub_14d5764("Track%d_%d", (((int32_t)x20) + 1), ((int32_t)(call_36_1)), /* sret_x8= */ sret_x8);
        goto loc_13ffb50;
        loc_13ffb98:
        throw_length_error_0x5ac64c(sp);
        // 0x13ff8c4..0x13ffc30: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 59 basic blocks (6 unwind)
    }

    // helper @ 0x1401c90 (324 bytes, 81 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1401c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_1401db0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1401d3c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_1401d3c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1401d48: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1401db0:
        x23 = 0;
        goto loc_1401d48;
        // 0x1401c90..0x1401dd4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1457b3c (88 bytes, 22 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if (x9 == x8) {
            } else {
                loc_1457b74:
                if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x19)) goto loc_1457b68;
            }
            loc_1457b80:
            x0 = (int64_t)((x9 != x8));
        }
        return x0;
        loc_1457b68: // loop header
        x8 = (int64_t)((x8 + 4));
        if (x9 == x8) goto loc_1457b80;
        goto loc_1457b74;
        // 0x1457b3c..0x1457b94: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1457c5c (88 bytes, 22 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            if (x9 == x8) {
            } else {
                loc_1457c94:
                if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x19)) goto loc_1457c88;
            }
            loc_1457ca0:
            x0 = (int64_t)((x9 != x8));
        }
        return x0;
        loc_1457c88: // loop header
        x8 = (int64_t)((x8 + 4));
        if (x9 == x8) goto loc_1457ca0;
        goto loc_1457c94;
        // 0x1457c5c..0x1457cb4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14580fc (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14580fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x0 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x58));
            if (x22 != x21) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x19 = (int64_t)(v2_1);
                x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                do {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x21));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                    if (v3_1 == x19) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x19 == 0) goto loc_14581c0;
                            x8 = (int64_t)((x21 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x20);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_14581b4;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_14581c0;
                        }
                        if (x19 == 0) goto loc_14581c0;
                        auto call_11_1 = memcmp@plt(x0, x20, x19);
                        if (((int32_t)(call_11_1)) == 0) goto loc_14581c0;
                    }
                    loc_14581b4:
                    x21 = (int64_t)((x21 + 24));
                } while (x21 != x22);
            }
            loc_14581c0:
            x0 = (int64_t)((x22 != x21));
        }
        return x0;
        // 0x14580fc..0x14581d8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1558d1c (188 bytes, 47 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto call_1_1 = sub_1558dd8(/* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            sub_1558dd8((-((int32_t)x0)), /* sret_x8= */ sp);
            auto call_2_2 = sub_7bd5d8(sp, 0, "-", 1);
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_2_2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(call_2_2);
            *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
            *(int64_t*)(call_2_2) = 0;
            x0 = (int64_t)(call_2_2);
            if (((local_0) & 1) != 0) {
                auto call_3_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x1558d1c..0x1558dd8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1558dd8 (456 bytes, 114 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(x20)) != 0) {
            sub_14cfd64(g_data_0x259a008, /* sret_x8= */ sp);
            x8 = (int64_t)(*(uint8_t*)(((((local_0) & 1) == 0) ? (sp | 1) : local_10)));
            x22 = (int64_t)(((char*)(&local_18) + 256));
            if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(49)) goto loc_1558f00;
            x8 = (int64_t)((((int32_t)x8) + 208));
            if ((((int32_t)(x8)) & 255) == 0) goto loc_1558f00;
            auto v3_1 = (((((int32_t)(*(uint8_t*)(g_data_0x259a020))) & 1) == 0) ? (g_data_0x259a020 + 4) : *(int64_t*)((char*)(g_data_0x259a020) + 0x10));
            x1 = (int64_t)(x22);
            x9 = 0;
            x10 = 0xcccccccd;
            x11 = (int64_t)(((((int32_t)(*(int32_t*)(v3_1))) == 0) ? 160 : ((int32_t)(*(int32_t*)(v3_1)))));
            x12 = 10;
            x14 = (int64_t)(x22);
            do {
                auto v4_1 = ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(((int32_t)x10)))) >> 35);
                *(int32_t*)((x1 - 0x4)) = ((int32_t)((((int32_t)((((int32_t)x20) - (((int32_t)(v4_1)) * ((int32_t)x12))))) | 48)));
                bool cond_4 = ((uint64_t)(((int32_t)x20)) < (uint64_t)(10));
                x1 = (int64_t)((x1 - 0x4));
                x13 = (int64_t)(((int32_t)x20));
                x20 = (int64_t)(v4_1);
                if (!cond_4) {
                    x9 = (int64_t)((((int32_t)x9) + 1));
                    if (((int32_t)((((int32_t)(x9)) & 255))) == ((uint8_t)(((int32_t)x8)))) {
                        *(int32_t*)((x14 - 0x8)) = ((int32_t)x11);
                        x1 = (int64_t)((x14 - 0x8));
                        x9 = 0;
                    }
                }
                x14 = (int64_t)(x1);
            } while ((uint64_t)(((int32_t)x143)) >= (uint64_t)(10));
            goto loc_1558f30;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_9_1 = sub_5b5b84(sret_x8, "0", 1);
        x0 = (int64_t)(call_9_1);
        loc_1558f58:
        return x0;
        loc_1558f00:
        x1 = (int64_t)(x22);
        do {
            auto v11_1 = (((int32_t)x20) - (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(0xcccccccd))) >> 35))) * 10));
            *(int32_t*)((x1 - 0x4)) = ((int32_t)((((int32_t)(v11_1)) | 48)));
            auto v11_2 = ((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(0xcccccccd))) >> 35)));
            bool cond_11 = ((uint64_t)(((int32_t)x20)) > (uint64_t)(9));
            x1 = (int64_t)((x1 - 0x4));
            x20 = (int64_t)(v11_2);
        } while (cond_11);
        loc_1558f30:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_12_1 = sub_5b5b84(sret_x8, x1, ((int64_t)((x22 - x1)) >> 2));
        x0 = (int64_t)(call_12_1);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        goto loc_1558f58;
        // 0x1558dd8..0x1558fa0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (37 slots of 0x248dc00) ---
    //   [0] 0x10876f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1087898  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x108a510  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x108a60c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1088ce0  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [8] 0x1088ce8  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [9] 0x1088cf8  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [10] 0x1088cf0  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [11] 0x1088d00  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [12] 0x108a630  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [13] 0x1089230  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [14] 0x1088f08  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [15] 0x1089588  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [16] 0x1088d98  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [17] 0x1088d9c  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [18] 0x108a638  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [19] 0x1089c3c  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [20] 0x1089ab0  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [21] 0x108a6e8  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [22] 0x108a798  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [23] 0x108a848  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [24] 0x1089244  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [25] 0x108a8f8  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [26] 0x108a900  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [27] 0x1088214  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [28] 0x1089d88  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [29] 0x1089cec  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [30] 0x108a90c  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [31] 0x108a914  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [32] 0x108a104  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [33] 0x108a0ac  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [34] 0x108a9d0  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [35] 0x108a1ac  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [36] 0x108a31c  own implementation (rendered above); introduced by IPVZStoreProduct
};
