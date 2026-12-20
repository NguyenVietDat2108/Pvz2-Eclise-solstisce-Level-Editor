// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Grimrose | VTable: 0x245b638 (68 virtual slots) | type_info 0x245b8a0
// C++ name: PlantAnimRig_Grimrose
// Inheritance (RTTI primary bases): PlantAnimRig_Grimrose -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x245b868 (offset_to_top -16, 6 slots): 0x1019588, 0x10195f8, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Grimrose : public PlantAnimRig {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_428; // +0x428
    int64_t ptr_440; // +0x440
    uint8_t u8_450; // +0x450
    int64_t ptr_460; // +0x460
    int32_t i32_470; // +0x470

    // vtable[0] @ 0xea66c8 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Grimrose"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586cd0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586cd0) = call_1_1;
            auto call_1_2 = sub_5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Grimrose", call_1_2, g_data_0xea6730);
            sub_ea67a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586cd0));
        }
        return x0;
        // 0xea66c8..0xea6730: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xea6868 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xea6868..0xea6870: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10194a0 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PlantAnimRig_Grimrose;
        this->ptr_10 = (&vtable_PlantAnimRig_Grimrose + 576);
        this->ptr_428 = &vtable_AnimRigLayerSet;
        x20 = (int64_t)((this + 1064));
        if (((this->u8_450) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        sub_73bac4((this + 1080), this->ptr_440);
        GameObject_vfunc_2_0x8ae3f4(x20);
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x10194a0..0x1019510: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1019510 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PlantAnimRig_Grimrose;
        this->ptr_10 = (&vtable_PlantAnimRig_Grimrose + 576);
        this->ptr_428 = &vtable_AnimRigLayerSet;
        x20 = (int64_t)((this + 1064));
        if (((this->u8_450) & 1) != 0) {
            operator_delete@plt(this->ptr_460);
        }
        sub_73bac4((this + 1080), this->ptr_440);
        GameObject_vfunc_2_0x8ae3f4(x20);
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1019510..0x1019588: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xea6c28 (884 bytes, 221 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        PlantAnimRig_vfunc_21_0x5c7484(this);
        this->i32_470 = 0;
        local_50 = 0;
        local_60 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586c70))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586c70) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(g_data_0x2586c70);
        } else {
            x8 = (int64_t)(g_data_0x2586c70);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586c70) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_ea6eac;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_ea6ce0;
                goto loc_ea6cf0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_ea6ce0:
            memcpy@plt(x22, x21, x20);
            loc_ea6cf0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_603560(&local_38, g_data_0x2586c88);
        sub_ea6f9c(this, &local_50, &local_38);
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_38);
                goto loc_ea6d54;
            }
            x0 = (int64_t)(x20);
            loc_ea6d54:
            operator_delete@plt(x0);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_20 = 0;
        local_30 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586c58))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586c58) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(g_data_0x2586c58);
        } else {
            x8 = (int64_t)(g_data_0x2586c58);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586c58) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_ea6eb4;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_ea6df4;
                goto loc_ea6e04;
            }
            auto call_26_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_26_1);
            loc_ea6df4:
            memcpy@plt(x22, x21, x20);
            loc_ea6e04:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_603560(&local_8, g_data_0x2586ca0);
        auto call_29_2 = sub_ea6f9c(this, &local_20, &local_8);
        x0 = (int64_t)(call_29_2);
        if (this != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_8);
                goto loc_ea6e68;
            }
            x0 = (int64_t)(this);
            loc_ea6e68:
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_39_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_39_1);
        }
        return x0;
        loc_ea6eac:
        throw_length_error_0x5ac64c(&local_50);
        loc_ea6eb4:
        throw_length_error_0x5ac64c(&local_20);
        // 0xea6c28..0xea6f9c: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // vtable[46] @ 0xea7af0 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586c70))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586c70) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(g_data_0x2586c70);
        } else {
            x8 = (int64_t)(g_data_0x2586c70);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586c70) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_ea7c08;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_ea7ba0;
                goto loc_ea7bb0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_ea7ba0:
            memcpy@plt(x22, x21, x20);
            loc_ea7bb0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_ea30d0(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = PlantAnimRig_vfunc_46_0x5c6e40(this);
        x0 = (int64_t)(call_11_1);
        return (((int32_t)x0) & 1);
        loc_ea7c08:
        throw_length_error_0x5ac64c(sp);
        // 0xea7af0..0xea7c2c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x739d1c (364 bytes, 91 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_739d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_73bc8c(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_739e70;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_739de0;
                    goto loc_739df0;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_739de0:
                memcpy@plt(x24, x23, x22);
                loc_739df0:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)((char*)(x19) + 0x48) = 0;
            *(int64_t*)((char*)(x19) + 0x38) = 0;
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
        loc_739e70:
        throw_length_error_0x5ac64c();
        // 0x739d1c..0x739e88: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x73bac4 (176 bytes, 44 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73bac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_73bac4(arg0, *(int64_t*)(arg1));
            sub_73bac4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if (x20 == 0) goto loc_73bb50;
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x8 == x20) goto loc_73bb44;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            goto loc_73bb48;
        }
        return x0;
        loc_73bb44:
        x0 = (int64_t)(x20);
        loc_73bb48:
        *(int64_t*)((char*)(arg1) + 0x40) = x20;
        operator_delete@plt(x0);
        loc_73bb50:
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
        }
        return operator_delete@plt(arg1);
        // 0x73bac4..0x73bb74: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdc4de8 (60 bytes, 15 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc4de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_739d1c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        if (x0 != arg2) {
            return sub_644574(x0, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        return x0;
        // 0xdc4de8..0xdc4e24: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdc4e24 (556 bytes, 139 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc4e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x28))) >> 1) : *(int64_t*)((char*)((arg0 + 0x28)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x28)));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x28))) >> 1));
        x20 = (int64_t)((arg0 + 0x28));
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(*(uint8_t*)(arg2));
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x2 == v0_2) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x38) : (arg0 + 1)));
            x1 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) {
                    loc_dc5034:
                    return x0;
                }
                x8 = (int64_t)((arg0 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_dc4ed8;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_dc5034;
            }
            if (x2 == 0) goto loc_dc5034;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_dc5034;
        }
        loc_dc4ed8:
        x24 = (int64_t)((arg0 + 24));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x26) {
            x25 = (int64_t)((arg2 + 1));
            loc_dc4efc:
            auto v12_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
            x2 = (int64_t)(v12_1);
            x8 = (int64_t)((x26 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1));
            if (x2 == (((((int32_t)x23) & 1) == 0) ? ((uint64_t)((((int32_t)x23) & 254)) >> 1) : x27)) {
                x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x23) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg2) + 0x10)));
                if ((((int32_t)x9) & 1) != 0) goto loc_dc4f80;
                if (x2 == 0) goto loc_dc4f94;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                loc_dc4f54: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_dc4f54;
                    goto loc_dc4f94;
                }
            }
            x22 = 0;
            loc_dc4f98:
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x38));
            x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x40));
            if (x23 != x27) {
                do {
                    auto call_24_1 = sub_9db8d0(arg1, x23, ((int32_t)x22));
                    x0 = (int64_t)(call_24_1);
                    x23 = (int64_t)((x23 + 24));
                } while (x27 != x23);
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x9 != 0) {
                do {
                    x8 = (int64_t)(x9);
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (*(int64_t*)(x8) != 0);
                goto loc_dc5004;
            }
            x8 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            x9 = (int64_t)((x26 + 0x10));
            if (*(int64_t*)(x8) != x26) {
                do {
                    bool cond_29 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                    x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                    x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                } while (cond_29);
            }
            loc_dc5004:
            if (x24 != x8) goto loc_dc4ef0;
        }
        if (x20 != arg2) {
            auto v32_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_32_2 = sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v32_1);
            x0 = (int64_t)(call_32_2);
        }
        goto loc_dc5034;
        loc_dc4ef0: // loop header
        x23 = (int64_t)(*(uint8_t*)(arg2));
        x26 = (int64_t)(x8);
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        goto loc_dc4efc;
        loc_dc4f80:
        if (x2 != 0) {
            auto call_21_1 = memcmp@plt();
            x0 = (int64_t)(call_21_1);
            x22 = (int64_t)((((int32_t)(call_21_1)) == 0));
        } else {
            loc_dc4f94:
            x22 = 1;
        }
        goto loc_dc4f98;
        // 0xdc4e24..0xdc5050: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0xea30d0 (312 bytes, 78 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea30d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ea31e4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_ea3174;
                goto loc_ea3184;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ea3174:
            memcpy@plt(x23, x22, x21);
            loc_ea3184:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_dc4e24((arg0 + 1064), arg0, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = sub_ea7174(arg0, arg1);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_ea31e4:
        throw_length_error_0x5ac64c(sp);
        // 0xea30d0..0xea3208: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xea67a0 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea67a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Grimrose";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xea6870, 1144, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xea67a0..0xea6868: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xea6f9c (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea6f9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        local_20 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ea70f8;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_ea7040;
                goto loc_ea7050;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ea7040:
            memcpy@plt(x23, x22, x21);
            loc_ea7050:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_603560(&local_8, arg2);
        auto call_9_2 = sub_dc4de8((this + 1064), &local_20, &local_8);
        x0 = (int64_t)(call_9_2);
        if (arg2 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg2) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg2 != x8);
                x0 = (int64_t)(local_8);
                goto loc_ea70b0;
            }
            x0 = (int64_t)(arg2);
            loc_ea70b0:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_ea70f8:
        throw_length_error_0x5ac64c(&local_20);
        // 0xea6f9c..0xea7174: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0xea7174 (372 bytes, 93 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea7174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2586c58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2586c58)) >> 1) : *(int64_t*)((char*)(g_data_0x2586c58) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(g_data_0x2586c58);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2586c58));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(*(uint8_t*)(arg1));
        x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (x21 == v0_2) {
            x0 = (int64_t)((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            if ((((int32_t)x22) & 1) == 0) {
                if (x21 == 0) goto loc_ea7294;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x23));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_ea7224;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_ea7294;
            }
            if (x21 == 0) goto loc_ea7294;
            auto call_8_1 = memcmp@plt(x0, x1, x21);
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_ea7294;
        }
        loc_ea7224:
        auto v9_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2586c70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2586c70)) >> 1) : *(int64_t*)((char*)(g_data_0x2586c70) + 0x8));
        x8 = (int64_t)(g_data_0x2586c70);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2586c70));
        if (x21 == v9_1) {
            x0 = (int64_t)((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            if ((((int32_t)x22) & 1) == 0) {
                if (x21 == 0) goto loc_ea72d0;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x23));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) {
                        loc_ea72bc:
                        return x0;
                    }
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_ea72d0;
            }
            if (x21 == 0) goto loc_ea72d0;
            auto call_18_1 = memcmp@plt(x0, x1, x21);
            x0 = (int64_t)(call_18_1);
            if (((int32_t)(x0)) == 0) goto loc_ea72d0;
        }
        goto loc_ea72bc;
        loc_ea7294:
        return sub_ea72e8(arg0);
        loc_ea72d0:
        return sub_ea76fc(arg0);
        // 0xea7174..0xea72e8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0xea72e8 (1044 bytes, 261 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea72e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586d10), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ea7328: // loop header
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(g_data_0x2586cf8) + 0x8) - *(int64_t*)(g_data_0x2586cf8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x46c))); // 0xea7350
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x470))); // 0xea735c
            x8 = (int64_t)(*(int64_t*)(g_data_0x2586cf8));
            x9 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586cf8) + 0x8));
            x20 = (int64_t)(g_data_0x2586cf8);
            x22 = (int64_t)(((uint64_t)ceilf(((s0 / ((float)((uint64_t)(v1_1)))) * s1))));
            if (x22 != 0) {
                if (x9 != x8) {
                    x23 = 0;
                    x24 = 0;
                    x25 = 0xaaaaaaaaaaaaaaab;
                    loc_ea7384: // loop header
                    auto call_4_1 = sub_9db8d0(arg0, (x8 + x23), 0);
                    x0 = (int64_t)(call_4_1);
                    x24 = (int64_t)((x24 + 1));
                    if ((uint64_t)(x24) < (uint64_t)(x22)) {
                        x8 = (int64_t)(*(int64_t*)(x20));
                        x23 = (int64_t)((x23 + 24));
                        if ((uint64_t)(x24) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25))) goto loc_ea7384;
                    }
                }
                if (x22 != 0) {
                    x23 = 0;
                    x24 = (int64_t)(g_data_0x2586cb8);
                    x25 = 0xaaaaaaaaaaaaaaab;
                    x26 = 24;
                    loc_ea73d8: // loop header
                    x8 = (int64_t)(*(int64_t*)(x24));
                    if ((uint64_t)(x23) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x8)) >> 3) * x25))) {
                        x20 = (int64_t)(*(int64_t*)((x8 + (x23 * x26))));
                        x27 = (int64_t)(*(int64_t*)((char*)((x8 + (x23 * x26))) + 0x8));
                        if (x20 != x27) {
                            do {
                                auto call_10_1 = sub_9db8d0(arg0, x20, 0);
                                x0 = (int64_t)(call_10_1);
                                x20 = (int64_t)((x20 + 24));
                            } while (x27 != x20);
                        }
                        x23 = (int64_t)((x23 + 1));
                        if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_ea73d8;
                    }
                }
            }
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2586d10);
        x0 = (int64_t)(call_14_1);
        if (((int32_t)(x0)) == 0) goto loc_ea7328;
        local_10 = 0;
        local_10 = 42;
        local_20 = 0;
        local_28 = 0;
        std::string sso_10 = "grim_stymen_dark_left";
        std::string sso_28 = "grim_stymen2_dark";
        local_40 = 0;
        local_50 = 0;
        auto call_15_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_15_1) + 0x17) = 0;
        *(int64_t*)(g_data_0x2586cf8) = 0;
        *(int64_t*)((char*)(g_data_0x2586cf8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2586cf8) + 0x10) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_15_1) + 0xf) = *(int64_t*)((char*)("grim_stymen_dark_middle") + 0xf);
        *(__int128*)(call_15_1) = *(__int128*)("grim_stymen_dark_middle");
        auto call_15_2 = operator_new@plt(72);
        local_8 = (int64_t)(call_15_2);
        *(__int128*)(call_15_2) = *(__int128*)(&sso_10);
        *(int64_t*)((char*)(call_15_2) + 0x38) = 0;
        *(int64_t*)((char*)(call_15_2) + 0x40) = 0;
        *(int64_t*)((char*)(call_15_2) + 0x10) = local_20;
        *(int64_t*)((char*)(g_data_0x2586cf8) + 0x8) = (call_15_2 + 48);
        *(int64_t*)((char*)(g_data_0x2586cf8) + 0x10) = (call_15_2 + 72);
        *(int64_t*)(g_data_0x2586cf8) = call_15_2;
        *(__int128*)((char*)(call_15_2) + 0x18) = *(__int128*)(&sso_28);
        *(int64_t*)((char*)(call_15_2) + 0x28) = local_38;
        *(int64_t*)((char*)(call_15_2) + 0x30) = 0;
        x0 = (int64_t)((call_15_2 + 48));
        x8 = (int64_t)((call_15_2 + 72));
        x20 = (int64_t)(call_15_1);
        x24 = (int64_t)(g_data_0x2586cf8);
        if (((local_40) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x8) = x8;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(((char*)(&sso_10) + 48)) + 0x10);
            *(__int128*)(x0) = *(__int128*)(((char*)(&sso_10) + 48));
            if (((local_28) & 1) != 0) goto loc_ea760c;
            goto loc_ea7614;
        }
        if ((uint64_t)(__tp_idr_el0()) <= (uint64_t)(-17)) {
            if ((uint64_t)(__tp_idr_el0()) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(local_8) + 0x30) = ((int32_t)((__tp_idr_el0() << 1)));
                x22 = (int64_t)((local_8 + 49));
                if (__tp_idr_el0() != 0) goto loc_ea75d4;
                goto loc_ea75e4;
            }
            auto call_22_1 = operator_new@plt(((__tp_idr_el0() + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(local_8) + 0x38) = __tp_idr_el0();
            *(int64_t*)((char*)(local_8) + 0x40) = call_22_1;
            *(int64_t*)((char*)(local_8) + 0x30) = (((__tp_idr_el0() + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_22_1);
            loc_ea75d4:
            memcpy@plt(x22, x20, __tp_idr_el0());
            loc_ea75e4:
            *(uint8_t*)((char*)(x22) + __tp_idr_el0()) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 24);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            loc_ea7614:
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586cf8, g_data_0x2513000);
            auto call_30_2 = __cxa_guard_release@plt(g_data_0x2586d10);
            x0 = (int64_t)(call_30_2);
            goto loc_ea7328;
        }
        throw_length_error_0x5ac64c();
        // 0xea72e8..0xea76fc: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // helper @ 0xea76fc (1012 bytes, 253 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea76fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586cf0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ea773c: // loop header
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(g_data_0x2586cd8) + 0x8) - *(int64_t*)(g_data_0x2586cd8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x468))); // 0xea7764
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x470))); // 0xea7770
            x8 = (int64_t)(*(int64_t*)(g_data_0x2586cd8));
            x9 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586cd8) + 0x8));
            x20 = (int64_t)(g_data_0x2586cd8);
            x22 = (int64_t)((((uint64_t)ceilf(((s0 / ((float)((uint64_t)(v1_1)))) * s1))) + 2));
            if (x22 != 0) {
                if (x9 != x8) {
                    x23 = 0;
                    x24 = 0;
                    x25 = 0xaaaaaaaaaaaaaaab;
                    loc_ea779c: // loop header
                    auto call_4_1 = sub_9db8d0(arg0, (x8 + x23), 0);
                    x0 = (int64_t)(call_4_1);
                    x24 = (int64_t)((x24 + 1));
                    if ((uint64_t)(x24) < (uint64_t)(x22)) {
                        x8 = (int64_t)(*(int64_t*)(x20));
                        x23 = (int64_t)((x23 + 24));
                        if ((uint64_t)(x24) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25))) goto loc_ea779c;
                    }
                }
                if (x22 != 0) {
                    x23 = 0;
                    x24 = (int64_t)(g_data_0x2586cb8);
                    x25 = 0xaaaaaaaaaaaaaaab;
                    x26 = 24;
                    loc_ea77f0: // loop header
                    x8 = (int64_t)(*(int64_t*)(x24));
                    if ((uint64_t)(x23) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x8)) >> 3) * x25))) {
                        x20 = (int64_t)(*(int64_t*)((x8 + (x23 * x26))));
                        x27 = (int64_t)(*(int64_t*)((char*)((x8 + (x23 * x26))) + 0x8));
                        if (x20 != x27) {
                            do {
                                auto call_10_1 = sub_9db8d0(arg0, x20, 0);
                                x0 = (int64_t)(call_10_1);
                                x20 = (int64_t)((x20 + 24));
                            } while (x27 != x20);
                        }
                        x23 = (int64_t)((x23 + 1));
                        if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_ea77f0;
                    }
                }
            }
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2586cf0);
        x0 = (int64_t)(call_14_1);
        if (((int32_t)(x0)) == 0) goto loc_ea773c;
        local_10 = 0;
        local_10 = 32;
        local_20 = 0;
        local_28 = 0;
        std::string sso_10 = "grim_stymen_left";
        std::string sso_28 = "grim_stymen2_right";
        local_28 = 36;
        local_40 = 0;
        local_40 = 36;
        *(int64_t*)(g_data_0x2586cd8) = 0;
        *(int64_t*)((char*)(g_data_0x2586cd8) + 0x8) = 0;
        std::string sso_40 = "grim_stymen_middle";
        *(int64_t*)((char*)(g_data_0x2586cd8) + 0x10) = 0;
        auto call_15_1 = operator_new@plt(72);
        local_8 = (int64_t)(call_15_1);
        *(__int128*)(call_15_1) = *(__int128*)(&sso_10);
        *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x10) = local_20;
        *(int64_t*)((char*)(g_data_0x2586cd8) + 0x8) = (call_15_1 + 48);
        *(int64_t*)((char*)(g_data_0x2586cd8) + 0x10) = (call_15_1 + 72);
        *(int64_t*)(g_data_0x2586cd8) = call_15_1;
        *(__int128*)((char*)(call_15_1) + 0x18) = *(__int128*)(&local_28);
        *(int64_t*)((char*)(call_15_1) + 0x28) = local_38;
        *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
        x0 = (int64_t)((call_15_1 + 48));
        x8 = (int64_t)((call_15_1 + 72));
        x24 = (int64_t)(g_data_0x2586cd8);
        if (((local_40) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x8) = x8;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(((char*)(&sso_10) + 48)) + 0x10);
            *(__int128*)(x0) = *(__int128*)(((char*)(&sso_10) + 48));
            if (((local_28) & 1) != 0) goto loc_ea7a08;
            goto loc_ea7a10;
        }
        if ((uint64_t)(x20) <= (uint64_t)(-17)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(local_8) + 0x30) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((local_8 + 49));
                if (x20 != 0) goto loc_ea79d0;
                goto loc_ea79e0;
            }
            auto call_22_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(local_8) + 0x38) = x20;
            *(int64_t*)((char*)(local_8) + 0x40) = call_22_1;
            *(int64_t*)((char*)(local_8) + 0x30) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_22_1);
            loc_ea79d0:
            memcpy@plt(x22, __tp_idr_el0(), x20);
            loc_ea79e0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 24);
            if (((local_28) & 1) != 0) {
                loc_ea7a08:
                operator_delete@plt(local_38);
            }
            loc_ea7a10:
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586cd8, g_data_0x2513000);
            auto call_30_2 = __cxa_guard_release@plt(g_data_0x2586cf0);
            x0 = (int64_t)(call_30_2);
            goto loc_ea773c;
        }
        throw_length_error_0x5ac64c();
        // 0xea76fc..0xea7af0: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x245b638) ---
    //   [0] 0xea66c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xea6868  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10194a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1019510  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x5c84f4  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0xea6c28  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x5c7744  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x5c59d4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [33] 0x5c5b08  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [34] 0x5c5d50  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0x5c66d0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [38] 0x5c6724  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [39] 0x5c6814  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [40] 0x5c68e0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [41] 0x5c6b7c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [42] 0x5c6c6c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [43] 0x5c6d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [44] 0x5c69dc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [45] 0x5c6aac  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [46] 0xea7af0  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0x5c8d28  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0x5c7124  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [50] 0x5c720c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0x5c6fe8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [55] 0x5c8d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0x5c8e20  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [58] 0x5c8e54  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [59] 0x5c8e84  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0x5c8ff8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
};
