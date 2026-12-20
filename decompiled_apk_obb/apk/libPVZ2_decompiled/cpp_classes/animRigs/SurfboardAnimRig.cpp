// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SurfboardAnimRig | VTable: 0x23cce60 (33 virtual slots) | type_info 0x23dad60
// C++ name: SurfboardAnimRig
// Inheritance (RTTI primary bases): SurfboardAnimRig -> GravestoneAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23ccf78 (offset_to_top -16, 6 slots): 0xbff570, 0xbff578, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class SurfboardAnimRig : public GravestoneAnimRig {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int32_t i32_24c; // +0x24c
    uint8_t u8_250; // +0x250

    // vtable[0] @ 0xad52d8 (104 bytes, 26 instructions)
    // strings: ["SurfboardAnimRig"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578998));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2578998) = call_1_1;
            auto call_1_2 = sub_1496360();
            call_1_1->vfunc_8("SurfboardAnimRig", call_1_2, g_data_0xad5340);
            sub_ad53a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578998));
        }
        return x0;
        // 0xad52d8..0xad5340: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xad5464 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xad5464..0xad546c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbff54c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0xbff54c..0xbff570: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xad5ee0 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        this->u8_250 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(this->i32_24c);
        if ((((int32_t)(x0->i32_24c)) & (1ULL << 31)) == 0) {
            auto vcall_1_1 = this->vfunc_32(x1, 0) /* SurfboardAnimRig::vfunc_32 */;
            this->i32_24c = -1;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xad5ee0..0xad5f24: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[32] @ 0xad5728 (1976 bytes, 494 instructions)
    // strings: ["surf_board1_damage1","surf_board1_damage2","surf_board1_damage3","surf_board1_damage4","surf_board1_damage5","surf_board2_damage1","surf_board2_damage2","surf_board2_damage3","surf_board2_damage4","surf_board2_damage5"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_54 = 0, local_58 = 0, local_68 = 0, local_69 = 0, local_6c = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg2)));
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25789b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ad5770: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25789d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ad5a80;
            loc_ad5780: // loop header
            x8 = (int64_t)(*(int64_t*)(g_data_0x25789a0));
            x9 = (int64_t)((((int32_t)(this->u8_250)) == 0));
            x24 = (int64_t)(g_data_0x25789a0);
            if (*(int64_t*)((char*)(x24) + 0x8) != x8) {
                x20 = 0xaaaaaaaaaaaaaaab;
                x25 = 0;
                x26 = 0;
                x28 = (int64_t)((((int32_t)((((int32_t)x19) - 1))) & (~((int32_t)(((int32_t)((((int32_t)x19) - 1)))) >> 31))));
                do {
                    sub_9db8d0(this, (x8 + x25), ((int32_t)((((int32_t)((((int32_t)((x28 == x26))) | ((int32_t)x9)))) & 1))));
                    auto call_4_2 = sub_9db8d0(this, (*(int64_t*)((char*)(x27) + 0x9c0) + x25), ((int32_t)((((int32_t)((((int32_t)((x28 == x26))) | ((int32_t)x9)))) & 1))));
                    x0 = (int64_t)(call_4_2);
                    x8 = (int64_t)(*(int64_t*)(x24));
                    x9 = (int64_t)((((int32_t)(this->u8_250)) == 0));
                    x25 = (int64_t)((x25 + 24));
                    x26 = (int64_t)((x26 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x8)) >> 3) * x20)) > (uint64_t)(x26));
            }
            if ((((int32_t)x9) & 1) != 0) {
                auto call_6_1 = GravestoneAnimRig_vfunc_32_0x14966e0(this, ((int32_t)x19), (((int32_t)(local_c)) & 1));
                x0 = (int64_t)(call_6_1);
            } else {
                this->i32_24c = ((int32_t)x19);
            }
            return x0;
        }
        auto call_10_1 = __cxa_guard_acquire@plt(g_data_0x25789b8);
        x0 = (int64_t)(call_10_1);
        if (((int32_t)(x0)) == 0) goto loc_ad5770;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        std::string sso_10 = "surf_board1_damage1";
        std::string sso_28 = "surf_board1_damage2";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        std::string sso_40 = "surf_board1_damage3";
        std::string sso_58 = "surf_board1_damage4";
        local_10 = 38;
        local_28 = 38;
        local_40 = 38;
        local_51 = 25959;
        local_54 = 0;
        local_58 = 38;
        local_69 = 25959;
        local_6c = 0;
        local_70 = 0;
        local_78 = 0;
        local_70 = 38;
        *(int64_t*)(g_data_0x25789a0) = 0;
        *(int64_t*)((char*)(g_data_0x25789a0) + 0x8) = 0;
        std::string sso_70 = "surf_board1_damage5";
        *(int64_t*)((char*)(g_data_0x25789a0) + 0x10) = 0;
        auto call_11_1 = operator_new@plt(120);
        *(int64_t*)(g_data_0x25789a0) = call_11_1;
        *(int64_t*)((char*)(g_data_0x25789a0) + 0x8) = call_11_1;
        *(int64_t*)((char*)(g_data_0x25789a0) + 0x10) = (call_11_1 + 120);
        x22 = (int64_t)(call_11_1);
        x26 = (int64_t)(g_data_0x25789a0);
        x27 = 0;
        x28 = (int64_t)(&local_10);
        do {
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)(x22) = 0;
            x8 = (int64_t)((x28 + x27));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x22) = *(__int128*)(x8);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_ad5d20;
                x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                    x22 = (int64_t)((x22 + 0x1));
                    if (x23 != 0) goto loc_ad59f4;
                    goto loc_ad5a04;
                }
                auto call_18_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x22) + 0x8) = x23;
                *(int64_t*)((char*)(x22) + 0x10) = call_18_1;
                *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                x22 = (int64_t)(call_18_1);
                loc_ad59f4:
                memcpy@plt(x22, x24, x23);
                loc_ad5a04:
                *(uint8_t*)((char*)(x22) + x23) = 0;
                x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            }
            *(int64_t*)((char*)(x26) + 0x8) = (x22 + 24);
            x22 = (int64_t)((x22 + 24));
            x27 = (int64_t)((x27 + 24));
        } while (x27 != 120);
        if (((local_70) & 1) == 0) {
            if (((local_58) & 1) != 0) goto loc_ad5ca4;
            loc_ad5a30: // loop header
            if (((local_40) & 1) != 0) goto loc_ad5cb4;
            loc_ad5a38: // loop header
            if (((local_28) & 1) != 0) goto loc_ad5cc4;
            loc_ad5a40: // loop header
            if (((local_10) & 1) != 0) {
                loc_ad5a48: // loop header
                operator_delete@plt(local_20);
            }
            loc_ad5a50: // loop header
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25789a0, g_data_0x2513000);
            auto call_28_2 = __cxa_guard_release@plt(g_data_0x25789b8);
            x0 = (int64_t)(call_28_2);
            goto loc_ad5770;
        }
        operator_delete@plt(local_80);
        if (((local_58) & 1) == 0) goto loc_ad5a30;
        loc_ad5ca4:
        operator_delete@plt(local_68);
        if (((local_40) & 1) == 0) goto loc_ad5a38;
        loc_ad5cb4:
        operator_delete@plt(local_50);
        if (((local_28) & 1) == 0) goto loc_ad5a40;
        loc_ad5cc4:
        operator_delete@plt(local_38);
        if (((local_10) & 1) != 0) goto loc_ad5a48;
        goto loc_ad5a50;
        loc_ad5a80:
        auto call_29_1 = __cxa_guard_acquire@plt(g_data_0x25789d8);
        x0 = (int64_t)(call_29_1);
        if (((int32_t)(x0)) == 0) goto loc_ad5780;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sso_10 = "surf_board2_damage1";
        sso_28 = "surf_board2_damage2";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        sso_40 = "surf_board2_damage3";
        sso_58 = "surf_board2_damage4";
        local_10 = 38;
        local_28 = 38;
        local_40 = 38;
        local_51 = 25959;
        local_54 = 0;
        local_58 = 38;
        local_69 = 25959;
        local_6c = 0;
        local_70 = 0;
        local_78 = 0;
        local_70 = 38;
        *(int64_t*)(g_data_0x25789c0) = 0;
        *(int64_t*)((char*)(g_data_0x25789c0) + 0x8) = 0;
        sso_70 = "surf_board2_damage5";
        *(int64_t*)((char*)(g_data_0x25789c0) + 0x10) = 0;
        auto call_30_1 = operator_new@plt(120);
        *(int64_t*)(g_data_0x25789c0) = call_30_1;
        *(int64_t*)((char*)(g_data_0x25789c0) + 0x8) = call_30_1;
        *(int64_t*)((char*)(g_data_0x25789c0) + 0x10) = (call_30_1 + 120);
        x22 = (int64_t)(call_30_1);
        x26 = (int64_t)(g_data_0x25789c0);
        x27 = 0;
        x28 = (int64_t)(&local_10);
        do {
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)(x22) = 0;
            x8 = (int64_t)((x28 + x27));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x22) = *(__int128*)(x8);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_ad5d28;
                x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                    x22 = (int64_t)((x22 + 0x1));
                    if (x23 != 0) goto loc_ad5c08;
                    goto loc_ad5c18;
                }
                auto call_37_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x22) + 0x8) = x23;
                *(int64_t*)((char*)(x22) + 0x10) = call_37_1;
                *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                x22 = (int64_t)(call_37_1);
                loc_ad5c08:
                memcpy@plt(x22, x24, x23);
                loc_ad5c18:
                *(uint8_t*)((char*)(x22) + x23) = 0;
                x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            }
            *(int64_t*)((char*)(x26) + 0x8) = (x22 + 24);
            x22 = (int64_t)((x22 + 24));
            x27 = (int64_t)((x27 + 24));
        } while (x27 != 120);
        if (((local_70) & 1) == 0) {
            if (((local_58) & 1) != 0) goto loc_ad5ce8;
            loc_ad5c44: // loop header
            if (((local_40) & 1) != 0) goto loc_ad5cf8;
            loc_ad5c4c: // loop header
            if (((local_28) & 1) != 0) goto loc_ad5d08;
            loc_ad5c54: // loop header
            if (((local_10) & 1) != 0) {
                loc_ad5c5c: // loop header
                operator_delete@plt(local_20);
            }
            loc_ad5c64: // loop header
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25789c0, g_data_0x2513000);
            auto call_47_2 = __cxa_guard_release@plt(g_data_0x25789d8);
            x0 = (int64_t)(call_47_2);
            goto loc_ad5780;
        }
        operator_delete@plt(local_80);
        if (((local_58) & 1) == 0) goto loc_ad5c44;
        loc_ad5ce8:
        operator_delete@plt(local_68);
        if (((local_40) & 1) == 0) goto loc_ad5c4c;
        loc_ad5cf8:
        operator_delete@plt(local_50);
        if (((local_28) & 1) == 0) goto loc_ad5c54;
        loc_ad5d08:
        operator_delete@plt(local_38);
        if (((local_10) & 1) != 0) goto loc_ad5c5c;
        goto loc_ad5c64;
        loc_ad5d20:
        throw_length_error_0x5ac64c(x22);
        loc_ad5d28:
        throw_length_error_0x5ac64c(x22);
        // 0xad5728..0xad5ee0: 494 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 105 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xad53a4 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad53a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SurfboardAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xad546c, 600, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xad53a4..0xad5464: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (33 slots of 0x23cce60) ---
    //   [0] 0xad52d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xad5464  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d9ee8  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [3] 0xbff54c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [22] 0xad5ee0  own implementation (rendered above); introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0xad5728  own implementation (rendered above); introduced by GravestoneAnimRig
};
