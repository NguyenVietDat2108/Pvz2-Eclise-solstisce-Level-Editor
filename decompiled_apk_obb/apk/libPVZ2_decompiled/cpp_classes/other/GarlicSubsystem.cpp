// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GarlicSubsystem | VTable: 0x243a8d0 (16 virtual slots) | type_info 0x244fb00
// C++ name: GarlicSubsystem
// Inheritance (RTTI primary bases): GarlicSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GarlicSubsystem : public GameSubSystem {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0xe3c16c (104 bytes, 26 instructions)
    // strings: ["GarlicSubsystem"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586418));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586418) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("GarlicSubsystem", call_1_2, g_data_0xe3c1d4);
            sub_e3c214();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586418));
        }
        return x0;
        // 0xe3c16c..0xe3c1d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe3c360 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe3c360..0xe3c368: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1015604 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GarlicSubsystem;
        RtWeakPtr_Reset_0x14d9154((this + 40));
        sub_e3cc04((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1015604..0x1015648: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014838 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GarlicSubsystem;
        RtWeakPtr_Reset_0x14d9154((this + 40));
        sub_e3cc04((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1014838..0x1014884: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xe3ce18 (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_10);
        if (x0->ptr_18 != x0->ptr_10) {
            loc_e3ce3c: // loop header
            auto call_1_1 = sub_e3cf68(this, x20);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x7c));
            if (((int32_t)(x8)) == 4) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x78), *(float*)((char*)(x20) + 0x20)); // 0xe3ce5c
                x9 = (int64_t)((*(float*)((char*)(x20) + 0x78) >= *(float*)((char*)(x20) + 0x20)));
                if (((int32_t)x8) == 5) goto loc_e3ce90;
                loc_e3ce6c: // loop header
                if (((int32_t)x9) != 0) goto loc_e3ce90;
                x20 = (int64_t)((x20 + 128));
                if (this->ptr_18 != x20) goto loc_e3ce3c;
                goto loc_e3cf54;
            }
            x9 = 0;
            if (((int32_t)x8) != 5) goto loc_e3ce6c;
            loc_e3ce90:
            x23 = (int64_t)((x20 + 128));
            x24 = (int64_t)(this->ptr_18);
            if (x23 != x24) {
                x22 = (int64_t)(x20);
                do {
                    sub_14d91c8(x22, (x22 + 128));
                    *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x88)));
                    auto call_9_2 = sub_1034b40((x22 + 16), (x22 + 144));
                    *(int64_t*)((char*)(x22) + 0x78) = *(int64_t*)((char*)(x22) + 0xf8);
                    bool cond_9 = ((x22 + 256) != x24);
                    x0 = (int64_t)(call_9_2);
                    x21 = (int64_t)((x22 + 128));
                    x22 = (int64_t)((x22 + 128));
                } while (cond_9);
                x23 = (int64_t)(this->ptr_18);
                if (x23 != x21) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x28))) & 1) != 0) {
                            loc_e3cef4: // loop header
                            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x18));
                        }
                        loc_e3cefc: // loop header
                        if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x40))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x30));
                        }
                        x22 = (int64_t)((x23 - 128));
                        if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x58))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x48));
                        }
                        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(x22);
                        x0 = (int64_t)(call_17_1);
                        x23 = (int64_t)(x22);
                    } while (x21 != x23);
                }
                this->ptr_18 = x21;
                if (x21 != x20) goto loc_e3ce3c;
                goto loc_e3cf54;
            }
            x21 = (int64_t)(x20);
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x28))) & 1) == 0) goto loc_e3cefc;
            goto loc_e3cef4;
        }
        loc_e3cf54:
        return x0;
        // 0xe3ce18..0xe3cf68: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xe3e384 (480 bytes, 120 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        local_10 = 0;
        local_20 = 4;
        local_24 = 0;
        local_28 = 0;
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        local_10 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(x21) + 0x1c) + -160.0f) / 76.0f))))));
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90(((*(float*)((char*)(x21) + 0x1c) + -160.0f) / 76.0f));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, &local_8, /* sret_x8= */ &local_30);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x21 = (int64_t)(call_4_2);
        s8 = (float)(-160.0f);
        s9 = (float)(76.0f);
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_6_1);
                goto loc_e3e4a0;
            }
        }
        x21 = 0;
        loc_e3e4a0:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))));
        local_20 = 4;
        local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        auto call_8_2 = sub_da0540(((*(float*)((char*)(x21) + 0x1c) + s8) / s9));
        auto call_8_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_8_2);
        sub_da10fc(call_8_3, &local_8);
        auto call_8_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_8_5);
        return x0;
        // 0xe3e384..0xe3e564: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc4ceb4 (20 bytes, 5 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ceb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) | 1))) == 11);
        // 0xc4ceb4..0xc4cec8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xda0540 (104 bytes, 26 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da0540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585400));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585400) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("ZombieLaneChangingSubsystem", call_1_2, g_data_0xda0610);
            sub_da0668();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585400));
        }
        return x0;
        // 0xda0540..0xda05a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xda0668 (352 bytes, 88 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da0668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieLaneChangingSubsystem") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieLaneChangingSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                x19->vfunc_5(sp, g_data_0xda07d0, 40, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("ZombieLaneChangingRecord") + 0x10);
                *(__int128*)(call_6_1) = *(__int128*)("ZombieLaneChangingRecord");
                *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0xda0a3c, 40, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xda0668..0xda07c8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xda10fc (664 bytes, 166 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da10fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
        auto call_0_5 = sub_da1394(arg0, sp, *(int32_t*)((char*)(arg1) + 0xc));
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_5)))) & 1) != 0) {
            x19 = 0;
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_c4bbb4(x21, 1);
            *(int32_t*)((char*)(arg1) + 0x24) = 0;
            *(int32_t*)((char*)(arg1) + 0x10) = 0;
            *(int32_t*)((char*)(arg1) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 != *(int64_t*)((char*)(arg0) + 0x20)) {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                *(__int128*)((char*)(x21) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
                *(__int128*)((char*)(x21) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 40);
            } else {
                sub_da282c((arg0 + 16), arg1);
            }
            x21 = (int64_t)(call_9_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_13_2 = x20->vfunc_3(g_data_0xda0538);
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(vcall_13_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_13_2) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(x19);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            x19 = 1;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0xda10fc..0xda1394: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0xda1394 (636 bytes, 159 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da1394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x22 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if (*(int64_t*)((char*)(arg0) + 0x18) == x8) goto loc_da14a0;
                x22 = 0;
                x24 = 0;
                x25 = 0xcccccccccccccccd;
                do {
                    auto call_8_1 = sub_5ab660((x8 + x24), &local_8);
                    if (((call_8_1) & 1) != 0) goto loc_da1498;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x22 = (int64_t)((x22 + 1));
                    x24 = (int64_t)((x24 + 40));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x8)) >> 3) * x25)) > (uint64_t)(x22));
                goto loc_da14a0;
            }
        }
        x19 = 1;
        loc_da1594:
        return (((int32_t)x19) & 1);
        loc_da1498:
        if (((int32_t)x22) == -1) {
            loc_da14a0:
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (((int32_t)(((int32_t)floorf(((*(float*)((char*)(x21) + 0x1c) + -160.0f) / 76.0f))))) != ((int32_t)x20)) goto loc_da1528;
        }
        x19 = 1;
        loc_da158c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_da1594;
        loc_da1528:
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_23_2 = sub_c4d588(x19);
        x19 = (int64_t)(((int32_t)(call_23_2)));
        goto loc_da158c;
        // 0xda1394..0xda1610: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xda2000 (152 bytes, 38 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da2000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_10b035c(arg0, ((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f), *(float*)((char*)(arg0) + 0x1c), 76.0f, /* sret_x8= */ &local_10);
        local_8 = (int64_t)(((int32_t)(local_10)));
        if ((uint64_t)(((int32_t)((((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))))) - 1)))) <= (uint64_t)(4)) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = sub_aad8f8(call_1_1, &local_8);
            x8 = (int64_t)((((int32_t)(call_1_2)) ^ 1));
        } else {
            x8 = 0;
        }
        return (((int32_t)x8) & 1);
        // 0xda2000..0xda2098: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xda2110 (152 bytes, 38 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da2110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_10b035c(arg0, ((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f), *(float*)((char*)(arg0) + 0x1c), 76.0f, /* sret_x8= */ &local_10);
        local_8 = (int64_t)(((int32_t)(local_10)));
        if ((uint64_t)(((int32_t)((((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))))) + 1)))) <= (uint64_t)(4)) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = sub_aad8f8(call_1_1, &local_8);
            x8 = (int64_t)((((int32_t)(call_1_2)) ^ 1));
        } else {
            x8 = 0;
        }
        return (((int32_t)x8) & 1);
        // 0xda2110..0xda21a8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xda282c (520 bytes, 130 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da282c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x22 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x26 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_da29b4;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
            x19 = (int64_t)(call_3_1);
            loc_da28c0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 * 40)));
            auto call_4_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 * 40)), arg1);
            *(__int128*)((char*)((x19 + (x23 * 40))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x19 + (x23 * 40))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            x0 = (int64_t)(call_4_2);
            x20 = (int64_t)((x19 + (x23 * 40)));
            x22 = (int64_t)(((x19 + (x23 * 40)) + 40));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = 40;
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x28 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 40));
                    auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 40), (x28 - 40));
                    *(__int128*)((char*)(x20) - 0x10) = *(__int128*)((char*)(x28) - 0x10);
                    *(__int128*)((char*)(x20) - 0x20) = *(__int128*)((char*)(x28) - 0x20);
                    x0 = (int64_t)(call_5_2);
                    x20 = (int64_t)((x20 - 40));
                    x28 = (int64_t)((x28 - 40));
                } while (x23 != x28);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_da294c;
            }
            x24 = (int64_t)(x23);
            loc_da294c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 * x27));
            if (x23 != x24) {
                do {
                    auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x23 - 40));
                    x0 = (int64_t)(call_9_1);
                    x23 = (int64_t)((x23 - 40));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_da29b4:
        x19 = 0;
        goto loc_da28c0;
        // 0xda282c..0xda2a34: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0xe3b088 (488 bytes, 122 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e3b088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_5_2 = sub_c3e204(x20);
            if (((call_5_2) & 1) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg0);
                auto call_10_2 = sub_c4ceb4(x20);
                if (((call_10_2) & 1) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(arg0);
                    auto vcall_15_2 = x20->vfunc_100();
                    if (((vcall_15_2) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
                        auto call_16_3 = sub_e3db6c(&local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x19 = (int64_t)((((int32_t)(call_16_3)) ^ 1));
                        goto loc_e3b20c;
                    }
                }
            }
        }
        x19 = 0;
        loc_e3b20c:
        return (((int32_t)x19) & 1);
        // 0xe3b088..0xe3b270: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (6 unwind)
    }

    // helper @ 0xe3c214 (332 bytes, 83 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3c214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GarlicSubsystem";
                x0->vfunc_5(sp, g_data_0xe3c368, 56, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xa) = *(__int128*)((char*)("GarlicAffectedZombieRecord") + 0xa);
                *(__int128*)(call_6_1) = *(__int128*)("GarlicAffectedZombieRecord");
                *(uint8_t*)((char*)(call_6_1) + 0x1a) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0xe3c5e0, 128, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xe3c214..0xe3c360: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe3cc04 (160 bytes, 40 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3cc04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x21) goto loc_e3cc8c;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                }
                x20 = (int64_t)((x22 - 128));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x58))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x48));
                }
                RtWeakPtr_Reset_0x14d9154(x20);
                x22 = (int64_t)(x20);
            } while (x21 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_e3cc90;
        }
        return x0;
        loc_e3cc8c:
        x0 = (int64_t)(x21);
        loc_e3cc90:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xe3cc04..0xe3cca4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xe3cf68 (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e3cf68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg1) + 0x78) = (((TimeMgr*)(x21))->m_deltaTime + *(float*)((char*)(arg1) + 0x78));
        RtWeakPtr_InitNull_0x14d90dc(&local_8, (((TimeMgr*)(x21))->m_deltaTime + *(float*)((char*)(arg1) + 0x78)), *(float*)((char*)(arg1) + 0x78));
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        auto call_2_5 = sub_e3b088(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_2_7);
        if ((((int32_t)(((int32_t)(call_2_5)))) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x7c));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(3)) goto loc_e3d074;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8238) + (x8 << 2)) + g_data_0x1bf8238)))))) { // jump table @ 0x1bf8238
                case 0: goto loc_e3d044;
                case 1: goto loc_e3d0c4;
                case 2: goto loc_e3d09c;
                case 3: goto loc_e3d0ec;
                default: goto loc_e3d074;
            }
            loc_e3d044:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x78), *(float*)((char*)(arg1) + 0x10)); // 0xe3d04c
            if (*(float*)((char*)(arg1) + 0x78) < *(float*)((char*)(arg1) + 0x10)) goto loc_e3d074;
            *(int64_t*)((char*)(arg1) + 0x78) = 0x100000000;
            auto call_6_1 = sub_e3d18c(this, arg1);
            x0 = (int64_t)(call_6_1);
            goto loc_e3d074;
        }
        x8 = 0x500000000;
        loc_e3d070: // loop header
        *(int64_t*)((char*)(arg1) + 0x78) = x8;
        loc_e3d074: // loop header
        return x0;
        loc_e3d09c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x78), *(float*)((char*)(arg1) + 0x18)); // 0xe3d0a4
        if (*(float*)((char*)(arg1) + 0x78) < *(float*)((char*)(arg1) + 0x18)) goto loc_e3d074;
        *(int64_t*)((char*)(arg1) + 0x78) = 0x300000000;
        auto call_12_1 = sub_e3d780(x0, arg1, *(float*)((char*)(arg1) + 0x1c));
        x0 = (int64_t)(call_12_1);
        goto loc_e3d074;
        loc_e3d0c4:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x78), *(float*)((char*)(arg1) + 0x14)); // 0xe3d0cc
        if (*(float*)((char*)(arg1) + 0x78) < *(float*)((char*)(arg1) + 0x14)) goto loc_e3d074;
        *(int64_t*)((char*)(arg1) + 0x78) = 0x200000000;
        auto call_14_1 = sub_e3d630(this, arg1);
        x0 = (int64_t)(call_14_1);
        goto loc_e3d074;
        loc_e3d0ec:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x78), *(float*)((char*)(arg1) + 0x1c)); // 0xe3d0f4
        if (*(float*)((char*)(arg1) + 0x78) < *(float*)((char*)(arg1) + 0x1c)) goto loc_e3d074;
        x8 = 0x400000000;
        goto loc_e3d070;
        // 0xe3cf68..0xe3d134: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xe3d18c (1148 bytes, 287 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3d18c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x70))) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x23) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
            }
            sub_a38b88(x8, (arg1 + 40), 0);
            sub_e3dd6c(arg0, arg1);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int32_t*)((char*)(call_4_1) + 0x3c) = -1;
                x20 = (int64_t)(call_4_1);
            }
            local_28 = 0;
            local_30 = 0;
            local_20 = 12;
            auto call_5_1 = sub_5badac((x20 + 8), &local_20);
            x21 = (int64_t)(call_5_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_10_1 = sub_5d8abc(&local_38);
            if (((call_10_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
                if (&local_20 != (x20 + 120)) {
                    sub_644574(&local_20, *(int64_t*)((char*)(x20) + 0x78), *(int64_t*)((char*)(x20) + 0x80));
                }
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x14), 0.0f); // 0xe3d398
            if (*(float*)((char*)(arg1) + 0x14) > 0.0f) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_603560(&local_8, &local_20);
                sub_c43614(x20, 2, &local_8, *(float*)((char*)(arg1) + 0x14), 0.0f, 0.0f);
                if (arg1 != 0) {
                    x8 = (int64_t)(local_10);
                    if (x8 != arg1) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (arg1 != x8);
                        x0 = (int64_t)(local_8);
                        goto loc_e3d464;
                    }
                    x0 = (int64_t)(arg1);
                    loc_e3d464:
                    operator_delete@plt(x0);
                }
            }
            if (arg1 != 0) {
                x8 = (int64_t)(local_28);
                if (x8 != arg1) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg1 != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_e3d4ac;
                }
                x0 = (int64_t)(arg1);
                loc_e3d4ac:
                operator_delete@plt(x0);
            }
            auto call_40_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        // 0xe3d18c..0xe3d608: 287 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 75 basic blocks (6 unwind)
    }

    // helper @ 0xe3d630 (296 bytes, 74 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3d630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_e3d6a8;
            }
        }
        x21 = 0;
        loc_e3d6a8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_da2000(x21);
        auto call_4_3 = sub_da2110(x21);
        x0 = (int64_t)(call_4_3);
        x8 = (int64_t)((((int32_t)(((int32_t)(call_4_2)))) ^ 1));
        x9 = (int64_t)((((int32_t)(call_4_3)) ^ 1));
        x22 = (int64_t)(((int32_t)(call_4_2)));
        if (((x8) & 1) == 0) {
            if ((((int32_t)x9) & 1) == 0) {
                auto call_6_1 = sub_14a4318(0, 1);
                if (((int32_t)(call_6_1)) != 0) goto loc_e3d6f8;
                goto loc_e3d708;
            }
        }
        if ((((int32_t)((((int32_t)x22) | ((int32_t)x9)))) & 1) != 0) {
            if ((((int32_t)((((int32_t)x0) | ((int32_t)x8)))) & 1) != 0) goto loc_e3d714;
            loc_e3d6f8:
            auto call_10_1 = sub_e3e1d4(arg0, arg1);
            x0 = (int64_t)(call_10_1);
            goto loc_e3d714;
        }
        loc_e3d708:
        auto call_11_1 = sub_e3e2ac(arg0, arg1);
        x0 = (int64_t)(call_11_1);
        loc_e3d714:
        return x0;
        // 0xe3d630..0xe3d758: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xe3d780 (964 bytes, 241 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3d780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xe3d7a8
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (fx0 > 0.0f) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x20 = (int64_t)(call_2_1);
            }
            local_28 = 0;
            local_30 = 0;
            local_20 = 12;
            auto call_3_1 = sub_5badac((x20 + 8), &local_20);
            x21 = (int64_t)(call_3_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_8_1 = sub_5d8abc(&local_38);
            if (((call_8_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
                if (&local_20 != (x20 + 120)) {
                    sub_644574(&local_20, *(int64_t*)((char*)(x20) + 0x78), *(int64_t*)((char*)(x20) + 0x80));
                }
            }
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_603560(&local_8, &local_20);
            sub_c43614(x19, 2, &local_8, farg0, 0.0f, 0.0f);
            if (x19 != 0) {
                x8 = (int64_t)(local_10);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_8);
                    goto loc_e3d9b4;
                }
                x0 = (int64_t)(x19);
                loc_e3d9b4:
                operator_delete@plt(x0);
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_28);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_e3d9fc;
                }
                x0 = (int64_t)(x19);
                loc_e3d9fc:
                operator_delete@plt(x0);
            }
            auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0xe3d780..0xe3db44: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 70 basic blocks (5 unwind)
    }

    // helper @ 0xe3db6c (512 bytes, 128 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3db6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_e3dbdc;
            }
        }
        x20 = 0;
        loc_e3dbdc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 160));
        auto v8_3 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v8_3 == 7) {
            auto call_9_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "pharaoh", 7);
            if (((int32_t)(call_9_1)) == 0) goto loc_e3dcc0;
        }
        x0 = 0;
        loc_e3dc9c: // loop header
        return x0;
        loc_e3dcc0:
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x80), 0.0f); // 0xe3dd18
        x0 = (int64_t)((*(float*)((char*)(x19) + 0x80) > 0.0f));
        goto loc_e3dc9c;
        // 0xe3db6c..0xe3dd6c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xe3dd6c (332 bytes, 83 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3dd6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        s8 = (float)(*(float*)((char*)(arg1) + 0x1c));
        s9 = (float)(*(float*)((char*)(arg1) + 0x14));
        s10 = (float)(*(float*)((char*)(arg1) + 0x18));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_e3ddf0;
            }
        }
        x19 = 0;
        loc_e3ddf0:
        RtWeakPtr_Reset_0x14d9154(sp, (s8 + s10));
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        s8 = (float)(((s8 + s10) + s9));
        if (*(int64_t*)(&g_data_0x2586420) == 0) {
            auto call_5_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0x420) = call_5_1;
            auto call_5_2 = sub_1230edc();
            call_5_1->vfunc_8("Effect_GarlicStinkLines", call_5_2, g_data_0xe3e634);
            sub_e3e69c();
        }
        auto call_6_1 = sub_aa1efc(x20);
        auto call_6_2 = sub_e3df5c(call_6_1, x19, d8);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xe3dd6c..0xe3deb8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xe3e1d4 (216 bytes, 54 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3e1d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        sub_a38b88(x8, (arg1 + 64), 0);
        return arg0->vfunc_15(arg1, -1);
        // 0xe3e1d4..0xe3e2ac: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xe3e2ac (216 bytes, 54 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3e2ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        sub_a38b88(x8, (arg1 + 88), 0);
        return arg0->vfunc_15(arg1, 1);
        // 0xe3e2ac..0xe3e384: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1034b40 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1034b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x28)) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((arg1 + 24)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((arg1 + 24));
        *(int64_t*)((char*)((arg1 + 24)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 24)) + 0x10) = 0;
        *(int64_t*)((arg1 + 24)) = 0;
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x40)) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 48)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 48));
        *(int64_t*)((char*)((arg1 + 48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 48)) + 0x10) = 0;
        *(int64_t*)((arg1 + 48)) = 0;
        x21 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x58)) = 0;
            *(int64_t*)((char*)(arg0) + 0x50) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 72)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 72));
        *(int64_t*)((char*)((arg1 + 72)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 72)) + 0x10) = 0;
        *(int64_t*)((arg1 + 72)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
        return arg0;
        // 0x1034b40..0x1034c68: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x243a8d0) ---
    //   [0] 0xe3c16c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe3c360  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1015604  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1014838  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xe3ce18  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [15] 0xe3e384  own implementation (rendered above); introduced by GarlicSubsystem
};
