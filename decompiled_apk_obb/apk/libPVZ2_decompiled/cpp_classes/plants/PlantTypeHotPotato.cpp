// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTypeHotPotato | VTable: 0x2456218 (18 virtual slots) | type_info 0x24562b0
// C++ name: PlantTypeHotPotato
// Inheritance (RTTI primary bases): PlantTypeHotPotato -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTypeHotPotato : public PlantType {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_118; // +0x118
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_140; // +0x140
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170

    // vtable[0] @ 0xe6fda8 (104 bytes, 26 instructions)
    // strings: ["PlantTypeHotPotato"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586738));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586738) = call_1_1;
            auto call_1_2 = sub_c6bb70();
            call_1_1->vfunc_8("PlantTypeHotPotato", call_1_2, g_data_0xe6fe10);
            sub_e6fe50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586738));
        }
        return x0;
        // 0xe6fda8..0xe6fe10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe70018 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe70018..0xe70020: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1016388 (324 bytes, 81 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_PlantTypeHotPotato;
        x20 = (int64_t)(this->ptr_168);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_170);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_168);
                goto loc_10163f0;
            }
            x0 = (int64_t)(x20);
            loc_10163f0:
            this->ptr_170 = x20;
            operator_delete@plt(x0);
        }
        this->ptr_140 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 320));
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(this->ptr_150);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_158);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_150);
                goto loc_101644c;
            }
            x0 = (int64_t)(x22);
            loc_101644c:
            this->ptr_158 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->ptr_118 = x21;
        x20 = (int64_t)((this + 280));
        x22 = (int64_t)(this->ptr_128);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_130);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_128);
                goto loc_10164a4;
            }
            x0 = (int64_t)(x22);
            loc_10164a4:
            this->ptr_130 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantType_vfunc_2_0xc6f760(this);
        // 0x1016388..0x10164cc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10164cc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantTypeHotPotato_vfunc_2_0x1016388(this);
        return operator_delete@plt(this);
        // 0x10164cc..0x10164f0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xe703d8 (1644 bytes, 411 instructions)
    // strings: ["PlantTypeHotPotato"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        local_48 = 0;
        local_38 = 0;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(this);
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x3f8) - *(int64_t*)((char*)(arg1) + 0x3f0)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3f0));
        if (x23 != 0) {
            x25 = (int64_t)(((int64_t)(x23) >> 3));
            if (((uint64_t)(x25) >> 61) != 0) goto loc_e708f0;
            auto call_2_1 = operator_new@plt(x23);
            local_48 = (int64_t)((call_2_1 + (x25 << 3)));
            x22 = (int64_t)(call_2_1);
            x28 = (int64_t)(((char*)(&local_38) + 8));
            if (x23 <= 0) goto loc_e7064c;
            memcpy@plt(x22, x24, x23);
            x27 = (int64_t)((x22 + x23));
            if (x23 == 0) goto loc_e7064c;
            x25 = (int64_t)(x28);
            x28 = (int64_t)((this + 9));
            do {
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 != 0) {
                    auto call_6_1 = sub_cb7b88();
                    auto vcall_6_2 = x23->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) != 0) {
                        x24 = (int64_t)RtWeakPtr_Resolve((x23 + 56));
                        sub_1225590(x24, /* sret_x8= */ &local_30);
                        x24 = (int64_t)RtWeakPtr_Resolve(&local_30);
                        auto v15_2 = (((((int32_t)(*(uint8_t*)((x24 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x8))) >> 1) : *(int64_t*)((char*)((x24 + 0x8)) + 0x8));
                        x2 = (int64_t)(v15_2);
                        x8 = (int64_t)((x24 + 0x8));
                        x9 = (int64_t)(*(uint8_t*)((x24 + 0x8)));
                        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + 0x8))) >> 1));
                        x11 = (int64_t)(this->u8_8);
                        if (x2 == ((((x11) & 1) == 0) ? ((uint64_t)(x11) >> 1) : this->ptr_10)) {
                            x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x28 : this->ptr_18));
                            if ((((int32_t)x9) & 1) != 0) goto loc_e7060c;
                            if (x2 == 0) goto loc_e7084c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((-x10));
                            loc_e705d4: // loop header
                            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                if (x9 != 0) goto loc_e705d4;
                                goto loc_e7084c;
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                    }
                }
                loc_e7062c:
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x27);
            x27 = 0;
            x28 = (int64_t)(x25);
            goto loc_e70650;
        }
        x28 = (int64_t)(((char*)(&local_38) + 8));
        loc_e7064c:
        x27 = 0;
        loc_e70650: // loop header
        auto call_29_1 = sub_e70bcc(*(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        x22 = (int64_t)(call_29_1);
        if (x22 != 0) {
            auto call_30_1 = sub_1366428((this + 280), x22);
            x23 = (int64_t)(((int32_t)(call_30_1)));
            if (((int32_t)x27) == 0) goto loc_e7068c;
            auto call_31_1 = sub_1366428((this + 320), x22);
            x21 = (int64_t)(((int32_t)(call_31_1)));
            goto loc_e70690;
        }
        x23 = 0;
        loc_e7068c:
        x21 = 0;
        loc_e70690:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            auto call_35_1 = operator_new@plt(8);
            sub_9b9a50(call_35_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
        }
        auto call_36_1 = sub_9ba0b4(x0, arg2, 1);
        x20 = (int64_t)(call_36_1);
        if (x20 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((x20 + 272));
            if (x20 != 0) {
                PlantTypeHotPotato* cast_vcall_44_1 = rt_dynamic_cast<PlantTypeHotPotato>((void*)(x20));
                x20 = (int64_t)(((int32_t)((cast_vcall_44_1 != nullptr))));
            }
        }
        if (x22 != 0) {
            auto vcall_47_1 = x22->vfunc_69();
            x0 = (int64_t)(vcall_47_1);
        } else {
            x0 = 0;
        }
        if ((((int32_t)((((int32_t)x20) | (~((int32_t)((((int32_t)x23) | ((int32_t)x21)))))))) & 1) == 0) {
            if ((((int32_t)x0) & 1) == 0) goto loc_e7080c;
        }
        local_50 = (int64_t)(((int32_t)(((((int32_t)x27) == 0) ? 4 : (4 + 1)))));
        x0 = (int64_t)(local_10);
        x8 = (int64_t)(((((int32_t)x27) == 0) ? 4 : (4 + 1)));
        x9 = (int64_t)(*(int64_t*)((char*)(local_10) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(x0) + 0x8) = (x9 + 0x4);
            x0 = (int64_t)(local_38);
            if (x0 != 0) goto loc_e70814;
            goto loc_e7081c;
        }
        sub_80e174(x0, &local_50);
        loc_e7080c:
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            loc_e70814:
            *(int64_t*)(x28) = x0;
            auto call_56_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_56_1);
        }
        loc_e7081c:
        return x0;
        loc_e7060c:
        if (x2 != 0) {
            auto call_24_1 = memcmp@plt();
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (((int32_t)(((int32_t)(call_24_1)))) == 0) goto loc_e7085c;
            goto loc_e7062c;
        }
        loc_e7084c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        loc_e7085c:
        x28 = (int64_t)(x25);
        x22 = (int64_t)RtWeakPtr_Resolve((x23 + 56));
        auto call_64_2 = sub_e70a44(x22);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_64_2) + 0x1cc), 0.0f); // 0xe708dc
        RtWeakPtr_Reset_0x14d9154(&local_20, *(float*)((char*)(call_64_2) + 0x1cc));
        x27 = (int64_t)((*(float*)((char*)(call_64_2) + 0x1cc) != 0.0f));
        goto loc_e70650;
        loc_e708f0:
        throw_length_error_0x5ac8b8(&local_38);
        // 0xe703d8..0xe70a44: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 106 basic blocks (19 unwind)
    }

    // vtable[16] @ 0x10164f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x10164f0..0x10164f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xe70cc4 (380 bytes, 95 instructions)
    // strings: ["HotPotatoProps"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = PlantType_vfunc_17_0xc6d690(this);
        x19 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x0 = 1;
        } else {
            x22 = (int64_t)(this->ptr_168);
            x23 = (int64_t)(this->ptr_170);
            if (x23 != x22) {
                auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x20 = (int64_t)(v3_1);
                x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                do {
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x22));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                    if (v4_1 == x20) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x20 == 0) goto loc_e70d98;
                            x8 = (int64_t)((x22 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x21);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_e70d8c;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_e70d98;
                        }
                        if (x20 == 0) goto loc_e70d98;
                        auto call_12_1 = memcmp@plt(x0, x21, x20);
                        if (((int32_t)(call_12_1)) == 0) goto loc_e70d98;
                    }
                    loc_e70d8c:
                    x22 = (int64_t)((x22 + 24));
                } while (x22 != x23);
            }
            loc_e70d98:
            auto call_14_1 = sub_c6cd8c(this, -1, -1, 0);
            x19 = (int64_t)(call_14_1);
            HotPotatoProps* cast_vcall_16_1 = rt_dynamic_cast<HotPotatoProps>((void*)(x19));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)cast_vcall_16_1 + 0x1cc), 0.0f); // 0xe70e1c
            auto v16_2 = (((int32_t)((x23 != x22))) & ((int32_t)((*(float*)((char*)cast_vcall_16_1 + 0x1cc) != 0.0f))));
            x0 = (int64_t)(v16_2);
        }
        return x0;
        // 0xe70cc4..0xe70e40: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9ba0b4 (244 bytes, 61 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_9b9c18();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            sub_1336704(x0, ((int32_t)x19), /* sret_x8= */ &local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            goto loc_9ba150;
        }
        x19 = 0;
        loc_9ba150:
        return x19;
        // 0x9ba0b4..0x9ba1a8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xcb7b88 (100 bytes, 25 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb7b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582d50));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582d50) = call_1_1;
            auto call_1_2 = sub_7607ec();
            call_1_1->vfunc_8("PacketCursor", call_1_2, g_data_0xcb7c50);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582d50));
        }
        return x0;
        // 0xcb7b88..0xcb7bec: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe6d508 (196 bytes, 49 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6d508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotPotatoProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe6d5d4, 464, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe6d508..0xe6d5cc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe6fe50 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6fe50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantTypeHotPotato";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe70020, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe6fe50..0xe6ff18: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe70a44 (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e70a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_1228e98(/* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        auto call_0_3 = sub_5ab660(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x19 = 0;
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x19 != 0) {
                HotPotatoProps* cast_vcall_9_1 = rt_dynamic_cast<HotPotatoProps>((void*)(x19));
                x19 = (int64_t)((((((int32_t)(((int32_t)((cast_vcall_9_1 != nullptr))))) & 1) != 0) ? x19 : 0));
                goto loc_e70b68;
            }
        }
        loc_e70b68:
        RtWeakPtr_Reset_0x14d9154();
        return x19;
        // 0xe70a44..0xe70bcc: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xe70bcc (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e70bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = sub_1328a54();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_e70c54;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_e70c54:
            if (x19 != 0) goto loc_e70c68;
            goto loc_e70c74;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_e70c68:
            operator_delete@plt(x19);
        }
        loc_e70c74:
        return x20;
        // 0xe70bcc..0xe70cc4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1228e98 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x24 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 416));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            auto call_1_4 = sub_5ab660(&local_10, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)((arg0 + 416));
            if ((((int32_t)(((int32_t)(call_1_4)))) & 1) == 0) goto loc_1228f28;
        }
        auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_2_1);
        loc_1228f90:
        return x0;
        loc_1228f28:
        auto call_3_1 = sub_1347694();
        auto call_3_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), call_3_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
        sub_1347bac(call_3_2, sp, *(int32_t*)((char*)(arg0) + 0x1e8), *(int32_t*)((char*)(arg0) + 0x1ec), 0, /* sret_x8= */ &local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_14d90ec(sret_x8, &local_8);
        auto call_3_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_8);
        goto loc_1228f90;
        // 0x1228e98..0x1229000: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x1336704 (292 bytes, 73 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1336704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x21 != x24) {
            loc_1336744: // loop header
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
            x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            x0 = (int64_t)(call_5_1);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x140))) != ((int32_t)x20)) {
                RtWeakPtr_Reset_0x14d9154(sret_x8);
                auto call_6_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                x0 = (int64_t)(call_6_2);
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_1336744;
            }
        }
        return x0;
        // 0x1336704..0x1336828: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1366428 (444 bytes, 111 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1366568;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_136655c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1366568;
                    }
                    if (x20 == 0) goto loc_1366568;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1366568;
                }
                loc_136655c:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1366568:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1366428..0x13665e4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2456218) ---
    //   [0] 0xe6fda8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe70018  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1016388  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10164cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xc6d2a8  inherited, implemented by PlantType; introduced by PlantType
    //   [8] 0xc6e274  inherited, implemented by PlantType; introduced by PlantType
    //   [9] 0xc6e410  inherited, implemented by PlantType; introduced by PlantType
    //   [10] 0xc6e360  inherited, implemented by PlantType; introduced by PlantType
    //   [11] 0xc6e430  inherited, implemented by PlantType; introduced by PlantType
    //   [12] 0xe703d8  own implementation (rendered above); introduced by PlantType
    //   [13] 0xc6e4d4  inherited, implemented by PlantType; introduced by PlantType
    //   [14] 0xc6f214  inherited, implemented by PlantType; introduced by PlantType
    //   [15] 0xc6e520  inherited, implemented by PlantType; introduced by PlantType
    //   [16] 0x10164f0  own implementation (rendered above); introduced by PlantType
    //   [17] 0xe70cc4  own implementation (rendered above); introduced by PlantType
};
