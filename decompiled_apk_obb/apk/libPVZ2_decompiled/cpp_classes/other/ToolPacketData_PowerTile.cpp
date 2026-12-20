// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ToolPacketData_PowerTile | VTable: 0x23cbde8 (13 virtual slots) | type_info 0x23cbe50
// C++ name: ToolPacketData_PowerTile
// Inheritance (RTTI primary bases): ToolPacketData_PowerTile -> ToolPacketData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ToolPacketData_PowerTile : public ToolPacketData {
public:
    // vtable[0] @ 0xac2424 (168 bytes, 42 instructions)
    // strings: ["ToolPacketData","ToolPacketData_PowerTile"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25781d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25781d8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25781c8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x1c8) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("ToolPacketData", call_2_2, g_data_0xac1ca4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c8));
            }
            ((auto(*)(...))(x22))(x19, "ToolPacketData_PowerTile", x2, g_data_0xac24cc);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25781d8));
        }
        return x0;
        // 0xac2424..0xac24cc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xac2544 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xac2544..0xac254c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xac3aa8 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ToolPacketData;
        RtWeakPtr_Reset_0x14d9154((this + 0x8));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xac3aa8..0xac3ae4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xac254c (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_110c458(this);
        sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 8));
        auto call_4_2 = sub_110efd8(x20, *(int32_t*)((char*)(x21) + 0xc0), arg1);
        x0 = (int64_t)(call_4_2);
        return (((int32_t)x0) & 1);
        // 0xac254c..0xac2648: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[9] @ 0xac2648 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_110c458(this);
        sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 8));
        auto call_4_2 = sub_110eff8(x20, *(int32_t*)((char*)(x21) + 0xc0), arg1);
        x0 = (int64_t)(call_4_2);
        return (((int32_t)x0) & 1);
        // 0xac2648..0xac2744: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[11] @ 0xac2744 (992 bytes, 248 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 8), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_ac27b8;
            }
        }
        x19 = 0;
        loc_ac27b8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1110130(*(int32_t*)((char*)(x19) + 0xc0), /* sret_x8= */ &local_38);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_38);
        x19 = (int64_t)RtWeakPtr_Resolve((x19 + 104));
        local_20 = 0;
        local_10 = 0;
        x8 = (int64_t)((x20 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0xa0));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_ac2a64;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0xa8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_10 | 1));
                if (x19 != 0) goto loc_ac2908;
                goto loc_ac2918;
            }
            auto call_18_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_18_1);
            loc_ac2908:
            memcpy@plt(x21, x20, x19);
            loc_ac2918:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        auto call_21_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_21_2) & 1) != 0) {
            auto call_22_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_1, &local_8, /* sret_x8= */ &local_40);
            auto call_22_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
            x19 = (int64_t)(call_22_1);
            if (((call_22_3) & 1) != 0) goto loc_ac2988;
            auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_23_1)));
            x0 = (int64_t)(call_23_2);
            if (x0 == 0) goto loc_ac2988;
            auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
            x19 = (int64_t)(call_24_1);
            goto loc_ac298c;
        }
        x19 = 0;
        loc_ac2a0c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        return x19;
        loc_ac2988:
        x19 = 0;
        loc_ac298c:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_32_2 = sub_1140aa0();
            auto call_32_3 = sub_9da30c(x19, call_32_2);
            sub_1140ed4(call_32_3);
            x19 = (int64_t)(call_32_3);
        }
        goto loc_ac2a0c;
        loc_ac2a64:
        throw_length_error_0x5ac64c(&local_10);
        // 0xac2744..0xac2b24: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // vtable[12] @ 0xac2b24 (508 bytes, 127 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 8), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_ac2b98;
            }
        }
        x19 = 0;
        loc_ac2b98:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1110130(*(int32_t*)((char*)(x19) + 0xc0), /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x19 + 104));
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_12_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_12_3);
        s8 = (float)(*(float*)((char*)(x19) + 0xc8));
        s9 = (float)(*(float*)((char*)(x19) + 0xcc));
        return d8;
        // 0xac2b24..0xac2d20: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9dddf4 (116 bytes, 29 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dddf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = -1;
        local_4 = -1;
        sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), arg1, &local_4, sp);
        auto v0_2 = ((((int32_t)((((int32_t)(local_0)) | ((int32_t)(local_4))))) >= 0) ? ((int32_t)((((int32_t)(local_0)) - ((int32_t)(local_4))))) : (~0));
        x0 = (int64_t)(v0_2);
        return x0;
        // 0x9dddf4..0x9dde68: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9ddfd4 (196 bytes, 49 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ddfd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        local_10 = -1;
        local_14 = -1;
        auto call_0_1 = sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), (arg0 + 56), &local_14, &local_10);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_10);
        x9 = (int64_t)(local_14);
        if ((((int32_t)((((int32_t)(x8)) | ((int32_t)(x9))))) & (1ULL << 31)) == 0) {
            nzcv = arm64_fcmp_nzcv((((float)((int32_t)x9)) + farg0), ((float)((int32_t)x8))); // 0x9de040
            *(float*)(&local_4) = ((float)((int32_t)x8));
            *(float*)(&local_8) = (((float)((int32_t)x9)) + farg0);
            auto v1_1 = (((((float)((int32_t)x9)) + farg0) > ((float)((int32_t)x8))) ? &local_4 : &local_8);
            *(float*)(&local_c) = ((float)((int32_t)x9));
            nzcv = arm64_fcmp_nzcv(*(float*)(v1_1), ((float)((int32_t)x9))); // 0x9de05c
            *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = ((int32_t)(*(int32_t*)(((*(float*)(v1_1) > ((float)((int32_t)x9))) ? v1_1 : &local_c))));
        }
        return x0;
        // 0x9ddfd4..0x9de098: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x110c458 (104 bytes, 26 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110c458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b470));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b470) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("PowerTileSubsystem", call_1_2, g_data_0x110c528);
            sub_110c588();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b470));
        }
        return x0;
        // 0x110c458..0x110c4c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x110c588 (464 bytes, 116 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110c588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x19) = *(__int128*)((char*)("PowerTilePropagation_ConnectingDotHandler") + 0x19);
                *(__int128*)(call_2_1) = *(__int128*)("PowerTilePropagation_ConnectingDotHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("PowerTilePropagation_ConnectingDotHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x29) = 0;
                x19->vfunc_5(sp, g_data_0x110c760, 48, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("PowerTilePropagationInfo") + 0x10);
                *(__int128*)(call_6_1) = *(__int128*)("PowerTilePropagationInfo");
                *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
                x19->vfunc_5(sp, g_data_0x110cc18, 72, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerTileSubsystem";
                auto vcall_10_1 = x0->vfunc_5(sp, g_data_0x110d1f8, 72, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x110c588..0x110c758: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x110e9f4 (536 bytes, 134 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110e9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x19 != x24) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                if (((call_1_3) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x22 != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        if (((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x120)))) {
                            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x124)))) {
                                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_8, /* sret_x8= */ &local_10);
                                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                                x21 = (int64_t)(call_13_1);
                                if (((call_13_3) & 1) != 0) goto loc_110eb88;
                                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                                x0 = (int64_t)(call_14_2);
                                if (x0 == 0) goto loc_110eb88;
                                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x21 = (int64_t)(call_15_1);
                                goto loc_110eb8c;
                            }
                        }
                    }
                }
                x22 = 1;
                loc_110eb6c: // loop header
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)x22) & 1) == 0) goto loc_110eba0;
                x19 = (int64_t)((x19 + 8));
            } while (x24 != x19);
        }
        x21 = 0;
        loc_110eba0:
        return x21;
        loc_110eb88:
        x21 = 0;
        loc_110eb8c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x22 = 0;
        goto loc_110eb6c;
        // 0x110e9f4..0x110ec0c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (5 unwind)
    }

    // helper @ 0x110efd8 (32 bytes, 8 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110efd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_110e9f4(arg0, arg2);
        return (call_0_1 == 0);
        // 0x110efd8..0x110eff8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x110eff8 (68 bytes, 17 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110eff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_110e9f4(arg0, arg2);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            x0 = 0;
        } else {
            sub_110f03c(x0, arg2, ((int32_t)x19));
            x0 = 1;
        }
        return x0;
        // 0x110eff8..0x110f03c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x110f03c (204 bytes, 51 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110f03c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_1110130(((int32_t)(arg2)), /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x110f03c..0x110f108: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x1110130 (652 bytes, 163 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1110130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b4f0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1110154: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b510), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1110328;
            loc_1110164: // loop header
            x20 = (int64_t)((*(int64_t*)(&g_data_0x258b4f8) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(24))));
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x21 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x198) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x21 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_5d08ec((x21 + 8), x20);
            x20 = (int64_t)(call_4_1);
            if ((x21 + 16) != x20) {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
                return call_5_2;
            }
            return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        auto call_7_1 = __cxa_guard_acquire@plt(g_data_0x258b4f0);
        int64_t prev_x0_7 = x0;
        x0 = (int64_t)(((int32_t)x0));
        x20 = (int64_t)(((int32_t)prev_x0_7));
        if (((int32_t)(((int32_t)(call_7_1)))) == 0) goto loc_1110154;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x18) = 28;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x60) = 34;
        *(int64_t*)(g_data_0x258b478) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x8) = 0;
        *(uint8_t*)(g_data_0x258b478) = 30;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x30) = 30;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x48) = 30;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x70) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x71) = 110;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x19) = *(int64_t*)("powertile_beta");
        *(int64_t*)((char*)(g_data_0x258b478) + 0x8) = *(int64_t*)((char*)("powertile_alpha") + 0x7);
        *(int64_t*)((char*)(g_data_0x258b478) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x1f) = *(int64_t*)((char*)("powertile_beta") + 0x6);
        *(int64_t*)((char*)(g_data_0x258b478) + 0x1) = *(int64_t*)("powertile_alpha");
        *(int64_t*)((char*)(g_data_0x258b478) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x31) = *(int64_t*)("powertile_gamma");
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x27) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x38) = *(int64_t*)((char*)("powertile_gamma") + 0x7);
        *(int64_t*)((char*)(g_data_0x258b478) + 0x50) = *(int64_t*)((char*)("powertile_delta") + 0x7);
        *(int64_t*)((char*)(g_data_0x258b478) + 0x49) = *(int64_t*)("powertile_delta");
        *(__int128*)((char*)(g_data_0x258b478) + 0x61) = *(__int128*)("powertile_epsilon");
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x72) = 0;
        __cxa_atexit@plt(g_data_0x58a008, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258b4f0);
        x0 = (int64_t)(((int32_t)x20));
        goto loc_1110154;
        loc_1110328:
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x258b510);
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(((int32_t)x0));
        x20 = (int64_t)(((int32_t)prev_x0_9));
        if (((int32_t)(((int32_t)(call_9_1)))) == 0) goto loc_1110164;
        sub_5db468(g_data_0x258b4f8, g_data_0x258b478, (g_data_0x258b478 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x258b4f8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258b510);
        x0 = (int64_t)(((int32_t)x20));
        goto loc_1110164;
        // 0x1110130..0x11103bc: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1140aa0 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1140aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bfc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258bfc0) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_LinkedTile", call_1_2, g_data_0x1140b70);
            sub_1140bc8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bfc0));
        }
        return x0;
        // 0x1140aa0..0x1140b08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1140bc8 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1140bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("EffectAnimRig_LinkedTile") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("EffectAnimRig_LinkedTile");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1140cb0, 592, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1140bc8..0x1140ca8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1140ed4 (396 bytes, 99 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1140ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x249))) == 0) ? 9 : (9 + 1)) << 1))));
        local_10 = 0;
        memcpy@plt((sp | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x249))) == 0) ? "animation" : "animation3"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x249))) == 0) ? 9 : (9 + 1)), /* sret_x8= */ sp);
        *(uint8_t*)((char*)((sp | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x249))) == 0) ? 9 : (9 + 1))) = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(arg0, sp, 0, &local_18);
        auto call_0_3 = sub_9dde68(arg0, sp);
        auto call_0_4 = sub_9dddf4(arg0, sp);
        x20 = (int64_t)(((int32_t)(call_0_4)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(call_0_3);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = fmodf@plt(*(float*)((char*)(x21) + 0x24), d8);
        auto call_2_2 = sub_9ddfd4(arg0, ((call_2_1 / s8) * ((float)((int32_t)x20))));
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1140ed4..0x1141060: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x23cbde8) ---
    //   [0] 0xac2424  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xac2544  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xac3ae4  inherited, implemented by ToolPacketData; introduced by Sexy::RtObject
    //   [3] 0xac3aa8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xac3964  inherited, implemented by ToolPacketData; introduced by ToolPacketData
    //   [8] 0xac254c  own implementation (rendered above); introduced by ToolPacketData
    //   [9] 0xac2648  own implementation (rendered above); introduced by ToolPacketData
    //   [10] 0xac1cb4  inherited, implemented by ToolPacketData; introduced by ToolPacketData
    //   [11] 0xac2744  own implementation (rendered above); introduced by ToolPacketData
    //   [12] 0xac2b24  own implementation (rendered above); introduced by ToolPacketData
};
