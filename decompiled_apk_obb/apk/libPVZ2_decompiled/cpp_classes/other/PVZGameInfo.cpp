// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZGameInfo | VTable: 0x242b170 (7 virtual slots) | type_info 0x242b1b0 | sizeof: 0x40 (64 bytes)
// C++ name: PVZGameInfo
// Inheritance (RTTI primary bases): PVZGameInfo -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PVZGameInfo : public Sexy_RtObject {
public:
    // Member Fields (4 RtClass / accessed offsets):
    void* GameName; // +0x8 (PVZGameInfo :: std::string, default="")
    char* GameName_data; // +0x18 (PVZGameInfo::GameName.__data_ :: char*)
    void* BuildInfo; // +0x20 (PVZGameInfo :: std::string, default="")
    char* BuildInfo_data; // +0x30 (PVZGameInfo::BuildInfo.__data_ :: char*)

    // vtable[0] @ 0xd3f438 (104 bytes, 26 instructions)
    // strings: ["PVZGameInfo"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584350));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584350) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PVZGameInfo", call_1_2, &PVZGameInfo_construct_0xd3f4a0);
            PVZGameInfo_registerClass_0xd3f4fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584350));
        }
        return x0;
        // 0xd3f438..0xd3f4a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd3f5c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd3f5c4..0xd3f5cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd3fc78 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZGameInfo;
        if (((this->BuildInfo) & 1) != 0) {
            operator_delete@plt(this->BuildInfo_data);
        }
        if (((this->GameName) & 1) != 0) {
            operator_delete@plt(this->GameName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xd3fc78..0xd3fcc8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd3fcc8 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZGameInfo;
        if (((this->BuildInfo) & 1) != 0) {
            operator_delete@plt(this->BuildInfo_data);
        }
        if (((this->GameName) & 1) != 0) {
            operator_delete@plt(this->GameName_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xd3fcc8..0xd3fd20: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd3f3d0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto PVZGameInfo_getRtClass_0xd3f3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584350));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584350) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PVZGameInfo", call_1_2, &PVZGameInfo_construct_0xd3f4a0);
            PVZGameInfo_registerClass_0xd3f4fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584350));
        }
        return x0;
        // 0xd3f3d0..0xd3f438: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd3f4a0 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto PVZGameInfo_construct_0xd3f4a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_PVZGameInfo;
        return call_0_1;
        // 0xd3f4a0..0xd3f4fc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd3f4fc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto PVZGameInfo_registerClass_0xd3f4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PVZGameInfo";
                auto vcall_2_1 = x0->vfunc_5(sp, &PVZGameInfo_buildSymbols_0xd3f5cc, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd3f4fc..0xd3f5c4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd3f5cc (1580 bytes, 395 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto PVZGameInfo_buildSymbols_0xd3f5cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_69 = 0, local_70 = 0, local_8 = 0, local_9 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584350));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x350) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PVZGameInfo", call_1_2, &PVZGameInfo_construct_0xd3f4a0);
            PVZGameInfo_registerClass_0xd3f4fc();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x350));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x350));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x350) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("PVZGameInfo", call_3_2, &PVZGameInfo_construct_0xd3f4a0);
            PVZGameInfo_registerClass_0xd3f4fc();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x350));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 16;
        local_9 = 0x656d614e656d6147;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &local_8, 8, vcall_4_2);
        x21 = (int64_t)(vcall_4_3);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x796c6e6f64616572;
        local_69 = 0;
        local_48 = 0;
        local_50 = 0;
        local_48 = 16;
        local_58 = 0;
        local_51 = 0;
        local_8 = 0;
        local_38 = 0;
        local_40 = 0;
        local_28 = 0;
        local_30 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 1;
        auto vcall_6_1 = arg0->vfunc_17(&local_48, &local_8);
        sub_d3fd20((x21 + 16), &local_60, vcall_6_1);
        x22 = 0x796c6e6f64616572;
        if (((local_30) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_d3faa8;
            loc_d3f7a8: // loop header
            if (((local_48) & 1) != 0) goto loc_d3fab8;
            loc_d3f7b0: // loop header
            if (((local_60) & 1) != 0) {
                loc_d3f7b8: // loop header
                operator_delete@plt(local_70);
            }
            loc_d3f7c0: // loop header
            std::string sso_8 = "BuildInfo";
            auto vcall_11_1 = arg0->vfunc_7(4, 1);
            auto vcall_11_2 = arg0->vfunc_10(0, vcall_11_1, 0);
            auto vcall_11_3 = arg0->vfunc_13(arg1, &sso_8, 32, vcall_11_2);
            x21 = (int64_t)(vcall_11_3);
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 16;
            local_61 = (int64_t)(x22);
            local_69 = 0;
            local_48 = 0;
            local_50 = 0;
            local_48 = 16;
            local_58 = 0;
            local_51 = 0;
            local_8 = 0;
            local_38 = 0;
            local_40 = 0;
            local_28 = 0;
            local_30 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 1;
            auto vcall_13_1 = arg0->vfunc_17(&local_48, &local_8);
            sub_d3fd20((x21 + 16), &local_60, vcall_13_1);
            if (((local_30) & 1) != 0) goto loc_d3facc;
            if (((local_18) & 1) != 0) goto loc_d3fadc;
            loc_d3f8c4: // loop header
            if (((local_48) & 1) != 0) goto loc_d3faec;
            loc_d3f8cc: // loop header
            if (((local_60) & 1) != 0) {
                loc_d3f8d4: // loop header
                operator_delete@plt(local_70);
            }
            loc_d3f8dc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584388), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d3fb00;
            loc_d3f8ec: // loop header
            std::string sso_60 = "Uptime_CmdPropertyGet";
            auto vcall_19_1 = arg0->vfunc_7(2, 0);
            std::string sso_48 = "RtSerialCommand*";
            sub_161b238(&sso_48, /* sret_x8= */ &local_8);
            auto call_19_3 = sub_161b22c(arg0, &local_8);
            auto vcall_19_4 = arg0->vfunc_8(1, call_19_3, 0);
            x21 = (int64_t)(vcall_19_1);
            x22 = (int64_t)(vcall_19_4);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_21_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_21_2 = ((auto(*)(...))(x24))(arg0, arg1, &sso_60, g_data_0x2584358, call_21_1, 1);
            x21 = (int64_t)(vcall_21_2);
            local_10 = 0;
            local_18 = 0;
            local_8 = 12;
            local_9 = 0x69747055;
            auto vcall_25_1 = arg0->vfunc_7(7, 4);
            auto vcall_25_2 = arg0->vfunc_14(arg1, &local_8, vcall_25_1, x21, 0);
            x0 = (int64_t)(vcall_25_2);
            if (((local_8) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_26_1);
            }
            return x0;
        }
        operator_delete@plt(local_40);
        if (((local_18) & 1) == 0) goto loc_d3f7a8;
        loc_d3faa8:
        operator_delete@plt(local_28);
        if (((local_48) & 1) == 0) goto loc_d3f7b0;
        loc_d3fab8:
        operator_delete@plt(local_58);
        if (((local_60) & 1) != 0) goto loc_d3f7b8;
        goto loc_d3f7c0;
        loc_d3facc:
        operator_delete@plt(local_40);
        if (((local_18) & 1) == 0) goto loc_d3f8c4;
        loc_d3fadc:
        operator_delete@plt(local_28);
        if (((local_48) & 1) == 0) goto loc_d3f8cc;
        loc_d3faec:
        operator_delete@plt(local_58);
        if (((local_60) & 1) != 0) goto loc_d3f8d4;
        goto loc_d3f8dc;
        loc_d3fb00:
        auto call_37_1 = __cxa_guard_acquire@plt(g_data_0x2584388);
        if (((int32_t)(call_37_1)) == 0) goto loc_d3f8ec;
        *(int64_t*)((char*)(g_data_0x2584358) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2584358) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2584358) + 0x20) = 0;
        *(int64_t*)(g_data_0x2584358) = &vtable_Sexy_Delegate2_PVZGameInfo_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x2584358) + 0x8) = g_data_0xd3fe14;
        *(int64_t*)((char*)(g_data_0x2584358) + 0x28) = g_data_0xd40344;
        __cxa_guard_release@plt(g_data_0x2584388);
        goto loc_d3f8ec;
        // 0xd3f5cc..0xd3fbf8: 395 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 61 basic blocks (6 unwind)
    }

    // helper @ 0xd3fd20 (244 bytes, 61 instructions, role=helper_d1, classCallers=2534)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3fd20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v0_1 != 0) {
            auto call_1_1 = sub_5c97c0((arg0 + 24), arg1);
            x0 = (int64_t)(call_1_1);
            if ((arg0 + 32) != x0) {
                if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
                    x0 = 0;
                    goto loc_d3fdec;
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)(x8) = arg2;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            sub_d400e8(arg0, sp);
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v7_1 != 0) {
            auto call_8_1 = sub_d3ff80((arg0 + 24), arg1);
            *(int64_t*)(call_8_1) = arg2;
        }
        x0 = 1;
        loc_d3fdec:
        return x0;
        // 0xd3fd20..0xd3fe14: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xd3fe14 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3fe14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x30)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d3ff5c;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_d3febc;
                goto loc_d3fecc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d3febc:
            memcpy@plt(x23, x22, x21);
            loc_d3fecc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        gettimeofday@plt(&local_18, 0);
        auto v9_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_20) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        auto v9_3 = (((int32_t)((((int32_t)(((uint64_t)(v9_2) >> 4))) + (((int32_t)(local_18)) * 1000)))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))));
        auto call_9_4 = sub_14fa868(x19, sp, v9_3);
        x0 = (int64_t)(call_9_4);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_d3ff5c:
        throw_length_error_0x5ac64c(sp);
        // 0xd3fe14..0xd3ff80: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xd3ff80 (360 bytes, 90 instructions, role=helper_d2, classCallers=2534)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3ff80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_d4022c(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d400d0;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_d40044;
                    goto loc_d40054;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_d40044:
                memcpy@plt(x24, x23, x22);
                loc_d40054:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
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
        loc_d400d0:
        throw_length_error_0x5ac64c();
        // 0xd3ff80..0xd400e8: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xd400e8 (324 bytes, 81 instructions, role=helper_d2, classCallers=2534)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d400e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_d40208;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d40194;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_d40194:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_d401a0: // loop header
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
        loc_d40208:
        x23 = 0;
        goto loc_d401a0;
        // 0xd400e8..0xd4022c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd4022c (280 bytes, 70 instructions, role=helper_d3, classCallers=2534)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4022c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_d40278:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_d402ec;
                    loc_d402b8: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_d402fc;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_d402fc;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_d40304;
                    goto loc_d40310;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_d402b8;
            loc_d402ec:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_d40320;
            x20 = (int64_t)(x22);
            goto loc_d40274;
        }
        *(int64_t*)(arg1) = arg0;
        loc_d40328:
        return x20;
        loc_d40274: // loop header
        x22 = (int64_t)(x8);
        goto loc_d40278;
        loc_d402fc:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_d40304:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_d40274;
        }
        loc_d40310:
        *(int64_t*)(arg1) = x22;
        goto loc_d40328;
        loc_d40320:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_d40328;
        // 0xd4022c..0xd40344: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xd40344 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d40344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg2, arg2, *(int64_t*)((char*)(arg0) + 0x8));
        // 0xd40344..0xd40354: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14fa868 (624 bytes, 156 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fa868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_14fa7b4(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            x8 = -1;
            x9 = (int64_t)(((int32_t)x19));
            do {
                x8 = (int64_t)((((int32_t)x8) + 1));
                x9 = (int64_t)(((uint32_t)(((int32_t)x9)) >> 7));
            } while (((int32_t)(x9)) != 0);
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)(arg0) + 0x2c)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((*(int64_t*)(arg0) + 0x2c));
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(3)) goto loc_14fa8e0;
            if (((int32_t)x9) == 0) goto loc_14fa940;
            *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
            goto loc_14fa9a0;
        }
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) {
            x8 = 1;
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
                    auto call_12_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(uint8_t*)((x9 + x8)) = 39;
            x8 = 1;
        }
        loc_14fa9a8:
        *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + ((int32_t)x8))));
        loc_14faa80:
        return x0;
        loc_14fa8e0:
        if (((int32_t)x9) != 0) {
            x23 = (int64_t)((x21 + 40));
            x24 = (int64_t)(x21);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
            x9 = (int64_t)(*(int64_t*)(x21));
            if (x9 == 0) {
                x0 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                    auto call_24_1 = sub_807e00(x0, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_24_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = 40;
            x22 = (int64_t)((*(int64_t*)(arg0) + 44));
            x23 = (int64_t)((*(int64_t*)(arg0) + 40));
            x24 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        x20 = (int64_t)((x24 + 16));
        do {
            auto v27_1 = ((((int32_t)(((uint32_t)(((int32_t)x19)) >> 7))) != 0) ? ((int32_t)((((int32_t)x19) | 128))) : ((int32_t)((((int32_t)x19) & 127))));
            x19 = (int64_t)(((uint32_t)(((int32_t)x19)) >> 7));
            x21 = (int64_t)(v27_1);
            if (((int32_t)(*(uint8_t*)(x22))) == 0) {
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x24));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(x24) + 0x18) - *(int64_t*)((char*)(x24) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(x24) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_30_1 = sub_807e00(x20, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_30_1);
                        x8 = (int64_t)(*(int32_t*)(x23));
                        x9 = (int64_t)(*(int64_t*)(x20));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x21);
            }
            *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        } while (((int32_t)x19) != 0);
        goto loc_14faa80;
        loc_14fa940:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x21));
        if (x9 == 0) {
            x0 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_16_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_16_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 38;
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) != 0) {
            x21 = (int64_t)(x20);
            loc_14fa9a0:
            x21 = (int64_t)((x21 + 40));
            loc_14fa9a4: // loop header
            x8 = 4;
            goto loc_14fa9a8;
        }
        x8 = (int64_t)(*(int32_t*)((x20 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x20));
        x21 = (int64_t)((x20 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            x20 = (int64_t)((x20 + 0x10));
            if ((uint64_t)(((x8 + 4) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                auto call_36_1 = sub_807e00(x20);
                x0 = (int64_t)(call_36_1);
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(*(int64_t*)(x20));
            }
        }
        *(int32_t*)((x9 + x8)) = ((int32_t)x19);
        goto loc_14fa9a4;
        // 0x14fa868..0x14faad8: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x242b170) ---
    //   [0] 0xd3f438  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd3f5c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd3fc78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd3fcc8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
