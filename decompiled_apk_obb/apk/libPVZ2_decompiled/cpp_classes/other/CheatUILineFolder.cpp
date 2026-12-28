// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatUILineFolder | VTable: 0x24cf6c0 (15 virtual slots) | type_info 0x24cfa80 | sizeof: 0xa8 (168 bytes)
// C++ name: CheatUILineFolder
// Inheritance (RTTI primary bases): CheatUILineFolder -> CheatUILine -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatUILineFolder : public CheatUILine {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_80; // +0x80
    uint8_t u8_8c; // +0x8c
    uint8_t u8_8d; // +0x8d
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98

    // vtable[0] @ 0x13c6794 (168 bytes, 42 instructions)
    // strings: ["CheatUILine","CheatUILineFolder"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ac8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ac8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2593a90));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xa90) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("CheatUILine", call_2_2, &CheatUILine_construct_0x13c4c60);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa90));
            }
            ((auto(*)(...))(x22))(x19, "CheatUILineFolder", x2, &CheatUILineFolder_construct_0x13c683c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ac8));
        }
        return x0;
        // 0x13c6794..0x13c683c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13c68fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13c68fc..0x13c6904: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13c6904 (252 bytes, 63 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CheatUILineFolder;
        x0 = (int64_t)(this->ptr_90);
        x9 = (int64_t)(this->ptr_98);
        if (x9 == x0) {
            this->ptr_98 = x9;
            if (x0 != 0) goto loc_13c6990;
            goto loc_13c6998;
        }
        x10 = (int64_t)(x0);
        x20 = 0;
        x21 = 0;
        do {
            x8 = (int64_t)(*(int64_t*)((char*)(x10) + x20));
            if (x8 != 0) {
                x8->vfunc_3();
                x0 = (int64_t)(this->ptr_90);
                x9 = (int64_t)(this->ptr_98);
                x10 = (int64_t)(this->ptr_90);
            }
            x20 = (int64_t)((x20 + 16));
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x10)) >> 4)) > (uint64_t)(x21));
        this->ptr_98 = x10;
        if (x0 != 0) {
            loc_13c6990:
            this->ptr_98 = x0;
            operator_delete@plt(x0);
        }
        loc_13c6998:
        this->vtable = &vtable_CheatUILine;
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_13c69ec;
            loc_13c69b8: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_13c69c0: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_13c69c8: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) == 0) goto loc_13c69b8;
        loc_13c69ec:
        operator_delete@plt(this->ptr_38);
        if (((this->u8_10) & 1) != 0) goto loc_13c69c0;
        goto loc_13c69c8;
        // 0x13c6904..0x13c6a00: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13c6a00 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CheatUILineFolder_vfunc_2_0x13c6904(this);
        return operator_delete@plt(this);
        // 0x13c6a00..0x13c6a24: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13c6abc (764 bytes, 191 instructions)
    // strings: ["l6\\"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_70 == 0) {
            if (this->ptr_60 == 0) goto loc_13c6da4;
        }
        auto vcall_2_1 = ((auto(*)(...))(this->ptr_80))((this + 88), (this + 16));
        x0 = (int64_t)(vcall_2_1);
        x20 = (int64_t)((this + 16));
        loc_13c6b14: // loop header
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x20);
            x8 = (int64_t)(local_0);
            if (((x8) & 1) != 0) goto loc_13c6bb8;
            loc_13c6b3c: // loop header
            s8 = (float)(0.0f);
            if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(2)) goto loc_13c6bc4;
            goto loc_13c6c74;
        }
        x20 = (int64_t)(this->ptr_18);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_13c6b9c;
                goto loc_13c6bac;
            }
            auto call_11_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_11_1);
            loc_13c6b9c:
            auto call_12_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_12_1);
            loc_13c6bac:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x8 = (int64_t)(local_0);
            if (((x8) & 1) == 0) goto loc_13c6b3c;
            loc_13c6bb8:
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
            if (x20 != 0) {
                loc_13c6bc4:
                if (*(int64_t*)(&g_data_0x2574898) == 0) {
                    auto call_16_1 = operator_new@plt(216);
                    *(int64_t*)((char*)(x21) + 0x898) = call_16_1;
                    *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xb8) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xc8) = 0;
                    *(int32_t*)((char*)(call_16_1) + 0x44) = 0;
                    *(int64_t*)(call_16_1) = &vtable_CheatUIPanel;
                    *(uint16_t*)((char*)(call_16_1) + 0x4c) = 0;
                    memset@plt((call_16_1 + 88), 0, 72);
                    *(int64_t*)((char*)(call_16_1) + 0x8) = 0;
                    *(uint8_t*)((char*)(call_16_1) + 0x4e) = 0;
                    *(int32_t*)((char*)(call_16_1) + 0x50) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xa0) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xc0) = 0;
                    *(uint8_t*)((char*)(call_16_1) + 0xd2) = 0;
                    *(uint16_t*)((char*)(call_16_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0x60) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xb0) = 0;
                    *(int32_t*)((char*)(call_16_1) + 0x48) = 0x7f7fffff;
                    *(int64_t*)((char*)(call_16_1) + 0x90) = 0;
                }
                auto call_17_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2593a78));
                x0 = (int64_t)(call_17_1);
                d8 = (double)(call_17_1);
                if (((int32_t)(this->u8_8c)) != 0) goto loc_13c6c74;
                goto loc_13c6d6c;
            }
            s8 = (float)(0.0f);
            loc_13c6c74:
            x28 = (int64_t)(this->ptr_90);
            if (this->ptr_98 != x28) {
                x21 = 0;
                x22 = 0;
                x25 = (int64_t)(&vtable_CheatManager);
                x26 = (int64_t)(&vtable_CheatManager);
                x27 = 1;
                do {
                    x20 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x28) + x21)) + 0x88));
                    if (*(int64_t*)((char*)(x23) + 0xd0) == 0) {
                        auto call_23_1 = operator_new@plt(64);
                        *(int64_t*)((call_23_1 + 0x10)) = 0;
                        *(int64_t*)(call_23_1) = x26;
                        *(int64_t*)((char*)(call_23_1) + 0x8) = (call_23_1 + 0x10);
                        *(int64_t*)((call_23_1 + 0x28)) = 0;
                        *(int64_t*)((char*)(x23) + 0xd0) = call_23_1;
                        *(int64_t*)((char*)(call_23_1) + 0x30) = 0;
                        *(int32_t*)((char*)(call_23_1) + 0x38) = ((int32_t)x27);
                        *(int64_t*)((char*)(call_23_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_23_1) + 0x20) = (call_23_1 + 0x28);
                        *(uint8_t*)((char*)(call_23_1) + 0x3c) = 0;
                    }
                    auto call_24_1 = sub_6a8c18();
                    x0 = (int64_t)(call_24_1);
                    if ((((int32_t)(x0)) & ((int32_t)x20)) != 0) {
                        x0 = (int64_t)(*(int64_t*)((char*)(x28) + x21));
                        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x28) + x21)) + 0x8));
                        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
                            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd0));
                            if (x0 == 0) {
                                auto call_27_1 = operator_new@plt(64);
                                *(int64_t*)((call_27_1 + 0x10)) = 0;
                                *(int64_t*)(call_27_1) = (x25 + 16);
                                *(int64_t*)((char*)(call_27_1) + 0x8) = (call_27_1 + 0x10);
                                *(int64_t*)((call_27_1 + 0x28)) = 0;
                                *(int64_t*)((char*)(x23) + 0xd0) = call_27_1;
                                *(int64_t*)((char*)(call_27_1) + 0x30) = 0;
                                *(int32_t*)((char*)(call_27_1) + 0x38) = ((int32_t)x27);
                                *(int64_t*)((char*)(call_27_1) + 0x18) = 0;
                                *(int64_t*)((char*)(call_27_1) + 0x20) = (call_27_1 + 0x28);
                                *(uint8_t*)((char*)(call_27_1) + 0x3c) = 0;
                                x0 = (int64_t)(call_27_1);
                            }
                            auto call_28_1 = sub_6a8c20(x0, x20);
                            x0 = (int64_t)(call_28_1);
                            if (((x0) & 1) == 0) goto loc_13c6d50;
                            x0 = (int64_t)(*(int64_t*)((char*)(x28) + x21));
                        }
                        auto vcall_30_1 = x0->vfunc_7();
                        x0 = (int64_t)(vcall_30_1);
                        s8 = (float)((s8 + vcall_30_1));
                    }
                    loc_13c6d50:
                    x21 = (int64_t)((x21 + 16));
                    x22 = (int64_t)((x22 + 1));
                    x28 = (int64_t)(this->ptr_90);
                } while ((uint64_t)(((int64_t)((this->ptr_98 - x28)) >> 4)) > (uint64_t)(x22));
            }
            loc_13c6d6c:
            return d8;
        }
        throw_length_error_0x5ac64c(sp);
        loc_13c6da4:
        x20 = (int64_t)((this + 16));
        goto loc_13c6b14;
        // 0x13c6abc..0x13c6db8: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x13c6db8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((this->ptr_98 - this->ptr_90)) >> 4);
        // 0x13c6db8..0x13c6dc8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x13c6dc8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(this->ptr_90) + (((int64_t)((uint64_t)(arg1) << 32)) >> 28));
        // 0x13c6dc8..0x13c6dd8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x13c7184 (896 bytes, 224 instructions)
    // strings: ["l6\\","l6\\"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(arg2);
        if (x0->ptr_70 == 0) {
            if (this->ptr_60 == 0) goto loc_13c74a8;
        }
        auto vcall_2_1 = ((auto(*)(...))(this->ptr_80))((this + 88), (this + 16));
        x0 = (int64_t)(vcall_2_1);
        x22 = (int64_t)((this + 16));
        loc_13c71e0: // loop header
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x22);
            x8 = (int64_t)(local_20);
            if (((x8) & 1) != 0) goto loc_13c7284;
            loc_13c7208: // loop header
            s0 = (float)(0.0f);
            if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(2)) goto loc_13c7290;
            goto loc_13c734c;
        }
        x22 = (int64_t)(this->ptr_18);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_13c7268;
                goto loc_13c7278;
            }
            auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_11_1);
            loc_13c7268:
            auto call_12_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_12_1);
            loc_13c7278:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x8 = (int64_t)(local_20);
            if (((x8) & 1) == 0) goto loc_13c7208;
            loc_13c7284:
            operator_delete@plt(x0);
            if (x20 != 0) {
                loc_13c7290:
                if (*(int64_t*)(&g_data_0x2574898) == 0) {
                    auto call_16_1 = operator_new@plt(216);
                    *(int64_t*)((char*)(x20) + 0x898) = call_16_1;
                    *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xb8) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xc8) = 0;
                    *(int32_t*)((char*)(call_16_1) + 0x44) = 0;
                    *(int64_t*)(call_16_1) = &vtable_CheatUIPanel;
                    *(uint16_t*)((char*)(call_16_1) + 0x4c) = 0;
                    memset@plt((call_16_1 + 88), 0, 72);
                    *(int64_t*)((char*)(call_16_1) + 0x8) = 0;
                    *(uint8_t*)((char*)(call_16_1) + 0x4e) = 0;
                    *(int32_t*)((char*)(call_16_1) + 0x50) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xa0) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xc0) = 0;
                    *(uint8_t*)((char*)(call_16_1) + 0xd2) = 0;
                    *(uint16_t*)((char*)(call_16_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0x60) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0xb0) = 0;
                    *(int32_t*)((char*)(call_16_1) + 0x48) = 0x7f7fffff;
                    *(int64_t*)((char*)(call_16_1) + 0x90) = 0;
                }
                auto call_17_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2593a78));
                s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x4))); // 0x13c7330
                nzcv = arm64_fcmp_nzcv(call_17_1, s1); // 0x13c7334
                s0 = (float)(call_17_1);
                if (s0 <= s1) goto loc_13c734c;
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                goto loc_13c74c4;
            }
            s0 = (float)(0.0f);
            loc_13c734c:
            if (((int32_t)(this->u8_8c)) != 0) {
                x22 = (int64_t)(this->ptr_90);
                if (this->ptr_98 != x22) goto loc_13c7368;
            }
            x19 = 0;
            loc_13c74c4:
            return x19;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_13c7368:
        x20 = 1;
        x23 = 0;
        x24 = 0;
        x25 = (int64_t)(((int32_t)(s0)));
        x28 = (int64_t)(&vtable_CheatManager);
        do {
            x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + x23)) + 0x88));
            if (*(int64_t*)((char*)(x27) + 0xd0) == 0) {
                auto call_25_1 = operator_new@plt(64);
                *(int64_t*)((call_25_1 + 0x10)) = 0;
                *(int64_t*)(call_25_1) = x28;
                *(int64_t*)((char*)(call_25_1) + 0x8) = (call_25_1 + 0x10);
                *(int64_t*)((call_25_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x27) + 0xd0) = call_25_1;
                *(int64_t*)((char*)(call_25_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_25_1) + 0x38) = ((int32_t)x20);
                *(int64_t*)((char*)(call_25_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_25_1) + 0x20) = (call_25_1 + 0x28);
                *(uint8_t*)((char*)(call_25_1) + 0x3c) = 0;
            }
            auto call_26_1 = sub_6a8c18();
            if ((((int32_t)(call_26_1)) & ((int32_t)x26)) != 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + x23)) + 0x8));
                if (x22 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd0));
                    if (x0 == 0) {
                        auto call_29_1 = operator_new@plt(64);
                        *(int64_t*)((call_29_1 + 0x10)) = 0;
                        *(int64_t*)(call_29_1) = &vtable_CheatManager;
                        *(int64_t*)((char*)(call_29_1) + 0x8) = (call_29_1 + 0x10);
                        *(int64_t*)((call_29_1 + 0x28)) = 0;
                        *(int64_t*)((char*)(x27) + 0xd0) = call_29_1;
                        *(int64_t*)((char*)(call_29_1) + 0x30) = 0;
                        *(int32_t*)((char*)(call_29_1) + 0x38) = ((int32_t)x20);
                        *(int64_t*)((char*)(call_29_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_29_1) + 0x20) = (call_29_1 + 0x28);
                        *(uint8_t*)((char*)(call_29_1) + 0x3c) = 0;
                        x0 = (int64_t)(call_29_1);
                    }
                    auto call_30_1 = sub_6a8c20(x0, x22);
                    if (((call_30_1) & 1) == 0) goto loc_13c7484;
                }
                local_18 = 0;
                local_20 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
                auto vcall_31_1 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_90) + x23)))->vfunc_10(&local_20, &local_18);
                x0 = (int64_t)(vcall_31_1);
                if (x0 != 0) goto loc_13c74b0;
                auto vcall_32_1 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_90) + x23)))->vfunc_7();
                x25 = (int64_t)(((int32_t)((vcall_32_1 + ((float)((int32_t)x25))))));
            }
            loc_13c7484:
            x22 = (int64_t)(this->ptr_90);
            x23 = (int64_t)((x23 + 16));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((this->ptr_98 - x22)) >> 4)) > (uint64_t)(x24));
        x19 = 0;
        loc_13c74c0:
        goto loc_13c74c4;
        loc_13c74a8:
        x22 = (int64_t)((this + 16));
        goto loc_13c71e0;
        loc_13c74b0:
        *(int64_t*)(local_8) = local_18;
        x19 = (int64_t)(x0);
        goto loc_13c74c0;
        // 0x13c7184..0x13c7504: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x13c6dd8 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(this);
        if (x0->ptr_70 == 0) {
            if (this->ptr_60 == 0) goto loc_13c6ea4;
        }
        auto vcall_2_1 = ((auto(*)(...))(this->ptr_80))((this + 88), (this + 16));
        x0 = (int64_t)(vcall_2_1);
        x20 = (int64_t)((this + 16));
        loc_13c6e14: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x20);
        } else {
            x20 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13c6eac;
            x21 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_13c6e80;
                goto loc_13c6e90;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_9_1);
            loc_13c6e80:
            auto call_10_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_13c6e90:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_13c6ea4:
        x20 = (int64_t)((this + 16));
        goto loc_13c6e14;
        loc_13c6eac:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x13c6dd8..0x13c6eb4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x13c7504 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_10(arg1, sp) /* CheatUILineFolder::vfunc_10 */;
        x0 = (int64_t)(vcall_0_1);
        if (x0 != 0) {
            if (x0 != this) {
                auto vcall_2_1 = x0->vfunc_13(sp);
                x0 = (int64_t)(vcall_2_1);
            } else {
                this->u8_8c = ((int32_t)((((int32_t)(this->u8_8c)) ^ 1)));
            }
        }
        return x0;
        // 0x13c7504..0x13c7588: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x13c7588 (1580 bytes, 395 instructions)
    // strings: ["l6\\","l6\\"]
    // floats: [0,2,2,0.5,0,0,2,0.36,0,0]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s3 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        auto call_0_1 = sub_154e9ac(arg1);
        x0 = (int64_t)(call_0_1);
        if (this->ptr_70 == 0) {
            if (this->ptr_60 == 0) goto loc_13c7b4c;
        }
        auto vcall_2_1 = ((auto(*)(...))(this->ptr_80))((this + 88), (this + 16));
        x0 = (int64_t)(vcall_2_1);
        x21 = (int64_t)((this + 16));
        loc_13c75f0: // loop header
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x21);
        } else {
            x21 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13c7b58;
            x22 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x21 != 0) goto loc_13c7664;
                goto loc_13c7674;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_9_1);
            loc_13c7664:
            auto call_10_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_10_1);
            loc_13c7674:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x8 = (int64_t)(local_30);
        if (((x8) & 1) == 0) {
            s0 = (float)(0.0f);
            if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(2)) goto loc_13c76a8;
            if (((int32_t)(this->u8_8c)) != 0) goto loc_13c7910;
            goto loc_13c7b08;
        }
        operator_delete@plt(x0);
        if (x21 != 0) {
            loc_13c76a8:
            sub_154e9ac(arg1);
            if (*(int64_t*)(&g_data_0x2574898) == 0) {
                auto call_18_1 = operator_new@plt(216);
                *(int64_t*)((char*)(x23) + 0x898) = call_18_1;
                *(int64_t*)((char*)(call_18_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_18_1) + 0xb0) = 0;
                *(int64_t*)((char*)(call_18_1) + 0xb8) = 0;
                *(int64_t*)((char*)(call_18_1) + 0xa8) = 0;
                *(int64_t*)((char*)(call_18_1) + 0xc8) = 0;
                *(int32_t*)((char*)(call_18_1) + 0x44) = 0;
                *(int64_t*)(call_18_1) = &vtable_CheatUIPanel;
                *(uint16_t*)((char*)(call_18_1) + 0x4c) = 0;
                memset@plt((call_18_1 + 88), 0, 72);
                *(int64_t*)((char*)(call_18_1) + 0x8) = 0;
                *(uint8_t*)((char*)(call_18_1) + 0x4e) = 0;
                *(int32_t*)((char*)(call_18_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_18_1) + 0xa0) = 0;
                *(int64_t*)((char*)(call_18_1) + 0xc0) = 0;
                *(uint8_t*)((char*)(call_18_1) + 0xd2) = 0;
                *(uint16_t*)((char*)(call_18_1) + 0xd0) = 0;
                *(int64_t*)((char*)(call_18_1) + 0x60) = 0;
                *(int64_t*)((char*)(call_18_1) + 0xb0) = 0;
                *(int32_t*)((char*)(call_18_1) + 0x48) = 0x7f7fffff;
                *(int64_t*)((char*)(call_18_1) + 0x90) = 0;
            }
            auto call_19_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2593a78));
            auto call_19_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 2.0f);
            *(double*)(&local_0) = call_19_2;
            auto call_19_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 2.0f);
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(*(float*)(&local_0), call_19_3))); // 0x13c7778
            d0 = (double)(simd_scvtf_2s(d0)); // 0x13c777c
            double fv19_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            x22 = 0x25a4618;
            d8 = (double)(call_19_1);
            if (*(int64_t*)((char*)(x23) + 0x898) == 0) {
                auto call_20_1 = operator_new@plt(216);
                *(int64_t*)((char*)(x23) + 0x898) = call_20_1;
                *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_20_1) + 0xb0) = 0;
                *(int64_t*)((char*)(call_20_1) + 0xb8) = 0;
                *(int64_t*)((char*)(call_20_1) + 0xa8) = 0;
                *(int64_t*)((char*)(call_20_1) + 0xc8) = 0;
                *(int32_t*)((char*)(call_20_1) + 0x44) = 0;
                *(int64_t*)(call_20_1) = &vtable_CheatUIPanel;
                *(uint16_t*)((char*)(call_20_1) + 0x4c) = 0;
                memset@plt((call_20_1 + 88), 0, 72);
                *(int64_t*)((char*)(call_20_1) + 0x8) = 0;
                *(uint8_t*)((char*)(call_20_1) + 0x4e) = 0;
                *(int32_t*)((char*)(call_20_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_20_1) + 0xa0) = 0;
                *(int64_t*)((char*)(call_20_1) + 0xc0) = 0;
                *(uint8_t*)((char*)(call_20_1) + 0xd2) = 0;
                *(uint16_t*)((char*)(call_20_1) + 0xd0) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x60) = 0;
                *(int64_t*)((char*)(call_20_1) + 0xb0) = 0;
                *(int32_t*)((char*)(call_20_1) + 0x48) = 0x7f7fffff;
                *(int64_t*)((char*)(call_20_1) + 0x90) = 0;
            }
            auto call_21_1 = sub_6d0dd4(*(int64_t*)(x22), *(float*)((char*)(x24) + 0xa78));
            auto call_21_2 = sub_6d0dd4(*(int64_t*)(x22), *(float*)(&g_data_0x2593a88));
            auto call_21_3 = sub_6d0dd4(*(int64_t*)(x22), *(float*)(&g_data_0x2593a88));
            auto call_21_4 = sub_6d0dd4(*(int64_t*)(x22), *(float*)(&g_data_0x2593a88));
            local_30 = 0;
            local_38 = (int64_t)(((int32_t)(((int32_t)(call_21_3)))));
            sub_153bc90(&local_20, 1, ((call_21_1 - call_21_2) * 0.5f), (call_21_1 - call_21_2), 0.5f);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_20);
            auto call_21_6 = sub_5e7aa4(((((int32_t)(this->u8_8c)) == 0) ? g_data_0x25939e8 : g_data_0x2593a10));
            auto call_21_7 = sub_5d7904(g_data_0x25939e8);
            auto call_21_8 = sub_5d7904(g_data_0x25939e8);
            local_20 = 0;
            sub_1550598(arg1, call_21_6, &local_30, &local_20);
            CheatUILine_vfunc_14_0x13c4da0(this, arg1);
            sub_154eb48(arg1);
            s0 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(s8))))))));
            if (((int32_t)(this->u8_8c)) != 0) goto loc_13c7910;
            goto loc_13c7b08;
        }
        s0 = (float)(0.0f);
        if (((int32_t)(this->u8_8c)) != 0) {
            loc_13c7910:
            x23 = (int64_t)(this->ptr_90);
            if (this->ptr_98 != x23) {
                *(float*)((char*)(arg1) + 0x10) = (0.0f + *(float*)((char*)(arg1) + 0x10));
                *(float*)((char*)(arg1) + 0x14) = (s0 + *(float*)((char*)(arg1) + 0x14));
                s3 = (float)(0.0f);
                if (((int32_t)(this->u8_8d)) != 0) {
                    auto call_26_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), 2.0f);
                    auto call_26_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2593a88));
                    float vl26_3_x = ((float)((int32_t)(((int32_t)(((int32_t)(((call_26_1 + call_26_1) + (call_26_2 * 0.36f)))))))));
                    double fv26_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + vl26_3_x), (*(float*)((char*)(arg1) + 0x14) + 0.0f));
                    *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + vl26_3_x);
                    *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + 0.0f);
                    x23 = (int64_t)(this->ptr_90);
                    s3 = (float)(0.0f);
                }
                *(__int128*)(&local_0) = simd_pack_f32x2(s3, s3);
                x24 = 0;
                x25 = (int64_t)(&vtable_CheatManager);
                x26 = 0;
                x28 = 1;
                do {
                    x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x23) + x24)) + 0x88));
                    if (*(int64_t*)((char*)(x27) + 0xd0) == 0) {
                        auto call_29_1 = operator_new@plt(64);
                        *(int64_t*)((call_29_1 + 0x10)) = 0;
                        *(int64_t*)(call_29_1) = x25;
                        *(int64_t*)((char*)(call_29_1) + 0x8) = (call_29_1 + 0x10);
                        *(int64_t*)((call_29_1 + 0x28)) = 0;
                        *(int64_t*)((char*)(x27) + 0xd0) = call_29_1;
                        *(int64_t*)((char*)(call_29_1) + 0x30) = 0;
                        *(int32_t*)((char*)(call_29_1) + 0x38) = ((int32_t)x28);
                        *(int64_t*)((char*)(call_29_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_29_1) + 0x20) = (call_29_1 + 0x28);
                        *(uint8_t*)((char*)(call_29_1) + 0x3c) = 0;
                    }
                    auto call_30_1 = sub_6a8c18();
                    if ((((int32_t)(call_30_1)) & ((int32_t)x21)) != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + x24)) + 0x8));
                        x22 = (int64_t)(*(int64_t*)((char*)(x23) + x24));
                        if (x21 != 0) {
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd0));
                            if (x0 == 0) {
                                auto call_33_1 = operator_new@plt(64);
                                *(int64_t*)((call_33_1 + 0x10)) = 0;
                                *(int64_t*)(call_33_1) = &vtable_CheatManager;
                                *(int64_t*)((char*)(call_33_1) + 0x8) = (call_33_1 + 0x10);
                                *(int64_t*)((call_33_1 + 0x28)) = 0;
                                *(int64_t*)((char*)(x27) + 0xd0) = call_33_1;
                                *(int64_t*)((char*)(call_33_1) + 0x30) = 0;
                                *(int32_t*)((char*)(call_33_1) + 0x38) = ((int32_t)x28);
                                *(int64_t*)((char*)(call_33_1) + 0x18) = 0;
                                *(int64_t*)((char*)(call_33_1) + 0x20) = (call_33_1 + 0x28);
                                *(uint8_t*)((char*)(call_33_1) + 0x3c) = 0;
                                x0 = (int64_t)(call_33_1);
                            }
                            auto call_34_1 = sub_6a8c20(x0, x21);
                            if (((call_34_1) & 1) == 0) goto loc_13c7aec;
                            x22 = (int64_t)(*(int64_t*)((char*)(x23) + x24));
                        }
                        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0x13c7a84
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x14), s0); // 0x13c7a88
                        s8 = (float)(*(float*)((char*)(arg1) + 0x14));
                        if (s8 <= s0) {
                            auto vcall_37_1 = x22->vfunc_7();
                            nzcv = arm64_fcmp_nzcv((s8 + vcall_37_1), 0.0f); // 0x13c7aa4
                            if ((s8 + vcall_37_1) >= 0.0f) {
                                x22->vfunc_14(arg1);
                            }
                        }
                        auto vcall_39_1 = ((RtObject*)(*(int64_t*)((char*)(x23) + x24)))->vfunc_7();
                        float vl39_2_y = (((float)((int32_t)(((int32_t)(((int32_t)(vcall_39_1))))))) + *(float*)((char*)(arg1) + 0x14));
                        *(float*)((char*)(arg1) + 0x10) = (*(float*)(&local_0) + *(float*)((char*)(arg1) + 0x10));
                        *(float*)((char*)(arg1) + 0x14) = vl39_2_y;
                    }
                    loc_13c7aec:
                    x23 = (int64_t)(this->ptr_90);
                    x24 = (int64_t)((x24 + 16));
                    x26 = (int64_t)((x26 + 1));
                } while ((uint64_t)(((int64_t)((this->ptr_98 - x23)) >> 4)) > (uint64_t)(x26));
            }
        }
        loc_13c7b08:
        auto call_41_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_41_1);
        return x0;
        loc_13c7b4c:
        x21 = (int64_t)((this + 16));
        goto loc_13c75f0;
        loc_13c7b58:
        throw_length_error_0x5ac64c(&local_30);
        // 0x13c7588..0x13c7bb4: 395 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 56 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a8c18 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x38);
        // 0x6a8c18..0x6a8c20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a8c20 (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) & ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)))) != 0);
        // 0x6a8c20..0x6a8c34: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13c66ec (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto CheatUILineFolder_getRtClass_0x13c66ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ac8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ac8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2593a90));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xa90) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("CheatUILine", call_2_2, &CheatUILine_construct_0x13c4c60);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa90));
            }
            ((auto(*)(...))(x22))(x19, "CheatUILineFolder", x2, &CheatUILineFolder_construct_0x13c683c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ac8));
        }
        return x0;
        // 0x13c66ec..0x13c6794: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13c683c (192 bytes, 48 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto CheatUILineFolder_construct_0x13c683c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 35;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 255;
        *(__int128*)((char*)(call_0_1) + 0x8) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x10) = 18;
        *(uint8_t*)((char*)(call_0_1) + 0x8d) = 1;
        *(int64_t*)(call_0_1) = &vtable_CheatUILineFolder;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x8c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = &vtable_Sexy_Delegate1_std_string;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x11) = *(int64_t*)("#INVALID#");
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        return call_0_1;
        // 0x13c683c..0x13c68fc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24cf6c0) ---
    //   [0] 0x13c6794  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13c68fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13c6904  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13c6a00  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x13c6abc  own implementation (rendered above); introduced by CheatUILine
    //   [8] 0x13c6db8  own implementation (rendered above); introduced by CheatUILine
    //   [9] 0x13c6dc8  own implementation (rendered above); introduced by CheatUILine
    //   [10] 0x13c7184  own implementation (rendered above); introduced by CheatUILine
    //   [11] 0x13c6dd8  own implementation (rendered above); introduced by CheatUILine
    //   [12] 0x13c5578  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [13] 0x13c7504  own implementation (rendered above); introduced by CheatUILine
    //   [14] 0x13c7588  own implementation (rendered above); introduced by CheatUILine
};
