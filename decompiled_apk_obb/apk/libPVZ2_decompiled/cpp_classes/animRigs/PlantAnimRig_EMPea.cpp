// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_EMPea | VTable: 0x2451f28 (68 virtual slots) | type_info 0x2452190
// C++ name: PlantAnimRig_EMPea
// Inheritance (RTTI primary bases): PlantAnimRig_EMPea -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2452158 (offset_to_top -16, 6 slots): 0x1015298, 0x10152a0, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_EMPea : public PlantAnimRig {
public:
    // vtable[0] @ 0xe4cd5c (100 bytes, 25 instructions)
    // strings: ["PlantAnimRig_EMPea"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586510));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586510) = call_1_1;
            auto call_1_2 = sub_5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_EMPea", call_1_2, g_data_0xe4cdc0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586510));
        }
        return x0;
        // 0xe4cd5c..0xe4cdc0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe4ce18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe4ce18..0xe4ce20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1015274 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1015274..0x1015298: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xe4ce20 (812 bytes, 203 instructions)
    // strings: ["\n","idle%d","idle"]
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586548), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_e4ce60: // loop header
            if (*(int64_t*)((char*)(g_data_0x2586518) + 0x8) == *(int64_t*)(g_data_0x2586518)) {
                x8 = 0;
                x20 = (int64_t)((&local_10 | 1));
                x21 = (int64_t)(g_data_0x2586518);
                x22 = (int64_t)("idle%d");
                x28 = (int64_t)("\n");
                loc_e4ce98: // loop header
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                x19 = (int64_t)(x8);
                if (x19 != 0) {
                    sub_14d5764(x22, (((int32_t)x19) + 1), /* sret_x8= */ &local_28);
                    if (((local_40) & 1) != 0) goto loc_e4cee0;
                    local_40 = 0;
                    goto loc_e4ceec;
                }
                sub_5afa28(&local_40, "idle", 4);
                loc_e4cf08:
                local_10 = 0;
                local_20 = 0;
                if (((local_40) & 1) == 0) {
                    local_20 = (int64_t)(local_50);
                    *(__int128*)(&local_10) = *(__int128*)(&local_40);
                } else {
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_e4d0e8;
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x23 << 1))));
                        x25 = (int64_t)(x20);
                        if (x23 != 0) goto loc_e4cf78;
                        goto loc_e4cf88;
                    }
                    auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = (int64_t)(call_15_1);
                    loc_e4cf78:
                    memcpy@plt(x25, x24, x23);
                    loc_e4cf88:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                sub_5c8888(x21, &local_10, *(int32_t*)((char*)(x28) + (x19 << 2)));
                if (((local_10) & 1) == 0) {
                    if (((local_40) & 1) != 0) goto loc_e4cfc8;
                    loc_e4cfac: // loop header
                    x8 = 1;
                    if (x19 == 0) goto loc_e4ce98;
                    goto loc_e4cfd8;
                }
                operator_delete@plt(local_20);
                if (((local_40) & 1) == 0) goto loc_e4cfac;
                loc_e4cfc8:
                operator_delete@plt(local_50);
                x8 = 1;
                if (x19 == 0) goto loc_e4ce98;
            }
            loc_e4cfd8:
            sub_5c8bd0(g_data_0x2586518, /* sret_x8= */ &local_40);
            local_58 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_24_2 = sub_9dbce4(x19, &local_40, 0, &local_58);
            if (((int32_t)(call_24_2)) != -1) {
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) != 1) {
                    *(double*)((x19 + 588)) = 5e-324;
                }
                x19 = 1;
                if (((local_40) & 1) != 0) {
                    loc_e4d04c: // loop header
                    operator_delete@plt(local_50);
                }
                loc_e4d054: // loop header
                return ((int32_t)x19);
            }
            x19 = 0;
            if (((local_40) & 1) != 0) goto loc_e4d04c;
            goto loc_e4d054;
        }
        auto call_33_1 = __cxa_guard_acquire@plt(g_data_0x2586548);
        if (((int32_t)(call_33_1)) == 0) goto loc_e4ce60;
        *(int64_t*)((char*)(g_data_0x2586518) + 0x20) = 0;
        *(uint8_t*)((char*)(g_data_0x2586518) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x2586518) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2586518) + 0x10) = 0;
        *(int64_t*)(g_data_0x2586518) = 0;
        *(int32_t*)((char*)(g_data_0x2586518) + 0x18) = 0;
        __cxa_atexit@plt(g_data_0x5c569c, g_data_0x2586518, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2586548);
        goto loc_e4ce60;
        loc_e4cee0:
        *(uint8_t*)(local_50) = 0;
        local_48 = 0;
        loc_e4ceec:
        sub_5c4644(&local_40, 0);
        local_50 = (int64_t)(local_38);
        *(__int128*)(&local_40) = *(__int128*)(&local_28);
        goto loc_e4cf08;
        loc_e4d0e8:
        throw_length_error_0x5ac64c(&local_10);
        // 0xe4ce20..0xe4d14c: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 47 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2451f28) ---
    //   [0] 0xe4cd5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe4ce18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5c572c  inherited, implemented by PlantAnimRig; introduced by Sexy::RtObject
    //   [3] 0x1015274  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xe4ce20  own implementation (rendered above); introduced by PlantAnimRig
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
};
