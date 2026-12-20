// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StageModuleProperties | VTable: 0x23a26d0 (18 virtual slots) | type_info 0x23a2760
// C++ name: StageModuleProperties
// Inheritance (RTTI primary bases): StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class StageModuleProperties : public LevelModuleProperties {
public:
    // Member Fields (41 RtClass / accessed offsets):
    uint8_t u8_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    uint8_t u8_110; // +0x110
    int64_t ptr_120; // +0x120
    uint8_t u8_128; // +0x128
    int64_t ptr_138; // +0x138
    uint8_t u8_140; // +0x140
    int64_t ptr_150; // +0x150
    uint8_t u8_158; // +0x158
    int64_t ptr_168; // +0x168
    uint8_t u8_170; // +0x170
    int64_t ptr_180; // +0x180
    uint8_t u8_188; // +0x188
    int64_t ptr_198; // +0x198
    uint8_t u8_1a0; // +0x1a0
    int64_t ptr_1b0; // +0x1b0
    uint8_t u8_1b8; // +0x1b8
    int64_t ptr_1c8; // +0x1c8
    uint8_t u8_1d0; // +0x1d0
    int64_t ptr_1e0; // +0x1e0
    uint8_t u8_1e8; // +0x1e8
    int64_t ptr_1f8; // +0x1f8
    uint8_t u8_200; // +0x200
    int64_t ptr_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    uint8_t u8_230; // +0x230
    int64_t ptr_240; // +0x240
    uint8_t u8_248; // +0x248
    int64_t ptr_258; // +0x258

    // vtable[0] @ 0x81da18 (104 bytes, 26 instructions)
    // strings: ["StageModuleProperties"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a28));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2571a28) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("StageModuleProperties", call_1_2, g_data_0x81da80);
            sub_81dac0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a28));
        }
        return x0;
        // 0x81da18..0x81da80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x81df28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x81df28..0x81df30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6816a0 (584 bytes, 146 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StageModuleProperties;
        if (((this->u8_248) & 1) == 0) {
            if (((this->u8_230) & 1) != 0) goto loc_681798;
            loc_6816d4: // loop header
            x0 = (int64_t)(this->ptr_218);
            if (x0 != 0) {
                loc_6816dc: // loop header
                this->ptr_220 = x0;
                operator_delete@plt(x0);
            }
            loc_6816e4: // loop header
            if (((this->u8_200) & 1) != 0) goto loc_6817ac;
            if (((this->u8_1e8) & 1) != 0) goto loc_6817bc;
            loc_6816f4: // loop header
            if (((this->u8_1d0) & 1) != 0) goto loc_6817cc;
            loc_6816fc: // loop header
            if (((this->u8_1b8) & 1) != 0) goto loc_6817dc;
            loc_681704: // loop header
            if (((this->u8_1a0) & 1) != 0) goto loc_6817ec;
            loc_68170c: // loop header
            if (((this->u8_188) & 1) != 0) goto loc_6817fc;
            loc_681714: // loop header
            if (((this->u8_170) & 1) != 0) goto loc_68180c;
            loc_68171c: // loop header
            if (((this->u8_158) & 1) != 0) goto loc_68181c;
            loc_681724: // loop header
            if (((this->u8_140) & 1) != 0) goto loc_68182c;
            loc_68172c: // loop header
            if (((this->u8_128) & 1) != 0) goto loc_68183c;
            loc_681734: // loop header
            if (((this->u8_110) & 1) != 0) goto loc_68184c;
            loc_68173c: // loop header
            x20 = (int64_t)(this->ptr_f8);
            if (x20 != 0) goto loc_68185c;
            loc_681744: // loop header
            if (((this->u8_e0) & 1) != 0) goto loc_6818a4;
            loc_68174c: // loop header
            if (((this->u8_c8) & 1) != 0) goto loc_6818b4;
            loc_681754: // loop header
            if (((this->u8_b0) & 1) != 0) goto loc_6818c4;
            loc_68175c: // loop header
            if (((this->u8_98) & 1) != 0) goto loc_6818d4;
            loc_681764: // loop header
            if (((this->u8_80) & 1) != 0) {
                loc_68176c: // loop header
                operator_delete@plt(this->ptr_90);
            }
            loc_681774: // loop header
            return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        }
        operator_delete@plt(this->ptr_258);
        if (((this->u8_230) & 1) == 0) goto loc_6816d4;
        loc_681798:
        operator_delete@plt(this->ptr_240);
        x0 = (int64_t)(this->ptr_218);
        if (x0 != 0) goto loc_6816dc;
        goto loc_6816e4;
        loc_6817ac:
        operator_delete@plt(this->ptr_210);
        if (((this->u8_1e8) & 1) == 0) goto loc_6816f4;
        loc_6817bc:
        operator_delete@plt(this->ptr_1f8);
        if (((this->u8_1d0) & 1) == 0) goto loc_6816fc;
        loc_6817cc:
        operator_delete@plt(this->ptr_1e0);
        if (((this->u8_1b8) & 1) == 0) goto loc_681704;
        loc_6817dc:
        operator_delete@plt(this->ptr_1c8);
        if (((this->u8_1a0) & 1) == 0) goto loc_68170c;
        loc_6817ec:
        operator_delete@plt(this->ptr_1b0);
        if (((this->u8_188) & 1) == 0) goto loc_681714;
        loc_6817fc:
        operator_delete@plt(this->ptr_198);
        if (((this->u8_170) & 1) == 0) goto loc_68171c;
        loc_68180c:
        operator_delete@plt(this->ptr_180);
        if (((this->u8_158) & 1) == 0) goto loc_681724;
        loc_68181c:
        operator_delete@plt(this->ptr_168);
        if (((this->u8_140) & 1) == 0) goto loc_68172c;
        loc_68182c:
        operator_delete@plt(this->ptr_150);
        if (((this->u8_128) & 1) == 0) goto loc_681734;
        loc_68183c:
        operator_delete@plt(this->ptr_138);
        if (((this->u8_110) & 1) == 0) goto loc_68173c;
        loc_68184c:
        operator_delete@plt(this->ptr_120);
        x20 = (int64_t)(this->ptr_f8);
        if (x20 == 0) goto loc_681744;
        loc_68185c:
        x8 = (int64_t)(this->ptr_100);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_f8);
            goto loc_681894;
        }
        x0 = (int64_t)(x20);
        loc_681894:
        this->ptr_100 = x20;
        operator_delete@plt(x0);
        if (((this->u8_e0) & 1) == 0) goto loc_68174c;
        loc_6818a4:
        operator_delete@plt(this->ptr_f0);
        if (((this->u8_c8) & 1) == 0) goto loc_681754;
        loc_6818b4:
        operator_delete@plt(this->ptr_d8);
        if (((this->u8_b0) & 1) == 0) goto loc_68175c;
        loc_6818c4:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) == 0) goto loc_681764;
        loc_6818d4:
        operator_delete@plt(this->ptr_a8);
        if (((this->u8_80) & 1) != 0) goto loc_68176c;
        goto loc_681774;
        // 0x6816a0..0x6818e8: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8243b0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StageModuleProperties_vfunc_2_0x6816a0(this);
        return operator_delete@plt(this);
        // 0x8243b0..0x8243d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x81ec3c (1144 bytes, 286 instructions)
    // strings: ["Music_%s_%s","Music_MainPath_%s"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x2b0))) != 0) {
            local_30 = 0;
            local_40 = 0;
            sub_81f0b4(this, &local_30, /* sret_x8= */ &local_18);
            sub_14d5764("Music_%s_%s", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), /* sret_x8= */ sp);
            auto call_5_3 = sub_5cc9b8(arg1, &local_50, sp);
            x22 = (int64_t)(call_5_3);
            x28 = (int64_t)((&local_30 | 1));
            if (*(int64_t*)(x22) == 0) goto loc_81ee1c;
            if (((local_0) & 1) != 0) {
                loc_81ed7c: // loop header
                operator_delete@plt(local_10);
            }
            loc_81ed84: // loop header
            sub_14d5764("Music_MainPath_%s", ((((local_30) & 1) == 0) ? x28 : local_40), /* sret_x8= */ sp);
            auto call_8_2 = sub_5cc9b8(arg1, &local_50, sp);
            x22 = (int64_t)(call_8_2);
            if (*(int64_t*)(x22) == 0) goto loc_81ee50;
            if (((local_0) & 1) != 0) goto loc_81efd0;
            loc_81edc8: // loop header
            if (((local_18) & 1) != 0) goto loc_81efe0;
            loc_81edd0: // loop header
            if (((local_30) & 1) != 0) {
                loc_81edd8: // loop header
                operator_delete@plt(local_40);
            }
        }
        loc_81ede0: // loop header
        auto call_13_1 = sub_81f8e0(this, arg1);
        x0 = (int64_t)(call_13_1);
        return x0;
        loc_81ee1c:
        auto call_15_1 = operator_new@plt(56);
        *(int64_t*)((call_15_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_15_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_15_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_15_1 + 0x20));
        x21 = (int64_t)(call_15_1);
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_10;
            *(__int128*)(x0) = *(__int128*)(&local_0);
        } else {
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_81eff8;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x21) + 0x20) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 33));
                if (x23 != 0) goto loc_81eefc;
                goto loc_81ef0c;
            }
            auto call_27_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x28) = x23;
            *(int64_t*)((char*)(x21) + 0x30) = call_27_1;
            *(int64_t*)((char*)(x21) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_27_1);
            loc_81eefc:
            memcpy@plt(x25, x24, x23);
            loc_81ef0c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = local_50;
        *(int64_t*)(x22) = x21;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x8 != 0) {
            *(int64_t*)(arg1) = x8;
            x21 = (int64_t)(*(int64_t*)(x22));
        }
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x21);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        if (((local_0) & 1) != 0) goto loc_81ed7c;
        goto loc_81ed84;
        loc_81ee50:
        auto call_17_1 = operator_new@plt(56);
        *(int64_t*)((call_17_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_17_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_17_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_17_1 + 0x20));
        x21 = (int64_t)(call_17_1);
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_10;
            *(__int128*)(x0) = *(__int128*)(&local_0);
        } else {
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_81effc;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x21) + 0x20) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 33));
                if (x23 != 0) goto loc_81ef78;
                goto loc_81ef88;
            }
            auto call_34_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x28) = x23;
            *(int64_t*)((char*)(x21) + 0x30) = call_34_1;
            *(int64_t*)((char*)(x21) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_34_1);
            loc_81ef78:
            memcpy@plt(x25, x24, x23);
            loc_81ef88:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = local_50;
        *(int64_t*)(x22) = x21;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x8 != 0) {
            *(int64_t*)(arg1) = x8;
            x21 = (int64_t)(*(int64_t*)(x22));
        }
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x21);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        if (((local_0) & 1) == 0) goto loc_81edc8;
        loc_81efd0:
        operator_delete@plt(local_10);
        if (((local_18) & 1) == 0) goto loc_81edd0;
        loc_81efe0:
        operator_delete@plt(local_28);
        if (((local_30) & 1) != 0) goto loc_81edd8;
        goto loc_81ede0;
        loc_81eff8:
        throw_length_error_0x5ac64c();
        loc_81effc:
        throw_length_error_0x5ac64c();
        // 0x81ec3c..0x81f0b4: 286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 65 basic blocks (5 unwind)
    }

    // vtable[14] @ 0x8243d4 (104 bytes, 26 instructions)
    // strings: ["StageModule"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a30));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2571a30) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("StageModule", call_1_2, g_data_0x8202cc);
            sub_82030c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a30));
        }
        return x0;
        // 0x8243d4..0x82443c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x75770c (272 bytes, 68 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75770c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_757794;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_757794:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_757800;
                        goto loc_757804;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_757804:
                    return x20;
                }
            }
        }
        loc_757800:
        x20 = (int64_t)(arg0);
        goto loc_757804;
        // 0x75770c..0x75781c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7a1868 (260 bytes, 65 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a1868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        auto call_0_1 = sub_5afa28(arg0, g_data_0x1c7dc30, 0);
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(double*)((char*)(arg0) + 0x18) = simd_splat_imm(0x100000001);
        *(uint16_t*)((char*)(arg0) + 0x22) = 255;
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg0) + 0x28);
        *(uint16_t*)((char*)(arg0) + 0x4c) = 1;
        return call_0_1;
        // 0x7a1868..0x7a196c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x81f0b4 (2092 bytes, 523 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81f0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_60 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        x8 = (int64_t)((arg0 + 344));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        if (x8 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x158))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x168) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x158))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x158)) >> 1) : *(int64_t*)((char*)(arg0) + 0x160));
            sub_5afa28(arg1, v1_1, v1_2);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x687461506e69614d;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        auto call_2_1 = sub_75c2b8();
        std::string sso_10 = "DisableMinigameMusic";
        auto call_2_2 = sub_75c7c0(call_2_1, &sso_10);
        x0 = (int64_t)(call_2_2);
        x21 = (int64_t)(((int32_t)(call_2_2)));
        if ((((int32_t)x21) & 1) == 0) {
            sub_81fdd8();
            x23 = (int64_t)(call_5_4);
            x28 = 0x2593760;
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_98);
            x0 = (int64_t)(call_9_2);
            if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x1b4))) != 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_11_1 = operator_new@plt(232);
                    sub_9ea554(call_11_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                }
                auto vcall_12_1 = x0->vfunc_3();
                auto call_12_2 = sub_1429ba8();
                sub_1240f14(vcall_12_1, /* sret_x8= */ &local_10);
                auto call_12_4 = sub_d95720(call_12_2, &local_10);
                x20 = (int64_t)(vcall_12_1);
                x22 = (int64_t)(call_12_4);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto call_14_1 = sub_14cf3cc((x22 + 56), /* sret_x8= */ &local_80);
                x0 = (int64_t)(call_14_1);
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
                if (x24 != x23) {
                    x21 = (int64_t)(((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                    x22 = (int64_t)(((((local_80) & 1) == 0) ? (&local_80 | 1) : local_90));
                    do {
                        auto v16_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x23));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                        if (v16_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_81f348;
                                x8 = (int64_t)((x23 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_81f33c;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_81f348;
                            }
                            if (x21 == 0) goto loc_81f348;
                            auto call_24_1 = memcmp@plt(x0, x22, x21);
                            x0 = (int64_t)(call_24_1);
                            if (((int32_t)(x0)) == 0) goto loc_81f348;
                        }
                        loc_81f33c:
                        x23 = (int64_t)((x23 + 24));
                    } while (x23 != x24);
                }
                loc_81f348:
                if (x24 == x23) goto loc_81f644;
                auto call_27_1 = sub_12443f4(x20, &local_80);
                sub_8200bc(&local_10, call_27_1);
                x8 = (int64_t)(local_28);
                if (((int32_t)(x8)) >= 3) {
                    sub_5afa28(sret_x8, (((((int32_t)x8) & 1) == 0) ? "MiniGame_B" : "MiniGame_A"), 10);
                }
                if (sret_x8 == 0) goto loc_81f624;
                x8 = (int64_t)(local_68);
                if (x8 == sret_x8) goto loc_81f618;
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_60);
                goto loc_81f61c;
            }
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(arg1);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_81f750;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((&local_10 | 1));
                    if (x23 != 0) goto loc_81f440;
                    goto loc_81f450;
                }
                auto call_39_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_39_1);
                loc_81f440:
                auto call_40_1 = memcpy@plt(x25, x24, x23);
                x0 = (int64_t)(call_40_1);
                loc_81f450:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            x8 = (int64_t)((arg0 + 368));
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x170));
            if (((x9) & 1) == 0) {
                x10 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
            }
            if (&local_10 != x8) {
                if (x10 != 0) {
                    auto call_47_1 = sub_5afa28(&local_10, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x180) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(arg0) + 0x178)));
                    x0 = (int64_t)(call_47_1);
                }
            }
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if (x24 != x23) {
                x21 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x22 = (int64_t)(((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20));
                do {
                    auto v50_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x23));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                    if (v50_1 == x21) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x21 == 0) goto loc_81f544;
                            x8 = (int64_t)((x23 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x22);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_81f538;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_81f544;
                        }
                        if (x21 == 0) goto loc_81f544;
                        auto call_58_1 = memcmp@plt(x0, x22, x21);
                        x0 = (int64_t)(call_58_1);
                        if (((int32_t)(x0)) == 0) goto loc_81f544;
                    }
                    loc_81f538:
                    x23 = (int64_t)((x23 + 24));
                } while (x23 != x24);
            }
            loc_81f544:
            if (x24 != x23) {
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x9a8) + 984));
                local_88 = 0;
                local_90 = 0;
                local_80 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x1e8))) & 1) == 0) {
                    local_90 = (int64_t)(*(int64_t*)((char*)((x22 + 488)) + 0x10));
                    *(__int128*)(&local_80) = *(__int128*)((x22 + 488));
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1f0));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_81f758;
                    x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1f8));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_80 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((&local_80 | 1));
                        if (x21 != 0) goto loc_81f674;
                        goto loc_81f684;
                    }
                    auto call_79_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_80 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_79_1);
                    loc_81f674:
                    memcpy@plt(x23, x22, x21);
                    loc_81f684:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_82_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_82_1);
                x8 = (int64_t)(local_80);
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_88) != 0) {
                    x9 = (int64_t)(&local_80);
                    if (x9 != sret_x8) {
                        auto call_84_1 = sub_5afa28(sret_x8, (((((int32_t)x8) & 1) == 0) ? (x9 | 1) : local_90));
                        x0 = (int64_t)(call_84_1);
                    }
                    x8 = (int64_t)(&local_10);
                    if (x8 != arg1) {
                        auto call_86_1 = sub_5afa28(arg1, ((((local_10) & 1) == 0) ? (x8 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        x0 = (int64_t)(call_86_1);
                    }
                }
                if (((local_80) & 1) != 0) {
                    auto call_88_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_88_1);
                }
            }
            if (((local_10) & 1) != 0) {
                x0 = (int64_t)(local_20);
                loc_81f718:
                auto call_91_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_91_1);
            }
        }
        loc_81f71c:
        return x0;
        loc_81f618:
        x0 = (int64_t)(sret_x8);
        loc_81f61c:
        operator_delete@plt(x0);
        loc_81f624:
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            auto call_74_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_74_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_76_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_76_1);
        }
        loc_81f644:
        if (((local_80) & 1) != 0) {
            x0 = (int64_t)(local_90);
            goto loc_81f718;
        }
        goto loc_81f71c;
        loc_81f750:
        throw_length_error_0x5ac64c(&local_10);
        loc_81f758:
        throw_length_error_0x5ac64c(&local_80);
        // 0x81f0b4..0x81f8e0: 523 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 144 basic blocks (16 unwind)
    }

    // helper @ 0x81f8e0 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto sub_81f8e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) != 0) {
            sub_1330f5c();
            auto call_5_2 = sub_1330ff8();
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((this + 0x80));
            x21 = (int64_t)(call_5_2);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(this->ptr_88);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_81fa84;
                x20 = (int64_t)(this->ptr_90);
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_81fa20;
                    goto loc_81fa30;
                }
                auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_11_1);
                loc_81fa20:
                memcpy@plt(x23, x20, x22);
                loc_81fa30:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            auto call_14_1 = sub_11c28a8(x21, arg1, sp);
            x0 = (int64_t)(call_14_1);
            if (((local_0) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        loc_81fa84:
        throw_length_error_0x5ac64c(sp);
        // 0x81f8e0..0x81fad4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x81fdd8 (460 bytes, 115 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81fdd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "M");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_81ffa4(x19, 10, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x81fdd8..0x81ffa4: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x81ffa4 (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ffa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x81ffa4..0x8200bc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x8200bc (320 bytes, 80 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8200bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x28));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_2 = sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(uint8_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20)));
        *(uint16_t*)((char*)(arg0) + 0x22) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x22)));
        if (arg0 != arg1) {
            auto call_3_1 = sub_7c3464(arg0, *(int64_t*)((char*)(arg1) + 0x28), *(int64_t*)((char*)(arg1) + 0x30));
            x0 = (int64_t)(call_3_1);
        }
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(uint8_t*)((char*)(arg0) + 0x4c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4c)));
        *(uint8_t*)((char*)(arg0) + 0x4d) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4d)));
        return x0;
        // 0x8200bc..0x8201fc: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd6ba94 (1232 bytes, 308 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6ba94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 1;
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        x20 = 1;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = ((int32_t)x20);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(uint16_t*)((char*)(arg0) + 0x22) = 255;
        *(uint16_t*)((char*)(arg0) + 0x4c) = ((int32_t)x20);
        sub_1182b6c();
        sub_13e2260(arg0, /* sret_x8= */ &local_30);
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = *(int64_t*)((arg0 + 0x28));
        x21 = (int64_t)((arg0 + 0x28));
        x22 = (int64_t)(call_2_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        x23 = (int64_t)(&local_10);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
        if (x27 != x28) {
            x26 = (int64_t)((x23 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x27);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d6bee4;
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)(x26);
                        if (x22 != 0) goto loc_d6bc28;
                        goto loc_d6bc38;
                    }
                    auto call_14_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_14_1);
                    loc_d6bc28:
                    memcpy@plt(x24, x23, x22);
                    loc_d6bc38:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_17_1 = sub_1175f18(x20, &local_10);
                local_c = (int64_t)(((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x38))) {
                    *(int32_t*)(x8) = ((int32_t)x0);
                    *(int64_t*)((char*)(arg0) + 0x30) = (x8 + 0x4);
                    if (((local_10) & 1) != 0) goto loc_d6bc80;
                    goto loc_d6bc88;
                }
                sub_7be730(x21, &local_c);
                if (((local_10) & 1) != 0) {
                    loc_d6bc80:
                    operator_delete@plt(local_20);
                }
                loc_d6bc88:
                x27 = (int64_t)((x27 + 24));
            } while (x28 != x27);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = 0;
        x9 = 0;
        x24 = 0;
        x25 = 1;
        x26 = 0x3ffffffffffffffe;
        if ((uint64_t)(0) < (uint64_t)(0)) {
            loc_d6bccc:
            *(uint8_t*)(x9) = ((int32_t)x25);
            local_18 = (int64_t)((local_18 + 1));
            if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(3)) goto loc_d6bcbc;
            goto loc_d6bd6c;
        }
        do {
            int64_t prev_x9_28 = x9;
            x9 = (int64_t)(((x9 - x20) + 1));
            x21 = (int64_t)((prev_x9_28 - x20));
            if (x9 >= 0) {
                x8 = (int64_t)((x8 - x20));
                if ((uint64_t)(x8) <= (uint64_t)(x26)) {
                    x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x23 != 0) goto loc_d6bd20;
                    x22 = 0;
                    goto loc_d6bd2c;
                }
                x23 = 0x7fffffffffffffff;
                loc_d6bd20:
                auto call_33_1 = operator_new@plt(x23);
                x22 = (int64_t)(call_33_1);
                loc_d6bd2c:
                *(uint8_t*)((x22 + x21)) = ((int32_t)x25);
                if (x21 >= 1) {
                    memcpy@plt(x22, x20, x21);
                }
                if (x20 != 0) {
                    operator_delete@plt(x20);
                }
                if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(3)) goto loc_d6bcbc;
                loc_d6bd6c:
                *(uint16_t*)((char*)(arg0) + 0x22) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22))) | 1)));
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_41_1 = sub_111b214(x20);
                *(int64_t*)((char*)(arg0) + 0x40) = call_41_1;
                x8 = (int64_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22))) & 1));
                x9 = (int64_t)(local_10);
                x10 = (int64_t)((local_18 - local_10));
                if ((local_18 - x9) != 0) {
                    x11 = 1;
                    x12 = 0;
                    do {
                        x13 = (int64_t)((x12 + 1));
                        if (((int32_t)(*(uint8_t*)((char*)(x9) + x12))) != 0) {
                            auto v44_1 = (((int32_t)((((int32_t)x11) << (((int32_t)((((int32_t)x12) + 1))) & 31)))) | ((int32_t)((((int32_t)x8) & 0xffff))));
                            x8 = (int64_t)(v44_1);
                        }
                        x12 = (int64_t)(x13);
                    } while (x10 != x12);
                }
                *(uint16_t*)((char*)(arg0) + 0x22) = ((int32_t)x8);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x20 == 0) {
                    auto call_47_1 = operator_new@plt(104);
                    memset@plt(call_47_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_47_1;
                    *(int64_t*)(call_47_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_47_1);
                }
                auto call_48_1 = sub_111b214(x20);
                *(int64_t*)((char*)(arg0) + 0x40) = call_48_1;
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x20 == 0) {
                    auto call_49_1 = operator_new@plt(104);
                    memset@plt(call_49_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_49_1;
                    *(int64_t*)(call_49_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_49_1);
                }
                auto call_50_1 = sub_111b214(x20);
                *(int64_t*)((char*)(arg0) + 0x40) = call_50_1;
                x0 = (int64_t)(local_10);
                if (x0 != 0) {
                    local_18 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                auto call_52_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
                x0 = (int64_t)(call_52_1);
                return x0;
            }
            throw_length_error_0x5ac8b8(&local_10);
            loc_d6bcbc: // loop header
            x8 = (int64_t)(local_20);
            x9 = (int64_t)(local_18);
            x24 = (int64_t)((((int32_t)x24) + 1));
        } while ((uint64_t)(x9) >= (uint64_t)(x8));
        goto loc_d6bccc;
        loc_d6bee4:
        throw_length_error_0x5ac64c(&local_10);
        // 0xd6ba94..0xd6bf64: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 70 basic blocks (6 unwind)
    }

    // helper @ 0xd95720 (160 bytes, 40 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        auto call_0_1 = sub_d95a3c(arg0, 1, arg1);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
            if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) == 0) {
                loc_d95750: // loop header
                x0 = 0;
            } else {
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                x11 = (int64_t)((x0 + 384));
                x12 = 0xaaaaaaaaaaaaaaab;
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (x0 != 0) {
                        x14 = (int64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20)));
                        x15 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                        if (x14 != 0) {
                            x13 = 0;
                            x14 = (int64_t)((((int64_t)(x14) >> 7) * x12));
                            x15 = (int64_t)((x11 - x15));
                            do {
                                x15 = (int64_t)((x15 - 384));
                                if (x15 == 0) {
                                    loc_d957b4:
                                    return x0;
                                }
                                x13 = (int64_t)((x13 + 1));
                            } while ((uint64_t)(x14) > (uint64_t)(x13));
                        }
                    }
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
                goto loc_d95750;
            }
        }
        goto loc_d957b4;
        // 0xd95720..0xd957c0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x11c28a8 (440 bytes, 110 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c28a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0xf0)));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_11c2a38;
                loc_11c28ec: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x108));
                if (((x8) & 1) != 0) goto loc_11c290c;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11c2914;
                goto loc_11c2a38;
            }
            if (*(int64_t*)((char*)(x0) + 0xf8) != 0) goto loc_11c28ec;
        }
        loc_11c2a38:
        return x0;
        loc_11c290c:
        if (*(int64_t*)((char*)(x0) + 0x110) != 0) {
            loc_11c2914:
            auto call_9_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8));
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = sub_11c26fc();
                auto call_10_2 = sub_75770c(arg1, arg2);
                x0 = (int64_t)(call_10_2);
                x20 = (int64_t)(call_10_1);
                x21 = (int64_t)(call_10_2);
                if ((arg1 + 8) != x0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_11c2994;
                    }
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    x9 = (int64_t)((x21 + 0x10));
                    if (*(int64_t*)(x8) != x21) {
                        do {
                            bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_15);
                    }
                    loc_11c2994:
                    if (*(int64_t*)(arg1) == x21) {
                        *(int64_t*)(arg1) = x8;
                    }
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) - 1);
                    sub_6ab0c0(*(int64_t*)((char*)(arg1) + 0x8), x21);
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    operator_delete@plt(x21);
                    auto call_20_2 = sub_5cc9b8(arg1, &local_8, (x20 + 240));
                    x0 = (int64_t)(call_20_2);
                    int64_t prev_x20_20 = x20;
                    x20 = (int64_t)(call_20_2);
                    x21 = (int64_t)((prev_x20_20 + 240));
                    if (*(int64_t*)(x0) == 0) {
                        sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                        *(int64_t*)(local_10) = 0;
                        *(int64_t*)((char*)(local_10) + 0x8) = 0;
                        *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                        *(int64_t*)(x20) = local_10;
                        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                        if (x8 != 0) {
                            *(int64_t*)(arg1) = x8;
                        }
                        auto call_23_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                        x0 = (int64_t)(call_23_1);
                    }
                }
            }
        }
        goto loc_11c2a38;
        // 0x11c28a8..0x11c2a60: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x12443f4 (724 bytes, 181 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12443f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_60 = 0, local_68 = 0;
        local_0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x22 = 0x100000000;
            x24 = 0;
            x25 = 0;
            x26 = (int64_t)((local_0 + 16));
            x27 = (int64_t)((((int64_t)(x8) >> 3) * 0x4ec4ec4ec4ec4ec5));
            x28 = (int64_t)(v1_1);
            do {
                x8 = (int64_t)(*(uint8_t*)((char*)(x26) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x26 - 15));
                    x23 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x26));
                    x23 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                }
                if ((((uint64_t)(x28) < (uint64_t)(x23)) ? x28 : x23) != 0) {
                    auto call_6_1 = memcmp@plt(x0, x21);
                    if (((int32_t)(call_6_1)) != 0) goto loc_12444bc;
                }
                if (x23 == x28) goto loc_12445fc;
                loc_12444bc:
                x24 = (int64_t)((x24 + x22));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)((x26 + 104));
            } while ((uint64_t)(x27) > (uint64_t)(x25));
        }
        do {
            sub_7a1868(&local_10);
            if (&local_10 != arg1) {
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(&local_10, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v10_1);
            }
            sub_d6ba94(&local_10);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_13_1 = sub_111b214(x20);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (x0 != *(int64_t*)((char*)(arg0) + 0x248)) {
                sub_8200bc(x0, &local_10);
                *(int64_t*)((char*)(arg0) + 0x240) = (*(int64_t*)((char*)(arg0) + 0x240) + 104);
                x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) + 104));
                if (arg0 != 0) goto loc_124459c;
                goto loc_12445d4;
            }
            sub_1254870((arg0 + 568), &local_10);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (arg0 != 0) {
                loc_124459c:
                x8 = (int64_t)(local_68);
                if (x8 != arg0) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 8));
                        x8 = (int64_t)((x8 - 16));
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_60);
                    goto loc_12445cc;
                }
                x0 = (int64_t)(arg0);
                loc_12445cc:
                operator_delete@plt(x0);
            }
            loc_12445d4:
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x19 = (int64_t)((x20 - 104));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            loc_1244610:
            return x19;
            loc_12445fc:
        } while ((((int32_t)x25) & (1ULL << 31)) != 0);
        x19 = (int64_t)((local_0 + (((int64_t)(x24) >> 32) * 104)));
        goto loc_1244610;
        // 0x12443f4..0x12446c8: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // helper @ 0x1254870 (432 bytes, 108 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x24 = 0x276276276276276;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0x13b13b13b13b13b));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_1254934;
                x0 = 0;
                goto loc_1254940;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_1254934:
            auto call_5_1 = operator_new@plt((x24 * 104));
            x0 = (int64_t)(call_5_1);
            loc_1254940:
            local_10 = (int64_t)((x0 + (x23 * 104)));
            local_18 = (int64_t)((x0 + (x24 * 104)));
            local_8 = (int64_t)((x0 + (x23 * 104)));
            sub_8200bc((x0 + (x23 * 104)), arg1);
            local_10 = (int64_t)((local_10 + 104));
            x9 = (int64_t)((local_10 + 104));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x20 != x23) {
                x8 = (int64_t)(local_8);
                do {
                    sub_8200bc((x8 - 104), (x20 - 104));
                    local_8 = (int64_t)((local_8 - 104));
                    x8 = (int64_t)((local_8 - 104));
                    x20 = (int64_t)((x20 - 104));
                } while (x23 != x20);
                x9 = (int64_t)(local_10);
                goto loc_12549b0;
            }
            x8 = (int64_t)(local_8);
            loc_12549b0:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            auto call_11_1 = sub_124fdec(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x1254870..0x1254a20: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23a26d0) ---
    //   [0] 0x81da18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x81df28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6816a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8243b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x81ec3c  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x8243d4  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
