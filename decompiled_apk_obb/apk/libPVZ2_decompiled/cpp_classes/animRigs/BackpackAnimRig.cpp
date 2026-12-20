// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BackpackAnimRig | VTable: 0x23d6750 (33 virtual slots) | type_info 0x2407bc0
// C++ name: BackpackAnimRig
// Inheritance (RTTI primary bases): BackpackAnimRig -> GravestoneAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23d6868 (offset_to_top -16, 6 slots): 0xc0cd38, 0xc0cd40, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class BackpackAnimRig : public GravestoneAnimRig {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_249; // +0x249
    uint8_t u8_24a; // +0x24a

    // vtable[0] @ 0xbaabcc (104 bytes, 26 instructions)
    // strings: ["BackpackAnimRig"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d930));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257d930) = call_1_1;
            auto call_1_2 = sub_1496360();
            call_1_1->vfunc_8("BackpackAnimRig", call_1_2, g_data_0xbaac34);
            sub_baac94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d930));
        }
        return x0;
        // 0xbaabcc..0xbaac34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbaad58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbaad58..0xbaad60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0cd14 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0xc0cd14..0xc0cd38: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xbab564 (204 bytes, 51 instructions)
    // strings: ["animation2"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        this->u8_249 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_24a)) == 0) {
            local_0 = 0;
            local_0 = 20;
            std::string sso_0 = "animation2";
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_1_1 = sub_9dbce4(x0, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xbab564..0xbab630: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[32] @ 0xbab00c (1368 bytes, 342 instructions)
    // strings: ["animation","animation2","backpack_undamaged","backpack_damaged_1","backpack_damaged_2","backpack_damaged_3","backpack_damaged_4","backpack_damaged_5"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_100 = 0, local_18 = 0, local_48 = 0, local_78 = 0, local_80 = 0, local_81 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d950), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bab04c: // loop header
            x8 = (int64_t)(*(int64_t*)(g_data_0x257d938));
            x21 = (int64_t)(g_data_0x257d938);
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x22 = 0;
                x23 = 0;
                x24 = (int64_t)(((int32_t)x1));
                x25 = 0xaaaaaaaaaaaaaaab;
                do {
                    sub_9db8d0(this, (x8 + x22), (x24 == x23));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x22 = (int64_t)((x22 + 24));
                    x23 = (int64_t)((x23 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 3) * x25)) > (uint64_t)(x23));
            }
            if (((int32_t)(this->u8_249)) != 0) {
                local_78 = 0;
                local_80 = 0;
                local_78 = 18;
                local_81 = 110;
                local_88 = 0;
                std::string sso_78 = "animation";
                local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto call_5_1 = sub_9dbce4(this, &sso_78, 0, &local_48);
                x0 = (int64_t)(call_5_1);
            } else {
                local_78 = 0;
                local_80 = 0;
                local_78 = 20;
                local_81 = 12910;
                local_88 = 0;
                sso_78 = "animation2";
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto call_6_1 = sub_9dbce4(this, &sso_78, 0, &local_18);
                x0 = (int64_t)(call_6_1);
            }
            return x0;
        }
        local_c = (int64_t)(((int32_t)x1));
        auto call_11_1 = __cxa_guard_acquire@plt(g_data_0x257d950);
        x1 = (int64_t)(local_c);
        if (((int32_t)(call_11_1)) == 0) goto loc_bab04c;
        local_88 = 0;
        local_90 = 0;
        sso_78 = "backpack_undamaged";
        std::string sso_90 = "backpack_damaged_1";
        local_78 = 36;
        local_90 = 36;
        *(uint16_t*)((char*)(&local_78) + 0x29) = 12639;
        local_a8 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_a8 = 36;
        *(__int128*)((char*)(&local_78) + 0x31) = *(__int128*)("backpack_damaged_2");
        *(uint16_t*)((char*)(&local_78) + 0x41) = 12895;
        local_d0 = 0;
        local_c0 = 36;
        *(__int128*)((char*)(&local_78) + 0x49) = *(__int128*)("backpack_damaged_3");
        *(uint16_t*)((char*)(&local_78) + 0x59) = 13151;
        local_d8 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_d8 = 36;
        *(__int128*)((char*)(&local_78) + 0x61) = *(__int128*)("backpack_damaged_4");
        *(uint16_t*)((char*)(&local_78) + 0x71) = 13407;
        local_f0 = 36;
        *(int64_t*)(g_data_0x257d938) = 0;
        *(int64_t*)((char*)(g_data_0x257d938) + 0x8) = 0;
        local_100 = 0;
        *(__int128*)((char*)(&local_78) + 0x79) = *(__int128*)("backpack_damaged_5");
        *(uint16_t*)((char*)(&local_78) + 0x89) = 13663;
        *(int64_t*)((char*)(g_data_0x257d938) + 0x10) = 0;
        auto call_12_1 = operator_new@plt(144, /* sret_x8= */ &local_78);
        *(int64_t*)(g_data_0x257d938) = call_12_1;
        *(int64_t*)((char*)(g_data_0x257d938) + 0x8) = call_12_1;
        *(int64_t*)((char*)(g_data_0x257d938) + 0x10) = (call_12_1 + 144);
        x20 = (int64_t)(call_12_1);
        x24 = (int64_t)(g_data_0x257d938);
        x25 = 0;
        x26 = (int64_t)(&local_78);
        do {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)((x26 + x25));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bab440;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_bab350;
                    goto loc_bab360;
                }
                auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_19_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_19_1);
                loc_bab350:
                memcpy@plt(x20, x22, x21);
                loc_bab360:
                *(uint8_t*)((char*)(x20) + x21) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            }
            *(int64_t*)((char*)(x24) + 0x8) = (x20 + 24);
            x20 = (int64_t)((x20 + 24));
            x25 = (int64_t)((x25 + 24));
        } while (x25 != 144);
        if (((local_f0) & 1) == 0) {
            if (((local_d8) & 1) != 0) goto loc_bab3f8;
            loc_bab38c: // loop header
            if (((local_c0) & 1) != 0) goto loc_bab408;
            loc_bab394: // loop header
            if (((local_a8) & 1) != 0) goto loc_bab418;
            loc_bab39c: // loop header
            if (((local_90) & 1) != 0) goto loc_bab428;
            loc_bab3a4: // loop header
            if (((local_78) & 1) != 0) {
                loc_bab3ac: // loop header
                operator_delete@plt(local_88);
            }
            loc_bab3b4: // loop header
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d938, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x257d950);
            x1 = (int64_t)(local_c);
            goto loc_bab04c;
        }
        operator_delete@plt(local_100);
        if (((local_d8) & 1) == 0) goto loc_bab38c;
        loc_bab3f8:
        operator_delete@plt(local_e8);
        if (((local_c0) & 1) == 0) goto loc_bab394;
        loc_bab408:
        operator_delete@plt(local_d0);
        if (((local_a8) & 1) == 0) goto loc_bab39c;
        loc_bab418:
        operator_delete@plt(local_b8);
        if (((local_90) & 1) == 0) goto loc_bab3a4;
        loc_bab428:
        operator_delete@plt(local_a0);
        if (((local_78) & 1) != 0) goto loc_bab3ac;
        goto loc_bab3b4;
        loc_bab440:
        throw_length_error_0x5ac64c(x20);
        // 0xbab00c..0xbab564: 342 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 66 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xbaac94 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_baac94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BackpackAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xbaad60, 592, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbaac94..0xbaad58: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1496360 (104 bytes, 26 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1496360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595e90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595e90) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("GravestoneAnimRig", call_1_2, g_data_0x1496430);
            sub_1496488();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595e90));
        }
        return x0;
        // 0x1496360..0x14963c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1496488 (196 bytes, 49 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1496488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GravestoneAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1496554, 592, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1496488..0x149654c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (33 slots of 0x23d6750) ---
    //   [0] 0xbaabcc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbaad58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d9ee8  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0cd14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x9deb38  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [22] 0xbab564  own implementation (rendered above); introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0xbab00c  own implementation (rendered above); introduced by GravestoneAnimRig
};
