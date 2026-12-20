// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Bonkchoy | VTable: 0x244dc48 (69 virtual slots) | type_info 0x244deb0
// C++ name: PlantAnimRig_Bonkchoy
// Inheritance (RTTI primary bases): PlantAnimRig_Bonkchoy -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x244de80 (offset_to_top -16, 6 slots): 0x1014174, 0x10141bc, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Bonkchoy : public PlantAnimRig {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_24c; // +0x24c
    uint8_t u8_428; // +0x428
    int64_t ptr_438; // +0x438

    // vtable[0] @ 0xe2dea4 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Bonkchoy"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586370));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586370) = call_1_1;
            auto call_1_2 = sub_5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Bonkchoy", call_1_2, g_data_0xe2df0c);
            sub_e2df70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586370));
        }
        return x0;
        // 0xe2dea4..0xe2df0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe2e038 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe2e038..0xe2e040: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10140dc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_Bonkchoy;
        this->ptr_10 = (&vtable_PlantAnimRig_Bonkchoy + 584);
        if (((this->u8_428) & 1) != 0) {
            operator_delete@plt(this->ptr_438);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x10140dc..0x1014124: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014124 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_Bonkchoy;
        this->ptr_10 = (&vtable_PlantAnimRig_Bonkchoy + 584);
        if (((this->u8_428) & 1) != 0) {
            operator_delete@plt(this->ptr_438);
        }
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1014124..0x1014174: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xe2e25c (864 bytes, 216 instructions)
    // strings: ["\n","idle%d","idle"]
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        x19 = (int64_t)(this);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25863a8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_e2e2a0: // loop header
            if (*(int64_t*)((char*)(g_data_0x2586378) + 0x8) == *(int64_t*)(g_data_0x2586378)) {
                x20 = (int64_t)("\n");
                x21 = (int64_t)(g_data_0x2586378);
                x22 = (int64_t)("idle%d");
                x27 = (int64_t)((&local_10 | 1));
                x28 = 0;
                do {
                    local_40 = 0;
                    local_48 = 0;
                    local_50 = 0;
                    if (x28 != 0) {
                        sub_14d5764(x22, (((int32_t)x28) + 1), /* sret_x8= */ &local_28);
                        if (((local_40) & 1) != 0) goto loc_e2e31c;
                        local_40 = 0;
                        goto loc_e2e328;
                    }
                    sub_5afa28(&local_40, "idle", 4);
                    loc_e2e344:
                    local_10 = 0;
                    local_20 = 0;
                    if (((local_40) & 1) == 0) {
                        local_20 = (int64_t)(local_50);
                        *(__int128*)(&local_10) = *(__int128*)(&local_40);
                    } else {
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_e2e550;
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x23 << 1))));
                            x25 = (int64_t)(x27);
                            if (x23 != 0) goto loc_e2e3b4;
                            goto loc_e2e3c4;
                        }
                        auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_15_1);
                        loc_e2e3b4:
                        memcpy@plt(x25, x24, x23);
                        loc_e2e3c4:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    sub_5c8888(x21, &local_10, *(int32_t*)((char*)(x20) + (x28 << 2)));
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    if (((local_40) & 1) != 0) {
                        operator_delete@plt(local_50);
                    }
                    bool cond_22 = ((uint64_t)(x28) < (uint64_t)(2));
                    x28 = (int64_t)((x28 + 1));
                } while (cond_22);
            }
            sub_e2e5bc(g_data_0x2586378, (this + 1064), /* sret_x8= */ &local_40);
            local_58 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_23_2 = sub_9dbce4(this, &local_40, 0, &local_58);
            x20 = (int64_t)((this + 1064));
            if (((int32_t)(call_23_2)) != -1) {
                x8 = (int64_t)(&local_40);
                if (x20 != x8) {
                    sub_5afa28(x20, ((((local_40) & 1) == 0) ? (x8 | 1) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                }
                if (((int32_t)(this->i32_24c)) != 1) {
                    *(double*)((this + 588)) = 5e-324;
                }
                x19 = 1;
                if (((local_40) & 1) != 0) {
                    loc_e2e4b0: // loop header
                    operator_delete@plt(local_50);
                }
                loc_e2e4b8: // loop header
                return ((int32_t)x19);
            }
            x19 = 0;
            if (((local_40) & 1) != 0) goto loc_e2e4b0;
            goto loc_e2e4b8;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x25863a8);
        if (((int32_t)(call_34_1)) == 0) goto loc_e2e2a0;
        *(int64_t*)((char*)(g_data_0x2586378) + 0x20) = 0;
        *(uint8_t*)((char*)(g_data_0x2586378) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x2586378) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2586378) + 0x10) = 0;
        *(int64_t*)(g_data_0x2586378) = 0;
        *(int32_t*)((char*)(g_data_0x2586378) + 0x18) = 0;
        __cxa_atexit@plt(g_data_0x5c569c, g_data_0x2586378, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25863a8);
        goto loc_e2e2a0;
        loc_e2e31c:
        *(uint8_t*)(local_50) = 0;
        local_48 = 0;
        loc_e2e328:
        sub_5c4644(&local_40, 0);
        local_50 = (int64_t)(local_38);
        *(__int128*)(&local_40) = *(__int128*)(&local_28);
        goto loc_e2e344;
        loc_e2e550:
        throw_length_error_0x5ac64c(&local_10);
        // 0xe2e25c..0xe2e5bc: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 48 basic blocks (4 unwind)
    }

    // vtable[68] @ 0xe2e81c (640 bytes, 160 instructions)
    // strings: ["attack2","attack5","attack4","attack"]
    // floats: [1e-323]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bf81e4
                case 0: {
                    sub_5afa28(&local_8, "attack2", 7);
                    break;
                }
                case 1: {
                    sub_5afa28(&local_8, "attack", 6);
                    break;
                }
                case 2: {
                    sub_5afa28(&local_8, "attack5", 7);
                    break;
                }
                case 3: {
                    sub_5afa28(&local_8, "attack4", 7);
                    break;
                }
                default: break;
            }
        }
        sub_14d90fc(&local_20, arg2);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e2ea48;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e2e958;
                goto loc_e2e968;
            }
            auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_12_1);
            loc_e2e958:
            memcpy@plt(x23, x22, x21);
            loc_e2e968:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg2) + 0x28);
        auto call_15_1 = sub_9dbdb8(this, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_15_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            if (((int32_t)(this->i32_24c)) != 2) {
                *(double*)((this + 588)) = 1e-323;
            }
            x19 = 1;
            if (((local_8) & 1) != 0) {
                loc_e2e9fc: // loop header
                operator_delete@plt(local_18);
            }
            loc_e2ea04: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        if (((local_8) & 1) != 0) goto loc_e2e9fc;
        goto loc_e2ea04;
        loc_e2ea48:
        throw_length_error_0x5ac64c();
        // 0xe2e81c..0xe2ea9c: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe2df70 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e2df70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Bonkchoy";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe2e040, 1088, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe2df70..0xe2e038: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe2e5bc (608 bytes, 152 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e2e5bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x9 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x24 = 0;
            x26 = (int64_t)(((int64_t)(x9) >> 5));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x25 + (x24 << 5))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + (x24 << 5)))) >> 1) : *(int64_t*)((char*)((x25 + (x24 << 5))) + 0x8));
                x8 = (int64_t)((x25 + (x24 << 5)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + (x24 << 5)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x25 + (x24 << 5))));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x21 == 0) goto loc_e2e6a8;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_e2e690;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_e2e6a0;
                    }
                    if (x21 == 0) goto loc_e2e6a8;
                    auto call_10_1 = memcmp@plt(x0, x22, x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_e2e6a8;
                }
                loc_e2e690:
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(x26));
        }
        loc_e2e6c4:
        auto call_17_1 = sub_5c8bd0(arg0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_17_1);
        loc_e2e7e4:
        return x0;
        loc_e2e6a0:
        if (x24 != -1) {
            loc_e2e6a8:
            if (x26 == 1) goto loc_e2e6d4;
            if (x26 != 2) goto loc_e2e6dc;
            x8 = (int64_t)((x24 == 0));
            goto loc_e2e760;
        }
        goto loc_e2e6c4;
        loc_e2e6d4:
        x8 = 0;
        loc_e2e760:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x25 + (x8 << 5)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e2e814;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_e2e7d0;
                goto loc_e2e7e0;
            }
            auto call_34_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_34_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_34_1);
            loc_e2e7d0:
            auto call_35_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_35_1);
            loc_e2e7e0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_e2e7e4;
        loc_e2e6dc:
        x1 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x18) - *(int32_t*)((char*)((x25 + (x24 << 5))) + 0x18)));
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_20_1 = sub_1557fc0();
            x0 = (int64_t)(call_20_1);
        } else {
            local_8 = 0;
            auto call_21_1 = sub_14ceebc();
            auto call_21_2 = sub_5ccfd0(&local_8, call_21_1, &local_8);
            x0 = (int64_t)(call_21_2);
        }
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 5));
            x11 = 24;
            do {
                if (x24 != x8) {
                    x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x25) + x11))) + ((int32_t)x9)));
                    if (((int32_t)x0) < ((int32_t)(x9))) goto loc_e2e760;
                }
                x8 = (int64_t)((x8 + 1));
                x11 = (int64_t)((x11 + 32));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        x8 = 0xffffffffffffffff;
        goto loc_e2e760;
        loc_e2e814:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xe2e5bc..0xe2e81c: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (69 slots of 0x244dc48) ---
    //   [0] 0xe2dea4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe2e038  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10140dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1014124  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x5c7484  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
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
    //   [33] 0xe2e25c  own implementation (rendered above); introduced by PlantAnimRig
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
    //   [46] 0x5c6e40  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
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
    //   [68] 0xe2e81c  own implementation (rendered above); introduced by PlantAnimRig_Bonkchoy
};
