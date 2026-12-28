// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PCPDataManager | VTable: 0x2491950 (8 virtual slots) | type_info 0x2491a10
// C++ name: PCPDataManager
// Inheritance (RTTI primary bases): PCPDataManager -> NetworkRequestor
// Output group: other
// All direct bases: NetworkRequestor@+0x0, PvZ2NetworkServiceListener@+0x30
// Secondary vtable 0x24919a0 (offset_to_top -48, 14 slots): 0x10c3e44, 0x10c3e70, 0x8665cc, 0x901ca0, 0x10c5278, 0x10c4bf8, 0x10c4c18, 0x901cac, 0x901cb0, 0x10c4cfc, 0x866724, 0x121d968, 0x121dd18, 0x121ddcc
#pragma once
#include "../../arm64_intrinsics.h"

class PCPDataManager : public NetworkRequestor {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    int32_t i32_2c; // +0x2c
    int64_t ptr_30; // +0x30
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    int32_t i32_5c; // +0x5c
    int32_t i32_60; // +0x60
    int32_t i32_64; // +0x64
    int64_t ptr_70; // +0x70
    int64_t ptr_80; // +0x80
    int64_t ptr_90; // +0x90

    // vtable[0] @ 0x10c3d18 (300 bytes, 75 instructions) - deleting destructor (calls operator delete)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PCPDataManager;
        this->ptr_30 = (&vtable_PCPDataManager + 96);
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->i32_60);
        if (((int32_t)(x0->i32_60)) != -1) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_11c0b68(x21, ((int32_t)x20));
            x0 = (int64_t)(call_3_1);
        }
        if (((this->u8_40) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(this->ptr_50);
            x0 = (int64_t)(call_5_1);
        }
        this->vtable = &vtable_NetworkRequestor;
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0x10c3d18..0x10c3e44: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x10c3e4c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PCPDataManager_vfunc_0_0x10c3d18(this);
        return operator_delete@plt(this);
        // 0x10c3e4c..0x10c3e70: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10c405c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this + 0x30)))->vfunc_11();
        // 0x10c405c..0x10c4068: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10c4068 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_64);
        if (((int32_t)(x0->i32_64)) != 1) {
            if (((int32_t)x8) != 3) {
                return x0;
            }
            return sub_10c4088();
        }
        return sub_10c486c();
        // 0x10c4068..0x10c4088: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x10c4dcc (380 bytes, 95 instructions)
    // strings: ["$.statusCode"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)((this + 48));
        if ((x0 + 48) == arg3) {
            auto call_1_1 = sub_1632aa4(arg2, "$.statusCode", 0xffffffffffffffff);
            x0 = (int64_t)(call_1_1);
            if (x0 != -1) {
                auto vcall_2_1 = this->vfunc_7(arg1, arg2, arg3) /* PCPDataManager::vfunc_7 */;
                x0 = (int64_t)(vcall_2_1);
            } else {
                x8 = (int64_t)(this->i32_64);
                if (((int32_t)(x8)) != 1) {
                    if (((int32_t)x8) != 3) goto loc_10c4f00;
                    local_0 = 0;
                    local_0 = 8;
                    local_10 = 0;
                    auto vcall_5_1 = x21->vfunc_13(sp, arg2);
                    x0 = (int64_t)(vcall_5_1);
                    if (((local_0) & 1) != 0) {
                        auto call_6_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_6_1);
                    }
                    this->i32_64 = 4;
                    if (this->ptr_80 != 0) goto loc_10c4ef0;
                    goto loc_10c4ee8;
                }
                auto call_9_1 = sub_10c4fe8(this, arg1, arg2, arg3);
                this->i32_64 = ((int32_t)(((((call_9_1) & 1) != 0) ? 2 : 6)));
                x0 = (int64_t)(call_9_1);
                if (this->ptr_80 == 0) {
                    loc_10c4ee8:
                    if (this->ptr_70 == 0) goto loc_10c4f00;
                }
                loc_10c4ef0:
                auto vcall_11_1 = ((auto(*)(...))(this->ptr_90))((this + 104), this);
                x0 = (int64_t)(vcall_11_1);
            }
        }
        loc_10c4f00:
        return x0;
        // 0x10c4dcc..0x10c4f48: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[5] @ 0x10c4be8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_7(arg1, 0) /* PCPDataManager::vfunc_7 */;
        // 0x10c4be8..0x10c4bf8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x10c4c08 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_7(arg1, 0) /* PCPDataManager::vfunc_7 */;
        // 0x10c4c08..0x10c4c18: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x10c4c28 (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto vcall_0_1 = ((RtObject*)((this + 0x30)))->vfunc_12(g_data_0x258a520);
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)(*(int32_t*)((char*)((this + 0x30)) + 0x2c));
        x20 = (int64_t)((this + 0x30));
        if (((int32_t)(x8)) > 2) {
            if (this == arg3) goto loc_10c4ca0;
            loc_10c4c70: // loop header
            return x0;
        }
        this->i32_5c = ((int32_t)((((int32_t)x8) + 1)));
        return sub_1092e28(this, this);
        loc_10c4ca0:
        x8 = (int64_t)(this->i32_64);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 3) goto loc_10c4c70;
            this->i32_64 = 5;
            if (this->ptr_80 != 0) goto loc_10c4ce0;
            goto loc_10c4cd8;
        }
        this->i32_64 = 6;
        if (this->ptr_80 == 0) {
            loc_10c4cd8:
            if (this->ptr_70 == 0) goto loc_10c4c70;
        }
        loc_10c4ce0:
        return ((auto(*)(...))(this->ptr_90))((this + 104), this, this->ptr_90);
        // 0x10c4c28..0x10c4cfc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67e6fc (4 bytes, 1 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16691b8(arg0);
        // 0x67e6fc..0x67e700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6ee300 (16 bytes, 4 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ee300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x6ee300..0x6ee310: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x76e76c (4 bytes, 1 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x76e76c..0x76e770: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76e770 (4 bytes, 1 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x76e770..0x76e774: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76e774 (4 bytes, 1 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x76e774..0x76e778: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76e778 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x76e778..0x76e77c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8a2a8c (280 bytes, 70 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_8a2b4c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                x22 = (int64_t)(&vtable_ArcadePackProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4304((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_8a2b4c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a2a8c..0x8a2ba4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8a3ec0 (280 bytes, 70 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_8a3f80;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                x22 = (int64_t)(&vtable_PowerUpCollectionProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4414((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_8a3f80:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a3ec0..0x8a3fd8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8a4414 (252 bytes, 63 instructions, role=helper_d4, classCallers=715)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_8a44bc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != x9) {
                x10 = (int64_t)(((x9 - 16) - x8));
                x11 = (int64_t)(&vtable_PowerUpProgress);
                x12 = (int64_t)(x0);
                do {
                    *(int64_t*)(x12) = x11;
                    *(int64_t*)((char*)(x12) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
                    x8 = (int64_t)((x8 + 16));
                    x12 = (int64_t)((x12 + 16));
                } while (x9 != x8);
                *(int64_t*)((char*)(arg0) + 0x8) = ((x0 + (x10 & 0xfffffffffffffff0)) + 16);
            }
        }
        return x0;
        loc_8a44bc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a4414..0x8a4510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8b1c2c (24 bytes, 6 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b1c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x8b1c2c..0x8b1c44: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8c7880 (352 bytes, 88 instructions, role=helper_d3, classCallers=712)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_8c78e4;
            }
            x0 = (int64_t)(x20);
            loc_8c78e4:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_8c792c;
            }
            x0 = (int64_t)(x20);
            loc_8c792c:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_8c7974;
            }
            x0 = (int64_t)(x20);
            loc_8c7974:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 == x20) goto loc_8c79c8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_8c79cc;
        }
        return x0;
        loc_8c79c8:
        x0 = (int64_t)(x20);
        loc_8c79cc:
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        return operator_delete@plt(x0);
        // 0x8c7880..0x8c79e0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x8e80dc (24 bytes, 6 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e80dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)(*(int32_t*)(arg0))) >= 0) ? ((int32_t)(*(int32_t*)(arg0))) : (-((int32_t)(*(int32_t*)(arg0)))));
        *(int32_t*)(arg0) = ((int32_t)((-((int32_t)(v0_1)))));
        return;
        // 0x8e80dc..0x8e80f4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e8490 (12 bytes, 3 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)(arg0) = simd_splat_imm(0xffffffff);
        return;
        // 0x8e8490..0x8e849c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e12bc (252 bytes, 63 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e12bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(arg1);
        if (v0_1 != 0) {
            local_0 = 0;
            local_10 = 0;
            sub_14fb0d4(arg0, sp, x8, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x9e1330
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (farg0 != 0.0f) {
            local_0 = 34;
            sub_14f8794(x0, sp, 1);
            *(float*)(&local_0) = farg0;
        } else {
            local_0 = 35;
        }
        auto call_6_1 = sub_14f8794();
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9e12bc..0x9e13b8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x9ec288 (200 bytes, 50 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ec288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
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
        auto call_2_1 = sub_11beda0(x20, 84);
        sub_14eb07c(call_2_1, 1);
        auto call_2_3 = sub_12b0ae4(*(int64_t*)((char*)(arg0) + 0x10));
        return call_2_3->vfunc_7();
        // 0x9ec288..0x9ec350: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9ec37c (5328 bytes, 1332 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ec37c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_d8 = 0, local_f0 = 0, local_f8 = 0;
        *(int64_t*)(arg0) = &vtable_PlayerInfo;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        sub_9f0cd8((arg0 + 16), (arg1 + 16));
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x88));
        x24 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9ed0f8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_9ec450;
                goto loc_9ec460;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x20;
            *(int64_t*)((char*)(arg0) + 0x98) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_9ec450:
            memcpy@plt(x22, x21, x20);
            loc_9ec460:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_9f1a54((arg0 + 160), (arg1 + 160));
        *(int64_t*)((char*)(arg0) + 0xa0) = &vtable_ZombieAlmanac;
        *(int64_t*)((char*)(arg0) + 0xc0) = *(int64_t*)((char*)(arg1) + 0xc0);
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0xd0)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc8)));
        x8 = (int64_t)((arg1 + 0xd0));
        x28 = (int64_t)((arg0 + 0xd0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x28, *(int64_t*)((char*)(arg1) + 0xe0), *(int64_t*)((char*)(arg1) + 0xd8));
        }
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) - 0x8) = *(int64_t*)((char*)(arg1) + 0xe8);
        x8 = (int64_t)((arg1 + 0xf0));
        x24 = (int64_t)((arg0 + 0xf0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9ed100;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x24 + 0x1));
                if (x20 != 0) goto loc_9ec54c;
                goto loc_9ec55c;
            }
            auto call_18_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xf8) = x20;
            *(int64_t*)((char*)(arg0) + 0x100) = call_18_1;
            *(int64_t*)((char*)(arg0) + 0xf0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_18_1);
            loc_9ec54c:
            memcpy@plt(x22, x21, x20);
            loc_9ec55c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        memcpy@plt((arg0 + 264), (arg1 + 264), 72);
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        local_a0 = (int64_t)((arg0 + 336));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x158) - *(int64_t*)((char*)(arg1) + 0x150)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed074;
            auto call_23_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x150) = call_23_1;
            *(int64_t*)((char*)(arg0) + 0x158) = call_23_1;
            *(int64_t*)((char*)(arg0) + 0x160) = (call_23_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x150));
            x20 = (int64_t)(call_23_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x158) - *(int64_t*)((char*)(arg1) + 0x150)));
            if ((*(int64_t*)((char*)(arg1) + 0x158) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x158) = (x20 + x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        local_98 = (int64_t)((arg0 + 360));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x170) - *(int64_t*)((char*)(arg1) + 0x168)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_9ed07c;
            auto call_27_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x168) = call_27_1;
            *(int64_t*)((char*)(arg0) + 0x170) = call_27_1;
            *(int64_t*)((char*)(arg0) + 0x178) = (call_27_1 + (x21 * 24));
            x2 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x170) - *(int64_t*)((char*)(arg1) + 0x168)));
            x20 = (int64_t)(call_27_1);
            if (x2 >= 1) {
                auto v28_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                memcpy@plt(x20);
                *(int64_t*)((char*)(arg0) + 0x170) = (x20 + (((uint64_t)(v28_1) >> 4) * 24));
            }
        }
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int32_t*)((char*)(arg0) + 0x180) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x180)));
        local_90 = (int64_t)((arg0 + 392));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x190) - *(int64_t*)((char*)(arg1) + 0x188)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed084;
            auto call_31_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x188) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x190) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x198) = (call_31_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x188));
            x20 = (int64_t)(call_31_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x190) - *(int64_t*)((char*)(arg1) + 0x188)));
            if ((*(int64_t*)((char*)(arg1) + 0x190) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x190) = (x20 + x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        local_88 = (int64_t)((arg0 + 416));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x1a8) - *(int64_t*)((char*)(arg1) + 0x1a0)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed08c;
            auto call_35_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x1a0) = call_35_1;
            *(int64_t*)((char*)(arg0) + 0x1a8) = call_35_1;
            *(int64_t*)((char*)(arg0) + 0x1b0) = (call_35_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1a0));
            x20 = (int64_t)(call_35_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x1a8) - *(int64_t*)((char*)(arg1) + 0x1a0)));
            if ((*(int64_t*)((char*)(arg1) + 0x1a8) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x1a8) = (x20 + x21);
            }
        }
        sub_9f0e68((arg0 + 440), (arg1 + 440));
        sub_9f1010((arg0 + 464), (arg1 + 464));
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        local_80 = (int64_t)((arg0 + 488));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x1f0) - *(int64_t*)((char*)(arg1) + 0x1e8)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed094;
            auto call_39_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x1e8) = call_39_1;
            *(int64_t*)((char*)(arg0) + 0x1f0) = call_39_1;
            *(int64_t*)((char*)(arg0) + 0x1f8) = (call_39_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1e8));
            x20 = (int64_t)(call_39_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x1f0) - *(int64_t*)((char*)(arg1) + 0x1e8)));
            if ((*(int64_t*)((char*)(arg1) + 0x1f0) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x1f0) = (x20 + x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(int64_t*)((char*)(arg0) + 0x210) = 0;
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int32_t*)((char*)(arg0) + 0x200) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x200)));
        local_78 = (int64_t)((arg0 + 520));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x210) - *(int64_t*)((char*)(arg1) + 0x208)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed09c;
            auto call_43_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x210) = call_43_1;
            *(int64_t*)((char*)(arg0) + 0x208) = call_43_1;
            *(int64_t*)((char*)(arg0) + 0x218) = (call_43_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x208));
            x20 = (int64_t)(call_43_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x210) - *(int64_t*)((char*)(arg1) + 0x208)));
            if ((*(int64_t*)((char*)(arg1) + 0x210) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x210) = (x20 + x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(__int128*)((char*)(arg0) + 0x220) = 0.0;
        local_70 = (int64_t)((arg0 + 544));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x228) - *(int64_t*)((char*)(arg1) + 0x220)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed0a4;
            auto call_47_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x228) = call_47_1;
            *(int64_t*)((char*)(arg0) + 0x220) = call_47_1;
            *(int64_t*)((char*)(arg0) + 0x230) = (call_47_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x220));
            x20 = (int64_t)(call_47_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x228) - *(int64_t*)((char*)(arg1) + 0x220)));
            if ((*(int64_t*)((char*)(arg1) + 0x228) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x228) = (x20 + x21);
            }
        }
        sub_9f10ec((arg0 + 568), (arg1 + 568));
        *(int64_t*)((char*)(arg0) + 0x268) = 0;
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(uint8_t*)((char*)(arg0) + 0x250) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x250)));
        local_60 = (int64_t)((arg0 + 600));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x260) - *(int64_t*)((char*)(arg1) + 0x258)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed0ac;
            auto call_51_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x260) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0x258) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0x268) = (call_51_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x258));
            x20 = (int64_t)(call_51_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x260) - *(int64_t*)((char*)(arg1) + 0x258)));
            if ((*(int64_t*)((char*)(arg1) + 0x260) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x260) = (x20 + x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x280) = 0;
        *(__int128*)((char*)(arg0) + 0x270) = 0.0;
        local_58 = (int64_t)((arg0 + 624));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x278) - *(int64_t*)((char*)(arg1) + 0x270)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed0b4;
            auto call_55_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x278) = call_55_1;
            *(int64_t*)((char*)(arg0) + 0x270) = call_55_1;
            *(int64_t*)((char*)(arg0) + 0x280) = (call_55_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x270));
            x20 = (int64_t)(call_55_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x278) - *(int64_t*)((char*)(arg1) + 0x270)));
            if ((*(int64_t*)((char*)(arg1) + 0x278) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x278) = (x20 + x21);
            }
        }
        sub_9f11b8((arg0 + 648), (arg1 + 648));
        sub_9f133c((arg0 + 672), (arg1 + 672));
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        *(__int128*)((arg0 + 696)) = 0.0;
        local_d8 = (int64_t)((arg0 + 696));
        x10 = (int64_t)((arg0 + 696));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2b8))) & 1) == 0) {
            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)((arg1 + 696)) + 0x10);
            *(__int128*)(x10) = *(__int128*)((arg1 + 696));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2c0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9ed108;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2c8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(local_d8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((local_d8 + 0x1));
                if (x20 != 0) goto loc_9eca28;
                goto loc_9eca38;
            }
            auto call_63_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x2c8) = call_63_1;
            *(int64_t*)((char*)(arg0) + 0x2b8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x2c0) = x20;
            x22 = (int64_t)(call_63_1);
            loc_9eca28:
            memcpy@plt(x22, x21, x20);
            loc_9eca38:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)((char*)(arg1) + 0x2d0);
        *(uint8_t*)((char*)(arg0) + 0x2e8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2e8)));
        *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x300) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e0) = *(int64_t*)((char*)(arg1) + 0x2e0);
        x22 = (int64_t)((arg0 + 752));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2f0))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 752)) + 0x10);
            *(__int128*)(x22) = *(__int128*)((arg1 + 752));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2f8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9ed110;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x300));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x20 != 0) goto loc_9ecad4;
                goto loc_9ecae4;
            }
            auto call_72_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x300) = call_72_1;
            *(int64_t*)((char*)(arg0) + 0x2f0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            *(int64_t*)((char*)(arg0) + 0x2f8) = x20;
            x22 = (int64_t)(call_72_1);
            loc_9ecad4:
            memcpy@plt(x22, x21, x20);
            loc_9ecae4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x328) = *(int64_t*)((char*)(arg1) + 0x328);
        *(__int128*)((arg0 + 792)) = *(__int128*)((arg1 + 792));
        *(__int128*)((arg0 + 776)) = *(__int128*)((arg1 + 776));
        *(int64_t*)((char*)(arg0) + 0x330) = &vtable_DifficultyLevelInfo;
        *(int64_t*)((char*)(arg0) + 0x340) = 0;
        *(int64_t*)((char*)(arg0) + 0x350) = 0;
        *(int64_t*)((char*)(arg0) + 0x348) = 0;
        *(int32_t*)((char*)(arg0) + 0x338) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x338)));
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x348) - *(int64_t*)((char*)(arg1) + 0x340)));
        if (x22 != 0) {
            x21 = (int64_t)((arg0 + 832));
            if ((x22 & (1ULL << 63)) != 0) goto loc_9ed0bc;
            auto call_77_1 = operator_new@plt(x22);
            *(int64_t*)((char*)(arg0) + 0x348) = call_77_1;
            *(int64_t*)((char*)(arg0) + 0x340) = call_77_1;
            *(int64_t*)((char*)(arg0) + 0x350) = (call_77_1 + (((int64_t)(x22) >> 1) << 1));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x340));
            x20 = (int64_t)(call_77_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x348) - *(int64_t*)((char*)(arg1) + 0x340)));
            if ((*(int64_t*)((char*)(arg1) + 0x348) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x348) = (x20 + x21);
            }
        }
        *(int32_t*)((char*)(arg0) + 0x358) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x358)));
        sub_9f14c0((arg0 + 864), (arg1 + 864));
        *(int64_t*)((char*)(arg0) + 0x388) = 0;
        *(__int128*)((arg0 + 888)) = 0.0;
        local_48 = (int64_t)((arg0 + 888));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x380) - *(int64_t*)((char*)(arg1) + 0x378)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_9ed0c4;
            auto call_81_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x380) = call_81_1;
            *(int64_t*)((char*)(arg0) + 0x378) = call_81_1;
            *(int64_t*)((char*)(arg0) + 0x388) = (call_81_1 + (x21 * 40));
            x2 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x380) - *(int64_t*)((char*)(arg1) + 0x378)));
            x20 = (int64_t)(call_81_1);
            if (x2 >= 1) {
                auto v82_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xcccccccccccccccd)) >> 64));
                memcpy@plt(x20);
                *(int64_t*)((char*)(arg0) + 0x380) = (x20 + (((uint64_t)(v82_1) >> 5) * 40));
            }
        }
        *(int64_t*)((char*)(arg0) + 0x3a0) = 0;
        *(__int128*)((char*)(arg0) + 0x390) = 0.0;
        local_40 = (int64_t)((arg0 + 912));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x398) - *(int64_t*)((char*)(arg1) + 0x390)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x21) >> 61) != 0) goto loc_9ed0cc;
            auto call_85_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x398) = call_85_1;
            *(int64_t*)((char*)(arg0) + 0x390) = call_85_1;
            *(int64_t*)((char*)(arg0) + 0x3a0) = (call_85_1 + (x21 << 3));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x390));
            x20 = (int64_t)(call_85_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x398) - *(int64_t*)((char*)(arg1) + 0x390)));
            if ((*(int64_t*)((char*)(arg1) + 0x398) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x398) = (x20 + x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x3b8) = 0;
        *(__int128*)((arg0 + 936)) = 0.0;
        local_38 = (int64_t)((arg0 + 936));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x3b0) - *(int64_t*)((char*)(arg1) + 0x3a8)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_9ed0d4;
            auto call_89_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x3b0) = call_89_1;
            *(int64_t*)((char*)(arg0) + 0x3a8) = call_89_1;
            *(int64_t*)((char*)(arg0) + 0x3b8) = (call_89_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3a8));
            x20 = (int64_t)(call_89_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x3b0) - *(int64_t*)((char*)(arg1) + 0x3a8)));
            if ((*(int64_t*)((char*)(arg1) + 0x3b0) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0x3b0) = (x20 + x21);
            }
        }
        memcpy@plt((arg0 + 960), (arg1 + 960), 84);
        sub_9f15a0((arg0 + 1048), (arg1 + 1048));
        sub_8a2a8c((arg0 + 1072), (arg1 + 1072));
        sub_8a3ec0((arg0 + 1096), (arg1 + 1096));
        *(int64_t*)((char*)(arg0) + 0x470) = 0;
        *(__int128*)((char*)(arg0) + 0x460) = 0.0;
        local_28 = (int64_t)((arg0 + 1120));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x468) - *(int64_t*)((char*)(arg1) + 0x460)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_9ed0dc;
            auto call_93_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x468) = call_93_1;
            *(int64_t*)((char*)(arg0) + 0x460) = call_93_1;
            *(int64_t*)((char*)(arg0) + 0x470) = (call_93_1 + (x21 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x460));
            x20 = (int64_t)(call_93_1);
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x468) - *(int64_t*)((char*)(arg1) + 0x460)));
            if ((*(int64_t*)((char*)(arg1) + 0x468) - x1) >= 1) {
                memcpy@plt(x20, x1, x22);
                *(int64_t*)((char*)(arg0) + 0x468) = (x20 + x22);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x488) = 0;
        *(__int128*)((arg0 + 1144)) = 0.0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x480) - *(int64_t*)((char*)(arg1) + 0x478)));
        x24 = (int64_t)((arg0 + 1144));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_9ed0e4;
            auto call_97_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x480) = call_97_1;
            *(int64_t*)((char*)(arg0) + 0x478) = call_97_1;
            *(int64_t*)((char*)(arg0) + 0x488) = (call_97_1 + (x21 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x478));
            x20 = (int64_t)(call_97_1);
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x480) - *(int64_t*)((char*)(arg1) + 0x478)));
            if ((*(int64_t*)((char*)(arg1) + 0x480) - x1) >= 1) {
                memcpy@plt(x20, x1, x22);
                *(int64_t*)((char*)(arg0) + 0x480) = (x20 + x22);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x4a0) = 0;
        *(__int128*)((char*)(arg0) + 0x490) = 0.0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x498) - *(int64_t*)((char*)(arg1) + 0x490)));
        x20 = (int64_t)((arg0 + 1168));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_9ed0ec;
            auto call_101_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x498) = call_101_1;
            *(int64_t*)((char*)(arg0) + 0x490) = call_101_1;
            *(int64_t*)((char*)(arg0) + 0x4a0) = (call_101_1 + (x21 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x490));
            x22 = (int64_t)(call_101_1);
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x498) - *(int64_t*)((char*)(arg1) + 0x490)));
            if ((*(int64_t*)((char*)(arg1) + 0x498) - x1) >= 1) {
                memcpy@plt(x22, x1, x23);
                *(int64_t*)((char*)(arg0) + 0x498) = (x22 + x23);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x4b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x4b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x4a8) = (arg0 + 1200);
        x21 = (int64_t)((arg1 + 1200));
        x22 = (int64_t)((arg0 + 1192));
        x23 = (int64_t)((arg0 + 1200));
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x4a8));
        if (x25 != x21) {
            loc_9ecee4: // loop header
            auto call_104_1 = sub_8daa04(x22, x23, &local_f8, &local_f0, (x25 + 32));
            x27 = (int64_t)(call_104_1);
            x28 = (int64_t)((x25 + 32));
            if (*(int64_t*)(x27) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_9ecf68;
                goto loc_9ecf78;
            }
            sub_5d0634(x22, x28, /* sret_x8= */ &local_100);
            *(int64_t*)(local_100) = 0;
            *(int64_t*)((char*)(local_100) + 0x8) = 0;
            *(int64_t*)((char*)(local_100) + 0x10) = local_f8;
            *(int64_t*)(x27) = local_100;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
            if (x8 != 0) {
                *(int64_t*)(x22) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x4b0));
            *(int64_t*)((char*)(arg0) + 0x4b8) = (*(int64_t*)((char*)(arg0) + 0x4b8) + 1);
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                loc_9ecf68: // loop header
                int64_t prev_x8_110 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_110);
                if (x25 != 0) goto loc_9ecf68;
                goto loc_9ecfa4;
            }
            loc_9ecf78:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_113 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_113 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_113) + 0x10)));
                } while (cond_113);
                loc_9ecfa4:
                if (x25 != x21) goto loc_9ecee4;
                goto loc_9ecfbc;
            }
            x25 = (int64_t)(x9);
            if (x25 != x21) goto loc_9ecee4;
        }
        loc_9ecfbc:
        *(int64_t*)((char*)(arg0) + 0x4d0) = 0;
        *(__int128*)((char*)(arg0) + 0x4c0) = 0.0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x4c8) - *(int64_t*)((char*)(arg1) + 0x4c0)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            x27 = (int64_t)((arg0 + 1216));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_9ed118;
            auto call_119_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x4c8) = call_119_1;
            *(int64_t*)((char*)(arg0) + 0x4c0) = call_119_1;
            *(int64_t*)((char*)(arg0) + 0x4d0) = (call_119_1 + (x21 << 4));
            x0 = (int64_t)(call_119_1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x4c0));
            x20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x4c8) - *(int64_t*)((char*)(arg1) + 0x4c0)));
            x28 = (int64_t)(call_119_1);
            if ((*(int64_t*)((char*)(arg1) + 0x4c8) - x1) >= 1) {
                auto call_120_1 = memcpy@plt(x28, x1, x20);
                *(int64_t*)((char*)(arg0) + 0x4c8) = (x28 + x20);
                x0 = (int64_t)(call_120_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x4e8) = *(int64_t*)((char*)(arg1) + 0x4e8);
        *(__int128*)((arg0 + 1240)) = *(__int128*)((arg1 + 1240));
        return x0;
        loc_9ed074:
        throw_length_error_0x5ac8b8(local_a0);
        loc_9ed07c:
        throw_length_error_0x5ac8b8(local_98);
        loc_9ed084:
        throw_length_error_0x5ac8b8(local_90);
        loc_9ed08c:
        throw_length_error_0x5ac8b8(local_88);
        loc_9ed094:
        throw_length_error_0x5ac8b8(local_80);
        loc_9ed09c:
        throw_length_error_0x5ac8b8(local_78);
        loc_9ed0a4:
        throw_length_error_0x5ac8b8(local_70);
        loc_9ed0ac:
        throw_length_error_0x5ac8b8(local_60);
        loc_9ed0b4:
        throw_length_error_0x5ac8b8(local_58);
        loc_9ed0bc:
        throw_length_error_0x5ac8b8(x21);
        loc_9ed0c4:
        throw_length_error_0x5ac8b8(local_48);
        loc_9ed0cc:
        throw_length_error_0x5ac8b8(local_40);
        loc_9ed0d4:
        throw_length_error_0x5ac8b8(local_38);
        loc_9ed0dc:
        throw_length_error_0x5ac8b8(local_28);
        loc_9ed0e4:
        throw_length_error_0x5ac8b8(x24);
        loc_9ed0ec:
        throw_length_error_0x5ac8b8(x20);
        loc_9ed0f8:
        throw_length_error_0x5ac64c(arg0);
        loc_9ed100:
        throw_length_error_0x5ac64c(x24);
        loc_9ed108:
        throw_length_error_0x5ac64c(local_d8);
        loc_9ed110:
        throw_length_error_0x5ac64c(x22);
        loc_9ed118:
        throw_length_error_0x5ac8b8(x27);
        // 0x9ec37c..0x9ed84c: 1332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 325 basic blocks (34 unwind)
    }

    // helper @ 0x9f0cd8 (400 bytes, 100 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f0cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        sub_603560((arg0 + 24), (arg1 + 24));
        sub_603560((arg0 + 48), (arg1 + 48));
        sub_603560((arg0 + 72), (arg1 + 72));
        auto call_0_4 = sub_9f17d4((arg0 + 96), (arg1 + 96));
        return call_0_4;
        // 0x9f0cd8..0x9f0e68: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0x9f0e68 (424 bytes, 106 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f0e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x22) >= (uint64_t)(0x555555555555556)) goto loc_9f0fb4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 * 48));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x10)));
                    *(__int128*)(x20) = *(__int128*)(x25);
                    *(int64_t*)((x20 + 0x18)) = 0;
                    *(int64_t*)((char*)(x20) + 0x20) = 0;
                    *(int64_t*)((char*)(x20) + 0x28) = 0;
                    x8 = (int64_t)((x25 + 0x18));
                    x21 = (int64_t)((x20 + 0x18));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x21) = *(__int128*)(x8);
                    } else {
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9f0fac;
                        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x28));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                            x21 = (int64_t)((x21 + 0x1));
                            if (x22 != 0) goto loc_9f0f68;
                            goto loc_9f0f78;
                        }
                        auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x20) = x22;
                        *(int64_t*)((char*)(x20) + 0x28) = call_9_1;
                        *(int64_t*)((char*)(x20) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                        x21 = (int64_t)(call_9_1);
                        loc_9f0f68:
                        auto call_10_1 = memcpy@plt(x21, x23, x22);
                        x0 = (int64_t)(call_10_1);
                        loc_9f0f78:
                        *(uint8_t*)((char*)(x21) + x22) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    x25 = (int64_t)((x25 + 48));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_9f0fac:
        throw_length_error_0x5ac64c(x21);
        loc_9f0fb4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f0e68..0x9f1010: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x9f1010 (220 bytes, 55 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f1010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_9f1094;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            auto call_2_2 = sub_9f1c0c(arg0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8), x21);
            x0 = (int64_t)(call_2_2);
        }
        return x0;
        loc_9f1094:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f1010..0x9f10ec: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x9f10ec (204 bytes, 51 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f10ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x21) >= (uint64_t)(0x276276276276277)) goto loc_9f1198;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 104));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_8200bc(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
                    x21 = (int64_t)((x21 + 104));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_9f1198:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f10ec..0x9f11b8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9f11b8 (388 bytes, 97 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f11b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_9f12dc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9f12d4;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_9f1288;
                            goto loc_9f1298;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_9f1288:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_9f1298:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x18)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_9f12d4:
        throw_length_error_0x5ac64c(x20);
        loc_9f12dc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f11b8..0x9f133c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x9f133c (388 bytes, 97 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f133c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_9f1460;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9f1458;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_9f140c;
                            goto loc_9f141c;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_9f140c:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_9f141c:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x18)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_9f1458:
        throw_length_error_0x5ac64c(x20);
        loc_9f1460:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f133c..0x9f14c0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x9f14c0 (224 bytes, 56 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f14c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0x555555555555556)) goto loc_9f1544;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 48));
            auto call_2_2 = sub_9f1d40(arg0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8), x21);
            x0 = (int64_t)(call_2_2);
        }
        return x0;
        loc_9f1544:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f14c0..0x9f15a0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9f15a0 (280 bytes, 70 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f15a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0x555555555555556)) goto loc_9f1648;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 48));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_9f1e3c(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_9f1648:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f15a0..0x9f16b8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x9f16e0 (212 bytes, 53 instructions, role=helper_d3, classCallers=712)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f16e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_9f1798;
            do {
                x22 = (int64_t)((x21 - 104));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 8));
                            x8 = (int64_t)((x8 - 16));
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_9f1748;
                    }
                    x0 = (int64_t)(x23);
                    loc_9f1748:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x38) = x0;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f179c;
        }
        return x0;
        loc_9f1798:
        x0 = (int64_t)(x20);
        loc_9f179c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x9f16e0..0x9f17b4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x9f17d4 (280 bytes, 70 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f17d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0x555555555555556)) goto loc_9f187c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 48));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_9f18ec(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_9f187c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f17d4..0x9f18ec: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x9f18ec (360 bytes, 90 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f18ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9f1a28;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_9f1978;
                goto loc_9f1988;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_9f1978:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_9f1988:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9f1a30;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_9f1a00;
                goto loc_9f1a10;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_9f1a00:
            auto call_16_1 = memcpy@plt(x21, x20, x22);
            x0 = (int64_t)(call_16_1);
            loc_9f1a10:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        return x0;
        loc_9f1a28:
        throw_length_error_0x5ac64c(arg0);
        loc_9f1a30:
        throw_length_error_0x5ac64c(x21);
        // 0x9f18ec..0x9f1a54: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x9f1a54 (380 bytes, 95 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f1a54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_NameMapperBase;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x10));
        x25 = (int64_t)((arg1 + 16));
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x25) {
            x21 = (int64_t)((arg0 + 8));
            loc_9f1ab0: // loop header
            auto call_2_1 = sub_5ff49c(x21, arg0, &local_8, sp, (x26 + 32));
            x0 = (int64_t)(call_2_1);
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_9f1b34;
                goto loc_9f1b44;
            }
            sub_5ff764(x21, x23, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x22) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            auto call_7_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_9f1b34: // loop header
                int64_t prev_x8_8 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_8);
                if (x26 != 0) goto loc_9f1b34;
                goto loc_9f1b70;
            }
            loc_9f1b44:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_11 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_11) + 0x10)));
                } while (cond_11);
                loc_9f1b70:
                if (x26 != x25) goto loc_9f1ab0;
                goto loc_9f1b88;
            }
            x26 = (int64_t)(x9);
            if (x26 != x25) goto loc_9f1ab0;
        }
        loc_9f1b88:
        return x0;
        // 0x9f1a54..0x9f1bd0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x9f1c0c (244 bytes, 61 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f1c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x25) + 0x10) = 0;
                *(int64_t*)((char*)(x25) + 0x18) = 0;
                *(uint8_t*)(x25) = ((int32_t)(*(uint8_t*)(x20)));
                *(int64_t*)((x25 + 0x8)) = 0;
                x22 = (int64_t)((x25 + 0x8));
                x24 = (int64_t)((*(int64_t*)((char*)(x20) + 0x10) - *(int64_t*)((char*)(x20) + 0x8)));
                if (x24 != 0) {
                    if ((x24 & (1ULL << 63)) != 0) goto loc_9f1cd8;
                    auto call_4_1 = operator_new@plt(x24);
                    *(int64_t*)((char*)(x25) + 0x8) = call_4_1;
                    *(int64_t*)((char*)(x25) + 0x10) = call_4_1;
                    *(int64_t*)((char*)(x25) + 0x18) = (call_4_1 + (((int64_t)(x24) >> 1) << 1));
                    x0 = (int64_t)(call_4_1);
                    x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    x22 = (int64_t)((*(int64_t*)((char*)(x20) + 0x10) - *(int64_t*)((char*)(x20) + 0x8)));
                    x23 = (int64_t)(call_4_1);
                    if ((*(int64_t*)((char*)(x20) + 0x10) - x1) >= 1) {
                        auto call_5_1 = memcpy@plt(x23, x1, x22);
                        *(int64_t*)((char*)(x25) + 0x10) = (x23 + x22);
                        x0 = (int64_t)(call_5_1);
                    }
                }
                *(uint8_t*)((char*)(x25) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(x20) + 0x20)));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                x20 = (int64_t)((x20 + 40));
                x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
            } while (arg2 != x20);
        }
        return x0;
        loc_9f1cd8:
        throw_length_error_0x5ac8b8(x22);
        // 0x9f1c0c..0x9f1d00: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x9f1d40 (252 bytes, 63 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f1d40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                *(int64_t*)((char*)(x24) + 0x18) = 0;
                *(int64_t*)((char*)(x24) + 0x20) = 0;
                *(int64_t*)(x24) = *(int64_t*)(x20);
                *(int64_t*)((x24 + 0x10)) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                x22 = (int64_t)((x24 + 0x10));
                if (x0 != 0) {
                    x25 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x25) >> 62) != 0) goto loc_9f1e14;
                    auto call_4_1 = operator_new@plt(x0);
                    *(int64_t*)((char*)(x24) + 0x10) = call_4_1;
                    *(int64_t*)((char*)(x24) + 0x18) = call_4_1;
                    *(int64_t*)((char*)(x24) + 0x20) = (call_4_1 + (x25 << 2));
                    x0 = (int64_t)(call_4_1);
                    x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    x22 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                    x23 = (int64_t)(call_4_1);
                    if ((*(int64_t*)((char*)(x20) + 0x18) - x1) >= 1) {
                        auto call_5_1 = memcpy@plt(x23, x1, x22);
                        *(int64_t*)((char*)(x24) + 0x18) = (x23 + x22);
                        x0 = (int64_t)(call_5_1);
                    }
                }
                *(int64_t*)((char*)(x24) + 0x28) = *(int64_t*)((char*)(x20) + 0x28);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                x20 = (int64_t)((x20 + 48));
                x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
            } while (arg2 != x20);
        }
        return x0;
        loc_9f1e14:
        throw_length_error_0x5ac8b8(x22);
        // 0x9f1d40..0x9f1e3c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x9f1e3c (360 bytes, 90 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f1e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9f1f78;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_9f1ec8;
                goto loc_9f1ed8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_9f1ec8:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_9f1ed8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9f1f80;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_9f1f50;
                goto loc_9f1f60;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_9f1f50:
            auto call_16_1 = memcpy@plt(x21, x20, x22);
            x0 = (int64_t)(call_16_1);
            loc_9f1f60:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        return x0;
        loc_9f1f78:
        throw_length_error_0x5ac64c(arg0);
        loc_9f1f80:
        throw_length_error_0x5ac64c(x21);
        // 0x9f1e3c..0x9f1fa4: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x9f3b04 (328 bytes, 82 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f3b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 1));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 1)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 1))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if ((x21 & (1ULL << 63)) != 0) goto loc_9f3c44;
            auto v4_1 = (((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(0x3fffffffffffffff)) ? (((uint64_t)(x8) < (uint64_t)(x25)) ? x25 : x8) : 0x7fffffffffffffff);
            x8 = (int64_t)(v4_1);
            if ((x8 & (1ULL << 63)) != 0) goto loc_9f3c44;
            auto call_5_1 = operator_new@plt((x8 << 1));
            *(int64_t*)(arg0) = call_5_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_5_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_5_1 + (x8 << 1));
            x0 = (int64_t)(call_5_1);
            x22 = (int64_t)(call_5_1);
            if (x21 < 1) {
                loc_9f3c2c:
                return x0;
            }
            auto call_6_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9f3c28;
        }
        auto v7_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 1))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v7_1);
        x24 = (int64_t)((v7_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 1));
        if ((x21 - arg1) != 0) {
            auto call_8_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_8_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) goto loc_9f3c2c;
            auto call_11_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_11_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9f3c28;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 1) << 1)));
        loc_9f3c28:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9f3c2c;
        loc_9f3c44:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f3b04..0x9f3c4c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x9f4dc8 (344 bytes, 86 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f4dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 60) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_9f4ec8;
                x8 = (int64_t)(((int64_t)(x8) >> 3));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_9f4ecc;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 60) == 0) goto loc_9f4ecc;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 4));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_9f4f08:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9f4f04;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 4) << 4)));
        loc_9f4f04:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9f4f08;
        loc_9f4ec8:
        x25 = 0xfffffffffffffff;
        loc_9f4ecc:
        auto call_15_1 = operator_new@plt((x25 << 4));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 4));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9f4f04;
        }
        goto loc_9f4f08;
        // 0x9f4dc8..0x9f4f20: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9f54b4 (344 bytes, 86 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f54b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 60) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_9f55b4;
                x8 = (int64_t)(((int64_t)(x8) >> 3));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_9f55b8;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 60) == 0) goto loc_9f55b8;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 4));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_9f55f4:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9f55f0;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 4) << 4)));
        loc_9f55f0:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9f55f4;
        loc_9f55b4:
        x25 = 0xfffffffffffffff;
        loc_9f55b8:
        auto call_15_1 = operator_new@plt((x25 << 4));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 4));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9f55f0;
        }
        goto loc_9f55f4;
        // 0x9f54b4..0x9f560c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9f560c (520 bytes, 130 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x24 == 0) goto loc_9f5748;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x24) goto loc_9f5730;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f5734;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4));
        if (x25 != arg1) {
            do {
                *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x21)));
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c((x24 + 8), (x21 + 8));
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 0x10));
                x24 = (int64_t)((x24 + 0x10));
            } while (x21 != x25);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_9f57dc:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int32_t*)(x21) = ((int32_t)(*(int32_t*)(x22)));
                RtWeakPtr_InitNull_0x14d90dc((x21 + 0x8));
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 0x8), (x22 + 0x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                x22 = (int64_t)(((x22 + 0x8) + 8));
            } while (x22 != arg2);
            goto loc_9f57dc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x24) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x0 = (int64_t)(call_13_1);
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f57dc;
        loc_9f5730:
        x0 = (int64_t)(x24);
        loc_9f5734:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f5748:
        if (((uint64_t)(x23) >> 60) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_9f5780;
            x8 = (int64_t)(((int64_t)(x8) >> 3));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_9f5784;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 60) == 0) goto loc_9f5784;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9f5780:
        x23 = 0xfffffffffffffff;
        loc_9f5784:
        auto call_23_1 = operator_new@plt((x23 << 4));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x23 << 4));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x21)));
                RtWeakPtr_InitNull_0x14d90dc((x22 + 0x8));
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c((x22 + 0x8), (x21 + 0x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)(((x21 + 0x8) + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            } while (x21 != arg2);
        }
        goto loc_9f57dc;
        // 0x9f560c..0x9f5814: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xa92b50 (440 bytes, 110 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x23 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_a92ce0;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x21 = (int64_t)(call_3_1);
            loc_a92be0: // loop header
            *(int64_t*)((x21 + (x22 * 40))) = &vtable_ArcadePackProgress;
            *(int32_t*)((char*)((x21 + (x22 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            auto call_4_1 = sub_8a4304(((x21 + (x22 * 40)) + 16), (arg1 + 16));
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x21 + (x23 * 40)));
            x9 = (int64_t)(((x21 + (x22 * 40)) + 40));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x21 + (x22 * 40)));
            x24 = (int64_t)(&vtable_ArcadePackProgress);
            if (x11 != x20) {
                x10 = 0;
                x12 = (int64_t)((x20 - x11));
                x13 = (int64_t)((x24 + 16));
                do {
                    *(int64_t*)((char*)((x22 + x10)) - 0x28) = x13;
                    *(int64_t*)((char*)((x22 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x18) = 0;
                    *(int32_t*)((char*)((x22 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x20)));
                    *(__int128*)((char*)((x22 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 40));
                } while (x12 != x10);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + x10));
                goto loc_a92c80;
            }
            x21 = (int64_t)(x20);
            loc_a92c80:
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a92ce0:
        x21 = 0;
        goto loc_a92be0;
        // 0xa92b50..0xa92d08: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xa92e74 (440 bytes, 110 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x23 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_a93004;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x21 = (int64_t)(call_3_1);
            loc_a92f04: // loop header
            *(int64_t*)((x21 + (x22 * 40))) = &vtable_PowerUpCollectionProgress;
            *(int32_t*)((char*)((x21 + (x22 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            auto call_4_1 = sub_8a4414(((x21 + (x22 * 40)) + 16), (arg1 + 16));
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x21 + (x23 * 40)));
            x9 = (int64_t)(((x21 + (x22 * 40)) + 40));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x21 + (x22 * 40)));
            x24 = (int64_t)(&vtable_PowerUpCollectionProgress);
            if (x11 != x20) {
                x10 = 0;
                x12 = (int64_t)((x20 - x11));
                x13 = (int64_t)((x24 + 16));
                do {
                    *(int64_t*)((char*)((x22 + x10)) - 0x28) = x13;
                    *(int64_t*)((char*)((x22 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x18) = 0;
                    *(int32_t*)((char*)((x22 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x20)));
                    *(__int128*)((char*)((x22 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 40));
                } while (x12 != x10);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + x10));
                goto loc_a92fa4;
            }
            x21 = (int64_t)(x20);
            loc_a92fa4:
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a93004:
        x21 = 0;
        goto loc_a92f04;
        // 0xa92e74..0xa9302c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xc74e10 (60 bytes, 15 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74e10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) == ((int32_t)x1)) {
                    return x0;
                }
                x0 = (int64_t)((x0 + 112));
            } while (x8 != x0);
            return 0;
        }
        return 0;
        // 0xc74e10..0xc74e4c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xc74e4c (460 bytes, 115 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "C");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_c75018(x19, 126, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0xc74e4c..0xc75018: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xc75018 (280 bytes, 70 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c75018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xc75018..0xc75130: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xd81280 (456 bytes, 114 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d81280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ &local_20);
        sub_14e4d50(*(int64_t*)(0x2593760), &local_20);
        x21 = 0x2593760;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_d80850(arg0, arg1, g_data_0x2584ef8, /* sret_x8= */ &local_20);
        sub_14e4d50(*(int64_t*)(x21), &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x21 = (int64_t)(call_5_1);
        }
        local_20 = 0;
        local_30 = 0;
        sub_d80850(arg0, arg1, &local_20, /* sret_x8= */ &local_8);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_8_1 = sub_11c01c8(x21, &local_8);
        x0 = (int64_t)(call_8_1);
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        return x0;
        // 0xd81280..0xd81448: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xd8b3cc (140 bytes, 35 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8b3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_2(g_data_0x25851f8, sp);
        x0 = (int64_t)(vcall_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd8b3cc..0xd8b458: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd8b458 (1288 bytes, 322 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8b458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(arg0);
        if (v0_1 != 0) {
            local_90 = 0;
            local_a0 = 0;
            if ((((int32_t)x8) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(arg1);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d8b858;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_90 | 1));
                    if (x21 != 0) goto loc_d8b510;
                    goto loc_d8b520;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                x24 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
                loc_d8b510:
                memcpy@plt(x23, x22, x21);
                loc_d8b520:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_d8b960(&local_90, 45, /* sret_x8= */ &local_b0);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            x8 = (int64_t)(local_b8);
            x23 = (int64_t)(local_b0);
            if (x8 != x23) {
                x19 = 0xaaaaaaaaaaaaaaab;
                x21 = 0;
                x22 = (int64_t)("pcpid_%d");
                x28 = 0;
                do {
                    sub_14d5764(x22, ((int32_t)((x21 + 1))), /* sret_x8= */ &local_78);
                    local_70 = 0;
                    local_60 = 0;
                    x8 = (int64_t)((local_b0 + x28));
                    x21 = (int64_t)((x21 + 1));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_60) = *(__int128*)(x8);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d8b83c;
                        x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_60 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_d8b634;
                            goto loc_d8b644;
                        }
                        auto call_23_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_60 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_23_1);
                        loc_d8b634:
                        memcpy@plt(x25, x24, x23);
                        loc_d8b644:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    local_40 = 0;
                    local_50 = 0;
                    if (((local_60) & 1) == 0) {
                        local_50 = (int64_t)(local_70);
                        *(__int128*)(&local_40) = *(__int128*)(&local_60);
                    } else {
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d8b844;
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_40 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_d8b6b8;
                            goto loc_d8b6c8;
                        }
                        auto call_32_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_32_1);
                        loc_d8b6b8:
                        memcpy@plt(x25, x24, x23);
                        loc_d8b6c8:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    sub_67e6fc(&local_78, &local_40);
                    if (((local_40) & 1) != 0) goto loc_d8b584;
                    if (((local_60) & 1) != 0) goto loc_d8b594;
                    loc_d8b6e8:
                    if (((local_78) & 1) != 0) {
                        loc_d8b6f0:
                        operator_delete@plt(local_88);
                    }
                    loc_d8b6f8:
                    x8 = (int64_t)(local_b8);
                    x23 = (int64_t)(local_b0);
                    x28 = (int64_t)((x28 + 24));
                } while ((uint64_t)((((int64_t)((x8 - x23)) >> 3) * x19)) > (uint64_t)(x21));
            }
            if (x23 != 0) {
                if (x8 != x23) {
                    x19 = (int64_t)(x8);
                    do {
                        x19 = (int64_t)((x19 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x19);
                    } while (x23 != x8);
                    x0 = (int64_t)(local_b0);
                    goto loc_d8b750;
                }
                x0 = (int64_t)(x23);
                loc_d8b750:
                local_b8 = (int64_t)(x23);
                operator_delete@plt(x0);
            }
            x8 = (int64_t)(*(uint8_t*)(x20));
        }
        local_20 = 0;
        local_30 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x18));
        if ((((int32_t)x8) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x20);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d8b850;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_d8b7d4;
                goto loc_d8b7e4;
            }
            auto call_57_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_57_1);
            loc_d8b7d4:
            memcpy@plt(x22, x20, x21);
            loc_d8b7e4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        auto vcall_60_1 = ((auto(*)(...))(x19))(x25, g_data_0x25851f8, &local_20);
        x0 = (int64_t)(vcall_60_1);
        if (((local_20) & 1) != 0) {
            auto call_61_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_61_1);
        }
        return x0;
        loc_d8b584: // loop header
        operator_delete@plt(local_50);
        if (((local_60) & 1) != 0) {
            loc_d8b594: // loop header
            operator_delete@plt(local_70);
            if (((local_78) & 1) != 0) goto loc_d8b6f0;
            goto loc_d8b6f8;
        }
        goto loc_d8b6e8;
        loc_d8b83c:
        throw_length_error_0x5ac64c(&local_60);
        loc_d8b844:
        throw_length_error_0x5ac64c(&local_40);
        loc_d8b850:
        throw_length_error_0x5ac64c(&local_20);
        loc_d8b858:
        throw_length_error_0x5ac64c(&local_90);
        // 0xd8b458..0xd8b960: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 98 basic blocks (6 unwind)
    }

    // helper @ 0xd8b960 (860 bytes, 215 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8b960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_b0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_18 = 0;
        local_28 = 0;
        local_b0 = (int64_t)(v0_2);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, v0_1);
        local_10 = (int64_t)(((char*)(&local_30) + 128));
        std_ios_base_init@plt(((char*)(&local_30) + 128), ((char*)(&local_30) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_30 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_b0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_40) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_30) + 32));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_98) = 0.0;
        *(__int128*)(&local_88) = 0.0;
        sub_637210(((char*)(&local_30) + 24), arg0);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x19 = 5;
        x20 = (int64_t)(((char*)(&local_30) + 32));
        x22 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((char*)(&local_30) + 24));
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        loc_d8ba80: // loop header
        auto call_2_1 = sub_d8bcc4(&local_30, &local_18, ((int32_t)x22));
        if ((((int32_t)(*(uint8_t*)((char*)((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18))) + 0x20))) & ((int32_t)x19)) == 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x23 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if (((local_18) & 1) != 0) goto loc_d8bae8;
                *(int64_t*)((char*)(x23) + 0x10) = local_28;
                *(__int128*)(x23) = *(__int128*)(&local_18);
                goto loc_d8ba74;
            }
            sub_5ac6ac(sret_x8, &local_18);
            goto loc_d8ba80;
        }
        local_30 = (int64_t)((x28 + 24));
        local_b0 = (int64_t)((x28 + 104));
        local_40 = (int64_t)((x28 + 64));
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        local_48 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_16_2 = std_ios_base_ios_base_dtor@plt(local_10);
        x0 = (int64_t)(call_16_2);
        if (((local_18) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_d8ba74: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        goto loc_d8ba80;
        loc_d8bae8:
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_d8bb30;
                goto loc_d8bb40;
            }
            auto call_11_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x8) = x24;
            *(int64_t*)((char*)(x23) + 0x10) = call_11_1;
            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_11_1);
            loc_d8bb30:
            memcpy@plt(x23, x25, x24);
            loc_d8bb40:
            *(uint8_t*)((char*)(x23) + x24) = 0;
            goto loc_d8ba74;
        }
        throw_length_error_0x5ac64c(x23);
        // 0xd8b960..0xd8bcbc: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // helper @ 0xd8bcc4 (380 bytes, 95 instructions, role=helper_d7, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8bcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 0) {
            std_ios_base_clear@plt(x0, (((int32_t)x9) | 4));
            loc_d8bcfc: // loop header
            return arg0;
        }
        if (*(int64_t*)((char*)(x0) + 0x88) != 0) {
            sub_6373f4();
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x20))) != 0) goto loc_d8bcfc;
        }
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        x22 = 0;
        loc_d8bd58:
        bool cond_10 = (*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18) == *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x20));
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18));
        if (!cond_10) {
            *(int64_t*)((char*)(x0) + 0x18) = (x8 + 1);
            x8 = (int64_t)(*(uint8_t*)(x8));
        } else {
            auto vcall_12_1 = x0->vfunc_10();
            x8 = (int64_t)(((int32_t)(vcall_12_1)));
            if (((int32_t)(x8)) == -1) goto loc_d8bdd8;
        }
        x22 = (int64_t)((x22 + 1));
        if (((int32_t)((((int32_t)x8) & 255))) != ((uint8_t)(((int32_t)x20)))) {
            sub_6363d8(arg1, ((int32_t)x8));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_d8bd54;
            if (*(int64_t*)((char*)(arg1) + 0x8) != -17) goto loc_d8bd54;
            x8 = 4;
            goto loc_d8bddc;
        }
        x8 = 0;
        loc_d8bddc:
        auto v19_1 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(((x22 == 0) ? ((int32_t)((((int32_t)x8) | 4))) : ((int32_t)x8)))));
        std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v19_1);
        goto loc_d8bcfc;
        loc_d8bd54: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        goto loc_d8bd58;
        loc_d8bdd8:
        x8 = 2;
        goto loc_d8bddc;
        // 0xd8bcc4..0xd8be40: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0x106136c (524 bytes, 131 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106136c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x2574818) = arg0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(uint16_t*)((char*)(arg0) + 0x58) = 0;
        *(uint8_t*)((char*)(arg0) + 0x5a) = 0;
        *(int32_t*)((char*)(arg0) + 0x84) = 0;
        *(int64_t*)((char*)(arg0) + 0x5c) = 0;
        *(int64_t*)((char*)(arg0) + 0x7c) = 0;
        *(int64_t*)((char*)(arg0) + 0x74) = 0;
        *(int64_t*)((char*)(arg0) + 0x6c) = 0;
        *(int64_t*)((char*)(arg0) + 0x64) = 0;
        *(int64_t*)(arg0) = &vtable_IdentityReconciliationService;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1061578);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1191890, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1061e54);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1191894, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1061fd0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x76e774, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x106136c..0x1061578: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1061578 (2268 bytes, 567 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1061578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_c8 = 0;
        local_a0 = 0;
        local_b0 = 0;
        local_88 = 0;
        local_98 = 0;
        if (&local_88 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(&local_88, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (x22 != x23) {
            x24 = (int64_t)(&local_a0);
            x25 = (int64_t)(&local_b8);
            x27 = (int64_t)(&local_d0);
            do {
                auto call_4_1 = sub_143a824(*(int64_t*)(x22));
                x21 = (int64_t)(((int32_t)(call_4_1)));
                if (((x21) & 1) != 0) {
                    auto call_5_1 = sub_143a82c(*(int64_t*)(x22));
                    x0 = (int64_t)(call_5_1);
                    if (x27 != x0) {
                        auto v6_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_d0, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v6_1);
                    }
                }
                if ((((int32_t)x21) & (1ULL << 1)) != 0) {
                    auto call_8_1 = sub_143a82c(*(int64_t*)(x22));
                    x0 = (int64_t)(call_8_1);
                    if (x25 != x0) {
                        auto v9_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_b8, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v9_1);
                    }
                }
                if ((((int32_t)x21) & (1ULL << 2)) != 0) {
                    auto call_11_1 = sub_143a82c(*(int64_t*)(x22));
                    x0 = (int64_t)(call_11_1);
                    if (x24 != x0) {
                        auto v12_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_a0, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v12_1);
                    }
                }
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        local_80 = 0;
        local_70 = 0;
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x27 = 0x2513070;
        if (((local_88) & 1) == 0) {
            local_80 = (int64_t)(local_98);
            *(__int128*)(&local_70) = *(__int128*)(&local_88);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1061cb8;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_70 | 1));
                if (x22 != 0) goto loc_1061744;
                goto loc_1061754;
            }
            auto call_20_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_20_1);
            loc_1061744:
            memcpy@plt(x24, x23, x22);
            loc_1061754:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_50 = 0;
        local_60 = 0;
        if (((local_d0) & 1) == 0) {
            local_60 = (int64_t)(local_e0);
            *(__int128*)(&local_50) = *(__int128*)(&local_d0);
        } else {
            x22 = (int64_t)(local_d8);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1061cc0;
            x23 = (int64_t)(local_e0);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_50 | 1));
                if (x22 != 0) goto loc_10617cc;
                goto loc_10617dc;
            }
            auto call_29_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_29_1);
            loc_10617cc:
            memcpy@plt(x24, x23, x22);
            loc_10617dc:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_30 = 0;
        local_40 = 0;
        x28 = (int64_t)(&local_b8);
        if (((local_b8) & 1) == 0) {
            local_40 = (int64_t)(local_c8);
            *(__int128*)(&local_30) = *(__int128*)(x28);
        } else {
            x22 = (int64_t)(local_c0);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1061cc8;
            x23 = (int64_t)(local_c8);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_30 | 1));
                if (x22 != 0) goto loc_1061858;
                goto loc_1061868;
            }
            auto call_38_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_38_1);
            loc_1061858:
            memcpy@plt(x24, x23, x22);
            loc_1061868:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_10 = 0;
        local_20 = 0;
        if (((local_a0) & 1) == 0) {
            local_20 = (int64_t)(local_b0);
            *(__int128*)(&local_10) = *(__int128*)(&local_a0);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1061cd0;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_10 | 1));
                if (x22 != 0) goto loc_10618e0;
                goto loc_10618f0;
            }
            auto call_47_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_47_1);
            loc_10618e0:
            memcpy@plt(x24, x23, x22);
            loc_10618f0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_1063044(x21, 0x76e770, &local_70, &local_50, &local_30, &local_10);
        if (((local_10) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_1061a30;
            loc_1061924: // loop header
            if (((local_50) & 1) != 0) goto loc_1061a40;
            loc_106192c: // loop header
            if (((local_70) & 1) != 0) goto loc_1061a50;
            loc_1061934: // loop header
            if (((local_88) & 1) != 0) goto loc_1061a60;
            loc_106193c: // loop header
            if (((local_a0) & 1) != 0) goto loc_1061a70;
            loc_1061944: // loop header
            if (((local_b8) & 1) != 0) goto loc_1061a80;
            loc_106194c: // loop header
            if (((local_d0) & 1) != 0) {
                loc_1061954: // loop header
                operator_delete@plt(local_e0);
            }
            loc_106195c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577118), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1061c04;
            loc_106196c: // loop header
            auto call_60_1 = sub_d8b3cc(&vtable_UserPrefsWrapper, /* sret_x8= */ &local_d0);
            auto v60_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_60_1);
            x2 = (int64_t)(((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
            x8 = (int64_t)(local_d0);
            x10 = (int64_t)(((uint64_t)(local_d0) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg1));
            x22 = (int64_t)(&local_d0);
            if (x2 == v60_2) {
                x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (x22 | 1) : local_e0));
                x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x9 = (int64_t)((x22 | 1));
                x21 = (int64_t)(local_e0);
                if ((((int32_t)x8) & 1) != 0) goto loc_1061a94;
                if (x2 == 0) goto loc_1061b3c;
                x10 = (int64_t)((-x10));
                loc_10619d8: // loop header
                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 1));
                    if (x10 != 0) goto loc_10619d8;
                    x21 = 0;
                    if ((((int32_t)x8) & 1) == 0) goto loc_1061a18;
                    loc_1061a00: // loop header
                    auto call_67_1 = operator_delete@plt(local_e0);
                    x0 = (int64_t)(call_67_1);
                    if ((((int32_t)x21) & 1) != 0) goto loc_1061aac;
                    goto loc_1061b3c;
                }
            }
            x21 = 1;
            if ((((int32_t)x8) & 1) != 0) goto loc_1061a00;
            loc_1061a18:
            if (((int32_t)x21) != 0) goto loc_1061aac;
            goto loc_1061b3c;
        }
        operator_delete@plt(local_20);
        if (((local_30) & 1) == 0) goto loc_1061924;
        loc_1061a30:
        operator_delete@plt(local_40);
        if (((local_50) & 1) == 0) goto loc_106192c;
        loc_1061a40:
        operator_delete@plt(local_60);
        if (((local_70) & 1) == 0) goto loc_1061934;
        loc_1061a50:
        operator_delete@plt(local_80);
        if (((local_88) & 1) == 0) goto loc_106193c;
        loc_1061a60:
        operator_delete@plt(local_98);
        if (((local_a0) & 1) == 0) goto loc_1061944;
        loc_1061a70:
        operator_delete@plt(local_b0);
        if (((local_b8) & 1) == 0) goto loc_106194c;
        loc_1061a80:
        operator_delete@plt(local_c8);
        if (((local_d0) & 1) != 0) goto loc_1061954;
        goto loc_106195c;
        loc_1061a94:
        if (x2 != 0) {
            auto call_81_1 = memcmp@plt();
            auto call_81_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_81_2);
            if (((int32_t)(((int32_t)(call_81_1)))) == 0) goto loc_1061b3c;
            loc_1061aac:
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            sub_9ec288();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
            if (x0 == 0) {
                operator_new@plt(280);
                sub_d7f154();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x820));
            }
            local_d0 = 0;
            local_d8 = 0;
            local_d0 = 22;
            local_e0 = 0;
            *(int32_t*)((char*)(x28) + 0x21) = 0x737365;
            *(int64_t*)((char*)(x28) + 0x19) = *(int64_t*)("_inprogress");
            auto call_86_1 = sub_d81280(x0, &local_d0);
            x0 = (int64_t)(call_86_1);
            if (((local_d0) & 1) == 0) goto loc_1061b3c;
            x0 = (int64_t)(local_e0);
            goto loc_1061b38;
        }
        x0 = (int64_t)(x21);
        loc_1061b38:
        auto call_89_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_89_1);
        loc_1061b3c:
        sub_106271c(x0, arg1);
        x22 = (int64_t)(g_data_0x2582d48);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(x22), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1061b54: // loop header
            g_data_0x2582d38->vfunc_6(/* sret_x8= */ &local_d0);
            x21 = (int64_t)(g_data_0x2582d38);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & (1ULL << 1)) == 0) {
                if (((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8) != 0) goto loc_1061bac;
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(x22), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1061c6c;
            loc_1061b98: // loop header
            x21->vfunc_5(arg1);
            loc_1061bac:
            *(uint8_t*)((char*)(arg0) + 0x5a) = 1;
            auto call_95_1 = sub_96c79c(*(int64_t*)(x27), 0x76e778);
            x0 = (int64_t)(call_95_1);
            if (((local_d0) & 1) != 0) {
                auto call_96_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_96_1);
            }
            return x0;
        }
        auto call_101_1 = __cxa_guard_acquire@plt(g_data_0x2582d48);
        if (((int32_t)(call_101_1)) == 0) goto loc_1061b54;
        CloudWrapperImpl_InitVtable_0x169f618(g_data_0x2582d38);
        __cxa_atexit@plt(0x169f62c, g_data_0x2582d38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2582d48);
        goto loc_1061b54;
        loc_1061c04:
        auto call_99_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_99_1)) == 0) goto loc_106196c;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_106196c;
        loc_1061c6c:
        auto call_103_1 = __cxa_guard_acquire@plt(g_data_0x2582d48);
        if (((int32_t)(call_103_1)) == 0) goto loc_1061b98;
        CloudWrapperImpl_InitVtable_0x169f618(g_data_0x2582d38);
        __cxa_atexit@plt(0x169f62c, g_data_0x2582d38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2582d48);
        goto loc_1061b98;
        loc_1061cb8:
        throw_length_error_0x5ac64c(&local_70);
        loc_1061cc0:
        throw_length_error_0x5ac64c(&local_50);
        loc_1061cc8:
        throw_length_error_0x5ac64c(&local_30);
        loc_1061cd0:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1061578..0x1061e54: 567 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 142 basic blocks (8 unwind)
    }

    // helper @ 0x1061e54 (380 bytes, 95 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1061e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) <= 2) {
            *(int32_t*)((char*)(x0) + 0x5c) = ((int32_t)((((int32_t)x8) + 1)));
            if (*(int64_t*)(&g_data_0x256d228) == 0) {
                operator_new@plt(0x180);
                sub_105d5e8();
            }
            auto call_3_1 = sub_105d80c();
            local_10 = 0;
            local_0 = 0;
            x19 = (int64_t)(call_3_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg1);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1061fa0;
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_1061f2c;
                    goto loc_1061f3c;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_9_1);
                loc_1061f2c:
                memcpy@plt(x22, x20, x21);
                loc_1061f3c:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            sub_115c4a0(x19, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto call_14_1 = sub_96c79c(*(int64_t*)(0x2513070), 0x76e778);
        x0 = (int64_t)(call_14_1);
        return x0;
        loc_1061fa0:
        throw_length_error_0x5ac64c(sp);
        // 0x1061e54..0x1061fd0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x1061fd0 (176 bytes, 44 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1061fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1063d94((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 8));
        if ((arg0 + 16) != x0) {
            auto call_1_1 = sub_10634a4(x21, arg1);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(call_1_1));
            if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)((char*)(arg0) + 0x60) = x9;
            *(int64_t*)((char*)(arg0) + 0x68) = x8;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                    x9 = (int64_t)(excl_6_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_106205c;
            }
        }
        return x0;
        loc_106205c:
        x20->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x20);
        // 0x1061fd0..0x1062080: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x106271c (368 bytes, 92 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106271c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577118), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1062754: // loop header
            sub_d8b458(&vtable_UserPrefsWrapper, arg1);
            local_10 = 0;
            local_0 = 0;
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1062868;
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_10627e4;
                    goto loc_10627f4;
                }
                auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_10627e4:
                memcpy@plt(x22, x21, x20);
                loc_10627f4:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            auto call_10_1 = sub_6aa9dc(x19, 0x76e76c, sp);
            x0 = (int64_t)(call_10_1);
            if (((local_0) & 1) != 0) {
                auto call_11_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_11_1);
            }
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2577118);
        if (((int32_t)(call_14_1)) == 0) goto loc_1062754;
        __cxa_guard_release@plt(g_data_0x2577118);
        goto loc_1062754;
        loc_1062868:
        throw_length_error_0x5ac64c(sp);
        // 0x106271c..0x106288c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x1063044 (1048 bytes, 262 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1063044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_70 = 0;
        local_60 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(arg5);
        x22 = (int64_t)(arg4);
        x23 = (int64_t)(arg3);
        x25 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_106339c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_60 | 1));
                if (x24 != 0) goto loc_1063108;
                goto loc_1063118;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_1063108:
            auto call_7_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_7_1);
            loc_1063118:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg3);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_10633a4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x24 << 1))));
                x25 = (int64_t)((&local_40 | 1));
                if (x24 != 0) goto loc_1063190;
                goto loc_10631a0;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_15_1);
            loc_1063190:
            auto call_16_1 = memcpy@plt(x25, x23, x24);
            x0 = (int64_t)(call_16_1);
            loc_10631a0:
            *(uint8_t*)((char*)(x25) + x24) = 0;
        }
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg4);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_10633ac;
            x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x23 != 0) goto loc_1063218;
                goto loc_1063228;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_24_1);
            loc_1063218:
            auto call_25_1 = memcpy@plt(x24, x22, x23);
            x0 = (int64_t)(call_25_1);
            loc_1063228:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg5);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10633b4;
            x21 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_10632a0;
                goto loc_10632b0;
            }
            auto call_33_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_33_1);
            loc_10632a0:
            auto call_34_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_34_1);
            loc_10632b0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_36 = (*(int64_t*)(x20) == *(int64_t*)((char*)(x20) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x20_36 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x21 = (int64_t)(*(int64_t*)(prev_x20_36));
        if (!cond_36) {
            do {
                auto vcall_37_1 = x21->vfunc_5(&local_60, &local_40, &local_20, sp);
                x0 = (int64_t)(vcall_37_1);
                x21 = (int64_t)((x21 + 48));
            } while (x20 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_40_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_40_1);
        }
        if (((local_0) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_1063374;
            loc_106331c: // loop header
            if (((local_40) & 1) != 0) goto loc_1063384;
            loc_1063324: // loop header
            if (((local_60) & 1) != 0) {
                loc_106332c: // loop header
                auto call_45_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_45_1);
            }
            loc_1063334: // loop header
            return x0;
        }
        auto call_48_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_48_1);
        if (((local_20) & 1) == 0) goto loc_106331c;
        loc_1063374:
        auto call_49_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_49_1);
        if (((local_40) & 1) == 0) goto loc_1063324;
        loc_1063384:
        auto call_50_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_50_1);
        if (((local_60) & 1) != 0) goto loc_106332c;
        goto loc_1063334;
        loc_106339c:
        throw_length_error_0x5ac64c(&local_60);
        loc_10633a4:
        throw_length_error_0x5ac64c(&local_40);
        loc_10633ac:
        throw_length_error_0x5ac64c(&local_20);
        loc_10633b4:
        throw_length_error_0x5ac64c(sp);
        // 0x1063044..0x106345c: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // helper @ 0x10634a4 (360 bytes, 90 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10634a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1063b78(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(72);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10635f4;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_1063568;
                    goto loc_1063578;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_1063568:
                memcpy@plt(x24, x23, x22);
                loc_1063578:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)((char*)(x19) + 0x40) = 0;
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
        loc_10635f4:
        throw_length_error_0x5ac64c();
        // 0x10634a4..0x106360c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x1063668 (440 bytes, 110 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1063668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)((arg0 + 16));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_106369c: // loop header
        if (x25 != x24) {
            auto call_3_1 = sub_143a82c(*(int64_t*)((char*)(x25) + 0x38));
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(call_3_1);
            x20 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x20 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_10636f8;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x8);
                goto loc_1063754;
            }
            auto call_6_1 = sub_5ac6ac(sret_x8, x8);
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 == 0) {
            } else {
                loc_1063768: // loop header
                int64_t prev_x8_16 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_16);
                if (x25 != 0) goto loc_1063768;
                goto loc_106369c;
            }
            loc_1063778:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_1063698;
            do {
                bool cond_19 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_19 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_19) + 0x10)));
            } while (cond_19);
            goto loc_106369c;
        }
        return x0;
        loc_1063698: // loop header
        x25 = (int64_t)(x9);
        goto loc_106369c;
        loc_10636f8:
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_1063740;
                goto loc_1063750;
            }
            auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_12_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_12_1);
            loc_1063740:
            auto call_13_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_13_1);
            loc_1063750:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_1063754:
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 == 0) goto loc_1063778;
            goto loc_1063768;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x1063668..0x1063820: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x1063820 (160 bytes, 40 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1063820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1063820(arg0, *(int64_t*)(arg1));
            sub_1063820(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_106389c;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_1063878: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_1063880: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_106389c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_1063878;
        goto loc_1063880;
        // 0x1063820..0x10638c0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x10638f8 (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10638f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10638f8..0x1063914: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1063b78 (280 bytes, 70 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1063b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_1063bc4:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1063c38;
                    loc_1063c04: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_1063c48;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_1063c48;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1063c50;
                    goto loc_1063c5c;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_1063c04;
            loc_1063c38:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_1063c6c;
            x20 = (int64_t)(x22);
            goto loc_1063bc0;
        }
        *(int64_t*)(arg1) = arg0;
        loc_1063c74:
        return x20;
        loc_1063bc0: // loop header
        x22 = (int64_t)(x8);
        goto loc_1063bc4;
        loc_1063c48:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_1063c50:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_1063bc0;
        }
        loc_1063c5c:
        *(int64_t*)(arg1) = x22;
        goto loc_1063c74;
        loc_1063c6c:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_1063c74;
        // 0x1063b78..0x1063c90: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1063d94 (272 bytes, 68 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1063d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_1063e1c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1063e1c:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1063e88;
                        goto loc_1063e8c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_1063e8c:
                    return x20;
                }
            }
        }
        loc_1063e88:
        x20 = (int64_t)(arg0);
        goto loc_1063e8c;
        // 0x1063d94..0x1063ea4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1092e28 (380 bytes, 95 instructions, role=helper_d1, classCallers=710)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1092e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_30 = 0, local_58 = 0;
        auto vcall_0_1 = arg0->vfunc_2();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) == 0) {
            sub_1631fd8(sp);
            sub_16335e8(sp, *(int64_t*)(0x25a0428));
            auto call_1_3 = sub_62b6dc(*(int64_t*)((char*)(arg0) + 0x10));
            auto v1_4 = (((((int32_t)(*(uint8_t*)(call_1_3))) & 1) != 0) ? *(int64_t*)((char*)(call_1_3) + 0x10) : (call_1_3 + 1));
            sub_1633500(sp, "url", v1_4);
            sub_16335e8(sp, "postData");
            x8 = (int64_t)((arg0 + 0x18));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_1633500(sp, "execute");
            arg0->vfunc_3(sp);
            sub_16322c8(sp);
            sub_16322c8(sp);
            sub_121d8f4(arg1);
            auto call_4_6 = sub_1535d3c();
            sub_15371cc(call_4_6, sp, arg1, arg1);
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_8_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x1092e28..0x1092fa4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x10b09b4 (16 bytes, 4 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b09b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x18) != *(int64_t*)((char*)(arg0) + 0x10));
        // 0x10b09b4..0x10b09c4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c3e44 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PCPDataManager_0x30_vfunc_0_0x10c3e44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PCPDataManager_vfunc_0_0x10c3d18((this - 48));
        // 0x10c3e44..0x10c3e4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c3e70 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PCPDataManager_0x30_vfunc_1_0x10c3e70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PCPDataManager_vfunc_0_0x10c3d18((this - 48));
        return operator_delete@plt((this - 48));
        // 0x10c3e70..0x10c3e98: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c4088 (2020 bytes, 505 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10c4088(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_518 = 0, local_528 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m90 = 0, local_m98 = 0, local_mc = 0;
        sub_92b33c(&local_m98);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
        sub_11beef0(x21, this->i32_60, /* sret_x8= */ &local_528);
        x23 = (int64_t)((this + 65));
        x25 = (int64_t)((this + 64));
        loc_10c4160: // loop header
        auto call_3_1 = sub_14ea3cc(&local_528);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_528, /* sret_x8= */ &local_28);
            RtWeakPtr_InitNull_0x14d90dc(&local_518);
            RtWeakPtr_CopyAssign_0x14d920c(&local_518, &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_4_5 = sub_5d8abc(&local_518);
            if (((call_4_5) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_518);
                sub_9ec37c(&local_28, x21);
                if (*(int64_t*)((char*)(x26) + 0x818) == 0) {
                    auto call_10_1 = operator_new@plt(136);
                    sub_106136c(call_10_1);
                    x21 = (int64_t)(call_10_1);
                }
                sub_1063668(/* sret_x8= */ &local_10);
                if (x21 != x27) {
                    do {
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        } else {
                        }
                        if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                        }
                        auto call_17_1 = strcmp@plt();
                        if (((int32_t)(call_17_1)) != 0) {
                            sub_124d090(&local_28, x21);
                        }
                        x21 = (int64_t)((x21 + 24));
                    } while (x27 != x21);
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_518);
                sub_1246518(x21, &local_28);
                if (x21 != 0) {
                    x8 = (int64_t)(local_18);
                    if (x8 != x21) {
                        x27 = (int64_t)(x8);
                        do {
                            x27 = (int64_t)((x27 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x27);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_10);
                        goto loc_10c4320;
                    }
                    x0 = (int64_t)(x21);
                    loc_10c4320:
                    operator_delete@plt(x0);
                }
                PlayerInfo_vfunc_2_0x9ef050(&local_28);
            }
            RtWeakPtr_Reset_0x14d9154(&local_518);
            sub_14ea3b0(&local_528);
            goto loc_10c4160;
        }
        sub_14ea1fc(&local_528);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        if (x21 == 0) {
            auto call_36_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_36_1;
            *(int32_t*)((char*)(call_36_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_36_1) + 0x88) = 0;
            *(int64_t*)(call_36_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_36_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_36_1 + 0x80)) = 0;
            memset@plt((call_36_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_36_1) + 0x78) = (call_36_1 + 0x80);
            *(int64_t*)((call_36_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_36_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_36_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x90) = (call_36_1 + 0x98);
            *(int32_t*)((char*)(call_36_1) + 0xa8) = 141;
            x21 = (int64_t)(call_36_1);
        }
        std::string sso_28 = "/dev/null";
        sub_11be8f4(x21, this->i32_60, &sso_28, 1, &local_m98);
        sub_1633500(arg1, "account", ((((this->u8_40) & 1) == 0) ? x23 : this->ptr_50));
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(*(int64_t*)(local_m98));
        x8 = (int64_t)(local_m98);
        if (x0 != 0) {
            x1 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
        } else {
            auto v41_1 = ((*(int64_t*)((char*)(x8) + 0x10) == *(int64_t*)((char*)(x8) + 0x18)) ? 0 : *(int64_t*)((char*)(x8) + 0x10));
            x0 = (int64_t)(v41_1);
            x1 = (int64_t)((((int32_t)(*(int64_t*)((char*)(x8) + 0x18))) - ((int32_t)(*(int64_t*)((char*)(x8) + 0x10)))));
        }
        sub_14feefc(x0, x1, &local_28, 0);
        sub_1633710(arg1, "json", ((((local_28) & 1) == 0) ? (&local_28 | 1) : local_38));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((int32_t)(local_mc)) != 0) {
            x19 = (int64_t)(local_m98);
            if (x19 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x19) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(x19);
            }
        }
        x19 = (int64_t)(local_m30);
        if (x19 != 0) {
            x20 = (int64_t)(local_m38);
            x21 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + (x21 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x20) + (x21 << 3)) = 0;
                x21 = (int64_t)((x21 + 1));
            } while (x21 != x19);
            local_m28 = 0;
            x8 = (int64_t)(local_m38);
            x9 = (int64_t)(local_m30);
            if (x8 == 0) goto loc_10c4554;
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_10c4554;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_10c4554;
            operator_delete_array@plt(x0);
            x19 = (int64_t)(local_m68);
            if (x19 != 0) goto loc_10c455c;
            loc_10c4548: // loop header
            local_m60 = 0;
            goto loc_10c45d0;
        }
        local_m28 = 0;
        loc_10c4554:
        x19 = (int64_t)(local_m68);
        if (x19 == 0) goto loc_10c4548;
        loc_10c455c:
        x20 = (int64_t)(local_m70);
        x21 = 0;
        do {
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + (x21 << 3)));
            if (x23 != 0) {
                do {
                    x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                    }
                    x23 = (int64_t)(x24);
                } while (x23 != 0);
            }
            *(int64_t*)((char*)(x20) + (x21 << 3)) = 0;
            x21 = (int64_t)((x21 + 1));
        } while (x21 != x19);
        local_m60 = 0;
        x8 = (int64_t)(local_m70);
        x9 = (int64_t)(local_m68);
        if (x8 != 0) {
            if ((uint64_t)(x9) >= (uint64_t)(2)) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if (x0 != 0) {
                    operator_delete_array@plt(x0);
                    x0 = (int64_t)(local_m90);
                    if (x0 != 0) goto loc_10c45d8;
                    goto loc_10c45dc;
                }
            }
        }
        loc_10c45d0:
        x0 = (int64_t)(local_m90);
        if (x0 != 0) {
            loc_10c45d8:
            auto call_79_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_79_1);
        }
        loc_10c45dc:
        return x0;
        // 0x10c4088..0x10c486c: 505 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 155 basic blocks (12 unwind)
    }

    // helper @ 0x10c486c (780 bytes, 195 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10c486c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_94 = 0;
        sub_92b33c(&local_8);
        sub_1633500(arg1, "account", ((((this->u8_40) & 1) == 0) ? (this + 65) : this->ptr_50));
        sub_1633710(arg1, "json", "{}");
        if (((int32_t)(local_94)) != 0) {
            if (arg1 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(arg1) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(arg1);
            }
        }
        if (arg1 != 0) {
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(this) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(this) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != arg1);
            local_78 = 0;
            x8 = (int64_t)(local_68);
            x9 = (int64_t)(local_70);
            if (x8 != 0) {
                if ((uint64_t)(x9) >= (uint64_t)(2)) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                    }
                }
            }
            if (arg1 == 0) goto loc_10c49fc;
            loc_10c497c: // loop header
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(this) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(this) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != arg1);
            local_40 = 0;
            x8 = (int64_t)(local_30);
            x9 = (int64_t)(local_38);
            if (x8 == 0) goto loc_10c4a00;
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_10c4a00;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_10c4a00;
            operator_delete_array@plt(x0);
            x0 = (int64_t)(local_10);
            if (x0 != 0) goto loc_10c4a08;
            goto loc_10c4a0c;
        }
        local_78 = 0;
        if (arg1 != 0) goto loc_10c497c;
        loc_10c49fc:
        local_40 = 0;
        loc_10c4a00:
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            loc_10c4a08:
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        loc_10c4a0c:
        return x0;
        // 0x10c486c..0x10c4b78: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 76 basic blocks (1 unwind)
    }

    // helper @ 0x10c4bf8 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PCPDataManager_0x30_vfunc_5_0x10c4bf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this - 0x30)))->vfunc_7(arg1, 0);
        // 0x10c4bf8..0x10c4c08: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c4c18 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PCPDataManager_0x30_vfunc_6_0x10c4c18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this - 0x30)))->vfunc_7(arg1, 0);
        // 0x10c4c18..0x10c4c28: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c4cfc (208 bytes, 52 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PCPDataManager_0x30_vfunc_9_0x10c4cfc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto vcall_0_1 = this->vfunc_12(g_data_0x258a520);
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)(this->i32_2c);
        x19 = (int64_t)((this - 48));
        if (((int32_t)(x8)) > 2) {
            if (this == arg3) goto loc_10c4d70;
            loc_10c4d40: // loop header
            return x0;
        }
        *(int32_t*)((char*)(x19) + 0x5c) = ((int32_t)((((int32_t)x8) + 1)));
        return sub_1092e28(x19, this);
        loc_10c4d70:
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x64));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 3) goto loc_10c4d40;
            *(int32_t*)((char*)(x19) + 0x64) = 5;
            if (*(int64_t*)((char*)(x19) + 0x80) != 0) goto loc_10c4db0;
            goto loc_10c4da8;
        }
        *(int32_t*)((char*)(x19) + 0x64) = 6;
        if (*(int64_t*)((char*)(x19) + 0x80) == 0) {
            loc_10c4da8:
            if (*(int64_t*)((char*)(x19) + 0x70) == 0) goto loc_10c4d40;
        }
        loc_10c4db0:
        return ((RtObject*)((x19 + 104)))->vfunc_18(x19, *(int64_t*)((char*)(x19) + 0x90));
        // 0x10c4cfc..0x10c4dcc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x10c4fe8 (656 bytes, 164 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10c4fe8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0;
        local_50 = 0;
        local_58 = 0;
        local_70 = 0;
        local_68 = 0;
        local_40 = 0;
        auto call_0_1 = sub_10c5280(this, arg2, &local_58, &local_40);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if (((call_0_1) & 1) != 0) {
            *(uint8_t*)((char*)((this + 0x30)) + 0x28) = 1;
            local_18 = 0;
            local_28 = 0;
            local_18 = 8;
            ((RtObject*)((this + 0x30)))->vfunc_13(&local_18, arg2);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sub_14fc27c(&local_18, &local_58);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x21) + 0xd8) = call_4_1;
                *(int32_t*)((char*)(call_4_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_4_1) + 0x88) = 0;
                *(int64_t*)(call_4_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_4_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_4_1 + 0x80)) = 0;
                memset@plt((call_4_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_4_1) + 0x78) = (call_4_1 + 0x80);
                *(int64_t*)((call_4_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_4_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x90) = (call_4_1 + 0x98);
                *(int32_t*)((char*)(call_4_1) + 0xa8) = 141;
                x20 = (int64_t)(call_4_1);
            }
            local_0 = 0;
            local_10 = 0;
            sub_11bdc8c(x20, this->i32_60, &local_18, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_14fc474(&local_18);
            x19 = 1;
            if (((local_40) & 1) != 0) goto loc_10c5198;
            goto loc_10c51a0;
        }
        this->vfunc_7(arg1, arg2, arg3) /* PCPDataManager::vfunc_7 */;
        x19 = 0;
        if (((local_40) & 1) != 0) {
            loc_10c5198:
            operator_delete@plt(local_50);
        }
        loc_10c51a0:
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            local_70 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        // 0x10c4fe8..0x10c5278: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x10c5278 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PCPDataManager_0x30_vfunc_4_0x10c5278(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PCPDataManager_vfunc_4_0x10c4dcc((this - 48));
        // 0x10c5278..0x10c5280: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c5280 (1568 bytes, 392 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c5280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10c = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_168 = 0, local_178 = 0, local_190 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_16a1d28(&local_38, 0);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v0_3 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_190 = (int64_t)(v0_2);
        *(__int128*)(&local_110) = simd_insert_u64(0.0, 0, v0_3);
        std_ios_base_init@plt(((char*)(&local_110) + 128), ((char*)(&local_110) + 24));
        double fv0_5 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_110 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_190 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_120) = fv0_5;
        std_locale_locale_ctor@plt(((char*)(&local_110) + 32));
        local_80 = 0;
        local_88 = 0;
        *(__int128*)((char*)(&local_80) + 0xd8) = 0.0;
        *(__int128*)((char*)(&local_80) + 0xc8) = 0.0;
        *(__int128*)((char*)(&local_80) + 0xb8) = 0.0;
        local_128 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)((char*)(&local_80) + 0xf8) = 0.0;
        *(__int128*)((char*)(&local_80) + 0xe8) = 0.0;
        local_90 = 0;
        sub_637210(((char*)(&local_110) + 24), &local_80);
        x19 = (int64_t)(((char*)(&local_110) + 128));
        x20 = (int64_t)(((char*)(&local_110) + 32));
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(((char*)(&local_110) + 24));
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(&local_80);
        x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_2_1 = sub_1632674(arg1);
        sub_16a1db4(&local_38, ((char*)(&local_110) + 16), call_2_1, /* sret_x8= */ &local_110);
        local_90 = 0;
        *(double*)(&local_c0) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)(&local_b0) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        local_a8 = (int64_t)(eastl_gpEmptyBucketArray);
        *(double*)(&local_f8) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        local_e0 = (int64_t)(eastl_gpEmptyBucketArray);
        *(__int128*)((char*)(x25) + 0x68) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        local_10c = 0;
        *(uint8_t*)((char*)(arg2) + 0x2d) = 0;
        sub_637518(x23, /* sret_x8= */ &local_20);
        auto call_2_4 = sub_14ff818(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), &local_80, arg3);
        x21 = (int64_t)(((int32_t)(call_2_4)));
        x22 = (int64_t)(&local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((int32_t)(local_10c)) != 0) {
            if (x22 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(x22);
            }
        }
        if (x22 != 0) {
            x24 = 0;
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x23) + (x24 << 3)));
                if (x25 != 0) {
                    do {
                        x27 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x25 = (int64_t)(x27);
                    } while (x25 != 0);
                }
                *(int64_t*)((char*)(x23) + (x24 << 3)) = 0;
                x24 = (int64_t)((x24 + 1));
            } while (x24 != x22);
            local_f0 = 0;
            x8 = (int64_t)(local_e0);
            x9 = (int64_t)(local_e8);
            if (x8 != 0) {
                if ((uint64_t)(x9) >= (uint64_t)(2)) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                    }
                }
            }
            if (x22 == 0) goto loc_10c5578;
            loc_10c54f8: // loop header
            x24 = 0;
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x23) + (x24 << 3)));
                if (x25 != 0) {
                    do {
                        x27 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x25 = (int64_t)(x27);
                    } while (x25 != 0);
                }
                *(int64_t*)((char*)(x23) + (x24 << 3)) = 0;
                x24 = (int64_t)((x24 + 1));
            } while (x24 != x22);
            local_b8 = 0;
            x8 = (int64_t)(local_a8);
            x9 = (int64_t)(local_b0);
            if (x8 == 0) goto loc_10c557c;
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_10c557c;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_10c557c;
            operator_delete_array@plt(x0);
            x0 = (int64_t)(local_88);
            if (x0 != 0) goto loc_10c5584;
            goto loc_10c5588;
        }
        local_f0 = 0;
        if (x22 != 0) goto loc_10c54f8;
        loc_10c5578:
        local_b8 = 0;
        loc_10c557c:
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            loc_10c5584:
            operator_delete@plt(x0);
        }
        loc_10c5588:
        local_110 = (int64_t)((x26 + 24));
        local_190 = (int64_t)((x26 + 104));
        local_120 = (int64_t)((x26 + 64));
        local_128 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_168) & 1) != 0) {
            operator_delete@plt(local_178);
        }
        local_128 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        std_ios_base_ios_base_dtor@plt(x19);
        if (((local_68) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_10c5640;
            loc_10c55ec: // loop header
            if (((local_38) & 1) != 0) {
                loc_10c55f4: // loop header
                operator_delete@plt(local_48);
            }
            loc_10c55fc: // loop header
            return (((int32_t)x21) & 1);
        }
        operator_delete@plt(local_78);
        if (((local_50) & 1) == 0) goto loc_10c55ec;
        loc_10c5640:
        operator_delete@plt(local_60);
        if (((local_38) & 1) != 0) goto loc_10c55f4;
        goto loc_10c55fc;
        // 0x10c5280..0x10c58a0: 392 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 108 basic blocks (5 unwind)
    }

    // helper @ 0x115c4a0 (8 bytes, 2 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115c4a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_119275c(*(int64_t*)((char*)(arg0) + 0x48));
        // 0x115c4a0..0x115c4a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1191890 (4 bytes, 1 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1191890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1191890..0x1191894: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1191894 (4 bytes, 1 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1191894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1191894..0x1191898: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119275c (1900 bytes, 475 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119275c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_10 = 0, local_110 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_a8 = 0, local_d0 = 0, local_f0 = 0;
        auto call_0_1 = sub_1679b24(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(arg0) + 0x18) == 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x23) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x22 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_11beda0(x22, 93);
            auto call_3_2 = sub_14d8788();
            auto call_3_3 = sub_14d8934(call_3_2, "A");
            local_78 = (int64_t)(((int32_t)(((int32_t)(call_3_3)))));
            auto call_3_4 = sub_14d8788();
            sub_14d89c4(call_3_4, ((int32_t)(((int32_t)(call_3_3)))));
            auto call_3_6 = sub_14d8788();
            auto call_3_7 = sub_14d896c(call_3_6, ((int32_t)(((int32_t)(call_3_3)))));
            sub_14ee610(call_3_1, &local_78, /* sret_x8= */ &local_48);
            auto call_3_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_3_1, &local_48);
            local_70 = 0;
            local_60 = 0;
            x0 = (int64_t)(call_3_9);
            x8 = (int64_t)((call_3_9 + 0x8));
            x23 = (int64_t)(((int32_t)(call_3_3)));
            if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1192d50;
                x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_60 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_60 | 1));
                    if (x22 != 0) goto loc_11928f8;
                    goto loc_1192908;
                }
                auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_9_1);
                loc_11928f8:
                memcpy@plt(x24, x23, x22);
                loc_1192908:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_48);
            auto call_12_2 = sub_14d8788();
            sub_14d89ec(call_12_2, local_78);
            sub_60fb50(&local_60, "/associate", 10);
            sub_1631fd8(&local_78);
            sub_16335e8(&local_78, *(int64_t*)(0x25a0428));
            sub_1633500(&local_78, "pcpId", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x21->vfunc_7(/* sret_x8= */ &local_48);
            sub_1633500(&local_78, "personaId", ((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58));
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            x21->vfunc_6(/* sret_x8= */ &local_48);
            sub_1633500(&local_78, "token", ((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58));
            x22 = (int64_t)(&local_48);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            sub_16322c8(&local_78);
            auto call_16_2 = sub_167f5b4();
            local_30 = 0;
            local_40 = 0;
            x21 = (int64_t)(call_16_2);
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_16_2)) + 0x20));
            if (((local_60) & 1) == 0) {
                local_40 = (int64_t)(local_70);
                *(__int128*)(&local_30) = *(__int128*)(&local_60);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1192d58;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_30 | 1));
                    if (x22 != 0) goto loc_1192a94;
                    goto loc_1192aa4;
                }
                auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_22_1);
                loc_1192a94:
                memcpy@plt(x24, x23, x22);
                loc_1192aa4:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            local_20 = 0;
            local_10 = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1192d60;
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_10 | 1));
                    if (x22 != 0) goto loc_1192b1c;
                    goto loc_1192b2c;
                }
                auto call_31_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_31_1);
                loc_1192b1c:
                memcpy@plt(x23, x20, x22);
                loc_1192b2c:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            local_110 = 0;
            auto call_34_1 = operator_new@plt(40);
            auto v34_2 = &vtable_std_function_func_OnlineIdentityService_RequestForceIdAssociation_std_string_const_3_std_allocator_OnlineIdentityService_RequestForceIdAssociation_std_string_const_3_void_Sexy_StructuredData_const;
            *(int64_t*)(call_34_1) = (v34_2 + 16);
            *(int64_t*)((call_34_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x18) = 0;
            x0 = (int64_t)((call_34_1 + 0x8));
            x20 = (int64_t)(call_34_1);
            if (((local_10) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = local_20;
                *(__int128*)(x0) = *(__int128*)(&local_10);
                x8 = (int64_t)(arg0);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1192d68;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x20) + 0x8) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x20 + 9));
                    if (x22 != 0) goto loc_1192bcc;
                    goto loc_1192bdc;
                }
                auto call_40_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x10) = x22;
                *(int64_t*)((char*)(x20) + 0x18) = call_40_1;
                *(int64_t*)((char*)(x20) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_40_1);
                loc_1192bcc:
                memcpy@plt(x24, x23, x22);
                loc_1192bdc:
                *(uint8_t*)((char*)(x24) + x22) = 0;
                x8 = (int64_t)(local_28);
            }
            *(int64_t*)((char*)(x20) + 0x20) = x8;
            local_110 = (int64_t)(x20);
            ((auto(*)(...))(x27))(x21, &local_30, &local_78, &local_f0, /* sret_x8= */ &local_48);
            local_48 = 0;
            local_50 = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = local_48;
            *(int64_t*)((char*)(arg0) + 0x20) = local_50;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                    x9 = (int64_t)(excl_45_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                    x9 = (int64_t)(excl_50_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_110);
            if (&local_f0 != x0) {
                if (x0 == 0) goto loc_1192cb0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1192cac;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1192cac:
            ((auto(*)(...))(x8))(x0);
            loc_1192cb0:
            if (((local_10) & 1) != 0) goto loc_1192d28;
            if (((local_30) & 1) != 0) goto loc_1192d38;
            loc_1192cc0: // loop header
            x0 = (int64_t)(local_d0);
            if (x0 != 0) {
                loc_1192cc8: // loop header
                operator_delete@plt(x0);
            }
            loc_1192cd0: // loop header
            x0 = (int64_t)(local_a8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_64_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_78);
            x0 = (int64_t)(call_64_1);
            if (((local_60) & 1) != 0) {
                auto call_65_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_65_1);
            }
        }
        return x0;
        loc_1192d28:
        operator_delete@plt(local_20);
        if (((local_30) & 1) == 0) goto loc_1192cc0;
        loc_1192d38:
        operator_delete@plt(local_40);
        x0 = (int64_t)(local_d0);
        if (x0 != 0) goto loc_1192cc8;
        goto loc_1192cd0;
        loc_1192d50:
        throw_length_error_0x5ac64c(&local_60);
        loc_1192d58:
        throw_length_error_0x5ac64c(&local_30);
        loc_1192d60:
        throw_length_error_0x5ac64c(&local_10);
        loc_1192d68:
        throw_length_error_0x5ac64c();
        // 0x119275c..0x1192ec8: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 114 basic blocks (11 unwind)
    }

    // helper @ 0x11a42e4 (324 bytes, 81 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a42e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_11a4404;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11a4390;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_11a4390:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_11a439c: // loop header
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
        loc_11a4404:
        x23 = 0;
        goto loc_11a439c;
        // 0x11a42e4..0x11a4428: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x11c01c8 (384 bytes, 96 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c01c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x30)) {
            x22 = 0;
            x23 = (int64_t)((sp | 1));
            x24 = 49;
            do {
                if (((int32_t)(*(uint8_t*)((char*)(x25) + x24))) != 0) {
                    auto call_3_1 = sub_6b2350(arg1, 47, /* sret_x8= */ &local_18);
                    sub_11bf6c0(call_3_1, ((x25 + x24) - 41), /* sret_x8= */ sp);
                    auto call_3_3 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x23 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    local_40 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(call_3_3);
                    *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                    *(int64_t*)((char*)(call_3_3) + 0x10) = 0;
                    *(int64_t*)(call_3_3) = 0;
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    auto call_7_1 = sub_ce4e98(&local_30);
                    x0 = (int64_t)(call_7_1);
                    if (((local_30) & 1) != 0) {
                        auto call_8_1 = operator_delete@plt(local_40);
                        x0 = (int64_t)(call_8_1);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                }
                x22 = (int64_t)((x22 + 1));
                x24 = (int64_t)((x24 + 128));
            } while ((uint64_t)(((int64_t)((x8 - x25)) >> 7)) > (uint64_t)(x22));
        }
        return x0;
        // 0x11c01c8..0x11c0348: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x121d8f4 (116 bytes, 29 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_121d8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc))) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        }
        *(uint8_t*)((char*)(arg0) + 0xc) = 1;
        return x0;
        // 0x121d8f4..0x121d968: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1237e4c (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1237e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1237e4c..0x1237e50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1246118 (452 bytes, 113 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1246118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x25 == x8) {
            x9 = 0;
        } else {
            x21 = 0;
            x22 = 32;
            x23 = 0xcccccccccccccccd;
            do {
                *(uint8_t*)((x8 + x22)) = ((int32_t)(*(uint8_t*)((*(int64_t*)(arg2) + x22))));
                auto call_3_1 = sub_12462dc(((x8 + x22) - 0x18), ((*(int64_t*)(arg2) + x22) - 0x18));
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * x23));
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 40));
                x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            } while ((uint64_t)((((int64_t)((x25 - x8)) >> 3) * x23)) > (uint64_t)(x21));
        }
        x26 = (int64_t)(*(int64_t*)(arg2));
        if ((uint64_t)(x9) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - x26)) >> 3) * 0xcccccccccccccccd))) {
            x27 = (int64_t)((x9 + 1));
            x28 = (int64_t)(((x9 + (x9 << 2)) << 3));
            loc_12461d4:
            x22 = (int64_t)((x26 + x28));
            if (x25 != *(int64_t*)((char*)(arg1) + 0x10)) {
                *(int64_t*)((char*)(x25) + 0x10) = 0;
                *(int64_t*)((char*)(x25) + 0x18) = 0;
                *(uint8_t*)(x25) = ((int32_t)(*(uint8_t*)(x22)));
                *(int64_t*)((x25 + 0x8)) = 0;
                x21 = (int64_t)((x25 + 0x8));
                x24 = (int64_t)((*(int64_t*)((char*)(x22) + 0x10) - *(int64_t*)((char*)(x22) + 0x8)));
                if (x24 != 0) {
                    if ((x24 & (1ULL << 63)) != 0) goto loc_12462b4;
                    auto call_10_1 = operator_new@plt(x24);
                    *(int64_t*)((char*)(x25) + 0x8) = call_10_1;
                    *(int64_t*)((char*)(x25) + 0x10) = call_10_1;
                    *(int64_t*)((char*)(x25) + 0x18) = (call_10_1 + (((int64_t)(x24) >> 1) << 1));
                    x0 = (int64_t)(call_10_1);
                    x1 = (int64_t)(*(int64_t*)((char*)((x26 + x28)) + 0x8));
                    x21 = (int64_t)((*(int64_t*)((char*)(x22) + 0x10) - *(int64_t*)((char*)((x26 + x28)) + 0x8)));
                    x23 = (int64_t)(call_10_1);
                    if ((*(int64_t*)((char*)(x22) + 0x10) - x1) >= 1) {
                        auto call_11_1 = memcpy@plt(x23, x1, x21);
                        *(int64_t*)((char*)(x25) + 0x10) = (x23 + x21);
                        x0 = (int64_t)(call_11_1);
                    }
                }
                *(uint8_t*)((char*)(x25) + 0x20) = ((int32_t)(*(uint8_t*)((char*)((x26 + x28)) + 0x20)));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 40);
                goto loc_1246278;
            }
            auto call_13_1 = sub_1254168(arg1, x22);
            x0 = (int64_t)(call_13_1);
            loc_1246278:
            x26 = (int64_t)(*(int64_t*)(arg2));
            if ((uint64_t)(x27) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - x26)) >> 3) * 0xcccccccccccccccd))) goto loc_12461c8;
        }
        return x0;
        loc_12461c8: // loop header
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x27 = (int64_t)((x27 + 1));
        x28 = (int64_t)((x28 + 40));
        goto loc_12461d4;
        loc_12462b4:
        throw_length_error_0x5ac8b8(x21);
        // 0x1246118..0x12462dc: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x12462dc (572 bytes, 143 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12462dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x25) {
            do {
                auto call_1_1 = sub_1254dec(&local_18, x22, sp, &local_30, x21);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x23) == 0) {
                    auto call_2_1 = operator_new@plt(32);
                    *(int64_t*)(call_2_1) = 0;
                    *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                    *(uint16_t*)((char*)(call_2_1) + 0x1a) = ((int32_t)(*(uint16_t*)(x21)));
                    *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
                    *(int64_t*)(x23) = call_2_1;
                    x8 = (int64_t)(call_2_1);
                    x9 = (int64_t)(*(int64_t*)(local_18));
                    if (x9 != 0) {
                        local_18 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(local_20, x8);
                    local_28 = (int64_t)((local_28 + 1));
                }
                x21 = (int64_t)((x21 + 2));
            } while (x25 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("FallbackSavePCPVectorsAsDeltas") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("FallbackSavePCPVectorsAsDeltas");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        }
        x1 = (int64_t)(local_20);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 == x20) {
        } else {
            loc_1246438: // loop header
            if (x1 != 0) {
                x8 = (int64_t)(*(uint16_t*)(x21));
                x9 = (int64_t)(x1);
                do {
                    x10 = (int64_t)(*(uint16_t*)((char*)(x9) + 0x1a));
                    if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(((int32_t)(x10)))) {
                        if ((uint64_t)(((int32_t)x10)) >= (uint64_t)(((int32_t)x8))) goto loc_124642c;
                        x9 = (int64_t)((x9 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (x9 != 0);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                *(uint16_t*)(x8) = ((int32_t)(*(uint16_t*)(x21)));
                *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x2);
                x21 = (int64_t)((x21 + 0x2));
                if (x21 != x20) goto loc_1246438;
                goto loc_124649c;
            }
            sub_125402c(arg0, x21);
            x1 = (int64_t)(local_20);
            goto loc_124642c;
        }
        loc_124649c:
        auto call_23_1 = sub_1254fc8(&local_18);
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_124642c: // loop header
        x21 = (int64_t)((x21 + 2));
        if (x21 == x20) goto loc_124649c;
        goto loc_1246438;
        // 0x12462dc..0x1246518: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x1246518 (4700 bytes, 1175 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1246518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0;
        *(int32_t*)((char*)((arg0 + 0xd0)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc8)));
        local_38 = (int64_t)(arg1);
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd0))) & 1) == 0) ? (arg1 + 212) : *(int64_t*)((char*)(arg1) + 0xe0));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xd8));
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0xd0)));
        x19 = (int64_t)((arg1 + 212));
        x20 = (int64_t)(v0_2);
        x21 = (int64_t)((arg0 + 0xd0));
        x24 = (int64_t)(arg0);
        if (((x8) & 1) == 0) {
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        }
        if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
            auto call_4_1 = wmemcmp@plt();
            if (((int32_t)(call_4_1)) != 0) goto loc_12465c8;
        }
        if (x22 == x20) {
            sub_5ba964(arg0, g_data_0x1c48058, 0);
        } else {
            loc_12465c8:
            if (arg0 != x20) {
                auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0xd0)) >> 1) : *(int64_t*)((char*)(x20) + 0xd8));
                sub_5ba964(arg0, (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xd0))) & 1) == 0) ? x19 : *(int64_t*)((char*)(x20) + 0xe0)), v8_1);
            }
        }
        *(int32_t*)((char*)(arg0) + 0xe8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0xe8)));
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x134))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))))));
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x138))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))))));
        *(int32_t*)((char*)(arg0) + 0x13c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x13c))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))))));
        d0 = (double)(simd_sub_4s(*(__int128*)((x20 + 292)), *(__int128*)((arg0 + 292)))); // 0x1246644
        *(__int128*)((arg0 + 292)) = d0;
        sub_1247774((arg0 + 392), (x20 + 392), d0, *(__int128*)((arg0 + 292)));
        sub_1247774((arg0 + 416), (x20 + 416));
        auto call_9_3 = sub_1247774((arg0 + 624), (x20 + 624));
        x0 = (int64_t)(call_9_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x358))) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c0));
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
            if (x8 != x19) {
                do {
                    x20 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        x0 = (int64_t)(call_12_1);
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
            }
            *(int64_t*)((char*)(arg0) + 0x1c0) = x19;
            goto loc_12469c0;
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_58 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1b8));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1b8));
        x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c0));
        if (x11 != x8) {
            x25 = 48;
            x26 = 0x100000000;
            x27 = (int64_t)(((char*)(&local_88) + 24));
            x28 = (int64_t)((&local_88 | 2));
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(local_30) + 0x1b8));
                x15 = (int64_t)((*(int64_t*)((char*)(local_30) + 0x1c0) - *(int64_t*)((char*)(local_30) + 0x1b8)));
                if ((*(int64_t*)((char*)(local_30) + 0x1c0) - x9) != 0) {
                    x10 = 0;
                    x12 = (int64_t)(*(uint16_t*)((char*)(x8) + 0x2));
                    x13 = (int64_t)(*(uint8_t*)(x8));
                    x14 = 0;
                    x15 = (int64_t)((((int64_t)(x15) >> 4) * 0xaaaaaaaaaaaaaaab));
                    x16 = (int64_t)((x9 + 2));
                    do {
                        if (((int32_t)(*(uint8_t*)((char*)(x16) - 0x2))) == ((int32_t)x13)) {
                            if (((int32_t)(*(uint16_t*)(x16))) == ((int32_t)x12)) goto loc_1246708;
                        }
                        x10 = (int64_t)((x10 + 1));
                        x14 = (int64_t)((x14 + x26));
                        x16 = (int64_t)((x16 + 48));
                    } while ((uint64_t)(x15) > (uint64_t)(x10));
                }
                x10 = -1;
                loc_1246838:
                x11 = 1;
                loc_124683c:
                local_88 = 0;
                *(int64_t*)((char*)(x27) + 0x8) = 0;
                *(int64_t*)((char*)(x27) + 0x10) = 0;
                *(int64_t*)(x27) = 0;
                *(uint16_t*)((char*)(x28) + 0x10) = 0;
                *(int64_t*)(x28) = 0;
                *(int64_t*)((char*)(x28) + 0x8) = 0;
                local_88 = (int64_t)(((int32_t)(*(uint8_t*)(x8))));
                if (((int32_t)x11) != 0) {
                    local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x9 = 0;
                    x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                } else {
                    auto v43_1 = *(int32_t*)((char*)((x9 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(((int32_t)x25))))) + 0x8);
                    local_90 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x8))) ^ ((int32_t)(v43_1))))));
                    auto v43_2 = *(int32_t*)((char*)((x9 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(((int32_t)x25))))) + 0xc);
                    auto v43_3 = *(int32_t*)((char*)((x9 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(((int32_t)x25))))) + 0x10);
                    x9 = (int64_t)(v43_3);
                    x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xc))) - ((int32_t)(v43_2))));
                }
                local_98 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x10))) - ((int32_t)x9)))));
                if (x19 != x10) {
                    *(int32_t*)((char*)(x19) + 0x10) = ((int32_t)(local_98));
                    *(__int128*)(x19) = *(__int128*)(&local_88);
                    *(int64_t*)((x19 + 0x18)) = 0;
                    *(int64_t*)((char*)(x19) + 0x20) = 0;
                    *(int64_t*)((char*)(x19) + 0x28) = 0;
                    x21 = (int64_t)((x19 + 0x18));
                    if (((local_a0) & 1) != 0) goto loc_12466e0;
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x27);
                    goto loc_12467bc;
                }
                sub_12543d0(&local_70, &local_88);
                if (((local_a0) & 1) != 0) {
                    loc_1246904:
                    operator_delete@plt(local_b0);
                }
                loc_124690c:
                x8 = (int64_t)(local_58);
                x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c0));
                loc_1246914:
                local_58 = (int64_t)((x8 + 48));
                x8 = (int64_t)((x8 + 48));
            } while (x8 != x11);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x1c0));
        x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x1b8));
        x21 = (int64_t)((x24 + 440));
        if (x8 != x19) {
            do {
                x20 = (int64_t)((x8 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            x1 = (int64_t)(*(int64_t*)(x21));
            goto loc_1246968;
        }
        x1 = (int64_t)(x19);
        loc_1246968:
        *(int64_t*)((char*)(x24) + 0x1c0) = x19;
        auto call_57_1 = sub_12479b0(x21, x1, local_70, local_78);
        x0 = (int64_t)(call_57_1);
        if (x19 != 0) {
            x0 = (int64_t)(x19);
            x8 = (int64_t)(local_78);
            if (x8 != x0) {
                do {
                    x20 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_70);
            }
            auto call_63_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_63_1);
        }
        loc_12469c0:
        *(int32_t*)((char*)(x24) + 0x358) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x358)));
        sub_1246118(x0, (x24 + 464), (x20 + 464));
        if (x24 != x20) {
            auto v65_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xf0))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x100) : ((x20 + 240) + 1));
            auto v65_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xf0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0xf0)) >> 1) : *(int64_t*)((char*)(x20) + 0xf8));
            sub_5afa28((x24 + 240), v65_1, v65_2);
        }
        sub_1247f48((x24 + 488), (x20 + 488));
        sub_1247774((x24 + 520), (x20 + 520));
        sub_1248184((x24 + 544), (x20 + 544));
        *(int32_t*)((char*)(x24) + 0x200) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x200)));
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x290));
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x288));
        if (x9 == x23) {
            x21 = (int64_t)((x24 + 648));
            x28 = (int64_t)((x24 + 656));
        } else {
            x21 = (int64_t)((x24 + 648));
            x27 = 0;
            x28 = (int64_t)((x24 + 656));
            do {
                x8 = (int64_t)((*(int64_t*)(x28) - *(int64_t*)(x21)));
                x13 = (int64_t)(*(int64_t*)(x21));
                x26 = (int64_t)((x23 + (x27 << 5)));
                if (x8 == 0) {
                    x24 = 0xffffffffffffffff;
                } else {
                    local_10 = (int64_t)(x9);
                    auto v84_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                    local_28 = (int64_t)(x13);
                    x10 = (int64_t)(*(uint8_t*)(x26));
                    x19 = (int64_t)(((int64_t)(x8) >> 5));
                    x21 = 0;
                    x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? (x26 + 0x1) : *(int64_t*)((char*)(x26) + 0x10)));
                    x24 = 0;
                    x25 = (int64_t)(v84_1);
                    x28 = (int64_t)((x13 + 16));
                    do {
                        x8 = (int64_t)(*(uint8_t*)((char*)(x28) - 0x10));
                        if (((x8) & 1) == 0) {
                            x0 = (int64_t)((x28 - 15));
                            x20 = (int64_t)(((uint64_t)(x8) >> 1));
                        } else {
                            x0 = (int64_t)(*(int64_t*)(x28));
                            x20 = (int64_t)(*(int64_t*)((char*)(x28) - 0x8));
                        }
                        if ((((uint64_t)(x25) < (uint64_t)(x20)) ? x25 : x20) != 0) {
                            auto call_89_1 = memcmp@plt(x0, x22);
                            if (((int32_t)(call_89_1)) != 0) goto loc_1246bac;
                        }
                        if (x20 == x25) goto loc_1246a90;
                        loc_1246bac:
                        x21 = (int64_t)((x21 + 0x100000000));
                        x24 = (int64_t)((x24 + 1));
                        x28 = (int64_t)((x28 + 32));
                    } while ((uint64_t)(x19) > (uint64_t)(x24));
                    x24 = 0xffffffffffffffff;
                    loc_1246bc8:
                }
                x19 = 1;
                loc_1246bd4:
                local_88 = 0;
                local_90 = 0;
                local_98 = 0;
                if (&local_88 != x26) {
                    auto v96_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? (x26 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x23 + (x27 << 5))) + 0x8)) + 0x10));
                    auto v96_2 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)((x23 + (x27 << 5))) + 0x8));
                    sub_5afa28(&local_88, v96_1, v96_2);
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x288));
                }
                x8 = (int64_t)(*(int32_t*)((char*)((x23 + (x27 << 5))) + 0x18));
                if ((((int32_t)x19) & 1) != 0) {
                    x9 = 0;
                } else {
                    x9 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)(x21) + ((int64_t)((x24 << 32)) >> 27))) + 0x18));
                    x10 = (int64_t)((x24 << 32));
                }
                local_a0 = (int64_t)(((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                if (x22 != x10) {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if (((local_88) & 1) != 0) goto loc_1246a64;
                    *(int64_t*)((char*)(x22) + 0x10) = local_98;
                    *(__int128*)(x22) = *(__int128*)(&local_88);
                    goto loc_1246af8;
                }
                sub_1253dc8(&local_70, &local_88);
                if (((local_88) & 1) != 0) {
                    loc_1246c80:
                    operator_delete@plt(local_98);
                }
                loc_1246c88:
                x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x290));
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x288));
                loc_1246c90:
                x27 = (int64_t)((x27 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x23)) >> 5)) > (uint64_t)(x27));
        }
        x8 = (int64_t)(*(int64_t*)(x28));
        x19 = (int64_t)(*(int64_t*)(x21));
        if (x8 != x19) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            x1 = (int64_t)(*(int64_t*)(x21));
            goto loc_1246ce8;
        }
        x1 = (int64_t)(x19);
        loc_1246ce8:
        *(int64_t*)(x28) = x19;
        sub_12483c0(x21, x1, local_70, local_78);
        local_60 = 0;
        local_58 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a8));
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
        if (x9 == x23) {
            x21 = (int64_t)((x24 + 672));
            x28 = (int64_t)((x24 + 680));
        } else {
            x21 = (int64_t)((x24 + 672));
            x27 = 0;
            x28 = (int64_t)((x24 + 680));
            loc_1246df0: // loop header
            x8 = (int64_t)((*(int64_t*)(x28) - *(int64_t*)(x21)));
            x13 = (int64_t)(*(int64_t*)(x21));
            x26 = (int64_t)((x23 + (x27 << 5)));
            if (x8 == 0) {
                x24 = 0xffffffffffffffff;
            } else {
                local_10 = (int64_t)(x9);
                auto v133_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                local_28 = (int64_t)(x13);
                x10 = (int64_t)(*(uint8_t*)(x26));
                x19 = (int64_t)(((int64_t)(x8) >> 5));
                x21 = 0;
                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? (x26 + 0x1) : *(int64_t*)((char*)(x26) + 0x10)));
                x24 = 0;
                x25 = (int64_t)(v133_1);
                x28 = (int64_t)((x13 + 16));
                loc_1246e40: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x28) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x28 - 15));
                    x20 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x28));
                    x20 = (int64_t)(*(int64_t*)((char*)(x28) - 0x8));
                }
                if ((((uint64_t)(x25) < (uint64_t)(x20)) ? x25 : x20) != 0) {
                    auto call_138_1 = memcmp@plt(x0, x22);
                    if (((int32_t)(call_138_1)) != 0) goto loc_1246e78;
                }
                if (x20 == x25) goto loc_1246d5c;
                loc_1246e78:
                x21 = (int64_t)((x21 + 0x100000000));
                x24 = (int64_t)((x24 + 1));
                x28 = (int64_t)((x28 + 32));
                if ((uint64_t)(x19) > (uint64_t)(x24)) goto loc_1246e40;
                x24 = 0xffffffffffffffff;
                loc_1246e94:
            }
            x19 = 1;
            loc_1246ea0:
            local_88 = 0;
            local_90 = 0;
            local_a0 = 0;
            local_98 = 0;
            if (&local_88 != x26) {
                auto v145_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? (x26 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x23 + (x27 << 5))) + 0x8)) + 0x10));
                auto v145_2 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)((x23 + (x27 << 5))) + 0x8));
                sub_5afa28(&local_88, v145_1, v145_2);
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
            }
            x8 = (int64_t)(*(int32_t*)((char*)((x23 + (x27 << 5))) + 0x18));
            if ((((int32_t)x19) & 1) != 0) {
                x9 = 0;
            } else {
                x9 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)(x21) + ((int64_t)((x24 << 32)) >> 27))) + 0x18));
                x10 = (int64_t)((x24 << 32));
            }
            local_a0 = (int64_t)(((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
            if (x22 != x10) {
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                if (((local_88) & 1) != 0) goto loc_1246d30;
                *(int64_t*)((char*)(x22) + 0x10) = local_98;
                *(__int128*)(x22) = *(__int128*)(&local_88);
                goto loc_1246dc4;
            }
            sub_125460c(&local_58, &local_88);
            if (((local_88) & 1) != 0) {
                loc_1246f50:
                operator_delete@plt(local_98);
            }
            loc_1246f58:
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a8));
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
            loc_1246f60:
            x27 = (int64_t)((x27 + 1));
            if ((uint64_t)(((int64_t)((x9 - x23)) >> 5)) > (uint64_t)(x27)) goto loc_1246df0;
        }
        x8 = (int64_t)(*(int64_t*)(x28));
        x19 = (int64_t)(*(int64_t*)(x21));
        if (x8 != x19) {
            x20 = (int64_t)(x8);
            loc_1246f8c: // loop header
            x20 = (int64_t)((x20 - 0x20));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
            }
            x8 = (int64_t)(x20);
            if (x19 != x8) goto loc_1246f8c;
            x1 = (int64_t)(*(int64_t*)(x21));
            goto loc_1246fb8;
        }
        x1 = (int64_t)(x19);
        loc_1246fb8:
        *(int64_t*)(x28) = x19;
        sub_124894c(x21, x1, local_58, local_60);
        if (x24 != x20) {
            auto v165_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x2b8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x2c8) : ((x20 + 696) + 1));
            auto v165_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x2b8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x2b8)) >> 1) : *(int64_t*)((char*)(x20) + 0x2c0));
            sub_5afa28((x24 + 696), v165_1, v165_2);
        }
        *(__int128*)((char*)(x24) + 0x2d0) = *(__int128*)((char*)(x20) + 0x2d0);
        local_90 = 0;
        local_98 = 0;
        local_88 = 0;
        x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
        if (*(int64_t*)((char*)(x20) + 0x240) == x27) {
            x19 = (int64_t)((x24 + 576));
            x26 = (int64_t)((x24 + 568));
        } else {
            x19 = (int64_t)((x24 + 576));
            x22 = 104;
            x23 = 0x4ec4ec4ec4ec4ec5;
            x25 = 0;
            x26 = (int64_t)((x24 + 568));
            x28 = 0x100000000;
            loc_124708c: // loop header
            x8 = (int64_t)((*(int64_t*)(x19) - *(int64_t*)(x26)));
            x13 = (int64_t)(*(int64_t*)(x26));
            if (x8 != 0) {
                local_20 = (int64_t)((x27 + (x25 * x22)));
                auto v173_1 = (((((int32_t)(*(uint8_t*)((x27 + (x25 * x22))))) & 1) == 0) ? ((x27 + (x25 * x22)) + 0x1) : *(int64_t*)((char*)((x27 + (x25 * x22))) + 0x10));
                auto v173_2 = (((((int32_t)(*(uint8_t*)((x27 + (x25 * x22))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + (x25 * x22)))) >> 1) : *(int64_t*)((char*)((x27 + (x25 * x22))) + 0x8));
                local_28 = (int64_t)(x13);
                x19 = (int64_t)((((int64_t)(x8) >> 3) * x23));
                x20 = 0;
                x21 = 0;
                x22 = (int64_t)((x13 + 16));
                x23 = (int64_t)(v173_1);
                x26 = (int64_t)(v173_2);
                loc_12470dc: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x22) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x22 - 15));
                    x24 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x22));
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                }
                if ((((uint64_t)(x26) < (uint64_t)(x24)) ? x26 : x24) != 0) {
                    auto call_178_1 = memcmp@plt(x0, x23);
                    if (((int32_t)(call_178_1)) != 0) goto loc_1247114;
                }
                if (x24 == x26) goto loc_1247050;
                loc_1247114:
                x20 = (int64_t)((x20 + x28));
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 104));
                if ((uint64_t)(x19) > (uint64_t)(x21)) goto loc_12470dc;
                loc_1247128:
                x22 = 104;
                x23 = 0x4ec4ec4ec4ec4ec5;
            }
            loc_1247144:
            if (local_90 != local_98) {
                sub_8200bc();
                local_90 = (int64_t)((local_90 + 104));
            } else {
                sub_1254870(&local_88);
            }
            loc_1247174:
            x25 = (int64_t)((x25 + 1));
            x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x240) - x27)) >> 3) * x23)) > (uint64_t)(x25)) goto loc_124708c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x240));
        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x238));
        if (x20 != x22) {
            x25 = (int64_t)(x19);
            loc_12471ac: // loop header
            x19 = (int64_t)((x20 - 104));
            x21 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
            if (x21 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                if (x8 != x21) {
                    loc_12471c4: // loop header
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                    if (x21 != x8) goto loc_12471c4;
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                    goto loc_12471e8;
                }
                x0 = (int64_t)(x21);
                loc_12471e8:
                *(int64_t*)((char*)(x20) - 0x10) = x21;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x40));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) - 0x38) = x0;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x20) - 0x58));
            }
            x20 = (int64_t)(x19);
            if (x20 != x22) goto loc_12471ac;
            x1 = (int64_t)(*(int64_t*)(x26));
            x19 = (int64_t)(x25);
            goto loc_124722c;
        }
        x1 = (int64_t)(x22);
        loc_124722c:
        *(int64_t*)(x19) = x22;
        sub_124903c(x26, x1, local_88, local_90);
        sub_12493a8((x24 + 600), (x19 + 600));
        *(uint8_t*)((char*)(x24) + 0x250) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x250)));
        *(int64_t*)((char*)(x24) + 0x118) = *(int64_t*)((char*)(x19) + 0x118);
        *(int32_t*)((char*)(x24) + 0x10c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x10c))) + ((int32_t)(*(int32_t*)((char*)(x19) + 0x10c))))));
        auto v202_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x120))) - ((int32_t)(*(int32_t*)((char*)(x24) + 0x120)))))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x120))) - ((int32_t)(*(int32_t*)((char*)(x24) + 0x120))))))) >> 31)));
        *(int32_t*)((char*)(x24) + 0x120) = ((int32_t)(v202_3));
        *(uint8_t*)((char*)(x24) + 0x2e0) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x2e0)));
        *(int32_t*)((char*)(x24) + 0x2e4) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x2e4)));
        *(int64_t*)((char*)(x24) + 0x320) = *(int64_t*)((char*)(x19) + 0x320);
        *(int32_t*)((char*)(x24) + 0x32c) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x32c)));
        *(__int128*)((x24 + 776)) = *(__int128*)((x19 + 776));
        *(uint8_t*)((char*)(x24) + 0x328) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x328)));
        *(int32_t*)((char*)(x24) + 0x318) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x318)));
        *(int32_t*)((char*)(x24) + 0x31c) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x31c)));
        sub_12495e4(x24, (x19 + 864));
        sub_1249a18(x24, (x19 + 888));
        sub_1249ec4(x24, (x19 + 912));
        if (x24 != x19) {
            sub_7c3464((x24 + 936), *(int64_t*)((char*)(x19) + 0x3a8), *(int64_t*)((char*)(x19) + 0x3b0));
        }
        d0 = (double)(simd_sub_2s(*(double*)((char*)(x19) + 0x3c8), *(double*)((char*)(x24) + 0x3c8))); // 0x1247310
        *(double*)((char*)(x24) + 0x3c8) = d0;
        *(int64_t*)((char*)(x24) + 0x3c0) = *(int64_t*)((char*)(x19) + 0x3c0);
        auto call_204_1 = sub_10b09b4((x19 + 816), d0, *(double*)((char*)(x24) + 0x3c8));
        if (((call_204_1) & 1) != 0) {
            *(int32_t*)((char*)(x24) + 0x338) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x338)));
            if (x24 != x19) {
                sub_9f3b04((x24 + 832), *(int64_t*)((char*)(x19) + 0x340), *(int64_t*)((char*)(x19) + 0x348));
            }
        }
        sub_124a0ac((x24 + 1072), (x19 + 1072), /* sret_x8= */ &local_40);
        x20 = (int64_t)(*(int64_t*)((x24 + 1072)));
        x21 = (int64_t)((x24 + 1072));
        if (x20 != 0) {
            x19 = (int64_t)((x24 + 1080));
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x438));
            if (x22 == x20) goto loc_124739c;
            loc_1247374: // loop header
            ((RtObject*)((x22 - 0x28)))->vfunc_0();
            x22 = (int64_t)((x22 - 0x28));
            if (x20 != x22) goto loc_1247374;
            x0 = (int64_t)(*(int64_t*)(x21));
            goto loc_12473a0;
        }
        x19 = (int64_t)((x24 + 1080));
        loc_12473b0:
        *(int64_t*)((char*)(x24) + 0x430) = local_40;
        *(int64_t*)(x19) = local_48;
        *(int64_t*)((char*)(x24) + 0x440) = local_50;
        sub_124a3e4((x24 + 1096), (local_38 + 1096), /* sret_x8= */ &local_40);
        x20 = (int64_t)(*(int64_t*)((x24 + 1096)));
        x21 = (int64_t)((x24 + 1096));
        if (x20 != 0) {
            x19 = (int64_t)((x24 + 1104));
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x450));
            if (x22 == x20) goto loc_1247420;
            loc_12473f8: // loop header
            ((RtObject*)((x22 - 0x28)))->vfunc_0();
            x22 = (int64_t)((x22 - 0x28));
            if (x20 != x22) goto loc_12473f8;
            x0 = (int64_t)(*(int64_t*)(x21));
            goto loc_1247424;
        }
        x19 = (int64_t)((x24 + 1104));
        loc_1247434:
        *(int64_t*)((char*)(x24) + 0x448) = local_40;
        *(int64_t*)(x19) = local_48;
        *(int64_t*)((char*)(x24) + 0x458) = local_50;
        sub_124a71c(x24, x19);
        if (x24 != x19) {
            sub_9f4dc8((x24 + 1144), *(int64_t*)((char*)(x19) + 0x478), *(int64_t*)((char*)(x19) + 0x480));
        }
        sub_124a938(x24, x19);
        sub_124ac7c((x24 + 1192), (x19 + 1192));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x3d0));
        x10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x3d0));
        if ((uint64_t)(x10) > (uint64_t)(x8)) {
            *(int32_t*)((char*)(x24) + 0x3d8) = 0;
        } else {
            x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x3d8));
            x11 = (int64_t)(*(int32_t*)((char*)(x24) + 0x3d8));
            if (x10 == x8) {
                *(int32_t*)((char*)(x24) + 0x3d8) = ((int32_t)((((((int32_t)x9) - ((int32_t)x11)) > 0) ? ((int32_t)((((int32_t)x9) - ((int32_t)x11)))) : 0)));
            } else {
                *(int32_t*)((char*)(x24) + 0x3d8) = ((int32_t)((((int32_t)x9) - ((int32_t)x11))));
                *(int64_t*)((char*)(x24) + 0x3d0) = x8;
                *(uint8_t*)((char*)(x24) + 0x3dc) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x3dc)));
            }
        }
        sub_124af3c(x24, x19);
        sub_124b05c(x24, x19);
        sub_124b26c(x24, x19);
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x1237e4c);
        auto call_228_5 = sub_9f16e0(&local_88);
        x0 = (int64_t)(call_228_5);
        if (x19 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_1247534: // loop header
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_1247534;
                x0 = (int64_t)(local_58);
                goto loc_124755c;
            }
            x0 = (int64_t)(x19);
            loc_124755c:
            auto call_236_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_236_1);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_78);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_124757c: // loop header
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_124757c;
                x0 = (int64_t)(local_70);
                goto loc_12475a4;
            }
            x0 = (int64_t)(x19);
            loc_12475a4:
            auto call_245_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_245_1);
        }
        return x0;
        loc_12466e0: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_12467a8;
                goto loc_12467b8;
            }
            auto call_29_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x20) = x22;
            *(int64_t*)((char*)(x19) + 0x28) = call_29_1;
            *(int64_t*)((char*)(x19) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_29_1);
            x24 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            loc_12467a8:
            memcpy@plt(x21, x23, x22);
            loc_12467b8:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_12467bc: // loop header
            local_78 = (int64_t)((local_78 + 48));
            if (((local_a0) & 1) == 0) {
                goto loc_124690c;
            }
            goto loc_1246904;
        }
        throw_length_error_0x5ac64c(x21);
        loc_1246708: // loop header
        if ((((int32_t)x10) & (1ULL << 31)) == 0) {
            x14 = (int64_t)(((int64_t)(x14) >> 32));
            if (((int32_t)x13) == ((int32_t)(*(uint8_t*)((char*)(x9) + (x14 * x25))))) {
                if (((int32_t)x12) == ((int32_t)(*(uint16_t*)((char*)((x9 + (x14 * x25))) + 0x2)))) {
                    if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x25))) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x4)))) {
                        if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x25))) + 0x8))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x8)))) {
                            if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x25))) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0xc)))) {
                                if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x25))) + 0x10))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x10)))) goto loc_1246914;
                            }
                        }
                    }
                }
            }
            x11 = 0;
            goto loc_124683c;
        }
        goto loc_1246838;
        loc_1246a64: // loop header
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1246ae4;
                goto loc_1246af4;
            }
            auto call_76_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_76_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_76_1);
            loc_1246ae4:
            memcpy@plt(x25, x24, x23);
            loc_1246af4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_1246af8: // loop header
            *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)(local_a0));
            local_78 = (int64_t)((local_78 + 32));
            if (((local_88) & 1) == 0) {
                goto loc_1246c88;
            }
            goto loc_1246c80;
        }
        throw_length_error_0x5ac64c(x22);
        loc_1246a90: // loop header
        if ((((int32_t)x24) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)((x23 + (x27 << 5))) + 0x18))) == ((int32_t)(*(int32_t*)((char*)((local_28 + ((int64_t)(x21) >> 27))) + 0x18)))) {
                x9 = (int64_t)(local_10);
                goto loc_1246c90;
            }
            x19 = 0;
            goto loc_1246bd4;
        }
        goto loc_1246bc8;
        loc_1246d30: // loop header
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1246db0;
                goto loc_1246dc0;
            }
            auto call_125_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_125_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_125_1);
            loc_1246db0:
            memcpy@plt(x25, x24, x23);
            loc_1246dc0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_1246dc4: // loop header
            *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)(local_a0));
            local_60 = (int64_t)((local_60 + 32));
            if (((local_88) & 1) == 0) {
                goto loc_1246f58;
            }
            goto loc_1246f50;
        }
        throw_length_error_0x5ac64c(x22);
        loc_1246d5c: // loop header
        if ((((int32_t)x24) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)((local_28 + ((int64_t)(x21) >> 27))) + 0x18))) == ((int32_t)(*(int32_t*)((char*)((x23 + (x27 << 5))) + 0x18)))) {
                x9 = (int64_t)(local_10);
                goto loc_1246f60;
            }
            x19 = 0;
            goto loc_1246ea0;
        }
        goto loc_1246e94;
        loc_1247050: // loop header
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto call_170_1 = sub_1248ed8(local_20, (local_28 + (((int64_t)(x20) >> 32) * 104)));
            x22 = 104;
            x23 = 0x4ec4ec4ec4ec4ec5;
            if (((call_170_1) & 1) != 0) goto loc_1247174;
            x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
            goto loc_1247144;
        }
        goto loc_1247128;
        loc_124739c:
        x0 = (int64_t)(x20);
        loc_12473a0:
        *(int64_t*)(x19) = x20;
        operator_delete@plt(x0);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        goto loc_12473b0;
        loc_1247420:
        x0 = (int64_t)(x20);
        loc_1247424:
        *(int64_t*)(x19) = x20;
        operator_delete@plt(x0);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        goto loc_1247434;
        // 0x1246518..0x1247774: 1175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 72 stack-frame save/restore/adjust; 299 basic blocks (10 unwind)
    }

    // helper @ 0x1247774 (572 bytes, 143 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1247774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x25) {
            do {
                auto call_1_1 = sub_1255014(&local_18, x22, sp, &local_30, x21);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x23) == 0) {
                    auto call_2_1 = operator_new@plt(32);
                    *(int64_t*)(call_2_1) = 0;
                    *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                    *(int32_t*)((char*)(call_2_1) + 0x1c) = ((int32_t)(*(int32_t*)(x21)));
                    *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
                    *(int64_t*)(x23) = call_2_1;
                    x8 = (int64_t)(call_2_1);
                    x9 = (int64_t)(*(int64_t*)(local_18));
                    if (x9 != 0) {
                        local_18 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(local_20, x8);
                    local_28 = (int64_t)((local_28 + 1));
                }
                x21 = (int64_t)((x21 + 4));
            } while (x25 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("FallbackSavePCPVectorsAsDeltas") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("FallbackSavePCPVectorsAsDeltas");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        }
        x1 = (int64_t)(local_20);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 == x20) {
        } else {
            loc_12478d0: // loop header
            if (x1 != 0) {
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(x1);
                do {
                    x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x1c));
                    if (((int32_t)x8) >= ((int32_t)(x10))) {
                        if (((int32_t)x10) >= ((int32_t)x8)) goto loc_12478c4;
                        x9 = (int64_t)((x9 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (x9 != 0);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x21)));
                *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
                x21 = (int64_t)((x21 + 0x4));
                if (x21 != x20) goto loc_12478d0;
                goto loc_1247934;
            }
            sub_5ff174(arg0, x21);
            x1 = (int64_t)(local_20);
            goto loc_12478c4;
        }
        loc_1247934:
        auto call_23_1 = sub_8c8044(&local_18);
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_12478c4: // loop header
        x21 = (int64_t)((x21 + 4));
        if (x21 == x20) goto loc_1247934;
        goto loc_12478d0;
        // 0x1247774..0x12479b0: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x12479b0 (1432 bytes, 358 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12479b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x26 = (int64_t)(arg3);
        if (x9 > 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x12 = (int64_t)((((int64_t)(x9) >> 4) * 0xaaaaaaaaaaaaaaab));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 > v1_1) {
                x9 = (int64_t)((x12 + (((int64_t)((x27 - x22)) >> 4) * 0xaaaaaaaaaaaaaaab)));
                x10 = 0xaaaaaaaaaaaaaaab;
                x24 = 0x555555555555555;
                if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_1247ef4;
                x8 = (int64_t)((((int64_t)((x8 - x22)) >> 4) * x10));
                if ((uint64_t)(x8) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                    x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x24 == 0) goto loc_1247edc;
                }
                auto call_5_1 = operator_new@plt(((x24 + (x24 << 1)) << 4));
                x0 = (int64_t)(call_5_1);
                loc_1247a88: // loop header
                x28 = (int64_t)((x0 + (x23 * 48)));
                if (arg2 == arg3) goto loc_1247dd4;
                x23 = (int64_t)(x28);
                do {
                    *(int32_t*)((char*)(x23) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x10)));
                    *(__int128*)(x23) = *(__int128*)(x20);
                    *(int64_t*)((x23 + 0x18)) = 0;
                    *(int64_t*)((char*)(x23) + 0x20) = 0;
                    *(int64_t*)((char*)(x23) + 0x28) = 0;
                    x8 = (int64_t)((x20 + 0x18));
                    x24 = (int64_t)((x23 + 0x18));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x24) = *(__int128*)(x8);
                    } else {
                        x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                        if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1247ee4;
                        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                        if ((uint64_t)(x25) < (uint64_t)(23)) {
                            *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                            x24 = (int64_t)((x24 + 0x1));
                            if (x25 != 0) goto loc_1247b24;
                            goto loc_1247b34;
                        }
                        auto call_14_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x23) + 0x20) = x25;
                        *(int64_t*)((char*)(x23) + 0x28) = call_14_1;
                        *(int64_t*)((char*)(x23) + 0x18) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
                        x24 = (int64_t)(call_14_1);
                        loc_1247b24:
                        auto call_15_1 = memcpy@plt(x24, x26, x25);
                        x0 = (int64_t)(call_15_1);
                        loc_1247b34:
                        *(uint8_t*)((char*)(x24) + x25) = 0;
                    }
                    x20 = (int64_t)((x20 + 48));
                    x23 = (int64_t)((x23 + 48));
                } while (x26 != x20);
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1247dd8;
            }
            local_20 = (int64_t)(x12);
            x8 = (int64_t)((((int64_t)((x27 - arg1)) >> 4) * 0xaaaaaaaaaaaaaaab));
            if (x12 > x8) {
                x22 = (int64_t)((arg2 + (x8 * 48)));
                x28 = (int64_t)(x27);
                if (x22 != arg3) {
                    do {
                        *(int32_t*)((char*)(x28) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x10)));
                        *(__int128*)(x28) = *(__int128*)(x22);
                        *(int64_t*)((x28 + 0x18)) = 0;
                        *(int64_t*)((char*)(x28) + 0x20) = 0;
                        *(int64_t*)((char*)(x28) + 0x28) = 0;
                        x8 = (int64_t)((x22 + 0x18));
                        x23 = (int64_t)((x28 + 0x18));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x8);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1247eec;
                            x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                                x23 = (int64_t)((x23 + 0x1));
                                if (x24 != 0) goto loc_1247c20;
                                goto loc_1247c30;
                            }
                            auto call_27_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x28) + 0x20) = x24;
                            *(int64_t*)((char*)(x28) + 0x28) = call_27_1;
                            *(int64_t*)((char*)(x28) + 0x18) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                            x23 = (int64_t)(call_27_1);
                            x26 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            loc_1247c20:
                            memcpy@plt(x23, x25, x24);
                            loc_1247c30:
                            *(uint8_t*)((char*)(x23) + x24) = 0;
                        }
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                        x22 = (int64_t)((x22 + 48));
                        x28 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    } while (x26 != x22);
                }
                if (local_18 < 1) {
                    loc_1247eb8:
                    return x19;
                }
                goto loc_1247c68;
            }
            x28 = (int64_t)(x27);
            loc_1247c68:
            x8 = (int64_t)((x28 - (arg1 + ((local_20 + (local_20 << 1)) << 4))));
            x9 = (int64_t)((x28 - ((local_20 + (local_20 << 1)) << 4)));
            if ((uint64_t)(x9) < (uint64_t)(x27)) {
                x10 = (int64_t)(x28);
                do {
                    *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(x10) + 0x28) = *(int64_t*)((char*)(x9) + 0x28);
                    *(__int128*)((char*)(x10) + 0x18) = *(__int128*)((char*)(x9) + 0x18);
                    *(int64_t*)((char*)(x9) + 0x20) = 0;
                    *(int64_t*)((char*)(x9) + 0x28) = 0;
                    *(int64_t*)((char*)(x9) + 0x18) = 0;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x9 = (int64_t)((x9 + 48));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                } while ((uint64_t)(x9) < (uint64_t)(x27));
            }
            if (x8 != 0) {
                int64_t prev_x22_38 = x22;
                x22 = 0;
                x23 = (int64_t)(((prev_x22_38 + (((((int64_t)(x8) >> 4) * 0xaaaaaaaaaaaaaaab) + x23) * 48)) - 48));
                x24 = (int64_t)(((((int64_t)(x8) >> 4) * 0xaaaaaaaaaaaaaaab) * 0xffffffffffffffd0));
                do {
                    *(int32_t*)((char*)(((x28 + x22) - 0x18)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x23 + x22)) + 0x10)));
                    *(__int128*)((char*)(((x28 + x22) - 0x18)) - 0x18) = *(__int128*)((x23 + x22));
                    x8 = (int64_t)((x28 + x22));
                    x21 = (int64_t)(((x28 + x22) - 0x18));
                    if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) - 0x17) = 0;
                        *(uint8_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x8)) = 0;
                        *(int64_t*)((char*)(x8) - 0x10) = 0;
                    }
                    sub_5c4644(x21, 0);
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x23 + x22)) + 0x28);
                    *(__int128*)(x21) = *(__int128*)((char*)((x23 + x22)) + 0x18);
                    *(int64_t*)((char*)((x23 + x22)) + 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x22)) + 0x20) = 0;
                    *(int64_t*)((char*)((x23 + x22)) + 0x28) = 0;
                    x22 = (int64_t)((x22 - 48));
                } while (x24 != x22);
            }
            if (arg2 != x26) {
                x21 = 0;
                x22 = (int64_t)((x26 - arg2));
                do {
                    *(int32_t*)((char*)((arg1 + x21)) + 0x10) = ((int32_t)(*(int32_t*)((char*)((arg2 + x21)) + 0x10)));
                    *(__int128*)((arg1 + x21)) = *(__int128*)((arg2 + x21));
                    x8 = (int64_t)((arg2 + x21));
                    x9 = (int64_t)((arg1 + x21));
                    if (arg2 != arg1) {
                        auto v46_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) & 1) == 0) ? (x8 + 25) : *(int64_t*)((char*)(x8) + 0x28));
                        auto v46_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x18)) >> 1) : *(int64_t*)((char*)(x8) + 0x20));
                        sub_5afa28((x9 + 24), v46_1, v46_2);
                    }
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
            }
        }
        goto loc_1247eb8;
        loc_1247dd4:
        x23 = (int64_t)(x28);
        loc_1247dd8:
        x8 = (int64_t)(x28);
        if (x22 != arg1) {
            x9 = (int64_t)(arg1);
            do {
                *(int32_t*)((char*)(x8) - 0x20) = ((int32_t)(*(int32_t*)((char*)(x9) - 0x20)));
                *(__int128*)((char*)(x8) - 0x30) = *(__int128*)((char*)(x9) - 0x30);
                *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                *(__int128*)((char*)(x8) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                *(int64_t*)((char*)(x9) - 0x18) = 0;
                *(int64_t*)((char*)(x9) - 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x8) = 0;
                x8 = (int64_t)((x8 - 48));
                x9 = (int64_t)((x9 - 48));
            } while (x22 != x9);
        }
        x9 = (int64_t)((x0 + (x24 * 48)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x10 != arg1) {
            do {
                *(int32_t*)((char*)(x23) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x10)));
                *(__int128*)(x23) = *(__int128*)(x19);
                *(int64_t*)((char*)(x23) + 0x28) = *(int64_t*)((char*)(x19) + 0x28);
                *(__int128*)((char*)(x23) + 0x18) = *(__int128*)((char*)(x19) + 0x18);
                *(int64_t*)((char*)(x19) + 0x18) = 0;
                *(int64_t*)((char*)(x19) + 0x20) = 0;
                *(int64_t*)((char*)(x19) + 0x28) = 0;
                x19 = (int64_t)((x19 + 48));
                x23 = (int64_t)((x23 + 48));
            } while (x19 != x10);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = x9;
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x19 != x20) {
            do {
                x21 = (int64_t)((x19 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x19) - 0x8));
                }
                x19 = (int64_t)(x21);
            } while (x20 != x19);
        }
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        x19 = (int64_t)(x28);
        goto loc_1247eb8;
        loc_1247edc:
        x0 = 0;
        goto loc_1247a88;
        loc_1247ee4:
        throw_length_error_0x5ac64c(x24);
        loc_1247eec:
        throw_length_error_0x5ac64c(x23);
        loc_1247ef4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12479b0..0x1247f48: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 25 stack-frame save/restore/adjust; 75 basic blocks (1 unwind)
    }

    // helper @ 0x1247f48 (572 bytes, 143 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1247f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x25) {
            do {
                auto call_1_1 = sub_12551f0(&local_18, x22, sp, &local_30, x21);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x23) == 0) {
                    auto call_2_1 = operator_new@plt(32);
                    *(int64_t*)(call_2_1) = 0;
                    *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                    *(int32_t*)((char*)(call_2_1) + 0x1c) = ((int32_t)(*(int32_t*)(x21)));
                    *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
                    *(int64_t*)(x23) = call_2_1;
                    x8 = (int64_t)(call_2_1);
                    x9 = (int64_t)(*(int64_t*)(local_18));
                    if (x9 != 0) {
                        local_18 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(local_20, x8);
                    local_28 = (int64_t)((local_28 + 1));
                }
                x21 = (int64_t)((x21 + 4));
            } while (x25 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("FallbackSavePCPVectorsAsDeltas") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("FallbackSavePCPVectorsAsDeltas");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        }
        x1 = (int64_t)(local_20);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 == x20) {
        } else {
            loc_12480a4: // loop header
            if (x1 != 0) {
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(x1);
                do {
                    x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x1c));
                    if (((int32_t)x8) >= ((int32_t)(x10))) {
                        if (((int32_t)x10) >= ((int32_t)x8)) goto loc_1248098;
                        x9 = (int64_t)((x9 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (x9 != 0);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x21)));
                *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
                x21 = (int64_t)((x21 + 0x4));
                if (x21 != x20) goto loc_12480a4;
                goto loc_1248108;
            }
            sub_1254ca8(arg0, x21);
            x1 = (int64_t)(local_20);
            goto loc_1248098;
        }
        loc_1248108:
        auto call_23_1 = sub_12553cc(&local_18);
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_1248098: // loop header
        x21 = (int64_t)((x21 + 4));
        if (x21 == x20) goto loc_1248108;
        goto loc_12480a4;
        // 0x1247f48..0x1248184: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x1248184 (572 bytes, 143 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1248184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x25) {
            do {
                auto call_1_1 = sub_1255418(&local_18, x22, sp, &local_30, x21);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x23) == 0) {
                    auto call_2_1 = operator_new@plt(32);
                    *(int64_t*)(call_2_1) = 0;
                    *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                    *(int32_t*)((char*)(call_2_1) + 0x1c) = ((int32_t)(*(int32_t*)(x21)));
                    *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
                    *(int64_t*)(x23) = call_2_1;
                    x8 = (int64_t)(call_2_1);
                    x9 = (int64_t)(*(int64_t*)(local_18));
                    if (x9 != 0) {
                        local_18 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(local_20, x8);
                    local_28 = (int64_t)((local_28 + 1));
                }
                x21 = (int64_t)((x21 + 4));
            } while (x25 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("FallbackSavePCPVectorsAsDeltas") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("FallbackSavePCPVectorsAsDeltas");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        }
        x1 = (int64_t)(local_20);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 == x20) {
        } else {
            loc_12482e0: // loop header
            if (x1 != 0) {
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(x1);
                do {
                    x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x1c));
                    if (((int32_t)x8) >= ((int32_t)(x10))) {
                        if (((int32_t)x10) >= ((int32_t)x8)) goto loc_12482d4;
                        x9 = (int64_t)((x9 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (x9 != 0);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x21)));
                *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
                x21 = (int64_t)((x21 + 0x4));
                if (x21 != x20) goto loc_12482e0;
                goto loc_1248344;
            }
            sub_1254b64(arg0, x21);
            x1 = (int64_t)(local_20);
            goto loc_12482d4;
        }
        loc_1248344:
        auto call_23_1 = sub_12555f4(&local_18);
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_12482d4: // loop header
        x21 = (int64_t)((x21 + 4));
        if (x21 == x20) goto loc_1248344;
        goto loc_12482e0;
        // 0x1248184..0x12483c0: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x12483c0 (1420 bytes, 355 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12483c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x27 = (int64_t)(arg3);
        if (x9 > 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 5));
            x28 = (int64_t)(((int64_t)(x9) >> 5));
            if (x28 > ((int64_t)((x8 - x12)) >> 5)) {
                x9 = (int64_t)((x28 + ((int64_t)((x12 - x22)) >> 5)));
                if (((uint64_t)(x9) >> 59) != 0) goto loc_12488dc;
                x8 = (int64_t)((x8 - x22));
                if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_12486bc;
                x9 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 4)));
                if (x9 == 0) goto loc_12488c0;
                if (((uint64_t)(x9) >> 59) == 0) goto loc_12486c0;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_10 = (int64_t)((x12 - arg1));
            x8 = (int64_t)(((int64_t)((x12 - arg1)) >> 5));
            if (x28 > x8) {
                x22 = (int64_t)((arg2 + (x8 << 5)));
                x23 = (int64_t)(x12);
                if (x22 != arg3) {
                    local_20 = (int64_t)(x12);
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x22);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_12488d4;
                            x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                                x26 = (int64_t)((x23 + 0x1));
                                if (x24 != 0) goto loc_1248544;
                                goto loc_1248554;
                            }
                            auto call_16_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x23) + 0x8) = x24;
                            *(int64_t*)((char*)(x23) + 0x10) = call_16_1;
                            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                            x26 = (int64_t)(call_16_1);
                            x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            loc_1248544:
                            memcpy@plt(x26, x25, x24);
                            loc_1248554:
                            *(uint8_t*)((char*)(x26) + x24) = 0;
                            x12 = (int64_t)(local_20);
                        }
                        *(int32_t*)((char*)(x23) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)));
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                        x22 = (int64_t)((x22 + 32));
                        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    } while (x27 != x22);
                }
                if (local_10 < 1) {
                    loc_124889c:
                    return x19;
                }
                goto loc_1248594;
            }
            x23 = (int64_t)(x12);
            loc_1248594:
            x8 = (int64_t)((x23 - (arg1 + (x28 << 5))));
            x9 = (int64_t)((x23 - (x28 << 5)));
            if ((uint64_t)(x9) < (uint64_t)(x12)) {
                x10 = (int64_t)(x23);
                do {
                    *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(x9) + 0x8) = 0;
                    *(int64_t*)((char*)(x9) + 0x10) = 0;
                    *(int64_t*)(x9) = 0;
                    *(int32_t*)((char*)(x10) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x9 = (int64_t)((x9 + 0x20));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                } while ((uint64_t)(x9) < (uint64_t)(x12));
            }
            if (x8 != 0) {
                int64_t prev_x22_27 = x22;
                x22 = 0;
                x24 = (int64_t)((prev_x22_27 + ((local_18 + ((int64_t)(x8) >> 5)) << 5)));
                x25 = (int64_t)((-(((int64_t)(x8) >> 5) << 5)));
                do {
                    x8 = (int64_t)((x23 + x22));
                    x20 = (int64_t)(((x23 + x22) - 0x20));
                    if ((((int32_t)(*(uint8_t*)((x8 - 0x20)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) - 0x1f) = 0;
                        *(uint8_t*)(x20) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x10)) = 0;
                        *(int64_t*)((char*)(x8) - 0x18) = 0;
                    }
                    sub_5c4644(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x24 + x22)) - 0x10);
                    *(__int128*)(x20) = *(__int128*)((char*)((x24 + x22)) - 0x20);
                    *(int64_t*)((char*)((x24 + x22)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x22)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x22)) - 0x20) = 0;
                    *(int32_t*)((char*)((x23 + x22)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x24 + x22)) - 0x8)));
                    x22 = (int64_t)((x22 - 32));
                } while (x25 != x22);
            }
            if (arg2 != x27) {
                x20 = (int64_t)(arg1);
                do {
                    if (x21 != x20) {
                        auto v35_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                        sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v35_1);
                    }
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
                    x20 = (int64_t)((x20 + 32));
                    x21 = (int64_t)((x21 + 32));
                } while (x21 != x27);
            }
        }
        goto loc_124889c;
        loc_12486bc:
        x9 = 0x7ffffffffffffff;
        loc_12486c0:
        local_10 = (int64_t)(x9);
        auto call_39_1 = operator_new@plt((x9 << 5));
        x0 = (int64_t)(call_39_1);
        loc_12486cc: // loop header
        local_20 = (int64_t)(x0);
        x24 = (int64_t)((x0 + (x23 << 5)));
        if (arg2 != arg3) {
            x23 = (int64_t)(x24);
            do {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                    *(__int128*)(x23) = *(__int128*)(x21);
                } else {
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_12488cc;
                    x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        *(uint8_t*)(x23) = ((int32_t)((x25 << 1)));
                        x27 = (int64_t)((x23 + 0x1));
                        if (x25 != 0) goto loc_1248750;
                        goto loc_1248760;
                    }
                    auto call_48_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x23) + 0x8) = x25;
                    *(int64_t*)((char*)(x23) + 0x10) = call_48_1;
                    *(int64_t*)(x23) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
                    x27 = (int64_t)(call_48_1);
                    loc_1248750:
                    memcpy@plt(x27, x26, x25);
                    loc_1248760:
                    *(uint8_t*)((char*)(x27) + x25) = 0;
                }
                *(int32_t*)((char*)(x23) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
                x21 = (int64_t)((x21 + 32));
                x23 = (int64_t)((x23 + 32));
            } while (x27 != x21);
            x8 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1248790;
        }
        x8 = (int64_t)(x22);
        x23 = (int64_t)(x24);
        loc_1248790:
        x13 = (int64_t)(local_20);
        if (x8 != arg1) {
            x9 = (int64_t)(((local_18 - 1) - ((uint64_t)(((x22 + ((local_18 - 1) << 5)) - x8)) >> 5)));
            x10 = (int64_t)(((x13 + (local_18 << 5)) - 8));
            x11 = (int64_t)(arg1);
            do {
                *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(x11) - 0x10);
                *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)(x11) - 0x20);
                *(int64_t*)((char*)(x11) - 0x18) = 0;
                *(int64_t*)((char*)(x11) - 0x10) = 0;
                *(int64_t*)((char*)(x11) - 0x20) = 0;
                *(int32_t*)(x10) = ((int32_t)(*(int32_t*)((char*)(x11) - 0x8)));
                x10 = (int64_t)((x10 - 0x20));
                x11 = (int64_t)((x11 - 32));
            } while (x8 != x11);
            x8 = (int64_t)((x13 + (x9 << 5)));
            goto loc_12487f4;
        }
        x8 = (int64_t)(x24);
        loc_12487f4:
        x9 = (int64_t)((x13 + (local_10 << 5)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x10 != arg1) {
            x11 = (int64_t)((((uint64_t)(((x10 + ((~local_18) << 5)) - x22)) >> 5) + 1));
            x12 = (int64_t)(x23);
            do {
                *(int64_t*)((char*)(x12) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                *(__int128*)(x12) = *(__int128*)(x19);
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
                *(int64_t*)(x19) = 0;
                *(int32_t*)((char*)(x12) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x18)));
                x12 = (int64_t)((x12 + 32));
                x19 = (int64_t)((x19 + 0x20));
            } while (x19 != x10);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)((x23 + (x11 << 5)));
        }
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = x9;
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x19 != x21) {
            x20 = (int64_t)(x19);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x19) - 0x10));
                }
                x19 = (int64_t)(x20);
            } while (x21 != x19);
        }
        if (x21 != 0) {
            operator_delete@plt(x21);
        }
        x19 = (int64_t)(x24);
        goto loc_124889c;
        loc_12488c0:
        local_10 = 0;
        x0 = 0;
        goto loc_12486cc;
        loc_12488cc:
        throw_length_error_0x5ac64c(x23);
        loc_12488d4:
        throw_length_error_0x5ac64c(x23);
        loc_12488dc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12483c0..0x124894c: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 85 basic blocks (1 unwind)
    }

    // helper @ 0x124894c (1420 bytes, 355 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124894c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x27 = (int64_t)(arg3);
        if (x9 > 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 5));
            x28 = (int64_t)(((int64_t)(x9) >> 5));
            if (x28 > ((int64_t)((x8 - x12)) >> 5)) {
                x9 = (int64_t)((x28 + ((int64_t)((x12 - x22)) >> 5)));
                if (((uint64_t)(x9) >> 59) != 0) goto loc_1248e68;
                x8 = (int64_t)((x8 - x22));
                if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_1248c48;
                x9 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 4)));
                if (x9 == 0) goto loc_1248e4c;
                if (((uint64_t)(x9) >> 59) == 0) goto loc_1248c4c;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_10 = (int64_t)((x12 - arg1));
            x8 = (int64_t)(((int64_t)((x12 - arg1)) >> 5));
            if (x28 > x8) {
                x22 = (int64_t)((arg2 + (x8 << 5)));
                x23 = (int64_t)(x12);
                if (x22 != arg3) {
                    local_20 = (int64_t)(x12);
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x22);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1248e60;
                            x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                                x26 = (int64_t)((x23 + 0x1));
                                if (x24 != 0) goto loc_1248ad0;
                                goto loc_1248ae0;
                            }
                            auto call_16_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x23) + 0x8) = x24;
                            *(int64_t*)((char*)(x23) + 0x10) = call_16_1;
                            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                            x26 = (int64_t)(call_16_1);
                            x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            loc_1248ad0:
                            memcpy@plt(x26, x25, x24);
                            loc_1248ae0:
                            *(uint8_t*)((char*)(x26) + x24) = 0;
                            x12 = (int64_t)(local_20);
                        }
                        *(int32_t*)((char*)(x23) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)));
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                        x22 = (int64_t)((x22 + 32));
                        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    } while (x27 != x22);
                }
                if (local_10 < 1) {
                    loc_1248e28:
                    return x19;
                }
                goto loc_1248b20;
            }
            x23 = (int64_t)(x12);
            loc_1248b20:
            x8 = (int64_t)((x23 - (arg1 + (x28 << 5))));
            x9 = (int64_t)((x23 - (x28 << 5)));
            if ((uint64_t)(x9) < (uint64_t)(x12)) {
                x10 = (int64_t)(x23);
                do {
                    *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(x9) + 0x8) = 0;
                    *(int64_t*)((char*)(x9) + 0x10) = 0;
                    *(int64_t*)(x9) = 0;
                    *(int32_t*)((char*)(x10) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x9 = (int64_t)((x9 + 0x20));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                } while ((uint64_t)(x9) < (uint64_t)(x12));
            }
            if (x8 != 0) {
                int64_t prev_x22_27 = x22;
                x22 = 0;
                x24 = (int64_t)((prev_x22_27 + ((local_18 + ((int64_t)(x8) >> 5)) << 5)));
                x25 = (int64_t)((-(((int64_t)(x8) >> 5) << 5)));
                do {
                    x8 = (int64_t)((x23 + x22));
                    x20 = (int64_t)(((x23 + x22) - 0x20));
                    if ((((int32_t)(*(uint8_t*)((x8 - 0x20)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) - 0x1f) = 0;
                        *(uint8_t*)(x20) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x10)) = 0;
                        *(int64_t*)((char*)(x8) - 0x18) = 0;
                    }
                    sub_5c4644(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x24 + x22)) - 0x10);
                    *(__int128*)(x20) = *(__int128*)((char*)((x24 + x22)) - 0x20);
                    *(int64_t*)((char*)((x24 + x22)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x22)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x22)) - 0x20) = 0;
                    *(int32_t*)((char*)((x23 + x22)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x24 + x22)) - 0x8)));
                    x22 = (int64_t)((x22 - 32));
                } while (x25 != x22);
            }
            if (arg2 != x27) {
                x20 = (int64_t)(arg1);
                do {
                    if (x21 != x20) {
                        auto v35_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                        sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v35_1);
                    }
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
                    x20 = (int64_t)((x20 + 32));
                    x21 = (int64_t)((x21 + 32));
                } while (x21 != x27);
            }
        }
        goto loc_1248e28;
        loc_1248c48:
        x9 = 0x7ffffffffffffff;
        loc_1248c4c:
        local_10 = (int64_t)(x9);
        auto call_39_1 = operator_new@plt((x9 << 5));
        x0 = (int64_t)(call_39_1);
        loc_1248c58: // loop header
        local_20 = (int64_t)(x0);
        x24 = (int64_t)((x0 + (x23 << 5)));
        if (arg2 != arg3) {
            x23 = (int64_t)(x24);
            do {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                    *(__int128*)(x23) = *(__int128*)(x21);
                } else {
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1248e58;
                    x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        *(uint8_t*)(x23) = ((int32_t)((x25 << 1)));
                        x27 = (int64_t)((x23 + 0x1));
                        if (x25 != 0) goto loc_1248cdc;
                        goto loc_1248cec;
                    }
                    auto call_48_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x23) + 0x8) = x25;
                    *(int64_t*)((char*)(x23) + 0x10) = call_48_1;
                    *(int64_t*)(x23) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
                    x27 = (int64_t)(call_48_1);
                    loc_1248cdc:
                    memcpy@plt(x27, x26, x25);
                    loc_1248cec:
                    *(uint8_t*)((char*)(x27) + x25) = 0;
                }
                *(int32_t*)((char*)(x23) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
                x21 = (int64_t)((x21 + 32));
                x23 = (int64_t)((x23 + 32));
            } while (x27 != x21);
            x8 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1248d1c;
        }
        x8 = (int64_t)(x22);
        x23 = (int64_t)(x24);
        loc_1248d1c:
        x13 = (int64_t)(local_20);
        if (x8 != arg1) {
            x9 = (int64_t)(((local_18 - 1) - ((uint64_t)(((x22 + ((local_18 - 1) << 5)) - x8)) >> 5)));
            x10 = (int64_t)(((x13 + (local_18 << 5)) - 8));
            x11 = (int64_t)(arg1);
            do {
                *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(x11) - 0x10);
                *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)(x11) - 0x20);
                *(int64_t*)((char*)(x11) - 0x18) = 0;
                *(int64_t*)((char*)(x11) - 0x10) = 0;
                *(int64_t*)((char*)(x11) - 0x20) = 0;
                *(int32_t*)(x10) = ((int32_t)(*(int32_t*)((char*)(x11) - 0x8)));
                x10 = (int64_t)((x10 - 0x20));
                x11 = (int64_t)((x11 - 32));
            } while (x8 != x11);
            x8 = (int64_t)((x13 + (x9 << 5)));
            goto loc_1248d80;
        }
        x8 = (int64_t)(x24);
        loc_1248d80:
        x9 = (int64_t)((x13 + (local_10 << 5)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x10 != arg1) {
            x11 = (int64_t)((((uint64_t)(((x10 + ((~local_18) << 5)) - x22)) >> 5) + 1));
            x12 = (int64_t)(x23);
            do {
                *(int64_t*)((char*)(x12) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                *(__int128*)(x12) = *(__int128*)(x19);
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
                *(int64_t*)(x19) = 0;
                *(int32_t*)((char*)(x12) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x18)));
                x12 = (int64_t)((x12 + 32));
                x19 = (int64_t)((x19 + 0x20));
            } while (x19 != x10);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)((x23 + (x11 << 5)));
        }
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = x9;
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x19 != x21) {
            x20 = (int64_t)(x19);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x19) - 0x10));
                }
                x19 = (int64_t)(x20);
            } while (x21 != x19);
        }
        if (x21 != 0) {
            operator_delete@plt(x21);
        }
        x19 = (int64_t)(x24);
        goto loc_1248e28;
        loc_1248e4c:
        local_10 = 0;
        x0 = 0;
        goto loc_1248c58;
        loc_1248e58:
        throw_length_error_0x5ac64c(x23);
        loc_1248e60:
        throw_length_error_0x5ac64c(x23);
        loc_1248e68:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124894c..0x1248ed8: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 85 basic blocks (1 unwind)
    }

    // helper @ 0x1248ed8 (356 bytes, 89 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1248ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x21 = (int64_t)(v0_1);
        if (((x8) & 1) == 0) {
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
            auto call_4_1 = memcmp@plt();
            if (((int32_t)(call_4_1)) != 0) goto loc_1249020;
        }
        if (x22 == x21) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)))) {
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c)))) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) == ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20)))) {
                        if (((int32_t)(*(uint16_t*)((char*)(arg1) + 0x22))) == ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) {
                            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x30) - *(int64_t*)((char*)(arg1) + 0x28))) >> 2));
                            x11 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x30) - *(int64_t*)((char*)(arg1) + 0x28)));
                            x12 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28)));
                            if (((int64_t)((*(int64_t*)((char*)(arg1) + 0x30) - x8)) >> 2) == ((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - x9)) >> 2)) {
                                if (*(int64_t*)((char*)(arg1) + 0x40) == *(int64_t*)((char*)(arg0) + 0x40)) {
                                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))) {
                                        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4c))) == ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4c)))) {
                                            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4d))) == ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4d)))) {
                                                if (x12 == 0) goto loc_1249034;
                                                if (x11 == 0) goto loc_1249020;
                                                x11 = 0;
                                                loc_1248fe4: // loop header
                                                x12 = (int64_t)(*(int32_t*)((char*)(x9) + (x11 << 2)));
                                                x13 = 0;
                                                do {
                                                    if (((int32_t)(*(int32_t*)((char*)(x8) + (x13 << 2)))) == ((int32_t)x12)) goto loc_124900c;
                                                    x0 = 0;
                                                    x13 = (int64_t)((x13 + 1));
                                                } while ((uint64_t)(x13) < (uint64_t)(x10));
                                                goto loc_1249024;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_1249020:
        x0 = 0;
        loc_1249024: // loop header
        return x0;
        loc_124900c:
        bool cond_22 = ((uint64_t)((x11 + 1)) < (uint64_t)(x10));
        x0 = 1;
        x11 = (int64_t)((x11 + 1));
        if (cond_22) goto loc_1248fe4;
        goto loc_1249024;
        loc_1249034:
        x0 = 1;
        goto loc_1249024;
        // 0x1248ed8..0x124903c: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x124903c (876 bytes, 219 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124903c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        if (x9 >= 1) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x4ec4ec4ec4ec4ec5);
            x8 = 0x4ec4ec4ec4ec4ec5;
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x28 = (int64_t)((((int64_t)(x9) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((((int64_t)(x9) >> 3) * x8) > v1_1) {
                x9 = (int64_t)((x28 + (((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5)));
                x11 = 0x4ec4ec4ec4ec4ec5;
                x26 = (int64_t)(*(int64_t*)(arg0));
                x27 = 0x276276276276276;
                if ((uint64_t)(x9) > (uint64_t)(x27)) goto loc_1249384;
                int64_t prev_x8_3 = x8;
                x8 = (int64_t)((arg0 + 16));
                x10 = (int64_t)((((int64_t)((x10 - x26)) >> 3) * x11));
                x23 = (int64_t)((((int64_t)((arg1 - x26)) >> 3) * prev_x8_3));
                if ((uint64_t)(x10) >= (uint64_t)(0x13b13b13b13b13b)) goto loc_124927c;
                local_18 = 0;
                local_20 = (int64_t)(x8);
                x24 = (int64_t)((sp + 24));
                x27 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x9)) ? x9 : (x10 << 1)));
                if (x27 != 0) goto loc_1249288;
                x0 = 0;
                goto loc_1249294;
            }
            x8 = (int64_t)((((int64_t)((x23 - arg1)) >> 3) * 0x4ec4ec4ec4ec4ec5));
            x26 = (int64_t)(arg3);
            x27 = (int64_t)((x23 - arg1));
            if (x28 > x8) {
                x26 = (int64_t)((arg2 + (x8 * 104)));
                if (x26 != arg3) {
                    x0 = (int64_t)(x23);
                    x24 = (int64_t)(x26);
                    do {
                        sub_8200bc(x0, x24);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
                        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
                        x24 = (int64_t)((x24 + 104));
                    } while (arg3 != x24);
                }
                if (x27 < 1) goto loc_1249244;
            }
            sub_1255640(arg0, arg1, x23, (arg1 + (x28 * 104)));
            x22 = (int64_t)((x26 - arg2));
            if (x22 != 0) {
                x23 = 0;
                do {
                    if (arg2 != arg1) {
                        auto v14_1 = (((((int32_t)(*(uint8_t*)((arg2 + x23)))) & 1) != 0) ? *(int64_t*)((char*)((arg2 + x23)) + 0x10) : ((arg2 + x23) + 1));
                        auto v14_2 = (((((int32_t)(*(uint8_t*)((arg2 + x23)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg2 + x23))) >> 1) : *(int64_t*)((char*)((arg2 + x23)) + 0x8));
                        sub_5afa28((arg1 + x23), v14_1, v14_2);
                        *(int32_t*)((char*)((arg1 + x23)) + 0x20) = ((int32_t)(*(int32_t*)((char*)((arg2 + x23)) + 0x20)));
                        *(int64_t*)((char*)((arg1 + x23)) + 0x18) = *(int64_t*)((char*)((arg2 + x23)) + 0x18);
                        sub_7c3464(((arg1 + x23) + 40), *(int64_t*)((char*)((arg2 + x23)) + 0x28), *(int64_t*)((char*)((arg2 + x23)) + 0x30));
                        *(int64_t*)((char*)((arg1 + x23)) + 0x46) = *(int64_t*)((char*)((arg2 + x23)) + 0x46);
                        *(int64_t*)((char*)((arg1 + x23)) + 0x40) = *(int64_t*)((char*)((arg2 + x23)) + 0x40);
                        sub_9f560c(((arg1 + x23) + 80), *(int64_t*)((char*)((arg2 + x23)) + 0x50), *(int64_t*)((char*)((arg2 + x23)) + 0x58));
                    }
                    x23 = (int64_t)((x23 + 104));
                } while (x22 != x23);
            }
        }
        loc_1249244:
        x23 = (int64_t)(arg1);
        loc_1249248: // loop header
        return x23;
        loc_124927c:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x24 = (int64_t)((sp + 24));
        loc_1249288:
        auto call_20_1 = operator_new@plt((x27 * 104));
        x0 = (int64_t)(call_20_1);
        loc_1249294:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x23 * 104)));
        x23 = (int64_t)((x0 + (x23 * 104)));
        if (arg2 != arg3) {
            do {
                sub_8200bc(x23, x21);
                x21 = (int64_t)((x21 + 104));
                x23 = (int64_t)((local_10 + 104));
            } while (arg3 != x21);
            x26 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)(x23);
        if (x26 != arg1) {
            x8 = (int64_t)(x23);
            x21 = (int64_t)(arg1);
            do {
                sub_8200bc((x8 - 104), (x21 - 104));
                local_8 = (int64_t)((local_8 - 104));
                x8 = (int64_t)((local_8 - 104));
                x21 = (int64_t)((x21 - 104));
            } while (x26 != x21);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != arg1) {
            x0 = (int64_t)(local_10);
            do {
                sub_8200bc(x0, x19);
                local_10 = (int64_t)((local_10 + 104));
                x0 = (int64_t)((local_10 + 104));
                x19 = (int64_t)((x19 + 104));
            } while (x21 != x19);
            x8 = (int64_t)(local_8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_1249354;
        }
        x0 = (int64_t)(local_10);
        loc_1249354:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x0;
        local_8 = (int64_t)(*(int64_t*)(arg0));
        local_10 = (int64_t)(x21);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x24);
        *(int64_t*)(x24) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(*(int64_t*)(arg0));
        sub_124fdec(sp);
        goto loc_1249248;
        loc_1249384:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124903c..0x12493a8: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // helper @ 0x12493a8 (572 bytes, 143 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12493a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x25) {
            do {
                auto call_1_1 = sub_125574c(&local_18, x22, sp, &local_30, x21);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x23) == 0) {
                    auto call_2_1 = operator_new@plt(32);
                    *(int64_t*)(call_2_1) = 0;
                    *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                    *(int32_t*)((char*)(call_2_1) + 0x1c) = ((int32_t)(*(int32_t*)(x21)));
                    *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
                    *(int64_t*)(x23) = call_2_1;
                    x8 = (int64_t)(call_2_1);
                    x9 = (int64_t)(*(int64_t*)(local_18));
                    if (x9 != 0) {
                        local_18 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(local_20, x8);
                    local_28 = (int64_t)((local_28 + 1));
                }
                x21 = (int64_t)((x21 + 4));
            } while (x25 != x21);
        }
        auto call_6_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("FallbackSavePCPVectorsAsDeltas") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("FallbackSavePCPVectorsAsDeltas");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, sp);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        }
        x1 = (int64_t)(local_20);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 == x20) {
        } else {
            loc_1249504: // loop header
            if (x1 != 0) {
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(x1);
                do {
                    x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x1c));
                    if (((int32_t)x8) >= ((int32_t)(x10))) {
                        if (((int32_t)x10) >= ((int32_t)x8)) goto loc_12494f8;
                        x9 = (int64_t)((x9 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (x9 != 0);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x21)));
                *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
                x21 = (int64_t)((x21 + 0x4));
                if (x21 != x20) goto loc_1249504;
                goto loc_1249568;
            }
            sub_1254a20(arg0, x21);
            x1 = (int64_t)(local_20);
            goto loc_12494f8;
        }
        loc_1249568:
        auto call_23_1 = sub_1255928(&local_18);
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_12494f8: // loop header
        x21 = (int64_t)((x21 + 4));
        if (x21 == x20) goto loc_1249568;
        goto loc_1249504;
        // 0x12493a8..0x12495e4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x12495e4 (1076 bytes, 269 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12495e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        local_48 = 0;
        local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(arg1));
        x12 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(arg1);
        if (x12 != x8) {
            x21 = (int64_t)(((char*)(&local_10) + 16));
            x25 = 0xaaaaaaaaaaaaaaab;
            x26 = 0;
            x27 = 48;
            x28 = 0x100000000;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x360));
                x11 = (int64_t)((x8 + (x26 * x27)));
                x15 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x368) - *(int64_t*)((char*)(arg0) + 0x360)));
                if ((*(int64_t*)((char*)(arg0) + 0x368) - x9) != 0) {
                    x10 = 0;
                    x13 = (int64_t)(*(int32_t*)(x11));
                    x14 = 0;
                    x15 = (int64_t)((((int64_t)(x15) >> 4) * x25));
                    x16 = (int64_t)(x9);
                    do {
                        if (((int32_t)(*(int32_t*)(x16))) == ((int32_t)x13)) goto loc_1249674;
                        x10 = (int64_t)((x10 + 1));
                        x14 = (int64_t)((x14 + x28));
                        x16 = (int64_t)((x16 + 48));
                    } while ((uint64_t)(x15) > (uint64_t)(x10));
                }
                x10 = 0xffffffffffffffff;
                loc_1249764:
                x12 = 1;
                loc_1249768:
                *(int64_t*)(x21) = 0;
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                local_18 = 0;
                local_10 = (int64_t)(((int32_t)(*(int32_t*)(x11))));
                x11 = (int64_t)(*(int32_t*)((char*)((x8 + (x26 * x27))) + 0x4));
                x13 = 0;
                if ((((int32_t)x12) & 1) == 0) {
                    auto v21_1 = *(int32_t*)((char*)((x9 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(((int32_t)x27))))) + 0x4);
                    x13 = (int64_t)(v21_1);
                }
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x27))) + 0x8))));
                x9 = (int64_t)(((x8 + (x26 * x27)) + 16));
                if (x21 != x9) {
                    sub_7c3464(x21, *(int64_t*)(x9), *(int64_t*)((char*)((x8 + (x26 * x27))) + 0x18));
                }
                if (x23 == x8) goto loc_124965c;
                *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)(local_18));
                *(int64_t*)((char*)(x23) + 0x18) = 0;
                *(int64_t*)((char*)(x23) + 0x20) = 0;
                *(int64_t*)(x23) = local_10;
                *(int64_t*)((x23 + 0x10)) = 0;
                x0 = (int64_t)((local_10 - x22));
                x25 = (int64_t)((x23 + 0x10));
                if (x0 != 0) {
                    x22 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x22) >> 62) != 0) goto loc_1249974;
                    auto call_27_1 = operator_new@plt(x0);
                    *(int64_t*)((char*)(x23) + 0x10) = call_27_1;
                    *(int64_t*)((char*)(x23) + 0x18) = call_27_1;
                    *(int64_t*)((char*)(x23) + 0x20) = (call_27_1 + (x22 << 2));
                    x24 = (int64_t)(call_27_1);
                    x25 = (int64_t)(((call_27_1 + (x22 << 2)) - x22));
                    if (((x24 + (x22 << 2)) - x22) >= 1) {
                        memcpy@plt(x24, x22, x25);
                        *(int64_t*)((char*)(x23) + 0x18) = (x24 + x25);
                    }
                }
                *(int64_t*)((char*)(x23) + 0x28) = local_38;
                local_48 = (int64_t)((local_48 + 48));
                x25 = 0xaaaaaaaaaaaaaaab;
                if (x22 != 0) {
                    loc_124987c:
                    operator_delete@plt(x22);
                }
                loc_1249888:
                x8 = (int64_t)(*(int64_t*)(x20));
                x12 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                loc_124988c:
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)((((int64_t)((x12 - x8)) >> 4) * x25)) > (uint64_t)(x26));
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x368));
        x20 = (int64_t)((arg0 + 864));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x360));
        if (x8 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                x22 = (int64_t)((x8 - 48));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x18) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
            x1 = (int64_t)(*(int64_t*)(x20));
            goto loc_12498e4;
        }
        x1 = (int64_t)(x21);
        loc_12498e4:
        *(int64_t*)((char*)(arg0) + 0x368) = x21;
        auto call_40_1 = sub_124baf4(x20, x1, local_40, local_48);
        x0 = (int64_t)(call_40_1);
        if (arg0 != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != arg0) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                    x20 = (int64_t)((x8 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_40);
                goto loc_1249934;
            }
            x0 = (int64_t)(arg0);
            loc_1249934:
            auto call_47_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_47_1);
        }
        return x0;
        loc_124965c: // loop header
        sub_12564f0(&local_40, &local_10);
        if (x22 == 0) {
            goto loc_1249888;
        }
        goto loc_124987c;
        loc_1249674: // loop header
        if ((((int32_t)x10) & (1ULL << 31)) == 0) {
            x14 = (int64_t)(((int64_t)(x14) >> 32));
            if (((int32_t)(*(int32_t*)((char*)(x9) + (x14 * x27)))) == ((int32_t)x13)) {
                if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x27))) + 0x4))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x27))) + 0x4)))) {
                    if (((int32_t)(*(int32_t*)((char*)((x9 + (x14 * x27))) + 0x8))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x27))) + 0x8)))) {
                        bool cond_8 = ((*(int64_t*)((char*)((x8 + (x26 * x27))) + 0x18) - *(int64_t*)((char*)((x8 + (x26 * x27))) + 0x10)) != (*(int64_t*)((char*)((x9 + (x14 * x27))) + 0x18) - *(int64_t*)((char*)((x9 + (x14 * x27))) + 0x10)));
                        x13 = (int64_t)(*(int64_t*)((char*)((x8 + (x26 * x27))) + 0x10));
                        int64_t prev_x14_8 = x14;
                        x14 = (int64_t)(*(int64_t*)((char*)((x8 + (x26 * x27))) + 0x18));
                        x15 = (int64_t)(*(int64_t*)((char*)((x9 + (prev_x14_8 * x27))) + 0x10));
                        if (!cond_8) {
                            if (x13 == x14) goto loc_124988c;
                            loc_12496e4: // loop header
                            if (((int32_t)(*(int32_t*)(x13))) == ((int32_t)(*(int32_t*)(x15)))) {
                                x13 = (int64_t)((x13 + 4));
                                x15 = (int64_t)((x15 + 4));
                                if (x14 != x13) goto loc_12496e4;
                                goto loc_124988c;
                            }
                        }
                    }
                }
            }
            x12 = 0;
            goto loc_1249768;
        }
        goto loc_1249764;
        loc_1249974:
        throw_length_error_0x5ac8b8(x25);
        // 0x12495e4..0x1249a18: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 29 stack-frame save/restore/adjust; 69 basic blocks (3 unwind)
    }

    // helper @ 0x1249a18 (1196 bytes, 299 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1249a18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x16 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg1));
        x21 = 0;
        x22 = 0;
        x23 = (int64_t)(__tp_idr_el0());
        if (x8 == x9) {
            x9 = (int64_t)(x8);
        } else {
            x8 = (int64_t)(x9);
            x16 = 0xcccccccccccccccd;
            x25 = 40;
            x26 = 0;
            x27 = 0;
            x28 = 0x100000000;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x378));
                x13 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x380) - *(int64_t*)((char*)(arg0) + 0x378)));
                x24 = (int64_t)((x8 + (x26 * x25)));
                if ((*(int64_t*)((char*)(arg0) + 0x380) - x9) != 0) {
                    x10 = (int64_t)(*(int32_t*)((char*)(x24) + 0x10));
                    x11 = 0;
                    x12 = 0;
                    x13 = (int64_t)((((int64_t)(x13) >> 3) * x16));
                    x14 = (int64_t)((x9 + 16));
                    loc_1249ac8: // loop header
                    if (((int32_t)(*(int32_t*)(x14))) != ((int32_t)x10)) {
                        x11 = (int64_t)((x11 + x28));
                        x12 = (int64_t)((x12 + 1));
                        x14 = (int64_t)((x14 + 40));
                        if ((uint64_t)(x13) > (uint64_t)(x12)) goto loc_1249ac8;
                        goto loc_1249b78;
                    }
                    if ((((int32_t)x12) & (1ULL << 31)) == 0) {
                        x11 = (int64_t)(((int64_t)(x11) >> 32));
                        if (((int32_t)(*(int32_t*)((char*)(x9) + (x11 * x25)))) == ((int32_t)(*(int32_t*)(x24)))) {
                            if (*(int64_t*)((char*)((x9 + (x11 * x25))) + 0x8) == *(int64_t*)((char*)((x8 + (x26 * x25))) + 0x8)) {
                                if (((int32_t)(*(int32_t*)((char*)((x9 + (x11 * x25))) + 0x10))) == ((int32_t)x10)) {
                                    if (((int32_t)(*(int32_t*)((char*)((x9 + (x11 * x25))) + 0x14))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x25))) + 0x14)))) {
                                        if (((int32_t)(*(int32_t*)((char*)((x9 + (x11 * x25))) + 0x18))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x25))) + 0x18)))) {
                                            if (((int32_t)(*(int32_t*)((char*)((x9 + (x11 * x25))) + 0x1c))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x25))) + 0x1c)))) goto loc_1249c68;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                loc_1249b78:
                if (x21 != x27) {
                    *(int64_t*)((char*)(x21) + 0x20) = *(int64_t*)((char*)(x24) + 0x20);
                    *(__int128*)((char*)(x21) + 0x10) = *(__int128*)((char*)(x24) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x24);
                    x21 = (int64_t)((x21 + 0x28));
                } else {
                    x8 = (int64_t)(((((int64_t)((x27 - x22)) >> 3) * x16) + 1));
                    x21 = (int64_t)((((int64_t)((x27 - x22)) >> 3) * x16));
                    x23 = (int64_t)((x27 - x22));
                    if ((uint64_t)(x8) > (uint64_t)(0x666666666666666)) goto loc_1249e84;
                    x27 = 0x666666666666666;
                    if ((uint64_t)(x21) < (uint64_t)(0x333333333333333)) {
                        x27 = (int64_t)((((uint64_t)((x21 << 1)) < (uint64_t)(x8)) ? x8 : (x21 << 1)));
                        if (x27 == 0) goto loc_1249a90;
                    }
                    auto call_21_1 = operator_new@plt(((x27 + (x27 << 2)) << 3));
                    x0 = (int64_t)(call_21_1);
                    loc_1249bf4:
                    *(int64_t*)((char*)((x0 + (x21 * x25))) + 0x20) = *(int64_t*)((char*)(x24) + 0x20);
                    auto v22_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0x9999999999999999) >> 64))) >> 4);
                    *(__int128*)((char*)((x0 + (x21 * x25))) + 0x10) = *(__int128*)((char*)(x24) + 0x10);
                    auto v22_2 = (v22_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0x9999999999999999) >> 64))) >> 63));
                    *(__int128*)((x0 + (x21 * x25))) = *(__int128*)(x24);
                    int64_t prev_x21_22 = x21;
                    x21 = (int64_t)(((x0 + (x21 * x25)) + 40));
                    x24 = (int64_t)(((x0 + (prev_x21_22 * x25)) + (v22_2 * x25)));
                    x27 = (int64_t)((x0 + (x27 * x25)));
                    if (x23 >= 1) {
                        memcpy@plt(x24, x22, x23);
                    }
                    if (x22 != 0) {
                        operator_delete@plt(x22);
                    }
                    x16 = 0xcccccccccccccccd;
                    x22 = (int64_t)(x24);
                }
                loc_1249c68:
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x16)) > (uint64_t)(x26));
        }
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x380));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x378));
        if (x1 != x10) {
            x1 = (int64_t)(x10);
            x25 = 0;
            x26 = 0xcccccccccccccccd;
            x28 = 40;
            loc_1249cb4:
            x0 = (int64_t)((x1 + (x25 * x28)));
            x11 = (int64_t)((x9 - x8));
            if (x11 != 0) {
                x8 = (int64_t)((x8 + 16));
                x9 = 0;
                x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x10));
                x11 = (int64_t)((((int64_t)(x11) >> 3) * x26));
                loc_1249cd4: // loop header
                if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x10)) {
                    x8 = (int64_t)((x8 + 40));
                    x9 = (int64_t)((x9 + 1));
                    if ((uint64_t)(x11) > (uint64_t)(x9)) goto loc_1249cd4;
                    goto loc_1249cf8;
                }
                if ((((int32_t)x9) & (1ULL << 31)) == 0) goto loc_1249e00;
            }
            loc_1249cf8:
            sub_8e80dc();
            x8 = (int64_t)(local_18);
            x9 = (int64_t)(local_20);
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x378) + (x25 * x28)));
            if (x8 != x9) {
                *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(x21) + 0x20);
                *(__int128*)((char*)(x8) + 0x10) = *(__int128*)((char*)(x21) + 0x10);
                *(__int128*)(x8) = *(__int128*)(x21);
                x21 = (int64_t)((x8 + 40));
            } else {
                int64_t prev_x8_40 = x8;
                x8 = (int64_t)(((((int64_t)((x8 - x22)) >> 3) * x26) + 1));
                x23 = (int64_t)((prev_x8_40 - x22));
                x24 = (int64_t)((((int64_t)((prev_x8_40 - x22)) >> 3) * x26));
                if ((uint64_t)(x8) > (uint64_t)(0x666666666666666)) goto loc_1249e8c;
                x9 = (int64_t)((((int64_t)((x9 - x22)) >> 3) * x26));
                x27 = 0x666666666666666;
                if ((uint64_t)(x9) < (uint64_t)(0x333333333333333)) {
                    x27 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                    if (x27 == 0) goto loc_1249e24;
                }
                auto call_43_1 = operator_new@plt(((x27 + (x27 << 2)) << 3));
                x0 = (int64_t)(call_43_1);
                loc_1249d98: // loop header
                *(int64_t*)((char*)((x0 + (x24 * x28))) + 0x20) = *(int64_t*)((char*)(x21) + 0x20);
                auto v44_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0x9999999999999999) >> 64))) >> 4);
                *(__int128*)((char*)((x0 + (x24 * x28))) + 0x10) = *(__int128*)((char*)(x21) + 0x10);
                auto v44_2 = (v44_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0x9999999999999999) >> 64))) >> 63));
                *(__int128*)((x0 + (x24 * x28))) = *(__int128*)(x21);
                x21 = (int64_t)(((x0 + (x24 * x28)) + 40));
                x24 = (int64_t)(((x0 + (x24 * x28)) + (v44_2 * x28)));
                if (x23 >= 1) {
                    memcpy@plt(x24, x22, x23);
                }
                if (x22 != 0) {
                    operator_delete@plt(x22);
                }
            }
            loc_1249e00:
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x378));
            x25 = (int64_t)((x25 + 1));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x380) - x1)) >> 3) * x26)) > (uint64_t)(x25)) goto loc_1249cb0;
        }
        *(int64_t*)((char*)(arg0) + 0x380) = x1;
        sub_124c040((arg0 + 888), x1, x22, x21);
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_53_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_53_1);
        }
        return x0;
        loc_1249a90: // loop header
        x0 = 0;
        goto loc_1249bf4;
        loc_1249cb0: // loop header
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        goto loc_1249cb4;
        loc_1249e24:
        x0 = 0;
        goto loc_1249d98;
        loc_1249e84:
        throw_length_error_0x5ac8b8(&local_10);
        loc_1249e8c:
        throw_length_error_0x5ac8b8(&local_10);
        // 0x1249a18..0x1249ec4: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 25 stack-frame save/restore/adjust; 65 basic blocks (3 unwind)
    }

    // helper @ 0x1249ec4 (488 bytes, 122 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1249ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x9 == x8) {
            x19 = (int64_t)((x0 + 912));
            x22 = (int64_t)((x0 + 920));
        } else {
            x19 = (int64_t)((x0 + 912));
            x22 = (int64_t)((x0 + 920));
            x23 = 0;
            x24 = 0x100000000;
            do {
                x10 = (int64_t)(*(int64_t*)(x19));
                x13 = (int64_t)((*(int64_t*)(x22) - *(int64_t*)(x19)));
                if ((*(int64_t*)(x22) - x10) != 0) {
                    x11 = 0;
                    x12 = (int64_t)(*(int32_t*)((char*)(x8) + (x23 << 3)));
                    x13 = (int64_t)(((int64_t)(x13) >> 3));
                    x14 = (int64_t)(x10);
                    x25 = 0;
                    do {
                        if (((int32_t)(*(int32_t*)(x14))) == ((int32_t)x12)) goto loc_1249f2c;
                        x11 = (int64_t)((x11 + x24));
                        x14 = (int64_t)((x14 + 8));
                        x25 = (int64_t)((x25 + 1));
                    } while ((uint64_t)(x13) > (uint64_t)(x25));
                }
                x25 = 0xffffffffffffffff;
                loc_1249fb0:
                x26 = 1;
                loc_1249fb4:
                sub_8e8490(&local_8);
                local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(arg1) + (x23 << 3))))));
                x8 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)(arg1) + (x23 << 3))) + 0x4));
                if ((((int32_t)x26) & 1) != 0) {
                    x9 = 0;
                } else {
                    x9 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)(x19) + ((int64_t)((x25 << 32)) >> 29))) + 0x4));
                }
                x10 = (int64_t)(local_18);
                if (x10 != local_20) {
                    *(int64_t*)(x10) = local_8;
                    local_18 = (int64_t)((local_18 + 8));
                } else {
                    sub_11a42e4(&local_10, &local_8);
                }
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                loc_124a024:
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x23));
        }
        *(int64_t*)(x22) = *(int64_t*)(x19);
        sub_124c2fc(x19, *(int64_t*)(x19));
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        loc_1249f2c: // loop header
        if ((((int32_t)x25) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x10) + ((int64_t)(x11) >> 29)))) == ((int32_t)x12)) {
                if (((int32_t)(*(int32_t*)((char*)((x10 + (((int64_t)(x11) >> 32) << 3))) + 0x4))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x23 << 3))) + 0x4)))) goto loc_124a024;
            }
            x26 = 0;
            goto loc_1249fb4;
        }
        goto loc_1249fb0;
        // 0x1249ec4..0x124a0ac: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x124a0ac (824 bytes, 206 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124a0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x27) {
            local_8 = (int64_t)(((char*)(&local_18) + 16));
            x22 = (int64_t)(((char*)(&local_40) + 16));
            do {
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x8))));
                sub_8a4304(x22, (x20 + 16));
                x23 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)((x20 + 16));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x25 != x23) {
                    x8 = (int64_t)(local_48);
                    loc_124a144: // loop header
                    if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x23) + 0x8)))) {
                        x23 = (int64_t)((x23 + 40));
                        if (x25 != x23) goto loc_124a144;
                    }
                }
                local_40 = (int64_t)(&vtable_ArcadePackProgress);
                if (x28 != 0) {
                    if (x25 != x28) {
                        do {
                            ((RtObject*)((x25 - 0x18)))->vfunc_0();
                            x25 = (int64_t)((x25 - 0x18));
                        } while (x28 != x25);
                        x0 = (int64_t)(local_50);
                        goto loc_124a1a4;
                    }
                    x0 = (int64_t)(x28);
                    loc_124a1a4:
                    operator_delete@plt(x0);
                }
                if (*(int64_t*)((char*)(arg0) + 0x8) != x23) {
                    auto vcall_13_1 = x23->vfunc_2(x20);
                    x0 = (int64_t)(vcall_13_1);
                    if (((x0) & 1) != 0) goto loc_124a2f0;
                    auto vcall_14_1 = x23->vfunc_3(x20, /* sret_x8= */ &local_18);
                    x0 = (int64_t)(vcall_14_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_124a284;
                    *(int64_t*)((char*)(x8) + 0x18) = 0;
                    *(int64_t*)((char*)(x8) + 0x20) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = &vtable_ArcadePackProgress;
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(local_20));
                    *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_28);
                    *(int64_t*)((char*)(x8) + 0x20) = local_38;
                    *(int64_t*)((char*)(local_8) + 0x8) = 0;
                    *(int64_t*)((char*)(local_8) + 0x10) = 0;
                    *(int64_t*)(local_8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 40);
                    local_18 = (int64_t)(&vtable_ArcadePackProgress);
                    goto loc_124a2f0;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = &vtable_ArcadePackProgress;
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                    auto call_17_1 = sub_8a4304((x8 + 16), x24);
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 40);
                    x0 = (int64_t)(call_17_1);
                } else {
                    auto call_22_1 = sub_a92b50(sret_x8, x20);
                    x0 = (int64_t)(call_22_1);
                }
                loc_124a2f0:
                x20 = (int64_t)((x20 + 40));
            } while (x20 != x27);
        }
        return x0;
        loc_124a284:
        auto call_18_1 = sub_1255974(sret_x8, &local_18);
        local_18 = (int64_t)(&vtable_ArcadePackProgress);
        x0 = (int64_t)(call_18_1);
        if (x24 != 0) {
            if (x23 != x24) {
                do {
                    ((RtObject*)((x23 - 0x18)))->vfunc_0();
                    x23 = (int64_t)((x23 - 0x18));
                } while (x24 != x23);
                x0 = (int64_t)(local_28);
                goto loc_124a2e8;
            }
            x0 = (int64_t)(x24);
            loc_124a2e8:
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        goto loc_124a2f0;
        // 0x124a0ac..0x124a3e4: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 44 basic blocks (2 unwind)
    }

    // helper @ 0x124a3e4 (824 bytes, 206 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124a3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x27) {
            local_8 = (int64_t)(((char*)(&local_18) + 16));
            x22 = (int64_t)(((char*)(&local_40) + 16));
            do {
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x8))));
                sub_8a4414(x22, (x20 + 16));
                x23 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)((x20 + 16));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x25 != x23) {
                    x8 = (int64_t)(local_48);
                    loc_124a47c: // loop header
                    if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x23) + 0x8)))) {
                        x23 = (int64_t)((x23 + 40));
                        if (x25 != x23) goto loc_124a47c;
                    }
                }
                local_40 = (int64_t)(&vtable_PowerUpCollectionProgress);
                if (x28 != 0) {
                    if (x25 != x28) {
                        do {
                            ((RtObject*)((x25 - 0x10)))->vfunc_0();
                            x25 = (int64_t)((x25 - 0x10));
                        } while (x28 != x25);
                        x0 = (int64_t)(local_50);
                        goto loc_124a4dc;
                    }
                    x0 = (int64_t)(x28);
                    loc_124a4dc:
                    operator_delete@plt(x0);
                }
                if (*(int64_t*)((char*)(arg0) + 0x8) != x23) {
                    auto vcall_13_1 = x23->vfunc_2(x20);
                    x0 = (int64_t)(vcall_13_1);
                    if (((x0) & 1) != 0) goto loc_124a628;
                    auto vcall_14_1 = x23->vfunc_3(x20, /* sret_x8= */ &local_18);
                    x0 = (int64_t)(vcall_14_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_124a5bc;
                    *(int64_t*)((char*)(x8) + 0x18) = 0;
                    *(int64_t*)((char*)(x8) + 0x20) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = &vtable_PowerUpCollectionProgress;
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(local_20));
                    *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_28);
                    *(int64_t*)((char*)(x8) + 0x20) = local_38;
                    *(int64_t*)((char*)(local_8) + 0x8) = 0;
                    *(int64_t*)((char*)(local_8) + 0x10) = 0;
                    *(int64_t*)(local_8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 40);
                    local_18 = (int64_t)(&vtable_PowerUpCollectionProgress);
                    goto loc_124a628;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = &vtable_PowerUpCollectionProgress;
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                    auto call_17_1 = sub_8a4414((x8 + 16), x24);
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 40);
                    x0 = (int64_t)(call_17_1);
                } else {
                    auto call_22_1 = sub_a92e74(sret_x8, x20);
                    x0 = (int64_t)(call_22_1);
                }
                loc_124a628:
                x20 = (int64_t)((x20 + 40));
            } while (x20 != x27);
        }
        return x0;
        loc_124a5bc:
        auto call_18_1 = sub_1255b04(sret_x8, &local_18);
        local_18 = (int64_t)(&vtable_PowerUpCollectionProgress);
        x0 = (int64_t)(call_18_1);
        if (x24 != 0) {
            if (x23 != x24) {
                do {
                    ((RtObject*)((x23 - 0x10)))->vfunc_0();
                    x23 = (int64_t)((x23 - 0x10));
                } while (x24 != x23);
                x0 = (int64_t)(local_28);
                goto loc_124a620;
            }
            x0 = (int64_t)(x24);
            loc_124a620:
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        goto loc_124a628;
        // 0x124a3e4..0x124a71c: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 44 basic blocks (2 unwind)
    }

    // helper @ 0x124a71c (540 bytes, 135 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124a71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)((arg0 + 1120));
        x21 = (int64_t)((sp + 8));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        if (x23 != x26) {
            do {
                auto call_1_1 = sub_1255d84(sp, x21, &local_20, &local_18, x23);
                x24 = (int64_t)(call_1_1);
                if (*(int64_t*)(x24) == 0) {
                    auto call_2_1 = operator_new@plt(48);
                    *(int64_t*)(call_2_1) = 0;
                    *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                    *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)(x23);
                    *(int64_t*)((char*)(call_2_1) + 0x10) = local_20;
                    *(int64_t*)(x24) = call_2_1;
                    x8 = (int64_t)(call_2_1);
                    x9 = (int64_t)(*(int64_t*)(local_0));
                    if (x9 != 0) {
                        local_0 = (int64_t)(x9);
                        x8 = (int64_t)(*(int64_t*)(x24));
                    }
                    sub_5ad004(local_8, x8);
                    local_10 = (int64_t)((local_10 + 1));
                }
                x23 = (int64_t)((x23 + 16));
            } while (x26 != x23);
            x1 = (int64_t)(local_8);
            x23 = (int64_t)(*(int64_t*)(x20));
            goto loc_124a800;
        }
        x1 = 0;
        loc_124a800:
        *(int64_t*)((char*)(arg0) + 0x468) = x23;
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x468));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x460));
        if (x23 == x22) {
        } else {
            loc_124a828:
            if (x1 != 0) {
                x8 = (int64_t)(x21);
                x9 = (int64_t)(*(int32_t*)(x23));
                do {
                    auto v13_1 = *(int64_t*)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x20)))) < (uint64_t)(((int32_t)x9))) ? (x1 + 8) : x1));
                    int64_t prev_x1_13 = x1;
                    x1 = (int64_t)(v13_1);
                    x8 = (int64_t)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(prev_x1_13) + 0x20)))) < (uint64_t)(((int32_t)x9))) ? x8 : prev_x1_13));
                } while (x1 != 0);
                if (x8 != x21) {
                    if ((uint64_t)(((int32_t)x9)) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x20))))) goto loc_124a89c;
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x470)) {
                loc_124a874: // loop header
                *(__int128*)(x8) = *(__int128*)(x23);
                *(int64_t*)((char*)(arg0) + 0x468) = (*(int64_t*)((char*)(arg0) + 0x468) + 16);
                goto loc_124a818;
            }
            sub_1255f60(x20, x23);
            goto loc_124a818;
        }
        do {
            auto call_25_1 = sub_1253d30(sp);
            x0 = (int64_t)(call_25_1);
            return x0;
            loc_124a818: // loop header
            x1 = (int64_t)(local_8);
            x23 = (int64_t)((x23 + 16));
        } while (x23 == x22);
        goto loc_124a828;
        loc_124a89c:
        if (*(int64_t*)((char*)(x8) + 0x28) < *(int64_t*)((char*)(x23) + 0x8)) {
            loc_124a8ac: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x470)) goto loc_124a874;
            sub_1255f60(x20, x23);
            goto loc_124a818;
        }
        if ((nzcv & 4u) == 0u) goto loc_124a818;
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x24))) >= ((int32_t)(*(int32_t*)((char*)(x23) + 0x4)))) goto loc_124a818;
        goto loc_124a8ac;
        // 0x124a71c..0x124a938: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x124a938 (836 bytes, 209 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124a938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)((arg0 + 1168));
        x21 = (int64_t)(arg1);
        x24 = (int64_t)((sp + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x490));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x498));
        if (x25 != x26) {
            x22 = 0;
            if (x24 == x24) {
            } else {
                loc_124a9b0:
                x8 = (int64_t)(x22);
                if (x8 == 0) goto loc_124a9d4;
                do {
                    int64_t prev_x8_5 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x27 = (int64_t)(prev_x8_5);
                } while (x27 != 0);
                goto loc_124a9ec;
            }
            loc_124a9c8:
            x27 = (int64_t)(x24);
            if (x22 == 0) {
            } else {
                loc_124aa00:
                x28 = (int64_t)((x27 + 8));
                goto loc_124aa54;
            }
            loc_124aa4c:
            x27 = (int64_t)(x24);
            x28 = (int64_t)(x24);
            loc_124aa54:
            if (*(int64_t*)(x28) == 0) {
                loc_124aa70:
                auto call_27_1 = operator_new@plt(48);
                *(int64_t*)(call_27_1) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x10) = x27;
                *(__int128*)((char*)(call_27_1) + 0x1c) = *(__int128*)(x25);
                *(int64_t*)(x28) = call_27_1;
                x8 = (int64_t)(call_27_1);
                x9 = (int64_t)(*(int64_t*)(local_0));
                if (x9 != 0) {
                    local_0 = (int64_t)(x9);
                    x8 = (int64_t)(*(int64_t*)(x28));
                }
                sub_5ad004(local_8, x8);
                local_10 = (int64_t)((local_10 + 1));
            }
            x25 = (int64_t)((x25 + 16));
            if (x25 != x26) goto loc_124a9a4;
            x1 = (int64_t)(local_8);
            x25 = (int64_t)(*(int64_t*)(x20));
            goto loc_124aad8;
        }
        x1 = 0;
        loc_124aad8:
        *(int64_t*)((char*)(arg0) + 0x498) = x25;
        bool cond_33 = (*(int64_t*)((char*)(x21) + 0x490) != *(int64_t*)((char*)(x21) + 0x498));
        int64_t prev_x21_33 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x498));
        x22 = (int64_t)(*(int64_t*)((char*)(prev_x21_33) + 0x490));
        if (!cond_33) {
        } else {
            loc_124ab00:
            if (x1 != 0) {
                x8 = (int64_t)(x24);
                x9 = (int64_t)(*(int32_t*)(x22));
                do {
                    int64_t prev_x1_38 = x1;
                    x1 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x1) + 0x1c))) < ((int32_t)x9)) ? (x1 + 8) : x1)));
                    x8 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x1_38) + 0x1c))) < ((int32_t)x9)) ? x8 : prev_x1_38));
                } while (x1 != 0);
                if (x8 != x24) {
                    if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x8) + 0x1c)))) goto loc_124ab74;
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x498));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x4a0)) {
                loc_124ab4c: // loop header
                *(__int128*)(x8) = *(__int128*)(x22);
                loc_124ab54: // loop header
                *(int64_t*)((char*)(arg0) + 0x498) = (*(int64_t*)((char*)(arg0) + 0x498) + 16);
                goto loc_124aaf0;
            }
            sub_12560a8(x20, x22);
            goto loc_124aaf0;
        }
        do {
            auto call_58_1 = sub_1253d7c(sp);
            x0 = (int64_t)(call_58_1);
            return x0;
            loc_124a9a4: // loop header
            x22 = (int64_t)(local_8);
            if (local_0 == x24) goto loc_124a9c8;
            goto loc_124a9b0;
            loc_124a9d4:
            x8 = (int64_t)(x24);
            do {
                bool cond_10 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_10 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x27 = (int64_t)(*(int64_t*)((char*)(prev_x8_10) + 0x10));
            } while (cond_10);
            loc_124a9ec:
            x8 = (int64_t)(*(int32_t*)(x25));
            if (((int32_t)(*(int32_t*)((char*)(x27) + 0x1c))) < ((int32_t)(x8))) {
                if (x22 == 0) goto loc_124aa4c;
                goto loc_124aa00;
            }
            if (x22 != 0) {
                x9 = (int64_t)(x22);
                x28 = (int64_t)(x24);
                loc_124aa14: // loop header
                int64_t prev_x9_16 = x9;
                x9 = (int64_t)(*(int32_t*)((char*)(x9) + 0x1c));
                x27 = (int64_t)(prev_x9_16);
                if (((int32_t)x8) < ((int32_t)(x27))) {
                    x9 = (int64_t)(*(int64_t*)(x27));
                    x28 = (int64_t)(x27);
                    if (x9 != 0) goto loc_124aa14;
                    goto loc_124aa6c;
                }
                if (((int32_t)x9) < ((int32_t)x8)) {
                    x9 = (int64_t)(*(int64_t*)((x27 + 0x8)));
                    x28 = (int64_t)((x27 + 0x8));
                    if (x9 != 0) goto loc_124aa14;
                    goto loc_124aa70;
                }
                goto loc_124aa54;
            }
            x27 = (int64_t)(x24);
            x28 = (int64_t)(x24);
            goto loc_124aa70;
            loc_124aa6c:
            x28 = (int64_t)(x27);
            goto loc_124aa70;
            loc_124aaf0: // loop header
            x1 = (int64_t)(local_8);
            x22 = (int64_t)((x22 + 16));
        } while (x22 == x21);
        goto loc_124ab00;
        loc_124ab74:
        x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x28));
        x10 = (int64_t)(*(int32_t*)((char*)(x22) + 0xc));
        if (((int32_t)(x9)) >= ((int32_t)(x10))) {
            x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
            x12 = (int64_t)(*(int32_t*)((char*)(x22) + 0x4));
            if (((int32_t)(x11)) >= ((int32_t)(x12))) {
                if (((int32_t)x9) <= 0) {
                    if (((int32_t)x10) <= 0) {
                        if (((int32_t)x11) == ((int32_t)x12)) goto loc_124abb8;
                        goto loc_124abe8;
                    }
                }
                if (((int32_t)x9) != ((int32_t)x10)) goto loc_124abe8;
                loc_124abb8:
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x24))) >= ((int32_t)(*(int32_t*)((char*)(x22) + 0x8)))) goto loc_124abe8;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x498));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x4a0)) goto loc_124ab4c;
        sub_12560a8(x20, x22);
        goto loc_124aaf0;
        loc_124abe8:
        x1 = (int64_t)((x8 + 28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x498));
        if (x9 != *(int64_t*)((char*)(arg0) + 0x4a0)) {
            *(__int128*)(x9) = *(__int128*)(x1);
            goto loc_124ab54;
        }
        sub_12560a8(x20);
        goto loc_124aaf0;
        // 0x124a938..0x124ac7c: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 64 basic blocks (2 unwind)
    }

    // helper @ 0x124ac7c (624 bytes, 156 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124ac7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((char*)(&local_8) + 8));
        x25 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)(arg0));
        if (x26 != x25) {
            loc_124accc: // loop header
            auto call_1_1 = sub_8daa04(&local_8, x21, &local_28, &local_20, (x26 + 32));
            x22 = (int64_t)(call_1_1);
            x23 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x22) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_124ad50;
                goto loc_124ad60;
            }
            sub_5d0634(&local_8, x23, /* sret_x8= */ &local_30);
            *(int64_t*)(local_30) = 0;
            *(int64_t*)((char*)(local_30) + 0x8) = 0;
            *(int64_t*)((char*)(local_30) + 0x10) = local_28;
            *(int64_t*)(x22) = local_30;
            x8 = (int64_t)(*(int64_t*)(local_8));
            if (x8 != 0) {
                local_8 = (int64_t)(x8);
            }
            sub_5ad004(local_10);
            local_18 = (int64_t)((local_18 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_124ad50: // loop header
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_7);
                if (x26 != 0) goto loc_124ad50;
                goto loc_124ad8c;
            }
            loc_124ad60:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_10) + 0x10)));
                } while (cond_10);
                loc_124ad8c:
                if (x26 != arg0) goto loc_124accc;
                goto loc_124ada4;
            }
            x26 = (int64_t)(x9);
            if (x26 != arg0) goto loc_124accc;
        }
        loc_124ada4:
        sub_5c95e4(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = arg0;
        x19 = (int64_t)((arg1 + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        loc_124adc4: // loop header
        if (x23 != x19) {
            auto call_17_1 = sub_1255c94(&local_8, (x23 + 32));
            x22 = (int64_t)((x23 + 32));
            if (call_17_1 == 0) {
                auto call_18_1 = sub_5cc9b8(arg0, &local_28, x22);
                x21 = (int64_t)(call_18_1);
                if (*(int64_t*)(x21) == 0) goto loc_124ae14;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                loc_124ae04: // loop header
                int64_t prev_x8_20 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x23 = (int64_t)(prev_x8_20);
                if (x23 != 0) goto loc_124ae04;
                goto loc_124adc4;
            }
            loc_124ae64:
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_124adc0;
            do {
                bool cond_26 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_26 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_26) + 0x10)));
            } while (cond_26);
            goto loc_124adc4;
        }
        auto call_28_1 = sub_5c95e4(&local_8, local_10);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_124adc0: // loop header
        x23 = (int64_t)(x9);
        goto loc_124adc4;
        loc_124ae14:
        sub_5d0634(arg0, x22, /* sret_x8= */ &local_30);
        *(int64_t*)(local_30) = 0;
        *(int64_t*)((char*)(local_30) + 0x8) = 0;
        *(int64_t*)((char*)(local_30) + 0x10) = local_28;
        *(int64_t*)(x21) = local_30;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if (x8 != 0) goto loc_124ae04;
        goto loc_124ae64;
        // 0x124ac7c..0x124aeec: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x124af3c (288 bytes, 72 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124af3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3e0));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x3e0)) <= (uint64_t)(x8)) {
            if ((nzcv & 4u) != 0u) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3e8));
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x3e8)) > (uint64_t)(x9)) {
                    loc_124b050:
                    return x0;
                }
                if ((nzcv & 4u) == 0u) goto loc_124afb4;
                d0 = (double)(simd_orr_16b(*(__int128*)((char*)(arg0) + 0x3f0), *(__int128*)((char*)(arg1) + 0x3f0))); // 0x124af84
                *(__int128*)((char*)(arg0) + 0x3f0) = d0;
                *(int64_t*)((char*)(arg0) + 0x400) = (*(int64_t*)((char*)(arg0) + 0x400) | *(int64_t*)((char*)(arg1) + 0x400));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x140))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))));
                if (x8 < 0) goto loc_124afdc;
                *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)x8);
                goto loc_124afdc;
            }
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3e8));
            loc_124afb4:
            *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x140))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))))));
            *(__int128*)((char*)(arg0) + 0x3f0) = *(__int128*)((char*)(arg1) + 0x3f0);
            *(int64_t*)((char*)(arg0) + 0x3e0) = x8;
            *(int64_t*)((char*)(arg0) + 0x3e8) = x9;
            *(int64_t*)((char*)(arg0) + 0x400) = *(int64_t*)((char*)(arg1) + 0x400);
            loc_124afdc:
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14c));
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x14c)))) <= (uint64_t)(((int32_t)(x8)))) {
                if ((nzcv & 4u) != 0u) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x148));
                    if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x148)))) >= (uint64_t)(((int32_t)(x8)))) goto loc_124b048;
                    *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)x8);
                    *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x144)));
                    if (arg0 != arg1) goto loc_124b034;
                    goto loc_124b040;
                }
                *(int32_t*)((char*)(arg0) + 0x14c) = ((int32_t)x8);
                *(int64_t*)((arg0 + 324)) = *(int64_t*)((arg1 + 324));
                if (arg0 != arg1) {
                    loc_124b034:
                    auto call_14_1 = sub_7c3464((arg0 + 336), *(int64_t*)((char*)(arg1) + 0x150), *(int64_t*)((char*)(arg1) + 0x158));
                    x0 = (int64_t)(call_14_1);
                }
                loc_124b040:
                *(int32_t*)((char*)(arg0) + 0x410) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x410)));
            }
            loc_124b048:
            *(int64_t*)((char*)(arg0) + 0x408) = *(int64_t*)((char*)(arg1) + 0x408);
        }
        goto loc_124b050;
        // 0x124af3c..0x124b05c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x124b05c (528 bytes, 132 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124b05c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x4e0));
        if ((uint64_t)(*(int64_t*)((char*)(x1) + 0x4e0)) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x4e0))) {
            *(int64_t*)((char*)(arg0) + 0x4e0) = x8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x1) + 0x4e8));
        if ((uint64_t)(x8) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x4e8))) {
            *(int64_t*)((char*)(arg0) + 0x4e8) = x8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x1) + 0x4d8));
        if ((uint64_t)(x8) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x4d8))) {
            *(int64_t*)((char*)(arg0) + 0x4d8) = x8;
            if (arg0 == x1) goto loc_124b180;
            sub_9f54b4((arg0 + 1216), *(int64_t*)((char*)(x1) + 0x4c0), *(int64_t*)((char*)(x1) + 0x4c8));
            auto call_6_2 = sub_c74e4c();
            x0 = (int64_t)(call_6_2);
            if (x0 != 0) goto loc_124b188;
            goto loc_124b23c;
        }
        if ((nzcv & 4u) != 0u) {
            local_0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
            if (x9 != x8) {
                x10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x4c0));
                x11 = (int64_t)(*(int64_t*)((char*)(x1) + 0x4c8));
                loc_124b10c: // loop header
                if (x10 != x11) {
                    x12 = (int64_t)(x10);
                    x13 = (int64_t)(*(int32_t*)(x8));
                    x15 = (int64_t)(x10);
                    loc_124b120: // loop header
                    bool cond_13 = (((int32_t)x13) == ((int32_t)(*(int64_t*)(x15))));
                    x14 = (int64_t)(*(int64_t*)(x15));
                    x15 = (int64_t)((x15 + 0x10));
                    if (!cond_13) {
                        x12 = (int64_t)(x15);
                        if (x11 != x12) goto loc_124b120;
                        goto loc_124b180;
                    }
                    if (((int32_t)x14) != -1) {
                        x12 = (int64_t)(*(int64_t*)((char*)(x12) + 0x8));
                        x13 = (int64_t)(((uint64_t)(x14) >> 32));
                        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) < ((int32_t)(x13))) {
                            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x13);
                            x8 = (int64_t)(local_0);
                        }
                        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x8))) < ((int32_t)x12)) {
                            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x12);
                        }
                        local_0 = (int64_t)((x8 + 16));
                        x8 = (int64_t)((x8 + 16));
                        if (x8 != x9) goto loc_124b10c;
                    }
                }
            }
        }
        loc_124b180:
        auto call_22_1 = sub_c74e4c();
        x0 = (int64_t)(call_22_1);
        if (x0 != 0) {
            loc_124b188:
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x4c0)) {
                x20 = (int64_t)((x8 - 16));
                x25 = (int64_t)(&vtable_TimeMgr);
                do {
                    auto call_25_1 = sub_c74e4c();
                    auto call_25_2 = sub_c74e10(call_25_1, *(int32_t*)(x20));
                    x0 = (int64_t)(call_25_2);
                    x21 = (int64_t)(call_25_2);
                    if (x0 != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                        if (x22 == 0) {
                            auto call_27_1 = operator_new@plt(104);
                            memset@plt(call_27_1, 0, 104);
                            *(int64_t*)((char*)(x24) + 0x10) = call_27_1;
                            *(int64_t*)(call_27_1) = x25;
                            x22 = (int64_t)(call_27_1);
                        }
                        auto call_28_1 = sub_111b408(x22);
                        x0 = (int64_t)(call_28_1);
                        if ((uint64_t)(x0) <= (uint64_t)(*(int64_t*)((char*)(x21) + 0x8))) goto loc_124b22c;
                        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x4)))) goto loc_124b22c;
                    }
                    x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x4c8) - (x20 + 16))) >> 4));
                    if ((*(int64_t*)((char*)(arg0) + 0x4c8) - (x20 + 16)) != 0) {
                        auto call_31_1 = memmove@plt(x20);
                        x0 = (int64_t)(call_31_1);
                    }
                    *(int64_t*)((char*)(arg0) + 0x4c8) = (x20 + (x21 << 4));
                    loc_124b22c:
                    bool cond_33 = (x20 != *(int64_t*)((char*)(arg0) + 0x4c0));
                    x20 = (int64_t)((x20 - 16));
                } while (cond_33);
            }
        }
        loc_124b23c:
        return x0;
        // 0x124b05c..0x124b26c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x124b26c (188 bytes, 47 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124b26c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        if (*(int64_t*)((char*)(x0) + 0x170) != *(int64_t*)((char*)(x0) + 0x168)) {
            x8 = 0;
            x9 = 0;
            x10 = 0xaaaaaaaaaaaaaaab;
            loc_124b288: // loop header
            x13 = (int64_t)(*(int64_t*)((char*)(x1) + 0x168));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x1) + 0x170) - x13)) >> 3) * x10)) > (uint64_t)(x9)) {
                bool cond_3 = ((uint64_t)(*(int64_t*)((char*)((x13 + x8)) + 0x10)) > (uint64_t)(*(int64_t*)((char*)((x11 + x8)) + 0x10)));
                int64_t prev_x13_3 = x13;
                x13 = (int64_t)(*(int32_t*)((char*)((x13 + x8)) + 0x8));
                x14 = (int64_t)(*(int64_t*)((char*)((prev_x13_3 + x8)) + 0x10));
                x15 = (int64_t)((x11 + x8));
                x16 = (int64_t)((prev_x13_3 + x8));
                x17 = (int64_t)(*(int64_t*)((char*)((x11 + x8)) + 0x10));
                d0 = (double)(*(double*)((prev_x13_3 + x8)));
                if (!cond_3) {
                    if ((uint64_t)((x17 + 1)) > (uint64_t)(1)) {
                        if ((uint64_t)(x14) < (uint64_t)(x17)) goto loc_124b308;
                        d0 = (double)(simd_sub_2s(d0, *(double*)((x11 + x8)))); // 0x124b2e0
                        *(double*)((x11 + x8)) = d0;
                        *(int32_t*)((char*)((x11 + x8)) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((x11 + x8)) + 0x8))) | ((int32_t)x13))));
                        goto loc_124b308;
                    }
                }
                *(double*)(x15) = d0;
                *(int64_t*)((char*)(x15) + 0x10) = x14;
                *(int32_t*)((char*)(x15) + 0x8) = ((int32_t)x13);
                *(int32_t*)((char*)(x15) + 0xc) = ((int32_t)(*(int32_t*)((char*)(x16) + 0xc)));
                x11 = (int64_t)(*(int64_t*)((char*)(x0) + 0x168));
                x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x170));
                loc_124b308:
                x8 = (int64_t)((x8 + 24));
                x9 = (int64_t)((x9 + 1));
                if ((uint64_t)((((int64_t)((x12 - x11)) >> 3) * x10)) > (uint64_t)(x9)) goto loc_124b288;
            }
        }
        return x0;
        // 0x124b26c..0x124b328: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x124baf4 (1280 bytes, 320 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124baf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(__tp_idr_el0());
        if (x8 >= 1) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xaaaaaaaaaaaaaaab);
            local_18 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)((((int64_t)(x8) >> 4) * 0xaaaaaaaaaaaaaaab));
            x26 = (int64_t)(*(int64_t*)(arg0));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x25 > v1_1) {
                x8 = (int64_t)((x25 + (((int64_t)((x28 - x26)) >> 4) * 0xaaaaaaaaaaaaaaab)));
                x10 = 0xaaaaaaaaaaaaaaab;
                x27 = 0x555555555555555;
                if ((uint64_t)(x8) > (uint64_t)(x27)) goto loc_124bf94;
                bool cond_3 = ((uint64_t)((((int64_t)((x9 - x26)) >> 4) * x10)) >= (uint64_t)(0x2aaaaaaaaaaaaaa));
                int64_t prev_x9_3 = x9;
                x9 = (int64_t)((arg0 + 16));
                x10 = (int64_t)((((int64_t)((prev_x9_3 - x26)) >> 4) * x10));
                if (cond_3) goto loc_124bdcc;
                local_38 = 0;
                local_40 = (int64_t)(x9);
                x23 = (int64_t)(((char*)(&local_20) + 24));
                x27 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x27 != 0) goto loc_124bdd8;
                x0 = 0;
                goto loc_124bde4;
            }
            x8 = (int64_t)((((int64_t)((x28 - arg1)) >> 4) * 0xaaaaaaaaaaaaaaab));
            x12 = 0xaaaaaaaaaaaaaaab;
            x22 = (int64_t)((x28 - arg1));
            if ((x25 - x8) > 0) {
                sub_125676c(arg0, (local_10 + (x8 * 48)), arg3);
                x23 = (int64_t)((local_10 + (x8 * 48)));
                if (x22 < 1) goto loc_124bf58;
                x12 = 0xaaaaaaaaaaaaaaab;
                x21 = (int64_t)(x23);
                x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_124bc3c;
            }
            x27 = (int64_t)(x28);
            loc_124bc3c:
            x8 = (int64_t)((x27 - (arg1 + ((x25 + (x25 << 1)) << 4))));
            x9 = (int64_t)((x27 - ((x25 + (x25 << 1)) << 4)));
            if ((uint64_t)(x9) < (uint64_t)(x28)) {
                x10 = (int64_t)(x27);
                do {
                    *(int32_t*)((char*)(x10) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x8)));
                    *(int64_t*)((char*)(x10) + 0x18) = 0;
                    *(int64_t*)((char*)(x10) + 0x20) = 0;
                    *(int64_t*)((char*)(x10) + 0x10) = 0;
                    *(int64_t*)(x10) = *(int64_t*)(x9);
                    *(__int128*)((char*)(x10) + 0x10) = *(__int128*)((char*)(x9) + 0x10);
                    *(int64_t*)((char*)(x10) + 0x20) = *(int64_t*)((char*)(x9) + 0x20);
                    *(int64_t*)((char*)(x9) + 0x18) = 0;
                    *(int64_t*)((char*)(x9) + 0x20) = 0;
                    *(int64_t*)((char*)(x9) + 0x10) = 0;
                    *(int64_t*)((char*)(x10) + 0x28) = *(int64_t*)((char*)(x9) + 0x28);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x9 = (int64_t)((x9 + 48));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                } while ((uint64_t)(x9) < (uint64_t)(x28));
            }
            if (x8 != 0) {
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)(x27);
                x20 = 0;
                x23 = (int64_t)((x26 + ((local_18 + (((int64_t)(prev_x8_14) >> 4) * x12)) * 48)));
                x28 = (int64_t)(((((int64_t)(prev_x8_14) >> 4) * x12) * 0xffffffffffffffd0));
                do {
                    *(int32_t*)((char*)((x27 + x20)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x23 + x20)) - 0x28)));
                    *(int64_t*)((char*)((x27 + x20)) - 0x30) = *(int64_t*)((char*)((x23 + x20)) - 0x30);
                    x0 = (int64_t)(*(int64_t*)((char*)((x27 + x20)) - 0x20));
                    x22 = (int64_t)((x27 + x20));
                    x25 = (int64_t)((x8 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x18) = x0;
                        operator_delete@plt(x0);
                        *(int64_t*)((char*)(x22) - 0x20) = 0;
                        *(int64_t*)((char*)(x22) - 0x18) = 0;
                        *(int64_t*)((char*)(x22) - 0x10) = 0;
                        x24 = (int64_t)((x8 - 24));
                    } else {
                        x24 = (int64_t)((x22 - 24));
                    }
                    *(int64_t*)((char*)((x27 + x20)) - 0x20) = *(int64_t*)((char*)((x23 + x20)) - 0x20);
                    *(int64_t*)(x24) = *(int64_t*)((char*)((x23 + x20)) - 0x18);
                    *(int64_t*)((char*)((x27 + x20)) - 0x10) = *(int64_t*)((char*)((x23 + x20)) - 0x10);
                    *(int64_t*)((char*)((x23 + x20)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x20)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x20)) - 0x20) = 0;
                    *(int64_t*)((char*)((x27 + x20)) - 0x8) = *(int64_t*)((char*)((x23 + x20)) - 0x8);
                    x8 = (int64_t)(x25);
                    x20 = (int64_t)((x20 - 48));
                } while (x28 != x20);
            }
            x9 = (int64_t)(local_10);
            if (x9 != x21) {
                x20 = (int64_t)(((x26 + (local_18 * 48)) + 16));
                x22 = (int64_t)((x9 + 24));
                do {
                    *(int64_t*)((x20 - 0x10)) = *(int64_t*)((x22 - 0x18));
                    *(int32_t*)((char*)((x20 - 0x10)) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x22 - 0x18)) + 0x8)));
                    x23 = (int64_t)((x22 - 0x18));
                    if ((x20 - 0x10) != x23) {
                        sub_7c3464(x20, *(int64_t*)((char*)(x22) - 0x8), *(int64_t*)(x22));
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x22) + 0x10);
                    x20 = (int64_t)((x20 + 48));
                    x22 = (int64_t)((x22 + 48));
                } while ((x23 + 48) != x21);
                goto loc_124bf58;
            }
        }
        loc_124bf58:
        x21 = (int64_t)(arg1);
        loc_124bf5c:
        return x21;
        loc_124bdcc:
        local_38 = 0;
        local_40 = (int64_t)(x9);
        x23 = (int64_t)(((char*)(&local_20) + 24));
        loc_124bdd8:
        auto call_26_1 = operator_new@plt(((x27 + (x27 << 1)) << 4));
        x0 = (int64_t)(call_26_1);
        loc_124bde4:
        local_30 = (int64_t)((x0 + (local_18 * 48)));
        local_38 = (int64_t)((x0 + (x27 * 48)));
        local_20 = (int64_t)(x0);
        local_28 = (int64_t)((x0 + (local_18 * 48)));
        sub_1256868(&local_20, arg2, arg3);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(arg3);
        if (x8 != arg1) {
            x9 = (int64_t)(arg3);
            x10 = (int64_t)(arg1);
            do {
                *(int64_t*)((char*)(x9) - 0x30) = *(int64_t*)((x10 - 0x30));
                *(int64_t*)((char*)(x9) - 0x18) = 0;
                *(int64_t*)((char*)(x9) - 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x20) = 0;
                *(int32_t*)((char*)(x9) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x10 - 0x30)) + 0x8)));
                *(__int128*)((char*)(x9) - 0x20) = *(__int128*)((char*)((x10 - 0x30)) + 0x10);
                *(int64_t*)((char*)(x9) - 0x10) = *(int64_t*)((char*)((x10 - 0x30)) + 0x20);
                *(int64_t*)((char*)((x10 - 0x30)) + 0x18) = 0;
                *(int64_t*)((char*)((x10 - 0x30)) + 0x20) = 0;
                *(int64_t*)((char*)((x10 - 0x30)) + 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x8) = *(int64_t*)((char*)((x10 - 0x30)) + 0x28);
                local_28 = (int64_t)((local_28 - 48));
                x9 = (int64_t)((local_28 - 48));
                x10 = (int64_t)((x10 - 0x30));
            } while (x8 != x10);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != arg1) {
            x10 = (int64_t)(local_30);
            do {
                *(int32_t*)((char*)(x10) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x8)));
                *(int64_t*)((char*)(x10) + 0x18) = 0;
                *(int64_t*)((char*)(x10) + 0x20) = 0;
                *(int64_t*)((char*)(x10) + 0x10) = 0;
                *(int64_t*)(x10) = *(int64_t*)(x19);
                *(__int128*)((char*)(x10) + 0x10) = *(__int128*)((char*)(x19) + 0x10);
                *(int64_t*)((char*)(x10) + 0x20) = *(int64_t*)((char*)(x19) + 0x20);
                *(int64_t*)((char*)(x19) + 0x18) = 0;
                *(int64_t*)((char*)(x19) + 0x20) = 0;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
                *(int64_t*)((char*)(x10) + 0x28) = *(int64_t*)((char*)(x19) + 0x28);
                local_30 = (int64_t)((local_30 + 48));
                x10 = (int64_t)((local_30 + 48));
                x19 = (int64_t)((x19 + 48));
            } while (x19 != x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(local_28);
            goto loc_124bee4;
        }
        x10 = (int64_t)(local_30);
        loc_124bee4:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x19) {
            loc_124bf0c: // loop header
            local_30 = (int64_t)((x8 - 48));
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
            x9 = (int64_t)((x8 - 48));
            if (x0 != 0) {
                *(int64_t*)((char*)(x8) - 0x18) = x0;
                operator_delete@plt(x0);
                x8 = (int64_t)(local_30);
                if (x8 != x19) goto loc_124bf0c;
                goto loc_124bf40;
            }
            x8 = (int64_t)(x9);
            if (x8 != x19) goto loc_124bf0c;
            loc_124bf40:
        }
        if (x19 != 0) {
            operator_delete@plt(x19);
        }
        goto loc_124bf5c;
        loc_124bf94:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124baf4..0x124bff4: 320 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 56 basic blocks (1 unwind)
    }

    // helper @ 0x124c040 (700 bytes, 175 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c040(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x10 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        if (x10 >= 1) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = 0xcccccccccccccccd;
            x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xcccccccccccccccd));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((((int64_t)(x10) >> 3) * x9) > v1_1) {
                x8 = (int64_t)((x10 + (((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd)));
                x12 = 0xcccccccccccccccd;
                x23 = (int64_t)(*(int64_t*)(arg0));
                x26 = 0x666666666666666;
                if ((uint64_t)(x8) > (uint64_t)(x26)) goto loc_124c2f4;
                x10 = (int64_t)((((int64_t)((x11 - x23)) >> 3) * x12));
                x24 = (int64_t)((((int64_t)((arg1 - x23)) >> 3) * x9));
                if ((uint64_t)(x10) < (uint64_t)(0x333333333333333)) {
                    x26 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                    if (x26 == 0) goto loc_124c2ec;
                }
                auto call_5_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
                x25 = (int64_t)(call_5_1);
                loc_124c110: // loop header
                int64_t prev_x24_6 = x24;
                x24 = (int64_t)((x25 + (x24 * 40)));
                x27 = (int64_t)((x25 + (prev_x24_6 * 40)));
                x28 = 40;
                if (arg2 != arg3) {
                    do {
                        *(int64_t*)((char*)(x24) + 0x20) = *(int64_t*)((char*)(x21) + 0x20);
                        *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x21) + 0x10);
                        *(__int128*)(x24) = *(__int128*)(x21);
                        x21 = (int64_t)((x21 + 0x28));
                        x24 = (int64_t)((x24 + 0x28));
                    } while (arg3 != x21);
                    x23 = (int64_t)(*(int64_t*)(arg0));
                }
                auto v9_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)((arg1 - x23)) * (__int128)0x9999999999999999) >> 64))) >> 4);
                auto v9_2 = (v9_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((arg1 - x23)) * (__int128)0x9999999999999999) >> 64))) >> 63));
                x21 = (int64_t)((x27 + (v9_2 * 40)));
                if ((arg1 - x23) >= 1) {
                    memcpy@plt(x21, x23);
                }
                x2 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
                x22 = (int64_t)((x25 + (x26 * x28)));
                if (x2 >= 1) {
                    auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xcccccccccccccccd)) >> 64));
                    memcpy@plt(x24, arg1);
                    x23 = (int64_t)(*(int64_t*)(arg0));
                    x24 = (int64_t)((x24 + (((uint64_t)(v12_1) >> 5) * 40)));
                }
                *(int64_t*)(arg0) = x21;
                *(int64_t*)((char*)(arg0) + 0x8) = x24;
                *(int64_t*)((char*)(arg0) + 0x10) = x22;
                if (x23 != 0) {
                    operator_delete@plt(x23);
                }
                x19 = (int64_t)(x27);
                goto loc_124c2cc;
            }
            x9 = (int64_t)((((int64_t)((x8 - arg1)) >> 3) * 0xcccccccccccccccd));
            x11 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_17 = ((arg2 + (x9 * 40)) == arg3);
                int64_t prev_x9_17 = x9;
                x9 = (int64_t)(x8);
                x12 = (int64_t)((arg2 + (prev_x9_17 * 40)));
                if (!cond_17) {
                    x13 = (int64_t)(x12);
                    do {
                        *(int64_t*)((char*)(x9) + 0x20) = *(int64_t*)((char*)(x13) + 0x20);
                        *(__int128*)((char*)(x9) + 0x10) = *(__int128*)((char*)(x13) + 0x10);
                        *(__int128*)(x9) = *(__int128*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                        x13 = (int64_t)((x13 + 0x28));
                    } while (arg3 != x13);
                }
                if (x11 < 1) {
                    loc_124c2cc:
                    return x19;
                }
                x22 = (int64_t)(x12);
                goto loc_124c248;
            }
            x9 = (int64_t)(x8);
            loc_124c248:
            x2 = (int64_t)((x9 - (arg1 + ((x10 + (x10 << 2)) << 3))));
            x10 = (int64_t)((x9 - ((x10 + (x10 << 2)) << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)((char*)(x11) + 0x20) = *(int64_t*)((char*)(x10) + 0x20);
                    *(__int128*)((char*)(x11) + 0x10) = *(__int128*)((char*)(x10) + 0x10);
                    *(__int128*)(x11) = *(__int128*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x10 = (int64_t)((x10 + 0x28));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                auto v27_1 = (((int64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0x9999999999999999) >> 64))) >> 4) + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0x9999999999999999) >> 64))) >> 63));
                memmove@plt((x9 + (v27_1 * 40)), arg1);
            }
            if ((x22 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_124c2cc;
        loc_124c2ec:
        x25 = 0;
        goto loc_124c110;
        loc_124c2f4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124c040..0x124c2fc: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x124c2fc (756 bytes, 189 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c2fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x21 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x25) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_124c5d4;
                x9 = (int64_t)((x9 - x24));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_124c480;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_124c5cc;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_124c484;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 + 0x8));
                    } while (arg3 != x13);
                }
                if (x12 < 1) {
                    loc_124c5ac:
                    return x19;
                }
                x21 = (int64_t)(x11);
                goto loc_124c41c;
            }
            x9 = (int64_t)(x8);
            loc_124c41c:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((x21 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_124c5ac;
        loc_124c480:
        x26 = 0x1fffffffffffffff;
        loc_124c484:
        auto call_22_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_22_1);
        loc_124c490: // loop header
        x12 = (int64_t)(((int64_t)((arg1 - x24)) >> 3));
        x27 = (int64_t)((x23 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x12 + ((uint64_t)((x25 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x27);
            x11 = (int64_t)(arg2);
            x13 = (int64_t)((x12 + ((uint64_t)((x25 - 8)) >> 3)));
            x14 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x27) < (uint64_t)(((arg2 + (x14 << 3)) + 8))) {
                    x10 = (int64_t)(x27);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x23 + (x13 << 3)) + 8))) goto loc_124c530;
                }
                x10 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)(((x23 + (x12 << 3)) + 16));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x14 = (int64_t)((arg2 + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x12) = *(__int128*)(x14);
                    x12 = (int64_t)((x12 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x13) goto loc_124c540;
            }
            loc_124c530: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_124c530;
            loc_124c540:
            x21 = (int64_t)((x23 + (x8 << 3)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_124c550;
        }
        x21 = (int64_t)(x27);
        loc_124c550:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x23 + (x26 << 3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x25 >= 1) {
            memcpy@plt(x21, arg1, x25);
            x21 = (int64_t)((x21 + x25));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_124c5ac;
        loc_124c5cc:
        x23 = 0;
        goto loc_124c490;
        loc_124c5d4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x124c2fc..0x124c5f0: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x124d090 (248 bytes, 62 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124d090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5cc9b8((arg0 + 1192), &local_8, arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 1192));
        x21 = (int64_t)(call_0_1);
        if (*(int64_t*)(x21) == 0) {
            sub_5d0634(x20, arg1, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x21) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x4b0));
            *(int64_t*)((char*)(arg0) + 0x4b8) = (*(int64_t*)((char*)(arg0) + 0x4b8) + 1);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_6_1 = sub_9ebcec();
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x124d090..0x124d188: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1253d30 (76 bytes, 19 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1253d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1253d30(arg0, *(int64_t*)(arg1));
            sub_1253d30(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1253d30..0x1253d7c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1253d7c (76 bytes, 19 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1253d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1253d7c(arg0, *(int64_t*)(arg1));
            sub_1253d7c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1253d7c..0x1253dc8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1253dc8 (612 bytes, 153 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1253dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x28 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x28 == 0) goto loc_1253fe8;
                if (((uint64_t)(x28) >> 59) == 0) goto loc_1253e78;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x28 = 0x7ffffffffffffff;
            loc_1253e78:
            auto call_6_1 = operator_new@plt((x28 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_1253e84: // loop header
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 << 5))) = 0;
            x23 = (int64_t)((x21 + (x27 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1253ff8;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_1253efc;
                    goto loc_1253f0c;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = x20;
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_13_1);
                loc_1253efc:
                auto call_14_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_14_1);
                loc_1253f0c:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int32_t*)((char*)((x21 + (x27 << 5))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            x8 = (int64_t)((x21 + (x28 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x27 << 5)));
            if (x24 != x20) {
                x10 = (int64_t)(((x27 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int32_t*)(x11) = ((int32_t)(*(int32_t*)((char*)(x24) - 0x8)));
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_23_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1253fe8:
        x21 = 0;
        goto loc_1253e84;
        loc_1253ff8:
        throw_length_error_0x5ac64c(x23);
        // 0x1253dc8..0x125402c: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x125402c (316 bytes, 79 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125402c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) > -3) {
            auto v1_1 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) < (uint64_t)((((int64_t)(x21) >> 1) + 1))) ? (((int64_t)(x21) >> 1) + 1) : (*(int64_t*)((char*)(arg0) + 0x10) - x20));
            auto v1_2 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 1)) < (uint64_t)(0x3fffffffffffffff)) ? v1_1 : 0x7fffffffffffffff);
            x24 = (int64_t)(((int64_t)(x21) >> 1));
            x25 = (int64_t)(v1_2);
            if (x25 != 0) {
                if ((x25 & (1ULL << 63)) != 0) goto loc_1254114;
                auto call_3_1 = operator_new@plt((x25 << 1));
                x0 = (int64_t)(call_3_1);
                x23 = (int64_t)(call_3_1);
                goto loc_12540a4;
            }
            x23 = 0;
            loc_12540a4:
            *(uint16_t*)((x23 + (x24 << 1))) = ((int32_t)(*(uint16_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 1)));
            x24 = (int64_t)(((x23 + (x24 << 1)) + 0x2));
            if (x21 >= 1) {
                auto call_6_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_6_1);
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
        loc_1254114:
        auto call_11_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_11_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_11_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_11_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x125402c..0x1254168: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1254168 (616 bytes, 154 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x26 = 0x666666666666666;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_1254384;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12541fc: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x18) = 0;
            *(uint8_t*)((x0 + (x22 * 40))) = ((int32_t)(*(uint8_t*)(arg1)));
            *(int64_t*)(((x0 + (x22 * 40)) + 0x8)) = 0;
            x9 = 40;
            x23 = (int64_t)((x0 + (x22 * 40)));
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x28 = (int64_t)(((x0 + (x22 * 40)) + 0x8));
            if (x24 != 0) {
                if ((x24 & (1ULL << 63)) != 0) goto loc_1254394;
                auto call_6_1 = operator_new@plt(x24);
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x10) = call_6_1;
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x18) = (call_6_1 + (((int64_t)(x24) >> 1) << 1));
                *(int64_t*)(x28) = call_6_1;
                memcpy@plt(call_6_1, x25, x24);
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x10) = (call_6_1 + x24);
                x0 = (int64_t)(arg0);
                x9 = 40;
                x21 = (int64_t)(x22);
                x26 = (int64_t)(call_6_1);
            }
            *(uint8_t*)((char*)((x0 + (x22 * 40))) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(x21) + 0x20)));
            x8 = (int64_t)((x0 + (x26 * x9)));
            x9 = (int64_t)((x23 + 40));
            if (x27 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x27));
                do {
                    *(int64_t*)((char*)((x23 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x23 + x10)) - 0x28) = ((int32_t)(*(uint8_t*)((char*)((x27 + x10)) - 0x28)));
                    *(__int128*)((char*)((x23 + x10)) - 0x20) = *(__int128*)((char*)((x27 + x10)) - 0x20);
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = *(int64_t*)((char*)((x27 + x10)) - 0x10);
                    *(int64_t*)((char*)((x27 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x23 + x10)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)((x27 + x10)) - 0x8)));
                    x10 = (int64_t)((x10 - 40));
                } while (x11 != x10);
                *(int64_t*)(arg0) = (x23 + x10);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x20) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x20));
                        x19 = (int64_t)((x11 - 40));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x11) - 0x18) = x0;
                            auto call_12_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_12_1);
                        }
                        x11 = (int64_t)(x19);
                    } while (x20 != x11);
                }
                if (x20 == 0) {
                    loc_1254364:
                    return x0;
                }
                loc_1254334: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) goto loc_1254334;
            goto loc_1254364;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1254384:
        x0 = 0;
        goto loc_12541fc;
        loc_1254394:
        throw_length_error_0x5ac8b8(x28);
        // 0x1254168..0x12543d0: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12543d0 (572 bytes, 143 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12543d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)(arg0));
        x26 = 0x555555555555555;
        x28 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x24)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_12545dc;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)(call_3_1);
            loc_1254464: // loop header
            *(int32_t*)((char*)((x20 + (x28 * 48))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
            *(__int128*)((x20 + (x28 * 48))) = *(__int128*)(arg1);
            *(int64_t*)(((x20 + (x28 * 48)) + 0x18)) = 0;
            *(int64_t*)((char*)((x20 + (x28 * 48))) + 0x20) = 0;
            *(int64_t*)((char*)((x20 + (x28 * 48))) + 0x28) = 0;
            x8 = (int64_t)((arg1 + 0x18));
            x21 = (int64_t)(((x20 + (x28 * 48)) + 0x18));
            x25 = (int64_t)((x20 + (x28 * 48)));
            x27 = 48;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x21) = *(__int128*)(x8);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12545ec;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    *(uint8_t*)(x21) = ((int32_t)((x23 << 1)));
                    x21 = (int64_t)((x21 + 0x1));
                    if (x23 != 0) goto loc_12544f8;
                    goto loc_1254508;
                }
                auto call_10_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x20 + (x28 * 48))) + 0x20) = x23;
                *(int64_t*)((char*)((x20 + (x28 * 48))) + 0x28) = call_10_1;
                *(int64_t*)(x21) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                x21 = (int64_t)(call_10_1);
                loc_12544f8:
                auto call_11_1 = memcpy@plt(x21, x22, x23);
                x0 = (int64_t)(call_11_1);
                loc_1254508:
                *(uint8_t*)((char*)(x21) + x23) = 0;
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
            }
            x8 = (int64_t)((x20 + (x26 * x27)));
            x9 = (int64_t)((x25 + 48));
            if (x23 != x24) {
                do {
                    *(int32_t*)((char*)(x25) - 0x20) = ((int32_t)(*(int32_t*)((char*)(x23) - 0x20)));
                    *(__int128*)((char*)(x25) - 0x30) = *(__int128*)((char*)(x23) - 0x30);
                    *(int64_t*)((char*)(x25) - 0x8) = *(int64_t*)((char*)(x23) - 0x8);
                    *(__int128*)((char*)(x25) - 0x18) = *(__int128*)((char*)(x23) - 0x18);
                    *(int64_t*)((char*)(x23) - 0x18) = 0;
                    *(int64_t*)((char*)(x23) - 0x10) = 0;
                    *(int64_t*)((char*)(x23) - 0x8) = 0;
                    x23 = (int64_t)((x23 - 48));
                    x25 = (int64_t)((x25 - 48));
                } while (x24 != x23);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_125456c;
            }
            x20 = (int64_t)(x23);
            loc_125456c:
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x23 != x20) {
                do {
                    x19 = (int64_t)((x23 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x20 != x23);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12545dc:
        x20 = 0;
        goto loc_1254464;
        loc_12545ec:
        throw_length_error_0x5ac64c(x21);
        // 0x12543d0..0x125460c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x1254dec (476 bytes, 119 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(uint16_t*)(x4));
            x10 = (int64_t)(*(uint16_t*)((char*)(x1) + 0x1a));
            if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(((int32_t)(x10)))) goto loc_1254e34;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_1254e70;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_1254e70:
            x9 = (int64_t)(*(uint16_t*)(x4));
            if ((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x11) + 0x1a)))) >= (uint64_t)(((int32_t)(x9)))) goto loc_1254e94;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_1254e34:
        if ((uint64_t)(((int32_t)x10)) < (uint64_t)(((int32_t)x9))) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_1254f04;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_1254f30;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_1254e94:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1254ea8:
            x8 = (int64_t)(*(uint16_t*)((char*)(x10) + 0x1a));
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)(x8)))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_1254f4c:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_1254ea4;
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)x9))) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1254ea4;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_1254fac:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_1254ea4: // loop header
        x10 = (int64_t)(x8);
        goto loc_1254ea8;
        loc_1254f04:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_1254f30:
        if (x10 != x8) {
            if ((uint64_t)(((int32_t)x9)) >= (uint64_t)(((int32_t)(*(uint16_t*)((char*)(x10) + 0x1a))))) goto loc_1254f5c;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_1254f4c;
        loc_1254f5c:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1254f70:
            x8 = (int64_t)(*(uint16_t*)((char*)(x10) + 0x1a));
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)(x8)))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_1254f4c;
                x3 = (int64_t)(x10);
                goto loc_1254f6c;
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)x9))) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1254f6c;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_1254fac;
        loc_1254f6c: // loop header
        x10 = (int64_t)(x8);
        goto loc_1254f70;
        // 0x1254dec..0x1254fc8: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x1254fc8 (76 bytes, 19 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1254fc8(arg0, *(int64_t*)(arg1));
            sub_1254fc8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1254fc8..0x1255014: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1255014 (476 bytes, 119 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x1c));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_125505c;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_1255098;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_1255098:
            x9 = (int64_t)(*(int32_t*)(x4));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) >= ((int32_t)(x9))) goto loc_12550bc;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_125505c:
        if (((int32_t)x10) < ((int32_t)x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_125512c;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_1255158;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_12550bc:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_12550d0:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_1255174:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_12550cc;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_12550cc;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_12551d4:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_12550cc: // loop header
        x10 = (int64_t)(x8);
        goto loc_12550d0;
        loc_125512c:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_1255158:
        if (x10 != x8) {
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)))) goto loc_1255184;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_1255174;
        loc_1255184:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1255198:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_1255174;
                x3 = (int64_t)(x10);
                goto loc_1255194;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1255194;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_12551d4;
        loc_1255194: // loop header
        x10 = (int64_t)(x8);
        goto loc_1255198;
        // 0x1255014..0x12551f0: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x12551f0 (476 bytes, 119 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12551f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x1c));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_1255238;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_1255274;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_1255274:
            x9 = (int64_t)(*(int32_t*)(x4));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) >= ((int32_t)(x9))) goto loc_1255298;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_1255238:
        if (((int32_t)x10) < ((int32_t)x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_1255308;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_1255334;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_1255298:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_12552ac:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_1255350:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_12552a8;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_12552a8;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_12553b0:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_12552a8: // loop header
        x10 = (int64_t)(x8);
        goto loc_12552ac;
        loc_1255308:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_1255334:
        if (x10 != x8) {
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)))) goto loc_1255360;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_1255350;
        loc_1255360:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1255374:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_1255350;
                x3 = (int64_t)(x10);
                goto loc_1255370;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1255370;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_12553b0;
        loc_1255370: // loop header
        x10 = (int64_t)(x8);
        goto loc_1255374;
        // 0x12551f0..0x12553cc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x12553cc (76 bytes, 19 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12553cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_12553cc(arg0, *(int64_t*)(arg1));
            sub_12553cc(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x12553cc..0x1255418: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1255418 (476 bytes, 119 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x1c));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_1255460;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_125549c;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_125549c:
            x9 = (int64_t)(*(int32_t*)(x4));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) >= ((int32_t)(x9))) goto loc_12554c0;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_1255460:
        if (((int32_t)x10) < ((int32_t)x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_1255530;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_125555c;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_12554c0:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_12554d4:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_1255578:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_12554d0;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_12554d0;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_12555d8:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_12554d0: // loop header
        x10 = (int64_t)(x8);
        goto loc_12554d4;
        loc_1255530:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_125555c:
        if (x10 != x8) {
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)))) goto loc_1255588;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_1255578;
        loc_1255588:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_125559c:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_1255578;
                x3 = (int64_t)(x10);
                goto loc_1255598;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1255598;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_12555d8;
        loc_1255598: // loop header
        x10 = (int64_t)(x8);
        goto loc_125559c;
        // 0x1255418..0x12555f4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x12555f4 (76 bytes, 19 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12555f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_12555f4(arg0, *(int64_t*)(arg1));
            sub_12555f4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x12555f4..0x1255640: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1255640 (268 bytes, 67 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - arg3)));
        x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg3));
        if ((uint64_t)((arg1 + (*(int64_t*)((char*)(x0) + 0x8) - arg3))) < (uint64_t)(x19)) {
            x0 = (int64_t)(x22);
            x21 = (int64_t)(x23);
            do {
                sub_8200bc(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
                x21 = (int64_t)((x21 + 104));
            } while ((uint64_t)(x21) < (uint64_t)(arg2));
        }
        if (x24 != 0) {
            x19 = 0;
            x20 = (int64_t)(((((int64_t)(x24) >> 3) * 0x4ec4ec4ec4ec4ec5) * 0xffffffffffffff98));
            do {
                if (x23 != x22) {
                    auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x19)) - 0x68))) & 1) == 0) ? ((x23 + x19) - 103) : *(int64_t*)((char*)((x23 + x19)) - 0x58));
                    auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x19)) - 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x23 + x19)) - 0x68)) >> 1) : *(int64_t*)((char*)((x23 + x19)) - 0x60));
                    sub_5afa28(((x22 + x19) - 104), v6_1, v6_2);
                    *(int32_t*)((char*)((x22 + x19)) - 0x48) = ((int32_t)(*(int32_t*)((char*)((x23 + x19)) - 0x48)));
                    *(int64_t*)((char*)((x22 + x19)) - 0x50) = *(int64_t*)((char*)((x23 + x19)) - 0x50);
                    sub_7c3464(((x22 + x19) - 64), *(int64_t*)((char*)((x23 + x19)) - 0x40), *(int64_t*)((char*)((x23 + x19)) - 0x38));
                    *(int64_t*)((char*)((x22 + x19)) - 0x22) = *(int64_t*)((char*)((x23 + x19)) - 0x22);
                    *(int64_t*)((char*)((x22 + x19)) - 0x28) = *(int64_t*)((char*)((x23 + x19)) - 0x28);
                    auto call_6_5 = sub_9f560c(((x22 + x19) - 24), *(int64_t*)((char*)((x23 + x19)) - 0x18), *(int64_t*)((char*)((x23 + x19)) - 0x10));
                    x0 = (int64_t)(call_6_5);
                }
                x19 = (int64_t)((x19 - 104));
            } while (x20 != x19);
        }
        return x0;
        // 0x1255640..0x125574c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x125574c (476 bytes, 119 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125574c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x1c));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_1255794;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_12557d0;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_12557d0:
            x9 = (int64_t)(*(int32_t*)(x4));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) >= ((int32_t)(x9))) goto loc_12557f4;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_1255794:
        if (((int32_t)x10) < ((int32_t)x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_1255864;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_1255890;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_12557f4:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1255808:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_12558ac:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_1255804;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1255804;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_125590c:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_1255804: // loop header
        x10 = (int64_t)(x8);
        goto loc_1255808;
        loc_1255864:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_1255890:
        if (x10 != x8) {
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)))) goto loc_12558bc;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_12558ac;
        loc_12558bc:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_12558d0:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_12558ac;
                x3 = (int64_t)(x10);
                goto loc_12558cc;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_12558cc;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_125590c;
        loc_12558cc: // loop header
        x10 = (int64_t)(x8);
        goto loc_12558d0;
        // 0x125574c..0x1255928: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x1255928 (76 bytes, 19 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1255928(arg0, *(int64_t*)(arg1));
            sub_1255928(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1255928..0x1255974: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1255974 (400 bytes, 100 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x21 = 0x666666666666666;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_1255af4;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12559f8: // loop header
            *(int64_t*)((x0 + (x22 * 40))) = &vtable_ArcadePackProgress;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x18) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x20) = 0;
            *(int32_t*)((char*)((x0 + (x22 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(__int128*)((char*)((x0 + (x22 * 40))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            x8 = (int64_t)((x0 + (x22 * 40)));
            x9 = (int64_t)((x0 + (x21 * 40)));
            x10 = (int64_t)(((x0 + (x22 * 40)) + 40));
            x11 = (int64_t)(&vtable_ArcadePackProgress);
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x13 != x20) {
                x12 = 0;
                x14 = (int64_t)((x20 - x13));
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x28) = x11;
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(int32_t*)((char*)((x8 + x12)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x13 + x12)) - 0x20)));
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 40));
                } while (x14 != x12);
                x8 = (int64_t)((x8 + x12));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1255aa4;
            }
            x21 = (int64_t)(x20);
            loc_1255aa4:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1255af4:
        x0 = 0;
        goto loc_12559f8;
        // 0x1255974..0x1255b04: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1255b04 (400 bytes, 100 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x21 = 0x666666666666666;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_1255c84;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_1255b88: // loop header
            *(int64_t*)((x0 + (x22 * 40))) = &vtable_PowerUpCollectionProgress;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x18) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x20) = 0;
            *(int32_t*)((char*)((x0 + (x22 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(__int128*)((char*)((x0 + (x22 * 40))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            x8 = (int64_t)((x0 + (x22 * 40)));
            x9 = (int64_t)((x0 + (x21 * 40)));
            x10 = (int64_t)(((x0 + (x22 * 40)) + 40));
            x11 = (int64_t)(&vtable_PowerUpCollectionProgress);
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x13 != x20) {
                x12 = 0;
                x14 = (int64_t)((x20 - x13));
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x28) = x11;
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(int32_t*)((char*)((x8 + x12)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x13 + x12)) - 0x20)));
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 40));
                } while (x14 != x12);
                x8 = (int64_t)((x8 + x12));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1255c34;
            }
            x21 = (int64_t)(x20);
            loc_1255c34:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1255c84:
        x0 = 0;
        goto loc_1255b88;
        // 0x1255b04..0x1255c94: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1255c94 (240 bytes, 60 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = 1;
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            loc_1255cd0: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1) : *(int64_t*)((char*)((x21 + 0x20)) + 0x8));
            x23 = (int64_t)(v2_1);
            x24 = (int64_t)((x21 + 0x20));
            x25 = (int64_t)(*(uint8_t*)((x21 + 0x20)));
            if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                auto call_3_1 = memcmp@plt(x20, (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x24 + 1)));
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1255d24;
                    loc_1255d10: // loop header
                    x21 = (int64_t)(*(int64_t*)(x21));
                    if (x21 != 0) goto loc_1255cd0;
                    goto loc_1255d64;
                }
            }
            if ((uint64_t)(x22) < (uint64_t)(x23)) goto loc_1255d10;
            loc_1255d24:
            if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                auto call_9_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x24 + 1)), x20);
                x0 = (int64_t)(call_9_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1255d58;
                    goto loc_1255d68;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x22)) {
                loc_1255d68:
                return x19;
            }
            loc_1255d58:
            x21 = (int64_t)(*(int64_t*)((x21 + 8)));
            if (x21 != 0) goto loc_1255cd0;
        }
        loc_1255d64:
        x19 = 0;
        goto loc_1255d68;
        // 0x1255c94..0x1255d84: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1255d84 (476 bytes, 119 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x20));
            if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(((int32_t)(x10)))) goto loc_1255dcc;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_1255e08;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_1255e08:
            x9 = (int64_t)(*(int32_t*)(x4));
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x20)))) >= (uint64_t)(((int32_t)(x9)))) goto loc_1255e2c;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_1255dcc:
        if ((uint64_t)(((int32_t)x10)) < (uint64_t)(((int32_t)x9))) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_1255e9c;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_1255ec8;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_1255e2c:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1255e40:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x20));
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)(x8)))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_1255ee4:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_1255e3c;
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)x9))) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1255e3c;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_1255f44:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_1255e3c: // loop header
        x10 = (int64_t)(x8);
        goto loc_1255e40;
        loc_1255e9c:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_1255ec8:
        if (x10 != x8) {
            if ((uint64_t)(((int32_t)x9)) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x20))))) goto loc_1255ef4;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_1255ee4;
        loc_1255ef4:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_1255f08:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x20));
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)(x8)))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_1255ee4;
                x3 = (int64_t)(x10);
                goto loc_1255f04;
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((int32_t)x9))) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_1255f04;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_1255f44;
        loc_1255f04: // loop header
        x10 = (int64_t)(x8);
        goto loc_1255f08;
        // 0x1255d84..0x1255f60: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x1255f60 (328 bytes, 82 instructions, role=helper_d4, classCallers=36)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_1256084;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_125600c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_125600c:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1256018: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_1256084:
        x23 = 0;
        goto loc_1256018;
        // 0x1255f60..0x12560a8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12564f0 (636 bytes, 159 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12564f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = 0x555555555555555;
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_1256720;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_1256584: // loop header
            *(int32_t*)((char*)((x0 + (x23 * 48))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int64_t*)((char*)((x0 + (x23 * 48))) + 0x18) = 0;
            *(int64_t*)((char*)((x0 + (x23 * 48))) + 0x20) = 0;
            *(int64_t*)((x0 + (x23 * 48))) = *(int64_t*)(arg1);
            *(int64_t*)(((x0 + (x23 * 48)) + 0x10)) = 0;
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            int64_t prev_x23_4 = x23;
            x23 = (int64_t)((x0 + (x23 * 48)));
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x18) - *(int64_t*)((char*)(arg1) + 0x10)));
            x28 = (int64_t)(((x0 + (prev_x23_4 * 48)) + 0x10));
            if ((*(int64_t*)((char*)(arg1) + 0x18) - x9) != 0) {
                local_8 = (int64_t)(x9);
                local_10 = (int64_t)(x0);
                x25 = (int64_t)(((int64_t)(x24) >> 2));
                if (((uint64_t)(x25) >> 62) != 0) goto loc_1256730;
                auto call_6_1 = operator_new@plt(x24);
                *(int64_t*)(((local_10 + (local_18 * 48)) + 0x18)) = call_6_1;
                *(int64_t*)(x28) = call_6_1;
                *(int64_t*)((char*)(((local_10 + (local_18 * 48)) + 0x18)) + 0x8) = (call_6_1 + (x25 << 2));
                x0 = (int64_t)(local_10);
                x1 = (int64_t)(local_8);
                x25 = (int64_t)(((local_10 + (local_18 * 48)) + 0x18));
                x26 = (int64_t)(call_6_1);
                if (x24 >= 1) {
                    memcpy@plt(x26, x1, x24);
                    *(int64_t*)(x25) = (x26 + x24);
                    x0 = (int64_t)(local_10);
                }
            }
            *(int64_t*)((char*)((x0 + (local_18 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x21 * 48)));
            x9 = (int64_t)((x23 + 48));
            if (x27 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x27));
                do {
                    *(int32_t*)((char*)((x23 + x10)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x27 + x10)) - 0x28)));
                    *(int64_t*)((char*)((x23 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x20) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x30) = *(int64_t*)((char*)((x27 + x10)) - 0x30);
                    *(__int128*)((char*)((x23 + x10)) - 0x20) = *(__int128*)((char*)((x27 + x10)) - 0x20);
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = *(int64_t*)((char*)((x27 + x10)) - 0x10);
                    *(int64_t*)((char*)((x27 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x20) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x8) = *(int64_t*)((char*)((x27 + x10)) - 0x8);
                    x10 = (int64_t)((x10 - 48));
                } while (x11 != x10);
                *(int64_t*)(arg0) = (x23 + x10);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x20) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x20));
                        x19 = (int64_t)((x11 - 48));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x11) - 0x18) = x0;
                            auto call_13_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_13_1);
                        }
                        x11 = (int64_t)(x19);
                    } while (x20 != x11);
                }
                if (x20 == 0) {
                    loc_1256700:
                    return x0;
                }
                loc_12566d0: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) goto loc_12566d0;
            goto loc_1256700;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1256720:
        x0 = 0;
        goto loc_1256584;
        loc_1256730:
        throw_length_error_0x5ac8b8(x28);
        // 0x12564f0..0x125676c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 23 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x125676c (252 bytes, 63 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125676c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                *(int64_t*)((char*)(x24) + 0x18) = 0;
                *(int64_t*)((char*)(x24) + 0x20) = 0;
                *(int64_t*)(x24) = *(int64_t*)(x20);
                *(int64_t*)((x24 + 0x10)) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                x22 = (int64_t)((x24 + 0x10));
                if (x0 != 0) {
                    x25 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x25) >> 62) != 0) goto loc_1256840;
                    auto call_4_1 = operator_new@plt(x0);
                    *(int64_t*)((char*)(x24) + 0x10) = call_4_1;
                    *(int64_t*)((char*)(x24) + 0x18) = call_4_1;
                    *(int64_t*)((char*)(x24) + 0x20) = (call_4_1 + (x25 << 2));
                    x0 = (int64_t)(call_4_1);
                    x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    x22 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                    x23 = (int64_t)(call_4_1);
                    if ((*(int64_t*)((char*)(x20) + 0x18) - x1) >= 1) {
                        auto call_5_1 = memcpy@plt(x23, x1, x22);
                        *(int64_t*)((char*)(x24) + 0x18) = (x23 + x22);
                        x0 = (int64_t)(call_5_1);
                    }
                }
                *(int64_t*)((char*)(x24) + 0x28) = *(int64_t*)((char*)(x20) + 0x28);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                x20 = (int64_t)((x20 + 48));
                x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
            } while (arg2 != x20);
        }
        return x0;
        loc_1256840:
        throw_length_error_0x5ac8b8(x22);
        // 0x125676c..0x1256868: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1256868 (252 bytes, 63 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1256868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            do {
                *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                *(int64_t*)((char*)(x24) + 0x18) = 0;
                *(int64_t*)((char*)(x24) + 0x20) = 0;
                *(int64_t*)(x24) = *(int64_t*)(x20);
                *(int64_t*)((x24 + 0x10)) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                x22 = (int64_t)((x24 + 0x10));
                if (x0 != 0) {
                    x25 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x25) >> 62) != 0) goto loc_125693c;
                    auto call_4_1 = operator_new@plt(x0);
                    *(int64_t*)((char*)(x24) + 0x10) = call_4_1;
                    *(int64_t*)((char*)(x24) + 0x18) = call_4_1;
                    *(int64_t*)((char*)(x24) + 0x20) = (call_4_1 + (x25 << 2));
                    x0 = (int64_t)(call_4_1);
                    x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    x22 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10)));
                    x23 = (int64_t)(call_4_1);
                    if ((*(int64_t*)((char*)(x20) + 0x18) - x1) >= 1) {
                        auto call_5_1 = memcpy@plt(x23, x1, x22);
                        *(int64_t*)((char*)(x24) + 0x18) = (x23 + x22);
                        x0 = (int64_t)(call_5_1);
                    }
                }
                *(int64_t*)((char*)(x24) + 0x28) = *(int64_t*)((char*)(x20) + 0x28);
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 48);
                x20 = (int64_t)((x20 + 48));
                x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + 48));
            } while (arg2 != x20);
        }
        return x0;
        loc_125693c:
        throw_length_error_0x5ac8b8(x22);
        // 0x1256868..0x1256964: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x143a824 (8 bytes, 2 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x18);
        // 0x143a824..0x143a82c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143a82c (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x143a82c..0x143a830: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14dad74 (232 bytes, 58 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dad74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if ((uint64_t)(v0_1) < (uint64_t)(6)) {
            x0 = 0;
        } else {
            local_0 = 0;
            local_0 = 10;
            auto v2_1 = *(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) + 0x4);
            auto call_2_2 = memcmp@plt((sp | 1), "RTID(", 5);
            x0 = 0;
            if (((int32_t)(((int32_t)(call_2_2)))) == 0) {
                auto v3_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                auto v3_2 = *(uint8_t*)((char*)(((((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)) + v3_1)) - 0x1);
                x0 = (int64_t)((((int32_t)(v3_2)) == 41));
            }
        }
        return x0;
        // 0x14dad74..0x14dae5c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14dcd48 (80 bytes, 20 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dcd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)(x0))) != 0) {
            return 1;
        }
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) != 0) {
            return 1;
        }
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) {
            return 1;
        }
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) != 0) {
            return 1;
        }
        return (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 0);
        // 0x14dcd48..0x14dcd98: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14dcde8 (3572 bytes, 893 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dcde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_44 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(v0_1) > (uint64_t)(5)) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 10;
            auto v1_1 = *(uint8_t*)((char*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) + 0x4);
            local_11 = (int64_t)(((int32_t)(*(int32_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))))));
            auto call_1_2 = memcmp@plt((&local_10 | 1), "RTID(", 5);
            x0 = (int64_t)(call_1_2);
            if (((int32_t)(x0)) == 0) goto loc_14dced0;
        }
        *(__int128*)(sret_x8) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = g_data_0x1c48058;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x28) = g_data_0x1c48058;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        loc_14dcea0: // loop header
        return x0;
        loc_14dced0:
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(v5_1);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        if ((uint64_t)(x8) > (uint64_t)(4)) {
            x20 = (int64_t)((x8 - 5));
            x23 = (int64_t)((((((int32_t)x9) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14dd9d8;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_c0 | 1));
                x25 = (int64_t)((&local_c0 | 1));
                if (x20 != 0) goto loc_14dcf5c;
                goto loc_14dcf6c;
            }
            auto call_10_1 = operator_new@plt(((x8 + 11) & 0xfffffffffffffff0));
            local_c8 = (int64_t)(x20);
            local_d0 = (int64_t)(call_10_1);
            local_c0 = (int64_t)((((x8 + 11) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_10_1);
            x25 = (int64_t)((&local_c0 | 1));
            loc_14dcf5c:
            auto call_11_1 = memcpy@plt(x21, (x23 + 5), x20);
            x0 = (int64_t)(call_11_1);
            loc_14dcf6c:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto v12_1 = *(uint8_t*)((char*)(((((local_c0) & 1) == 0) ? x25 : local_d0)) + (((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) - 1));
            x8 = (int64_t)(local_c0);
            x9 = (int64_t)(((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
            x10 = (int64_t)((((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) - 1));
            x20 = (int64_t)(((((local_c0) & 1) == 0) ? x25 : local_d0));
            if (((int32_t)(v12_1)) == 41) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                x21 = (int64_t)((((uint64_t)(x9) < (uint64_t)(x10)) ? x9 : x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14dd9e0;
                if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dcfd8;
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_14dcff8;
                goto loc_14dd008;
            }
            x22 = (int64_t)((((int32_t)x8) & 1));
            loc_14dd0d0:
            *(__int128*)(sret_x8) = 0.0;
            *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = g_data_0x1c48058;
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x28) = g_data_0x1c48058;
            *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
            if (((int32_t)x22) == 0) goto loc_14dcea0;
            loc_14dd0f0: // loop header
            auto call_33_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_33_1);
            goto loc_14dcea0;
        }
        throw_length_error_0x6aab58(&local_c0);
        loc_14dcfd8:
        auto call_18_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_18_1);
        loc_14dcff8:
        memcpy@plt(x22, x20, x21);
        loc_14dd008:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        if (((local_c0) & 1) == 0) {
            local_c0 = 0;
        } else {
            *(uint8_t*)(local_d0) = 0;
            local_c8 = 0;
        }
        auto call_23_1 = sub_5c4644(&local_c0, 0);
        *(__int128*)(&local_c0) = *(__int128*)(&local_10);
        local_d0 = (int64_t)(local_20);
        x0 = (int64_t)(call_23_1);
        x20 = (int64_t)(((((local_c0) & 1) == 0) ? x25 : local_20));
        x21 = (int64_t)(((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
        x22 = (int64_t)((((int32_t)(local_c0)) & 1));
        if (x21 != 0) {
            if (x21 == 1) {
                if (((int32_t)(*(uint8_t*)(x20))) == 48) goto loc_14dd0d0;
            }
            auto call_26_1 = memchr@plt(x20, 64, x21);
            x0 = (int64_t)(call_26_1);
            if (x0 != 0) {
                x26 = (int64_t)((x0 - x20));
                if (x26 != -1) {
                    local_a0 = 0;
                    local_a8 = 0;
                    local_b0 = 0;
                    x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x26)) ? x21 : x26));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14dd9e8;
                    if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dd0fc;
                    local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_a0 | 1));
                    if (x21 != 0) goto loc_14dd11c;
                    goto loc_14dd12c;
                }
            }
        }
        goto loc_14dd0d0;
        loc_14dd0fc:
        auto call_34_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_34_1);
        loc_14dd11c:
        auto call_35_1 = memcpy@plt(x22, x20, x21);
        x0 = (int64_t)(call_35_1);
        loc_14dd12c:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        x8 = (int64_t)(local_c0);
        x20 = (int64_t)((((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) - (x26 + 1)));
        x23 = (int64_t)((x26 + 1));
        if true {
            x25 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x25 : local_d0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14dd9f8;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_88 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_88 | 1));
                if (x20 != 0) goto loc_14dd1ac;
                goto loc_14dd1bc;
            }
            auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_88 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_41_1);
            loc_14dd1ac:
            auto call_42_1 = memcpy@plt(x21, (x25 + x23), x20);
            x0 = (int64_t)(call_42_1);
            loc_14dd1bc:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            x8 = (int64_t)(local_a0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_a8) != 0) {
                x9 = (int64_t)(local_88);
                x10 = (int64_t)(((((local_88) & 1) == 0) ? ((uint64_t)(local_88) >> 1) : local_90));
                if (((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_90) != 0) {
                    local_78 = 0;
                    x25 = (int64_t)(g_data_0x1c48058);
                    if (x10 == 1) {
                        if (((int32_t)(*(uint8_t*)((((((int32_t)x9) & 1) == 0) ? (&local_88 | 1) : local_98)))) == 46) goto loc_14dd268;
                    }
                    sub_14cf60c(&local_88, /* sret_x8= */ &local_10);
                    sub_14d9c50(&local_60, &local_10);
                    sub_14ddbdc(&local_78, &local_60);
                    sub_14d9e14(&local_60);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    x8 = (int64_t)(local_a0);
                    loc_14dd268:
                    x9 = (int64_t)((((int32_t)x8) & 1));
                    x20 = (int64_t)(((((int32_t)((((int32_t)x8) & 1))) == 0) ? (&local_a0 | 1) : local_b0));
                    x26 = (int64_t)((&local_a0 | 1));
                    if ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)(((((int32_t)(x9)) == 0) ? x26 : local_b0)))) - 48)))) > (uint64_t)(9)) goto loc_14dd348;
                    x21 = (int64_t)(((((int32_t)x9) == 0) ? ((uint64_t)(x8) >> 1) : local_a8));
                    if (x21 == 0) goto loc_14dd3b0;
                    auto call_52_1 = memchr@plt(x20, 46, x21);
                    x0 = (int64_t)(call_52_1);
                    if (x0 == 0) goto loc_14dd3b0;
                    x27 = (int64_t)((x0 - x20));
                    if (x27 == -1) goto loc_14dd3b0;
                    local_60 = 0;
                    local_70 = 0;
                    x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x27)) ? x21 : x27));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14dda00;
                    if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dd3d8;
                    local_60 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_60 | 1));
                    if (x21 != 0) goto loc_14dd3f8;
                    goto loc_14dd408;
                }
            }
            *(__int128*)(sret_x8) = 0.0;
            *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = g_data_0x1c48058;
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x28) = g_data_0x1c48058;
            *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
            if (((local_88) & 1) != 0) {
                loc_14dd320: // loop header
                auto call_59_1 = operator_delete@plt(local_98);
                x0 = (int64_t)(call_59_1);
            }
            loc_14dd328: // loop header
            if (((local_a0) & 1) != 0) {
                auto call_61_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_61_1);
            }
            if (((int32_t)((((int32_t)(local_c0)) & 1))) != 0) goto loc_14dd0f0;
            goto loc_14dcea0;
        }
        throw_length_error_0x6aab58(&local_88);
        loc_14dd348:
        sub_14cf60c(&local_a0, /* sret_x8= */ &local_10);
        sub_14d9c50(&local_60, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int32_t*)((sret_x8 + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = x25;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x28) = x25;
        sub_14ddbdc((sret_x8 + 0x10), &local_60);
        sub_14ddbdc((sret_x8 + 32), &local_78);
        sub_14d9e14(&local_60);
        loc_14dd3c4: // loop header
        auto call_68_1 = sub_14d9e14(&local_78);
        x0 = (int64_t)(call_68_1);
        if (((local_88) & 1) == 0) goto loc_14dd328;
        goto loc_14dd320;
        loc_14dd3b0:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x28) = x25;
        *(__int128*)(sret_x8) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = x25;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        goto loc_14dd3c4;
        loc_14dd3d8:
        auto call_70_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_70_1);
        loc_14dd3f8:
        memcpy@plt(x22, x20, x21);
        loc_14dd408:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = (int64_t)(local_a0);
        x20 = (int64_t)((((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8) - (x27 + 1)));
        x23 = (int64_t)((x27 + 1));
        if true {
            x27 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : local_b0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14dda10;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_10 | 1));
                if (x20 != 0) goto loc_14dd488;
                goto loc_14dd498;
            }
            auto call_77_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_77_1);
            loc_14dd488:
            memcpy@plt(x21, (x27 + x23), x20);
            loc_14dd498:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_a0) & 1) == 0) {
                local_a0 = 0;
            } else {
                *(uint8_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5c4644(&local_a0, 0);
            *(__int128*)(&local_a0) = *(__int128*)(&local_10);
            local_b0 = (int64_t)(local_20);
            x20 = (int64_t)(((((local_a0) & 1) == 0) ? x26 : local_20));
            x21 = (int64_t)(((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
            if (x21 != 0) {
                auto call_83_1 = memchr@plt(x20, 46, x21);
                x0 = (int64_t)(call_83_1);
                if (x0 != 0) {
                    x27 = (int64_t)((x0 - x20));
                    if (x27 != -1) {
                        local_48 = 0;
                        local_58 = 0;
                        x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x27)) ? x21 : x27));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14dda18;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dd570;
                        local_48 = (int64_t)(((int32_t)((x21 << 1))));
                        x22 = (int64_t)((&local_48 | 1));
                        if (x21 != 0) goto loc_14dd590;
                        goto loc_14dd5a0;
                    }
                }
            }
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x28) = x25;
            *(__int128*)(sret_x8) = 0.0;
            *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = x25;
            *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
            loc_14dd55c: // loop header
            if (((local_60) & 1) == 0) goto loc_14dd3c4;
            loc_14dd564: // loop header
            operator_delete@plt(local_70);
            goto loc_14dd3c4;
        }
        throw_length_error_0x6aab58(&local_10);
        loc_14dd570:
        auto call_92_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_48 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_92_1);
        loc_14dd590:
        memcpy@plt(x22, x20, x21);
        loc_14dd5a0:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = (int64_t)(local_a0);
        x20 = (int64_t)((((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8) - (x27 + 1)));
        x23 = (int64_t)((x27 + 1));
        if true {
            x27 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : local_b0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14dda28;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_10 | 1));
                if (x20 != 0) goto loc_14dd620;
                goto loc_14dd630;
            }
            auto call_99_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_99_1);
            loc_14dd620:
            memcpy@plt(x21, (x27 + x23), x20);
            loc_14dd630:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_a0) & 1) == 0) {
                local_a0 = 0;
            } else {
                *(uint8_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5c4644(&local_a0, 0);
            *(__int128*)(&local_a0) = *(__int128*)(&local_10);
            auto call_104_2 = atoi@plt(((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58));
            auto call_104_3 = atoi@plt(((((local_60) & 1) == 0) ? (&local_60 | 1) : x23));
            local_44 = 0;
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 4;
            local_11 = 30768;
            auto call_104_4 = sub_60fb50(&local_10, ((((local_a0) & 1) == 0) ? x26 : x20), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : x28));
            *(int64_t*)((char*)(&local_a0) + 0x3f) = *(int64_t*)((char*)(call_104_4) + 0x8);
            local_d8 = (int64_t)(*(int64_t*)((char*)(call_104_4) + 0x1));
            *(int64_t*)(call_104_4) = 0;
            *(int64_t*)((char*)(call_104_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_104_4) + 0x10) = 0;
            x20 = (int64_t)(*(uint8_t*)(call_104_4));
            x21 = (int64_t)(((int32_t)(call_104_2)));
            x22 = (int64_t)(((int32_t)(call_104_3)));
            x23 = (int64_t)(*(int64_t*)((char*)(call_104_4) + 0x10));
            x27 = (int64_t)(&local_a0);
            if (((local_a0) & 1) == 0) {
                local_a0 = 0;
            } else {
                *(uint8_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5c4644(&local_a0, 0);
            local_a0 = (int64_t)(((int32_t)x20));
            local_d8 = 0;
            *(int64_t*)((char*)(x27) + 0x1) = local_d8;
            local_a8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x3f));
            local_b0 = (int64_t)(x23);
            *(int64_t*)((char*)(x27) + 0x3f) = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
                x20 = (int64_t)(local_a0);
            }
            sub_14d0ec8((((((int32_t)x20) & 1) == 0) ? x26 : x23), &local_44);
            local_20 = 0;
            local_30 = 0;
            local_10 = (int64_t)(((int32_t)x21));
            local_18 = (int64_t)(((int32_t)(local_44)));
            sub_14ddbdc(((char*)(&local_10) + 32), &local_78);
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(local_18));
            *(int64_t*)(sret_x8) = local_10;
            *(int32_t*)((char*)(sret_x8) + 0x10) = ((int32_t)(local_20));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
            x20 = (int64_t)(((char*)(&local_10) + 32));
            x21 = (int64_t)(local_20);
            x26 = (int64_t)(&local_10);
            if (x0 == 0) {
                auto call_110_1 = operator_new@plt(160);
                *(int64_t*)((call_110_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x30) = (call_110_1 + 48);
                *(int64_t*)((char*)(call_110_1) + 0x38) = (call_110_1 + 48);
                *(int64_t*)(call_110_1) = (call_110_1 + 0x8);
                *(int64_t*)((char*)(call_110_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x68) = (call_110_1 + 104);
                *(int64_t*)((char*)(call_110_1) + 0x70) = (call_110_1 + 104);
                *(int64_t*)((char*)(call_110_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x18) = 0;
                *(int64_t*)((char*)(x23) + 0x8d0) = call_110_1;
                *(int64_t*)((char*)(call_110_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x80) = 0;
                *(int64_t*)(&g_data_0x25998c8) = call_110_1;
                x0 = (int64_t)(call_110_1);
            }
            if (((int32_t)x21) != 0) {
                auto v112_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
                *(int32_t*)((char*)(v112_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v112_1) + 0x30))) + 1)));
                x8 = (int64_t)(v112_1);
                x9 = (int64_t)((v112_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14dd850;
                x8 = (int64_t)((x9 + 4));
                goto loc_14dd8a8;
            }
            if (x0 != 0) {
            } else {
                auto call_117_1 = operator_new@plt(160);
                *(int64_t*)((call_117_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x30) = (call_117_1 + 48);
                *(int64_t*)((char*)(call_117_1) + 0x38) = (call_117_1 + 48);
                *(int64_t*)((char*)(call_117_1) + 0x68) = (call_117_1 + 104);
                *(int64_t*)((char*)(call_117_1) + 0x70) = (call_117_1 + 104);
                *(int64_t*)(call_117_1) = (call_117_1 + 0x8);
                *(int64_t*)((char*)(call_117_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x28) = 0;
                *(int64_t*)(&g_data_0x25998c8) = call_117_1;
                *(int64_t*)((char*)(call_117_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x18) = 0;
                *(int64_t*)((char*)(x23) + 0x8d0) = call_117_1;
                *(int64_t*)((char*)(call_117_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x80) = 0;
                x0 = (int64_t)(call_117_1);
            }
            x8 = (int64_t)((x8 + 88));
            loc_14dd8a8:
            *(int64_t*)((char*)(sret_x8) + 0x18) = x8;
            *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)(local_30));
            x21 = (int64_t)((x26 + 16));
            x25 = (int64_t)(local_30);
            if (x0 == 0) {
                auto call_120_1 = operator_new@plt(160);
                *(int64_t*)((call_120_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x30) = (call_120_1 + 48);
                *(int64_t*)((char*)(call_120_1) + 0x38) = (call_120_1 + 48);
                *(int64_t*)(call_120_1) = (call_120_1 + 0x8);
                *(int64_t*)((char*)(call_120_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x68) = (call_120_1 + 104);
                *(int64_t*)((char*)(call_120_1) + 0x70) = (call_120_1 + 104);
                *(int64_t*)((char*)(call_120_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x18) = 0;
                *(int64_t*)((char*)(x23) + 0x8d0) = call_120_1;
                *(int64_t*)((char*)(call_120_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x80) = 0;
                *(int64_t*)(&g_data_0x25998c8) = call_120_1;
                x0 = (int64_t)(call_120_1);
            }
            if (((int32_t)x25) != 0) {
                auto v122_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x25) - 1))))) << 3));
                *(int32_t*)((char*)(v122_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v122_1) + 0x30))) + 1)));
                x8 = (int64_t)(v122_1);
                x9 = (int64_t)((v122_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14dd944;
                x8 = (int64_t)((x9 + 4));
                goto loc_14dd99c;
            }
            if (x0 != 0) {
            } else {
                auto call_127_1 = operator_new@plt(160);
                *(int64_t*)((char*)(call_127_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x18) = 0;
                *(int64_t*)((call_127_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x30) = (call_127_1 + 48);
                *(int64_t*)((char*)(call_127_1) + 0x38) = (call_127_1 + 48);
                *(int64_t*)((char*)(call_127_1) + 0x68) = (call_127_1 + 104);
                *(int64_t*)((char*)(call_127_1) + 0x70) = (call_127_1 + 104);
                *(int64_t*)(call_127_1) = (call_127_1 + 0x8);
                *(int64_t*)((char*)(x23) + 0x8d0) = call_127_1;
                *(int64_t*)((char*)(call_127_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x80) = 0;
                *(int64_t*)(&g_data_0x25998c8) = call_127_1;
            }
            x8 = (int64_t)((x8 + 88));
            loc_14dd99c:
            *(int64_t*)((char*)(sret_x8) + 0x28) = x8;
            sub_14d9e14(x20);
            sub_14d9e14(x21);
            if (((local_48) & 1) == 0) goto loc_14dd55c;
            operator_delete@plt(local_58);
            if (((local_60) & 1) == 0) goto loc_14dd3c4;
            goto loc_14dd564;
        }
        throw_length_error_0x6aab58(&local_10);
        loc_14dd850:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14dd8a8;
        loc_14dd944:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14dd99c;
        loc_14dd9d8:
        throw_length_error_0x5ac64c(&local_c0);
        loc_14dd9e0:
        throw_length_error_0x5ac64c(&local_10);
        loc_14dd9e8:
        throw_length_error_0x5ac64c(&local_a0);
        loc_14dd9f8:
        throw_length_error_0x5ac64c(&local_88);
        loc_14dda00:
        throw_length_error_0x5ac64c(&local_60);
        loc_14dda10:
        throw_length_error_0x5ac64c(&local_10);
        loc_14dda18:
        throw_length_error_0x5ac64c(&local_48);
        loc_14dda28:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14dcde8..0x14ddbdc: 893 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 183 basic blocks (17 unwind)
    }

    // helper @ 0x14fb4e4 (360 bytes, 90 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x23 = 0;
        sub_14fa7b4(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg2);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2c));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (((x0) & 1) != 0) {
            if (((int32_t)x8) == 0) goto loc_14fb540;
            x23 = (int64_t)((x21 + 40));
            goto loc_14fb588;
        }
        if (((int32_t)x8) != 0) {
            x19 = (int64_t)((x21 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x21));
            x19 = (int64_t)((x21 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                x21 = (int64_t)((x21 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_12_1 = sub_807e00(x21, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x19));
                    x9 = (int64_t)(*(int64_t*)(x21));
                }
            }
            *(uint8_t*)((x9 + x8)) = 132;
        }
        *(int32_t*)(x19) = ((int32_t)((((int32_t)(*(int32_t*)(x19))) + 1)));
        loc_14fb60c:
        return x0;
        loc_14fb540:
        x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)((x21 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            x21 = (int64_t)((x21 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                sub_807e00(x21, ((x8 + 1) - x10));
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x21));
            }
        }
        *(uint8_t*)((x9 + x8)) = 131;
        loc_14fb588:
        *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        sub_14d90fc(sp, arg2);
        sub_14d9294(sp, *(int64_t*)(arg0));
        auto call_9_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_9_3);
        goto loc_14fb60c;
        // 0x14fb4e4..0x14fb64c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14fb64c (432 bytes, 108 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb64c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        sub_14fa7b4(arg0);
        auto call_0_2 = sub_14dcd48(arg2);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2c));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (((x0) & 1) != 0) {
            if (((int32_t)x8) == 0) goto loc_14fb6a8;
            x23 = (int64_t)((x21 + 40));
            goto loc_14fb6f0;
        }
        if (((int32_t)x8) != 0) {
            x19 = (int64_t)((x21 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x21));
            x19 = (int64_t)((x21 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                x21 = (int64_t)((x21 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_12_1 = sub_807e00(x21, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x19));
                    x9 = (int64_t)(*(int64_t*)(x21));
                }
            }
            *(uint8_t*)((x9 + x8)) = 132;
        }
        *(int32_t*)(x19) = ((int32_t)((((int32_t)(*(int32_t*)(x19))) + 1)));
        loc_14fb790:
        return x0;
        loc_14fb6a8:
        x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)((x21 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            x21 = (int64_t)((x21 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                sub_807e00(x21, ((x8 + 1) - x10));
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x21));
            }
        }
        *(uint8_t*)((x9 + x8)) = 131;
        loc_14fb6f0:
        *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        sub_14fb7fc(&local_8, arg2);
        sub_14dde58(&local_8, *(int64_t*)(arg0));
        auto call_9_3 = sub_14d8788();
        sub_14d89ec(call_9_3, local_28);
        auto call_9_5 = sub_14d8788();
        auto call_9_6 = sub_14d89ec(call_9_5, local_18);
        x0 = (int64_t)(call_9_6);
        goto loc_14fb790;
        // 0x14fb64c..0x14fb7fc: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14fb7fc (160 bytes, 40 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb7fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, *(int32_t*)((char*)(arg0) + 0x10));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, *(int32_t*)((char*)(arg0) + 0x10));
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_4;
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        auto call_0_5 = sub_14d8788();
        sub_14d89c4(call_0_5, *(int32_t*)((char*)(arg0) + 0x20));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d896c(call_0_7, *(int32_t*)((char*)(arg0) + 0x20));
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_8;
        return call_0_8;
        // 0x14fb7fc..0x14fb89c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x14ff818 (232 bytes, 58 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14ff818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        pthread_mutex_lock@plt(g_data_0x2599a28);
        x19 = (int64_t)(arg2);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599ac0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14ff850: // loop header
            auto call_1_1 = sub_14ff9e0(g_data_0x2599a50, arg0, arg1, arg2);
            pthread_mutex_unlock@plt(g_data_0x2599a28);
            return (((int32_t)(((int32_t)(call_1_1)))) & 1);
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2599ac0);
        if (((int32_t)(call_2_1)) == 0) goto loc_14ff850;
        *(int64_t*)(g_data_0x2599a50) = 0;
        memset@plt((g_data_0x2599a50 + 0x10), 0, 96);
        __cxa_atexit@plt(g_data_0x14ff900, g_data_0x2599a50, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2599ac0);
        goto loc_14ff850;
        // 0x14ff818..0x14ff900: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x14ff900 (224 bytes, 56 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14ff900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            x0->vfunc_0();
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x60) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                goto loc_14ff984;
            }
            x0 = (int64_t)(x20);
            loc_14ff984:
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x14ff900..0x14ff9e0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x14ff9e0 (712 bytes, 178 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14ff9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != 0) {
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_14ffa70;
            loc_14ffa28: // loop header
            *(uint16_t*)(arg3) = 0;
            goto loc_14ffa7c;
        }
        sub_1730638(&vtable_Sexy_RtSerial_JsonParser_FeastClient);
        auto call_3_2 = sub_15596e0(0);
        *(int64_t*)(arg0) = call_3_2;
        sub_150540c(arg0, call_3_2);
        ((RtObject*)(*(int64_t*)(arg0)))->vfunc_4();
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) goto loc_14ffa28;
        loc_14ffa70:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
        *(int64_t*)((char*)(arg3) + 0x8) = 0;
        loc_14ffa7c:
        auto vcall_5_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_6(arg1, 4);
        x22 = (int64_t)(vcall_5_1);
        if (x22 != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = arg2;
            sub_1505a58(arg0, x22);
            x22->vfunc_0();
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
            }
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg0) + 0x58);
            x0 = 1;
            goto loc_14ffc50;
        }
        auto vcall_12_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_7(&local_40, &local_38);
        local_30 = 0;
        local_20 = 0;
        auto call_12_2 = strlen@plt(vcall_12_1);
        x21 = (int64_t)(call_12_2);
        x22 = (int64_t)(vcall_12_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                x24 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_14ffb88;
                goto loc_14ffb98;
            }
            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_16_1);
            x24 = (int64_t)((&local_20 | 1));
            loc_14ffb88:
            memcpy@plt(x23, x22, x21);
            loc_14ffb98:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            sub_14d5764("(Line %lu) : syntax error(column %lu) : %s", local_40, local_38, ((((local_20) & 1) == 0) ? x24 : local_30), /* sret_x8= */ &local_8);
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(uint16_t*)(arg3) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
                *(int64_t*)((char*)(arg3) + 0x8) = 0;
            }
            sub_5c4644(arg3, 0);
            *(int64_t*)((char*)(arg3) + 0x10) = local_18;
            *(__int128*)(arg3) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
            }
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg0) + 0x58);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x0 = 0;
            loc_14ffc50:
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x14ff9e0..0x14ffca8: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x150540c (1256 bytes, 314 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150540c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg1->vfunc_3("start", "object", 0);
        auto vcall_0_2 = arg1->vfunc_1();
        vcall_0_2->vfunc_1(1);
        vcall_0_2->vfunc_3(0);
        vcall_0_2->vfunc_2(0, ".");
        vcall_0_2->vfunc_3(1);
        auto vcall_0_7 = vcall_0_2->vfunc_11(1);
        vcall_0_2->vfunc_2(0, vcall_0_7);
        auto vcall_0_9 = vcall_0_2->vfunc_11(2);
        vcall_0_2->vfunc_2(0, vcall_0_9);
        vcall_0_2->vfunc_2(9, "\\/\\*");
        vcall_0_2->vfunc_4(9, g_data_0x15059a4);
        auto vcall_0_13 = vcall_0_2->vfunc_11(10);
        vcall_0_2->vfunc_2(2, vcall_0_13);
        vcall_0_2->vfunc_2(4, "(\\-)?(([0-9]+[Ee][\\+\\-]?[0-9]+)|([0-9]*\\.[0-9]+([Ee][\\+\\-]?[0-9]+)?)|([0-9]+\\.[0-9]*([Ee][\\+\\-]?[0-9]+)?))");
        vcall_0_2->vfunc_2(5, "(\\-)?[0-9]+");
        vcall_0_2->vfunc_2(6, "0[xX][0-9a-fA-F]+");
        arg1->vfunc_2("STRING", 2, 1);
        arg1->vfunc_2("FLOAT", 4, 2);
        arg1->vfunc_2("DECINTEGER", 5, 3);
        arg1->vfunc_2("HEXINTEGER", 6, 4);
        arg1->vfunc_3("integer", "DECINTEGER", 0);
        arg1->vfunc_3("integer", "HEXINTEGER", 0);
        arg1->vfunc_3("object", "'{':0 '}'", 6);
        arg1->vfunc_3("object", "'{' kvp_list:1 '}'", 7);
        arg1->vfunc_3("array", "'[':0 ']'", 8);
        arg1->vfunc_3("array", "'[' element_list:1 ']'", 9);
        arg1->vfunc_3("kvp_list", "kvp", 0);
        arg1->vfunc_3("kvp_list", "kvp_list:1 ',' kvp:2", 5);
        arg1->vfunc_3("kvp", "STRING:1 ':' value:2", 10);
        arg1->vfunc_3("element_list", "element", 0);
        arg1->vfunc_3("element_list", "element_list:1 ',' element:2", 5);
        arg1->vfunc_3("element", "value:1", 11);
        arg1->vfunc_3("value", "STRING", 0);
        arg1->vfunc_3("value", "integer", 0);
        arg1->vfunc_3("value", "FLOAT", 0);
        arg1->vfunc_3("value", "object", 0);
        arg1->vfunc_3("value", "array", 0);
        arg1->vfunc_3("value", "\"true\":0", 12);
        arg1->vfunc_3("value", "\"false\":0", 13);
        return arg1->vfunc_3("value", "\"null\":0", 14);
        // 0x150540c..0x15058f4: 314 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15059a4 (180 bytes, 45 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15059a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0;
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg3)));
        loc_15059c4: // loop header
        auto vcall_1_1 = arg0->vfunc_8(1);
        x8 = (int64_t)((((int32_t)(vcall_1_1)) & 255));
        if (((int32_t)(x8)) != 42) {
            if (((int32_t)x8) != 0) goto loc_15059c4;
            goto loc_1505a2c;
        }
        auto vcall_4_1 = arg0->vfunc_8(0);
        if (((int32_t)((((int32_t)(vcall_4_1)) & 255))) != 47) goto loc_15059c4;
        arg0->vfunc_8(1);
        *(int64_t*)(arg1) = 0;
        x20 = 1;
        loc_1505a44:
        return ((int32_t)x20);
        loc_1505a2c:
        strncpy@plt(arg2, "Found block comment without terminating \"*/\"", ((int32_t)(x22)));
        x20 = 0;
        goto loc_1505a44;
        // 0x15059a4..0x1505a58: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1505a58 (6808 bytes, 1702 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1505a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        float s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto vcall_1_1 = arg1->vfunc_1();
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)((vcall_1_1 - 1));
            if ((uint64_t)((x0 - 1)) <= (uint64_t)(13)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4e5fc) + (x8 << 2)) + g_data_0x1c4e5fc)))))) { // jump table @ 0x1c4e5fc
                    case 0: goto loc_1505ac4;
                    case 1: goto loc_1505e60;
                    case 2: goto loc_1505d14;
                    case 3: goto loc_1505d94;
                    case 4: goto loc_1505bcc;
                    case 5: goto loc_1505ef0;
                    case 6: goto loc_1505f88;
                    case 7: goto loc_1505e14;
                    case 8: goto loc_150600c;
                    case 9: goto loc_1505c80;
                    case 10: goto loc_1505fd0;
                    case 11: goto loc_1505b48;
                    case 12: goto loc_1505bfc;
                    case 13: goto loc_1505f38;
                    default: goto loc_15071ac;
                }
                loc_1505ac4:
                arg1->vfunc_2();
                sub_15074f0(/* sret_x8= */ &local_50);
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
                x20 = (int64_t)(&local_50);
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_58) == 0) goto loc_15072b8;
                int64_t prev_x20_4 = x20;
                x20 = (int64_t)((((uint64_t)((x9 - 1)) < (uint64_t)((x9 - 2))) ? (x9 - 1) : (x9 - 2)));
                x23 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (prev_x20_4 | 1) : local_60));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_15072c0;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x20 << 1))));
                    x21 = (int64_t)((&local_20 | 1));
                    if (x20 != 0) goto loc_15060ac;
                    goto loc_15060bc;
                }
                auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_51_1);
                loc_15060ac:
                memcpy@plt(x21, (x23 + 1), x20);
                loc_15060bc:
                *(uint8_t*)((char*)(x21) + x20) = 0;
                if (((local_50) & 1) == 0) {
                    local_50 = 0;
                } else {
                    *(uint8_t*)(local_60) = 0;
                    local_58 = 0;
                }
                sub_5c4644(&local_50, 0);
                local_60 = (int64_t)(local_30);
                *(__int128*)(&local_50) = *(__int128*)(&local_20);
                auto call_60_2 = sub_14dad74(&local_50);
                if (((call_60_2) & 1) != 0) {
                    sub_14dcde8(&local_50, /* sret_x8= */ &local_20);
                    auto v61_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v61_2) == 0) goto loc_1506798;
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    sub_14fb64c(x20, sp, &local_20);
                    goto loc_1507110;
                }
                auto call_63_1 = sub_1507688(&local_50);
                if (((call_63_1) & 1) != 0) {
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    sub_1507868(&local_20, &local_50);
                    auto v64_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v64_2) == 0) goto loc_1506d98;
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    sub_14fa7b4(x20, sp);
                    auto call_65_2 = sub_14fa110(x20, &local_20);
                    x0 = (int64_t)(call_65_2);
                    goto loc_150727c;
                }
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                sub_1507eac(&local_20, &local_50);
                auto v104_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v104_2) != 0) {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    sub_14fa7b4(x20, sp);
                    auto call_105_2 = sub_14f9dbc(x20, &local_20);
                    x0 = (int64_t)(call_105_2);
                    goto loc_150727c;
                }
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x9);
                    goto loc_1507264;
                }
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1507324;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) >= (uint64_t)(23)) goto loc_1507230;
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_1507250;
                goto loc_1507260;
            }
        }
        loc_15071ac: // loop header
        return x0;
        loc_1505b48:
        auto v8_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v8_1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_9_1 = sub_14fa7b4(x20, &local_20);
            x0 = (int64_t)(call_9_1);
            x19 = (int64_t)(*(int64_t*)(x20));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) goto loc_15069ec;
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 != 0) goto loc_1506990;
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            x19 = (int64_t)((x19 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) > (uint64_t)(x8)) goto loc_1506990;
            auto call_12_1 = sub_807e00(x19, ((x8 + 1) - x10));
            x0 = (int64_t)(call_12_1);
            goto loc_1506988;
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072b0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_1506928;
                goto loc_1506938;
            }
            auto call_164_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_164_1);
            loc_1506928:
            memcpy@plt(x22, x21, x19);
            loc_1506938:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        auto call_167_1 = sub_14fa7b4(x20, &local_20);
        x0 = (int64_t)(call_167_1);
        x19 = (int64_t)(*(int64_t*)(x20));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) == 0) {
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_170_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_170_1);
                    loc_1506988:
                    x8 = (int64_t)(*(int32_t*)(x20));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            loc_1506990:
            *(uint8_t*)((x9 + x8)) = 1;
            goto loc_1506a38;
        }
        loc_15069ec:
        x20 = (int64_t)((x19 + 40));
        loc_1506a38:
        *(int32_t*)(x20) = ((int32_t)((((int32_t)(*(int32_t*)(x20))) + 1)));
        if (((local_20) & 1) == 0) {
        } else {
            loc_15071a4:
            x0 = (int64_t)(local_30);
            loc_15071a8: // loop header
            auto call_298_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_298_1);
        }
        goto loc_15071ac;
        loc_1505bcc:
        auto vcall_13_1 = arg1->vfunc_5(0);
        sub_1505a58(arg0, vcall_13_1);
        x0 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg1));
        loc_1506354:
        auto vcall_81_1 = x0->vfunc_5();
        auto call_81_2 = sub_1505a58(arg0, vcall_81_1);
        x0 = (int64_t)(call_81_2);
        goto loc_15071ac;
        loc_1505bfc:
        auto v14_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v14_1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_15_1 = sub_14fa7b4(x20, &local_20);
            x0 = (int64_t)(call_15_1);
            x19 = (int64_t)(*(int64_t*)(x20));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) goto loc_15069ec;
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 != 0) goto loc_1506a30;
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            x19 = (int64_t)((x19 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) > (uint64_t)(x8)) goto loc_1506a30;
            auto call_18_1 = sub_807e00(x19, ((x8 + 1) - x10));
            x0 = (int64_t)(call_18_1);
            goto loc_1506a28;
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072b0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_15069c0;
                goto loc_15069d0;
            }
            auto call_173_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_173_1);
            loc_15069c0:
            memcpy@plt(x22, x21, x19);
            loc_15069d0:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        auto call_176_1 = sub_14fa7b4(x20, &local_20);
        x0 = (int64_t)(call_176_1);
        x19 = (int64_t)(*(int64_t*)(x20));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) == 0) goto loc_15069f4;
        goto loc_15069ec;
        loc_1505c80:
        auto vcall_19_1 = arg1->vfunc_5(0);
        vcall_19_1->vfunc_2();
        sub_15074f0(/* sret_x8= */ &local_20);
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)(local_20);
        x9 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x21 = (int64_t)(&local_20);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) != 0) {
            int64_t prev_x21_20 = x21;
            x21 = (int64_t)((((uint64_t)((x9 - 1)) < (uint64_t)((x9 - 2))) ? (x9 - 1) : (x9 - 2)));
            x24 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (prev_x21_20 | 1) : local_30));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_15072d0;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_1506068;
                goto loc_1506078;
            }
            auto call_47_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_47_1);
            x23 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
            loc_1506068:
            memcpy@plt(x22, (x24 + 1), x21);
            loc_1506078:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_30 = (int64_t)(local_60);
            *(__int128*)(&local_20) = *(__int128*)(&local_50);
            sub_1507eac(&local_50, &local_20);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x21 != *(int64_t*)((char*)(arg0) + 0x38)) {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if (((local_50) & 1) != 0) goto loc_15063a8;
                *(int64_t*)((char*)(x21) + 0x10) = local_60;
                *(__int128*)(x21) = *(__int128*)(&local_50);
                goto loc_15067f8;
            }
            sub_5ac6ac((arg0 + 40), &local_50);
            loc_1506804:
            auto vcall_146_1 = arg1->vfunc_5(1);
            auto call_146_2 = sub_1505a58(arg0, vcall_146_1);
            x0 = (int64_t)(call_146_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) != 0) {
                auto call_147_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                x0 = (int64_t)(call_147_1);
            }
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            if (((local_50) & 1) == 0) {
            } else {
                loc_1507194:
                auto call_295_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_295_1);
            }
            loc_150719c:
            if (((local_20) & 1) == 0) goto loc_15071ac;
            goto loc_15071a4;
        }
        throw_length_error_0x6aab58(&local_50);
        loc_1505d14:
        arg1->vfunc_2();
        sub_15074f0(/* sret_x8= */ &local_20);
        auto call_24_3 = atoi@plt(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
        auto v24_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(((int32_t)(call_24_3)));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v24_4) != 0) {
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_25_1 = sub_14fa434(x20, &local_50, ((int32_t)x21));
            x0 = (int64_t)(call_25_1);
        } else {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072f4;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x19 << 1))));
                    x23 = (int64_t)((&local_50 | 1));
                    if (x19 != 0) goto loc_1506a70;
                    goto loc_1506a80;
                }
                auto call_185_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_185_1);
                loc_1506a70:
                memcpy@plt(x23, x22, x19);
                loc_1506a80:
                *(uint8_t*)((char*)(x23) + x19) = 0;
            }
            auto call_188_1 = sub_14fa434(x20, &local_50, ((int32_t)x21));
            x0 = (int64_t)(call_188_1);
        }
        loc_150718c:
        if (((local_50) & 1) == 0) goto loc_150719c;
        goto loc_1507194;
        loc_1505d94:
        arg1->vfunc_2();
        sub_15074f0(/* sret_x8= */ &local_20);
        sub_14d0ec8(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), sp);
        auto v26_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v26_4) != 0) {
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_27_1 = sub_14fa434(x20, &local_50, local_0);
            x0 = (int64_t)(call_27_1);
        } else {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072fc;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_50 | 1));
                    if (x19 != 0) goto loc_1506d70;
                    goto loc_1506d80;
                }
                auto call_226_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_226_1);
                loc_1506d70:
                memcpy@plt(x22, x21, x19);
                loc_1506d80:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            auto call_229_1 = sub_14fa434(x20, &local_50, local_0);
            x0 = (int64_t)(call_229_1);
        }
        goto loc_150718c;
        loc_1505e14:
        auto v28_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v28_1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_29_1 = sub_5b2440(x20, &local_20, 0, 253);
            x0 = (int64_t)(call_29_1);
        } else {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x9);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_15072b0;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_1506ab8;
                    goto loc_1506ac8;
                }
                auto call_189_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_189_1);
                loc_1506ab8:
                memcpy@plt(x23, x22, x21);
                loc_1506ac8:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_192_1 = sub_5b2440(x20, &local_20, 0, 253);
            x0 = (int64_t)(call_192_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_194_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_194_1);
        }
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) - 1);
        x19 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) == 0) {
            loc_1506d08:
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_224_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_224_1);
                    x8 = (int64_t)(*(int32_t*)(x20));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            x8 = (int64_t)((x9 + x8));
            x9 = 254;
            goto loc_1506f58;
        }
        loc_1506f0c:
        x20 = (int64_t)((x19 + 40));
        loc_1506f5c:
        *(int32_t*)(x20) = ((int32_t)((((int32_t)(*(int32_t*)(x20))) + 1)));
        goto loc_15071ac;
        loc_1505e60:
        arg1->vfunc_2();
        sub_15074f0(/* sret_x8= */ &local_20);
        auto call_30_3 = atof@plt(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
        auto v30_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        nzcv = arm64_fcmp_nzcv(call_30_3, ((double)(((float)(call_30_3))))); // 0x1505ec4
        x8 = (int64_t)(((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v30_4));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        d8 = (double)(call_30_3);
        s9 = (float)(((float)(call_30_3)));
        if (d8 == ((double)(((float)(d8))))) {
            if (x8 == 0) goto loc_15065c4;
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_32_1 = sub_9e12bc(x20, &local_50, d9);
            x0 = (int64_t)(call_32_1);
            goto loc_150718c;
        }
        if (x8 != 0) {
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_75_1 = sub_15081ec(x20, &local_50, d8);
            x0 = (int64_t)(call_75_1);
        } else {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1507314;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_50 | 1));
                    if (x19 != 0) goto loc_1507168;
                    goto loc_1507178;
                }
                auto call_290_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_290_1);
                loc_1507168:
                memcpy@plt(x22, x21, x19);
                loc_1507178:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            auto call_293_1 = sub_15081ec(x20, &local_50, d8);
            x0 = (int64_t)(call_293_1);
        }
        goto loc_150718c;
        loc_1505ef0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            auto v34_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((x8 - 1)) >> 3) & 0x1ffffffffffffff8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((v34_1 & (1 << (((x8 - 1) & 63) & 63))) == 0) goto loc_15065f0;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_604a58(x20, &local_20);
            goto loc_1506ed8;
        }
        sub_14f22a0(*(int64_t*)((char*)(arg0) + 0x8));
        loc_1506ee8:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(arg0) + 0x18) != 0) {
            loc_1506ef4: // loop header
            *(int64_t*)((char*)(x0) + 0x10) = (*(int64_t*)((char*)(x0) + 0x10) - 1);
            x19 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) == 0) goto loc_1506f14;
            goto loc_1506f0c;
        }
        loc_1507064:
        auto call_274_1 = sub_15004a8();
        x0 = (int64_t)(call_274_1);
        goto loc_15071ac;
        loc_1505f38:
        auto v36_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v36_1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            sub_14fb4e4(x20, &local_20, &local_50);
        } else {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072b0;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_20 | 1));
                    if (x19 != 0) goto loc_1506b30;
                    goto loc_1506b40;
                }
                auto call_197_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_197_1);
                loc_1506b30:
                memcpy@plt(x22, x21, x19);
                loc_1506b40:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            sub_14fb4e4(x20, &local_20, &local_50);
        }
        auto call_201_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_201_1);
        if (((local_20) & 1) == 0) {
            goto loc_15071ac;
        }
        goto loc_15071a4;
        loc_1505f88:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            auto v39_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((x8 - 1)) >> 3) & 0x1ffffffffffffff8));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((v39_1 & (1 << (((x8 - 1) & 63) & 63))) == 0) goto loc_150661c;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_604a58(x21, &local_20);
            goto loc_1506fac;
        }
        sub_14f22a0(*(int64_t*)((char*)(arg0) + 0x8));
        loc_1506fbc:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072e8;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v270_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        }
        *(int64_t*)((char*)(arg0) + 0x18) = (x8 + 1);
        auto v273_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v273_1;
        auto vcall_273_2 = arg1->vfunc_5(0);
        sub_150835c(arg0, vcall_273_2);
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) - 1);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((*(int64_t*)((char*)(arg0) + 0x18) - 1) != 0) goto loc_1506ef4;
        goto loc_1507064;
        loc_1505fd0:
        auto v41_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x48) - 1)) >> 3) & 0x1ffffffffffffff8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x48) - 1) & 63) & 63)) & v41_1) != 0) {
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) - 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) - 0x4))) + 1)));
        } else {
            x0 = (int64_t)(arg1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            goto loc_1506354;
        }
        goto loc_15071ac;
        loc_150600c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x21 = (int64_t)((arg0 + 64));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072d8;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v46_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        }
        *(int64_t*)((char*)(arg0) + 0x48) = (x8 + 1);
        auto v91_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) | (1 << ((x8 & 63) & 63)));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v91_1;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x68))) {
            *(int32_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x60) = (x8 + 0x4);
        } else {
            sub_7be730((arg0 + 88), &local_20);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)((arg0 + 16));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072e0;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v97_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        }
        *(int64_t*)((char*)(arg0) + 0x18) = (x8 + 1);
        auto v100_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) | (1 << ((x8 & 63) & 63)));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v100_1;
        auto vcall_100_2 = arg1->vfunc_5(0);
        sub_150835c(arg0, vcall_100_2);
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) - 1);
        *(int64_t*)((char*)(arg0) + 0x60) = (*(int64_t*)((char*)(arg0) + 0x60) - 0x4);
        *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) - 1);
        auto v100_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 2)) >> 3) & 0x1ffffffffffffff8));
        x23 = (int64_t)(*(int32_t*)((*(int64_t*)((char*)(arg0) + 0x60) - 0x4)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((v100_4 & (1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 2) & 63) & 63))) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_5b2440(x24, &local_20, ((int32_t)x23), 253);
        } else {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x9);
            } else {
                x25 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_15072b0;
                x1 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x25 << 1))));
                    x27 = (int64_t)((&local_20 | 1));
                    if (x25 != 0) goto loc_1506b98;
                    goto loc_1506ba4;
                }
                auto call_203_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_203_1);
                loc_1506b98:
                memcpy@plt(x27, x1, x25);
                loc_1506ba4:
                *(uint8_t*)((char*)(x27) + x25) = 0;
            }
            sub_5b2440(x24, &local_20, ((int32_t)x23), 253);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072d8;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v212_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        }
        *(int64_t*)((char*)(arg0) + 0x48) = (x8 + 1);
        auto v215_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v215_1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072e0;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v218_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        }
        *(int64_t*)((char*)(arg0) + 0x18) = (x8 + 1);
        auto v221_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) | (1 << ((x8 & 63) & 63)));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v221_1;
        auto vcall_221_2 = arg1->vfunc_5(0);
        auto call_221_3 = sub_150835c(arg0, vcall_221_2);
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) - 1);
        *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) - 1);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) - 1);
        x0 = (int64_t)(call_221_3);
        x19 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) goto loc_1506f0c;
        goto loc_1506d08;
        loc_15063a8:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_15067e4;
                goto loc_15067f4;
            }
            auto call_142_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_142_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_142_1);
            loc_15067e4:
            memcpy@plt(x21, x23, x22);
            loc_15067f4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_15067f8:
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 24);
            goto loc_1506804;
        }
        throw_length_error_0x5ac64c(x21);
        loc_15065c4:
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1507304;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x19 != 0) goto loc_1506e70;
                goto loc_1506e80;
            }
            auto call_242_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_242_1);
            loc_1506e70:
            memcpy@plt(x22, x21, x19);
            loc_1506e80:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        auto call_245_1 = sub_9e12bc(x20, &local_50, d9);
        x0 = (int64_t)(call_245_1);
        goto loc_150718c;
        loc_15065f0:
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_15072b0;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_1506eb8;
                goto loc_1506ec8;
            }
            auto call_246_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_246_1);
            loc_1506eb8:
            memcpy@plt(x23, x22, x21);
            loc_1506ec8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_604a58(x20, &local_20);
        loc_1506ed8:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_1506ee8;
        loc_150661c:
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_15072b0;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_1506f8c;
                goto loc_1506f9c;
            }
            auto call_261_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_261_1);
            loc_1506f8c:
            memcpy@plt(x24, x23, x22);
            loc_1506f9c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_604a58(x21, &local_20);
        loc_1506fac:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_1506fbc;
        loc_1506798:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_150730c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_15070ec;
                goto loc_15070fc;
            }
            auto call_283_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_283_1);
            loc_15070ec:
            memcpy@plt(x22, x21, x19);
            loc_15070fc:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        sub_14fb64c(x20, sp, &local_20);
        loc_1507110:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_289_1 = sub_14d8788();
        sub_14d89ec(call_289_1, local_40);
        auto call_289_3 = sub_14d8788();
        auto call_289_4 = sub_14d89ec(call_289_3, local_30);
        x0 = (int64_t)(call_289_4);
        loc_150729c:
        if (((local_50) & 1) == 0) goto loc_15071ac;
        x0 = (int64_t)(local_60);
        goto loc_15071a8;
        loc_15069f4:
        x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x19));
        x20 = (int64_t)((x19 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            x19 = (int64_t)((x19 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                auto call_180_1 = sub_807e00(x19, ((x8 + 1) - x10));
                x0 = (int64_t)(call_180_1);
                loc_1506a28:
                x8 = (int64_t)(*(int32_t*)(x20));
                x9 = (int64_t)(*(int64_t*)(x19));
            }
        }
        loc_1506a30:
        *(uint8_t*)((x9 + x8)) = 0;
        goto loc_1506a38;
        loc_1506d98:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_150731c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_1507200;
                goto loc_1507210;
            }
            auto call_301_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_301_1);
            loc_1507200:
            memcpy@plt(x22, x21, x19);
            loc_1507210:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        sub_14fa7b4(x20, sp);
        auto call_304_2 = sub_14fa110(x20, &local_20);
        x0 = (int64_t)(call_304_2);
        loc_150727c:
        if (((local_0) & 1) != 0) {
            auto call_310_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_310_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_312_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_312_1);
        }
        goto loc_150729c;
        loc_1506f14:
        x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x19));
        x20 = (int64_t)((x19 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            x19 = (int64_t)((x19 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                auto call_257_1 = sub_807e00(x19, ((x8 + 1) - x10));
                x0 = (int64_t)(call_257_1);
                x8 = (int64_t)(*(int32_t*)(x20));
                x9 = (int64_t)(*(int64_t*)(x19));
            }
        }
        x8 = (int64_t)((x9 + x8));
        x9 = 255;
        loc_1506f58:
        *(uint8_t*)(x8) = ((int32_t)x9);
        goto loc_1506f5c;
        loc_1507230:
        auto call_305_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_305_1);
        loc_1507250:
        memcpy@plt(x22, x21, x19);
        loc_1507260:
        *(uint8_t*)((char*)(x22) + x19) = 0;
        loc_1507264:
        sub_14fa7b4(x20, sp);
        auto call_308_2 = sub_14f9dbc(x20, &local_20);
        x0 = (int64_t)(call_308_2);
        goto loc_150727c;
        loc_15072b0:
        throw_length_error_0x5ac64c(&local_20);
        loc_15072b8:
        throw_length_error_0x6aab58(&local_20);
        loc_15072c0:
        throw_length_error_0x5ac64c(&local_20);
        loc_15072d0:
        throw_length_error_0x5ac64c(&local_50);
        loc_15072d8:
        throw_length_error_0x5ac8b8(x21);
        loc_15072e0:
        throw_length_error_0x5ac8b8(x22);
        loc_15072e8:
        throw_length_error_0x5ac8b8();
        loc_15072f4:
        throw_length_error_0x5ac64c(&local_50);
        loc_15072fc:
        throw_length_error_0x5ac64c(&local_50);
        loc_1507304:
        throw_length_error_0x5ac64c(&local_50);
        loc_150730c:
        throw_length_error_0x5ac64c(sp);
        loc_1507314:
        throw_length_error_0x5ac64c(&local_50);
        loc_150731c:
        throw_length_error_0x5ac64c(sp);
        loc_1507324:
        throw_length_error_0x5ac64c(sp);
        // 0x1505a58..0x15074f0: 1702 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 396 basic blocks (37 unwind)
    }

    // helper @ 0x15074f0 (408 bytes, 102 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15074f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c4644(sp, (*(int64_t*)((char*)(arg0) + 0x10) + 2));
        auto v0_2 = ((*(int64_t*)((char*)(arg0) + 0x10) + 2) - ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x1 = (int64_t)(v0_2);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + 2));
        x9 = (int64_t)(local_0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if ((uint64_t)((x8 - ((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_8))) > (uint64_t)(0)) {
            sub_636504(sp, x1, 0);
        } else {
            if ((((int32_t)x9) & 1) == 0) {
                *(uint8_t*)((char*)((sp + x8)) + 0x1) = 0;
                local_0 = (int64_t)(((int32_t)((x8 << 1))));
            } else {
                *(uint8_t*)((char*)(local_10) + x8) = 0;
                local_8 = (int64_t)(x8);
            }
        }
        memcpy@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10), *(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(arg0) + 0x10));
        *(uint8_t*)((char*)(((((local_0) & 1) == 0) ? (sp | 1) : local_10)) + *(int64_t*)((char*)(arg0) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_5_2 = strlen@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x0 = (int64_t)(call_5_2);
        x20 = (int64_t)(call_5_2);
        x21 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1507610;
                goto loc_1507620;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_9_1);
            loc_1507610:
            auto call_10_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_1507620:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((local_0) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_12_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x15074f0..0x1507688: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x1507688 (480 bytes, 120 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1507688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint32_t)(((int32_t)(*(uint8_t*)(arg0)))) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(v0_1);
        x10 = (int64_t)(*(uint8_t*)(arg0));
        if (((int32_t)(x8)) >= 1) {
            x9 = 0;
            x11 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
            do {
                if (((int32_t)(*(uint8_t*)(x11))) == 92) {
                    x10 = (int64_t)((((int32_t)x9) + 1));
                    if (((int32_t)(x10)) >= ((int32_t)x8)) {
                        loc_1507860:
                        return 0;
                    }
                    x13 = (int64_t)((x11 + 1));
                    if (((int32_t)(*(uint8_t*)(x13))) != 117) goto loc_150770c;
                    x10 = (int64_t)((((int32_t)x9) + 2));
                    x13 = (int64_t)((x11 + 2));
                    if (((int32_t)(x10)) >= ((int32_t)x8)) goto loc_150770c;
                    x12 = (int64_t)(*(uint8_t*)(x13));
                    if ((uint64_t)(((int32_t)((((int32_t)(x12)) - 48)))) >= (uint64_t)(10)) goto loc_1507720;
                    x10 = -48;
                    goto loc_1507744;
                }
                x10 = (int64_t)(((int32_t)x9));
                x13 = (int64_t)(x11);
                loc_150770c: // loop header
                x9 = (int64_t)((((int32_t)x10) + 1));
                x11 = (int64_t)((x13 + 1));
            } while (((int32_t)(x9)) < ((int32_t)x8));
        }
        goto loc_1507860;
        loc_1507720:
        if ((uint64_t)(((int32_t)((((int32_t)x12) - 65)))) < (uint64_t)(6)) {
            x10 = -55;
        } else {
            if ((uint64_t)(((int32_t)((((int32_t)x12) - 97)))) > (uint64_t)(5)) goto loc_150770c;
            x10 = -87;
        }
        loc_1507744:
        int64_t prev_x10_15 = x10;
        x10 = (int64_t)((((int32_t)x9) + 3));
        x12 = (int64_t)((((int32_t)prev_x10_15) + ((int32_t)x12)));
        x13 = (int64_t)((x11 + 3));
        if (((int32_t)(x10)) < ((int32_t)x8)) {
            x12 = (int64_t)((((int32_t)x12) << 4));
            x14 = (int64_t)(*(uint8_t*)(x13));
            if ((uint64_t)(((int32_t)((((int32_t)(x14)) - 48)))) < (uint64_t)(10)) {
                x10 = -48;
            } else {
                if ((uint64_t)(((int32_t)((((int32_t)x14) - 65)))) < (uint64_t)(6)) {
                    x10 = -55;
                } else {
                    if ((uint64_t)(((int32_t)((((int32_t)x14) - 97)))) > (uint64_t)(5)) goto loc_1507850;
                    x10 = -87;
                }
            }
            int64_t prev_x10_22 = x10;
            x10 = (int64_t)((((int32_t)x9) + 4));
            x12 = (int64_t)((((int32_t)((((int32_t)prev_x10_22) + ((int32_t)x14)))) | ((int32_t)x12)));
            x13 = (int64_t)((x11 + 4));
            if (((int32_t)(x10)) < ((int32_t)x8)) {
                x12 = (int64_t)((((int32_t)x12) << 4));
                x14 = (int64_t)(*(uint8_t*)(x13));
                if ((uint64_t)(((int32_t)((((int32_t)(x14)) - 48)))) < (uint64_t)(10)) {
                    x10 = -48;
                } else {
                    if ((uint64_t)(((int32_t)((((int32_t)x14) - 65)))) < (uint64_t)(6)) {
                        x10 = -55;
                    } else {
                        if ((uint64_t)(((int32_t)((((int32_t)x14) - 97)))) > (uint64_t)(5)) goto loc_1507850;
                        x10 = -87;
                    }
                }
                int64_t prev_x10_29 = x10;
                x10 = (int64_t)((((int32_t)x9) + 5));
                x12 = (int64_t)((((int32_t)((((int32_t)prev_x10_29) + ((int32_t)x14)))) | ((int32_t)x12)));
                x13 = (int64_t)((x11 + 5));
                if (((int32_t)(x10)) < ((int32_t)x8)) {
                    x9 = (int64_t)(*(uint8_t*)(x13));
                    x12 = (int64_t)((((int32_t)x12) << 4));
                    if ((uint64_t)(((int32_t)((((int32_t)(x9)) - 48)))) < (uint64_t)(10)) {
                        x11 = -48;
                    } else {
                        if ((uint64_t)(((int32_t)((((int32_t)x9) - 65)))) < (uint64_t)(6)) {
                            x11 = -55;
                        } else {
                            if ((uint64_t)(((int32_t)((((int32_t)x9) - 97)))) > (uint64_t)(5)) goto loc_1507850;
                            x11 = -87;
                        }
                    }
                    x12 = (int64_t)((((int32_t)((((int32_t)x11) + ((int32_t)x9)))) | ((int32_t)x12)));
                }
            }
        }
        loc_1507850:
        if (((int32_t)x12) <= 255) goto loc_150770c;
        return 1;
        // 0x1507688..0x1507868: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x1507868 (1604 bytes, 401 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1507868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint32_t)(((int32_t)(*(uint8_t*)(arg1)))) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x24 = (int64_t)(v0_1);
        if (((int32_t)(x24)) >= 1) {
            x25 = (int64_t)((arg0 + 4));
            x26 = (int64_t)(g_data_0x1c4e634);
            x27 = 0;
            x28 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                x20 = (int64_t)(*(uint8_t*)(x28));
                if (((int32_t)(x20)) == 92) {
                    x20 = (int64_t)((((int32_t)x27) + 1));
                    if (((int32_t)(x20)) >= ((int32_t)x24)) {
                        loc_1507e88:
                        return x0;
                    }
                    x8 = (int64_t)((((int32_t)(*(uint8_t*)((x28 + 1)))) - 34));
                    x21 = (int64_t)((x28 + 1));
                    x22 = (int64_t)(*(uint8_t*)((x28 + 1)));
                    if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(83)) goto loc_1507b90;
                    return ((auto(*)(...))((*(int32_t*)((char*)(x26) + (x8 << 2)) + x26)))(x0);
                }
                x8 = (int64_t)(*(uint8_t*)(arg0));
                if (((x8) & 1) != 0) {
                    x1 = (int64_t)(((*(int64_t*)(arg0) & 0xfffffffffffffffe) - 1));
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (x21 == x1) goto loc_1507b40;
                    goto loc_1507b60;
                }
                x1 = 4;
                x21 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x21 == 4) {
                    loc_1507b40:
                    auto call_49_1 = sub_9a8328(arg0, x1, 1, x1, x1, 0, 0);
                    x0 = (int64_t)(call_49_1);
                    x8 = (int64_t)(*(uint8_t*)(arg0));
                }
                loc_1507b60:
                if ((((int32_t)x8) & 1) != 0) {
                    *(int64_t*)((char*)(arg0) + 0x8) = (x21 + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                } else {
                    *(uint8_t*)(arg0) = ((int32_t)((((int32_t)((((int32_t)x21) << 1))) + 2)));
                    x8 = (int64_t)(x25);
                }
                *(int32_t*)((x8 + (x21 << 2))) = ((int32_t)x20);
                *(int32_t*)((char*)((x8 + (x21 << 2))) + 0x4) = 0;
                loc_1507e78:
                x27 = (int64_t)((((int32_t)x27) + 1));
                x28 = (int64_t)((x28 + 1));
            } while (((int32_t)(x27)) < ((int32_t)x24));
        }
        goto loc_1507e88;
        loc_1507b90:
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((x8) & 1) != 0) {
            x1 = (int64_t)(((*(int64_t*)(arg0) & 0xfffffffffffffffe) - 1));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 == x1) goto loc_1507ce8;
            goto loc_1507d08;
        }
        x1 = 4;
        x27 = (int64_t)(((uint64_t)(x8) >> 1));
        if (x27 == 4) {
            loc_1507ce8:
            auto call_78_1 = sub_9a8328(arg0, x1, 1, x1, x1, 0, 0);
            x0 = (int64_t)(call_78_1);
            x8 = (int64_t)(*(uint8_t*)(arg0));
        }
        loc_1507d08:
        if ((((int32_t)x8) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (x27 + 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            *(uint8_t*)(arg0) = ((int32_t)((((int32_t)((((int32_t)x27) << 1))) + 2)));
            x8 = (int64_t)(x25);
        }
        *(int32_t*)((x8 + (x27 << 2))) = ((int32_t)x22);
        *(int32_t*)((char*)((x8 + (x27 << 2))) + 0x4) = 0;
        loc_1507e70:
        x27 = (int64_t)(((int32_t)x20));
        x28 = (int64_t)(x21);
        goto loc_1507e78;
        // 0x1507868..0x1507eac: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 106 basic blocks (11 unwind)
    }

    // helper @ 0x1507eac (832 bytes, 208 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1507eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x28 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint32_t)(((int32_t)(*(uint8_t*)(arg1)))) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x25 = (int64_t)(v0_1);
        if (((int32_t)(x25)) >= 1) {
            x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x26 = (int64_t)(g_data_0x1c4e784);
            x28 = 0;
            do {
                if (((int32_t)(*(uint8_t*)(x20))) == 92) {
                    x21 = (int64_t)((((int32_t)x28) + 1));
                    if (((int32_t)(x21)) >= ((int32_t)x25)) goto loc_150819c;
                    x8 = (int64_t)((((int32_t)(*(uint8_t*)((x20 + 1)))) - 34));
                    x22 = (int64_t)((x20 + 1));
                    if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(83)) goto loc_1508184;
                    return ((auto(*)(...))((*(int32_t*)((char*)(x26) + (x8 << 2)) + x26)))(x0);
                }
                auto call_40_1 = sub_6363d8(arg0);
                x0 = (int64_t)(call_40_1);
                x21 = (int64_t)(((int32_t)x28));
                x22 = (int64_t)(x20);
                loc_150818c:
                x20 = (int64_t)((x22 + 1));
                x28 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x28)) < ((int32_t)x25));
        }
        loc_150819c:
        return x0;
        loc_1508184:
        auto call_47_1 = sub_6363d8(arg0);
        x0 = (int64_t)(call_47_1);
        goto loc_150818c;
        // 0x1507eac..0x15081ec: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 54 basic blocks (11 unwind)
    }

    // helper @ 0x15081ec (368 bytes, 92 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15081ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_14fa7b4(arg0);
        nzcv = arm64_fcmp_nzcv(farg0, 0.0); // 0x1508210
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2c));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if (fx20 != 0.0) {
            if (((int32_t)x8) == 0) goto loc_150823c;
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) + 1)));
            goto loc_150829c;
        }
        if (((int32_t)x8) != 0) {
            x21 = (int64_t)((x19 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x21 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_13_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_13_1);
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(uint8_t*)((x9 + x8)) = 67;
        }
        x8 = 1;
        loc_15082f4: // loop header
        *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + ((int32_t)x8))));
        return x0;
        loc_150823c:
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (x9 == 0) {
            x0 = (int64_t)((x19 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_7_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_7_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 66;
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) + 1)));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) != 0) {
            x19 = (int64_t)(x20);
            loc_150829c:
            x8 = 8;
            x21 = (int64_t)((x19 + 40));
            goto loc_15082f4;
        }
        x8 = (int64_t)(*(int32_t*)((x20 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x20));
        x21 = (int64_t)((x20 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            x20 = (int64_t)((x20 + 0x10));
            if ((uint64_t)(((x8 + 8) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                auto call_19_1 = sub_807e00(x20);
                x0 = (int64_t)(call_19_1);
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(*(int64_t*)(x20));
            }
        }
        *(double*)((x9 + x8)) = farg0;
        x8 = 8;
        goto loc_15082f4;
        // 0x15081ec..0x150835c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x150835c (396 bytes, 99 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150835c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_8 = (int64_t)(arg1);
        x8 = (int64_t)(arg1);
        if (x8 != 0) {
            do {
                auto vcall_1_1 = x8->vfunc_1();
                if (vcall_1_1 != 5) goto loc_150841c;
                auto vcall_2_1 = local_8->vfunc_5(1);
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)(local_18);
                if ((uint64_t)(x8) < (uint64_t)(local_20)) {
                    *(int64_t*)(x8) = x0;
                    local_18 = (int64_t)((local_18 + 8));
                } else {
                    sub_1508604(&local_10, sp);
                }
                auto vcall_5_1 = local_8->vfunc_5(0);
                local_8 = (int64_t)(vcall_5_1);
                x8 = (int64_t)(vcall_5_1);
            } while (x8 != 0);
            goto loc_1508450;
        }
        x0 = 0;
        loc_1508454:
        x8 = (int64_t)((x8 - x0));
        if (((int32_t)(((uint64_t)(x8) >> 3))) >= 1) {
            x21 = (int64_t)(((((int64_t)((uint64_t)(x8) << 29)) >> 32) - 1));
            do {
                sub_1505a58(arg0, *(int64_t*)((char*)(x0) + (x21 << 3)));
                bool cond_15 = ((x21 + 1) > 1);
                x0 = (int64_t)(local_10);
                x21 = (int64_t)((x21 - 1));
            } while (cond_15);
        }
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_150841c:
        x8 = (int64_t)(local_18);
        if (x8 != local_20) {
            *(int64_t*)(x8) = local_8;
            local_18 = (int64_t)((local_18 + 8));
        } else {
            sub_1508748(&local_10, &local_8);
        }
        local_8 = 0;
        loc_1508450:
        x0 = (int64_t)(local_10);
        x8 = (int64_t)(local_18);
        goto loc_1508454;
        // 0x150835c..0x15084e8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x15084e8 (284 bytes, 71 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15084e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(((int32_t)(x0)))) <= 127) {
            auto call_1_1 = sub_6363d8(sret_x8, ((int32_t)x20));
            x0 = (int64_t)(call_1_1);
        } else {
            if (((int32_t)x20) <= 2047) {
                sub_6363d8(sret_x8, (((uint32_t)(192) & ~0x1fULL) | (((uint32_t)(((int32_t)x20)) >> 6) & 0x1fULL)));
                auto call_3_2 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x20)) & 0x3fULL)));
                x0 = (int64_t)(call_3_2);
            } else {
                if (((int32_t)x20) < 65536) {
                    sub_6363d8(sret_x8, (((uint32_t)(224) & ~0xfULL) | (((uint32_t)(((int32_t)x20)) >> 12) & 0xfULL)));
                    sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x20)) >> 6) & 0x3fULL)));
                    auto call_5_3 = sub_6363d8(sret_x8, ((int32_t)((((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x20)) & 0x3fULL)))));
                    x0 = (int64_t)(call_5_3);
                } else {
                    if (((int32_t)x20) < 1114112) {
                        sub_6363d8(sret_x8, (((uint32_t)(240) & ~0x7ULL) | (((uint32_t)(((int32_t)x20)) >> 18) & 0x7ULL)));
                        sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x20)) >> 12) & 0x3fULL)));
                        sub_6363d8(sret_x8, ((int32_t)((((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x20)) >> 6) & 0x3fULL)))));
                        auto call_7_4 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x20)) & 0x3fULL)));
                        x0 = (int64_t)(call_7_4);
                    }
                }
            }
        }
        return x0;
        // 0x15084e8..0x1508604: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1508604 (324 bytes, 81 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1508604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1508724;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_15086b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_15086b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_15086bc: // loop header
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
        loc_1508724:
        x23 = 0;
        goto loc_15086bc;
        // 0x1508604..0x1508748: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1508748 (324 bytes, 81 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1508748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1508868;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_15087f4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_15087f4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1508800: // loop header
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
        loc_1508868:
        x23 = 0;
        goto loc_1508800;
        // 0x1508748..0x150888c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x15596e0 (88 bytes, 22 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15596e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1730430(582736);
        sub_1559738();
        *(int64_t*)((char*)(call_0_1) + 582728) = arg0;
        return call_0_1;
        // 0x15596e0..0x1559738: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1559738 (440 bytes, 110 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1559738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        int64_t local_4 = 0;
        *(int64_t*)(arg0) = &vtable_FEAST_CPrsParser;
        memset@plt((arg0 + 0x8), 0, 581665);
        *(__int128*)((char*)(arg0) + 582696) = 0.0;
        auto call_0_2 = sub_1636b8c();
        *(int64_t*)((char*)(arg0) + 582712) = call_0_2;
        if (call_0_2 == 0) {
            sub_1730564("CPrsParser::CPrsParser(): Cannot create terminal lexer");
        }
        *(uint8_t*)((char*)(arg0) + 582720) = 0;
        *(int64_t*)((char*)(arg0) + 582728) = 1;
        sub_155997c(arg0, "NULL", "NULL", 0, 0);
        auto call_2_2 = sub_155a2e0(arg0, "!eoi", &local_4, 1);
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_2);
        if (((int32_t)(local_4)) != 0) {
            auto call_3_1 = sub_1730564("CPrsParser::RegisterTerminal: Rule \"%s\" already exists; terminal tags cannot share rules (share tags instead)", "!eoi");
            x0 = (int64_t)(call_3_1);
        }
        x8 = (int64_t)(*(int64_t*)((arg0 + 32776)));
        x22 = -60876;
        if (x8 != 0) {
            x9 = (int64_t)((arg0 + 48));
            x10 = 0;
            loc_1559838: // loop header
            if (*(int64_t*)(x9) != x22) {
                x9 = (int64_t)((x9 + 64));
                x10 = (int64_t)((x10 + 1));
                if ((uint64_t)(x10) < (uint64_t)(x8)) goto loc_1559838;
                goto loc_1559870;
            }
            auto call_9_1 = sub_1730564("CPrsParser::RegisterTerminal: Rule \"%s\" has same tag as rule \"%s\"", "!eoi", *(int64_t*)((char*)(x9) - 0x28));
            x0 = (int64_t)(call_9_1);
        }
        loc_1559870:
        *(int64_t*)((char*)(x20) + 0x28) = x22;
        *(int64_t*)((char*)(x20) + 0x38) = 0;
        *(int64_t*)((char*)(x20) + 0x18) = (*(int64_t*)((char*)(x20) + 0x18) | 1);
        return x0;
        // 0x1559738..0x15598f0: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x15598f0 (140 bytes, 35 instructions, role=helper_d7, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15598f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        if (*(int64_t*)(x19) != 0) {
            sub_1730544();
            *(int64_t*)(arg0) = 0;
        }
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            sub_1730544();
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x0 != 0) {
            auto call_5_1 = sub_1730544();
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_5_1);
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x19 != 0) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (*(int64_t*)((char*)(x19) + 0x38) != 0) {
                    sub_1730544();
                }
                if (*(int64_t*)((char*)(x19) + 0x18) != 0) {
                    sub_1730544();
                }
                auto call_11_1 = sub_1730544(x19);
                x0 = (int64_t)(call_11_1);
                x19 = (int64_t)(x20);
            } while (x19 != 0);
        }
        return x0;
        // 0x15598f0..0x155997c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x155997c (748 bytes, 187 instructions, role=helper_d7, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155997c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x15 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_155a14c(arg0);
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(arg2);
        if (arg1 != 0) {
            if (arg2 != 0) {
                auto call_2_1 = sub_155a2e0(arg0, arg1, 0, 1);
                x19 = (int64_t)(call_2_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                    sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" is used by a terminal", arg1);
                }
                auto call_4_1 = sub_1730430(64);
                *(int64_t*)(call_4_1) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x8) = x19;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                auto call_4_2 = strlen@plt(arg2);
                auto call_4_3 = sub_1730430((call_4_2 + 1));
                *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                strcpy@plt(call_4_3, arg2);
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = arg3;
                ((RtObject*)(*(int64_t*)((arg0 + 581664))))->vfunc_6(*(int64_t*)((char*)(call_4_1) + 0x28), 0, 0, 0);
                auto vcall_4_6 = ((RtObject*)(*(int64_t*)((arg0 + 581664))))->vfunc_9(g_data_0x259d048, 1);
                x20 = (int64_t)(call_4_1);
                x22 = (int64_t)(g_data_0x259d048);
                x26 = (int64_t)((arg0 + 581664));
                x27 = 0;
                if (vcall_4_6 != 0) {
                    x19 = (int64_t)(g_data_0x259a048);
                    x23 = (int64_t)(g_data_0x259c848);
                    x24 = 40;
                    do {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if (*(int64_t*)((char*)(x28) + 0x48) == 5) goto loc_1559aa0;
                        *(int64_t*)((char*)((x19 + (x8 * x24))) + 0x20) = *(int64_t*)((char*)(x22) + 0x20);
                        *(__int128*)((x19 + (x8 * x24))) = *(__int128*)(x22);
                        *(__int128*)((char*)((x19 + (x8 * x24))) + 0x10) = *(__int128*)((char*)(x22) + 0x10);
                        *(int64_t*)((char*)(x23) + (*(int64_t*)((char*)(x20) + 0x10) << 3)) = 0;
                        *(int64_t*)((char*)(x20) + 0x10) = (*(int64_t*)((char*)(x20) + 0x10) + 1);
                        loc_1559b5c:
                        auto vcall_13_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_9(x22);
                    } while (vcall_13_1 != 0);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x8 == 0) {
                    sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" has production with no valid items", arg1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                }
                auto call_16_1 = sub_1730430(((x8 + (x8 << 2)) << 3));
                *(int64_t*)((char*)(x20) + 0x30) = call_16_1;
                auto call_16_2 = sub_1730430((*(int64_t*)((char*)(x20) + 0x10) << 3));
                *(int64_t*)((char*)(x20) + 0x18) = call_16_2;
                x0 = (int64_t)(call_16_2);
                x15 = (int64_t)(local_10);
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = 0;
                    x9 = 0;
                    x10 = (int64_t)(g_data_0x259a048);
                    x11 = (int64_t)(g_data_0x259c848);
                    do {
                        *(int64_t*)((char*)((*(int64_t*)((char*)(x20) + 0x30) + x8)) + 0x20) = *(int64_t*)((char*)((x10 + x8)) + 0x20);
                        *(__int128*)((char*)((*(int64_t*)((char*)(x20) + 0x30) + x8)) + 0x10) = *(__int128*)((char*)((x10 + x8)) + 0x10);
                        *(__int128*)((*(int64_t*)((char*)(x20) + 0x30) + x8)) = *(__int128*)((x10 + x8));
                        *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (x9 << 3)) = *(int64_t*)((char*)(x11) + (x9 << 3));
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                        x8 = (int64_t)((x8 + 40));
                        x9 = (int64_t)((x9 + 1));
                    } while ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x10)));
                }
                if ((((int32_t)x27) & 1) == 0) {
                    *(int64_t*)(x0) = 1;
                }
                *(int64_t*)(x20) = *(int64_t*)((char*)(x15) + 0x30);
                *(int64_t*)((char*)(x15) + 0x30) = x20;
            }
        }
        return x0;
        loc_1559aa0: // loop header
        if (x8 == 0) {
            sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" has a production with an invalid AST marker", arg1);
        }
        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_9(x22, 1);
        if (vcall_8_1 != 4) {
            sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" has a production with an invalid AST marker", arg1);
        }
        sprintf@plt(&local_18, "%0.*s", *(int64_t*)((char*)(x22) + 0x10), *(int64_t*)((char*)(x22) + 0x8));
        auto call_10_2 = atoi@plt(&local_18);
        *(int64_t*)((char*)((x23 + (*(int64_t*)((char*)(x20) + 0x10) << 3))) - 0x8) = ((int32_t)(call_10_2));
        x27 = 1;
        goto loc_1559b5c;
        // 0x155997c..0x1559c68: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x155a14c (404 bytes, 101 instructions, role=helper_d8, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155a14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 581664));
        if (*(int64_t*)((x0 + 581664)) != 0) {
            return x0;
        }
        auto call_2_1 = sub_1636b8c();
        *(int64_t*)(x20) = call_2_1;
        x0 = (int64_t)(call_2_1);
        if (x0 == 0) {
            sub_1730564("CPrsParser::RegisterNonTerminal: Cannot create production lexer");
            x0 = (int64_t)(*(int64_t*)(x20));
        }
        x0->vfunc_3(0);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(0, ".");
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_3(1);
        auto vcall_4_4 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(1);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(0, vcall_4_4);
        auto vcall_4_6 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(11);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(1, vcall_4_6);
        auto vcall_4_8 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(10);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(2, vcall_4_8);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(3, "[a-zA-Z_!]([a-zA-Z_!]|[0-9])*");
        auto vcall_4_11 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(5);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(4, vcall_4_11);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(5, "\\:");
        return ((RtObject*)(*(int64_t*)(x20)))->vfunc_5();
        // 0x155a14c..0x155a2e0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x155a2e0 (284 bytes, 71 instructions, role=helper_d7, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155a2e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)((arg0 + 32776));
        x25 = (int64_t)(*(int64_t*)((arg0 + 32776)));
        if (*(int64_t*)(x24) != 0) {
            x20 = (int64_t)((arg0 + 8));
            x26 = 0;
            do {
                auto call_2_1 = strcmp@plt(arg1, *(int64_t*)(x20));
                if (((int32_t)(call_2_1)) == 0) goto loc_155a3cc;
                x20 = (int64_t)((x20 + 64));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
            x8 = (int64_t)(x25);
            if ((((int32_t)x23) & 1) != 0) goto loc_155a35c;
            loc_155a348: // loop header
            if (arg2 == 0) goto loc_155a3dc;
            x20 = 0;
            goto loc_155a3c4;
        }
        x8 = 0;
        if ((((int32_t)x23) & 1) == 0) goto loc_155a348;
        loc_155a35c:
        if ((uint64_t)(x8) >= (uint64_t)(512)) {
            sub_1730564("CPrsParser::MakeRule: Exceeded maximum rule count");
            x25 = (int64_t)(*(int64_t*)(x24));
        }
        x20 = (int64_t)(((arg0 + (x25 << 6)) + 0x8));
        if (*(int64_t*)(x20) != 0) {
            sub_1730544();
            *(int64_t*)(x20) = 0;
        }
        if (arg1 != 0) {
            auto call_13_1 = strlen@plt(arg1);
            auto call_13_2 = sub_1730430((call_13_1 + 1));
            *(int64_t*)(x20) = call_13_2;
            strcpy@plt(call_13_2, arg1);
        }
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x30) = 0;
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x38) = 0;
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x28) = *(int64_t*)(x24);
        *(int64_t*)(x24) = (*(int64_t*)(x24) + 1);
        if (arg2 != 0) {
            loc_155a3c4:
            *(uint8_t*)(arg2) = 0;
        }
        loc_155a3e0:
        return x20;
        loc_155a3cc:
        if (arg2 != 0) {
            *(uint8_t*)(arg2) = 1;
        }
        goto loc_155a3e0;
        loc_155a3dc:
        x20 = 0;
        goto loc_155a3e0;
        // 0x155a2e0..0x155a3fc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1633710 (112 bytes, 28 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1633710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_1633150(arg0, arg1, 7);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = strlen@plt(arg2);
            x0 = (int64_t)(call_1_1);
        } else {
        }
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) | 2))) != 2) {
            auto call_4_1 = sub_16341a8(arg0, arg2);
            x0 = (int64_t)(call_4_1);
            x19 = (int64_t)(call_4_1);
        }
        *(int64_t*)((char*)(x20) + 0x10) = x19;
        return x0;
        // 0x1633710..0x1633780: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1636b8c (68 bytes, 17 instructions, role=helper_d7, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1730430(1256);
        sub_1636bd0();
        return call_0_1;
        // 0x1636b8c..0x1636bd0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1636bd0 (664 bytes, 166 instructions, role=helper_d8, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1c54bf0) /* rodata 0x1c54bf0: i32x4={0, 0, 2048, 0} */;
        *(int64_t*)(arg0) = &vtable_FEAST_CLexLexer;
        *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)(&g_data_0x1c54bf0) /* rodata 0x1c54bf0: i32x4={0, 0, 2048, 0} */;
        auto call_0_1 = sub_1730430(147456);
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(&local_10);
        auto call_0_2 = sub_1730430(0x8000);
        *(int64_t*)((char*)(arg0) + 0x30) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        *(__int128*)((char*)(arg0) + 0xa8) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        auto call_0_3 = sub_1730430(32);
        *(int64_t*)((char*)(arg0) + 0xa0) = call_0_3;
        memset@plt(call_0_3, 0, *(int64_t*)((char*)(arg0) + 0xb0));
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1c54c10) /* rodata 0x1c54c10: i32x4={2048, 0, 256, 0} */;
        *(__int128*)((char*)(arg0) + 0x4c0) = *(__int128*)(&g_data_0x1c54c10) /* rodata 0x1c54c10: i32x4={2048, 0, 256, 0} */;
        auto call_0_5 = sub_1730430(0x100);
        *(int64_t*)((char*)(arg0) + 0x4b8) = call_0_5;
        memset@plt(call_0_5, 0, *(int64_t*)((char*)(arg0) + 0x4c8));
        *(__int128*)((arg0 + 1240)) = *(__int128*)(&local_10);
        auto call_0_7 = sub_1730430(0x100);
        *(int64_t*)((char*)(arg0) + 0x4d0) = call_0_7;
        memset@plt(call_0_7, 0, *(int64_t*)((char*)(arg0) + 0x4e0));
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + 1);
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x38) = *(__int128*)(&local_0);
        auto call_2_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x30) = call_2_1;
        memset@plt(call_2_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x8) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x18) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x20) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = (*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72));
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 8;
        *(uint16_t*)((char*)(arg0) + 0x98) = 0x100;
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        auto call_2_3 = memset@plt(*(int64_t*)((char*)(arg0) + 0xa0), 0, *(int64_t*)((char*)(arg0) + 0xb0));
        *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
        return call_2_3;
        // 0x1636bd0..0x1636e68: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (7 unwind)
    }

    // helper @ 0x16691b8 (268 bytes, 67 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16691b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            auto vcall_1_3 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x20 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(vcall_1_2);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_3)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x78), x20, x21);
            x19->vfunc_23(x21);
            x19->vfunc_23(x20);
            x22 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_16692ac;
        }
        x22 = 0;
        loc_16692ac:
        return ((int32_t)x22);
        // 0x16691b8..0x16692c4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1730350 (224 bytes, 56 instructions, role=helper_d8, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_10 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_90 = (int64_t)(arg2);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (*(int64_t*)(x0) != 0) {
            local_e8 = (int64_t)(&local_140);
            *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
            *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
            vsprintf@plt(((x1 == 0) ? g_data_0x25c8fe0 : x1), *(int64_t*)(x0), &local_c0);
            x19 = (int64_t)(((x1 == 0) ? g_data_0x25c8fe0 : x1));
        } else {
            x19 = 0;
        }
        return x19;
        // 0x1730350..0x1730430: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1730430 (216 bytes, 54 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25c8fd8);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(x19), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_173044c: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(&g_data_0x25c8fd0)))->vfunc_0((x0 + 8));
            x0 = (int64_t)(vcall_1_1);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(x19), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_17304c8;
            loc_1730470: // loop header
            *(int64_t*)(x0) = *(int64_t*)((char*)(x20) + 0xfd0);
            return (x0 + 0x8);
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x20 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_3_1)))) == 0) goto loc_173044c;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(x20);
        goto loc_173044c;
        loc_17304c8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x19 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_5_1)))) == 0) goto loc_1730470;
        *(int64_t*)((char*)(x20) + 0xfd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(x19);
        goto loc_1730470;
        // 0x1730430..0x1730508: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1730544 (32 bytes, 8 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            return ((RtObject*)(*(int64_t*)((x8 - 0x8))))->vfunc_2((x8 - 0x8));
        }
        return x0;
        // 0x1730544..0x1730564: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1730564 (212 bytes, 53 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_c0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_c0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25c8fd8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_17305b8: // loop header
            auto call_1_1 = sub_1730350(&local_c0, 0);
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(&g_data_0x25c8fd0)))->vfunc_3(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            return x0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        if (((int32_t)(call_3_1)) == 0) goto loc_17305b8;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        goto loc_17305b8;
        // 0x1730564..0x1730638: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1730638 (228 bytes, 57 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x10 = (int64_t)(g_data_0x25c8fd8);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(x10), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1730654: // loop header
            bool cond_1 = ((((int32_t)(__atomic_load_n((uint8_t*)(x10), __ATOMIC_ACQUIRE))) & 1) == 0);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25c8fd0));
            x10 = (int64_t)(((x0 == 0) ? &vtable_FEAST_CLibClient : x0));
            if (cond_1) goto loc_17306dc;
            loc_1730674: // loop header
            *(int64_t*)((char*)(x9) + 0xfd0) = x10;
            return x8;
        }
        local_8 = (int64_t)(x0);
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(local_8);
        x10 = (int64_t)(g_data_0x25c8fd8);
        if (((int32_t)(((int32_t)(call_3_1)))) == 0) goto loc_1730654;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(local_8);
        x10 = (int64_t)(g_data_0x25c8fd8);
        goto loc_1730654;
        loc_17306dc:
        local_0 = (int64_t)(x10);
        local_8 = (int64_t)(x8);
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x8 = (int64_t)(local_8);
        x10 = (int64_t)(local_0);
        x11 = (int64_t)(&vtable_FEAST_CLibClient);
        if (((int32_t)(call_5_1)) == 0) goto loc_1730674;
        *(int64_t*)((char*)(x9) + 0xfd0) = x11;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x8 = (int64_t)(local_8);
        x10 = (int64_t)(local_0);
        goto loc_1730674;
        // 0x1730638..0x173071c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x2491950) ---
    //   [0] 0x10c3d18  own implementation (rendered above); introduced by NetworkRequestor; deleting destructor (calls operator delete)
    //   [1] 0x10c3e4c  own implementation (rendered above); introduced by NetworkRequestor; deleting destructor (calls operator delete)
    //   [2] 0x10c405c  own implementation (rendered above); introduced by NetworkRequestor
    //   [3] 0x10c4068  own implementation (rendered above); introduced by NetworkRequestor
    //   [4] 0x10c4dcc  own implementation (rendered above); introduced by PCPDataManager
    //   [5] 0x10c4be8  own implementation (rendered above); introduced by PCPDataManager
    //   [6] 0x10c4c08  own implementation (rendered above); introduced by PCPDataManager
    //   [7] 0x10c4c28  own implementation (rendered above); introduced by PCPDataManager
};
