// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemZombiePortalProps | VTable: 0x239dfe8 (14 virtual slots) | type_info 0x239e060
// C++ name: GridItemZombiePortalProps
// Inheritance (RTTI primary bases): GridItemZombiePortalProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemZombiePortalProps : public GridItemAnimationProps {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    uint8_t u8_130; // +0x130
    int64_t ptr_140; // +0x140
    uint8_t u8_148; // +0x148
    int64_t ptr_158; // +0x158
    uint8_t u8_160; // +0x160
    int64_t ptr_170; // +0x170

    // vtable[0] @ 0x7e18e4 (104 bytes, 26 instructions)
    // strings: ["GridItemZombiePortalProps"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e80));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570e80) = call_1_1;
            auto call_1_2 = sub_76c644();
            call_1_1->vfunc_8("GridItemZombiePortalProps", call_1_2, g_data_0x7e194c);
            sub_7e19d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e80));
        }
        return x0;
        // 0x7e18e4..0x7e194c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7e1fc4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7e1fc4..0x7e1fcc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7e5b40 (280 bytes, 70 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemZombiePortalProps;
        if (((this->u8_160) & 1) == 0) {
            if (((this->u8_148) & 1) != 0) goto loc_7e5b98;
            loc_7e5b74: // loop header
            if (((this->u8_130) & 1) != 0) goto loc_7e5ba8;
            loc_7e5b7c: // loop header
            x21 = (int64_t)(this->ptr_108);
            if (x21 != 0) goto loc_7e5bb8;
            goto loc_7e5bf0;
        }
        operator_delete@plt(this->ptr_170);
        if (((this->u8_148) & 1) == 0) goto loc_7e5b74;
        loc_7e5b98:
        operator_delete@plt(this->ptr_158);
        if (((this->u8_130) & 1) == 0) goto loc_7e5b7c;
        loc_7e5ba8:
        operator_delete@plt(this->ptr_140);
        x21 = (int64_t)(this->ptr_108);
        if (x21 != 0) {
            loc_7e5bb8:
            x20 = (int64_t)(this->ptr_110);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_108);
                goto loc_7e5be8;
            }
            x0 = (int64_t)(x21);
            loc_7e5be8:
            this->ptr_110 = x21;
            operator_delete@plt(x0);
        }
        loc_7e5bf0:
        this->vtable = &vtable_GridItemAnimationProps;
        if (((this->u8_d8) & 1) == 0) {
            if (((this->u8_b0) & 1) != 0) goto loc_7e5c44;
            loc_7e5c10: // loop header
            if (((this->u8_98) & 1) != 0) {
                loc_7e5c18: // loop header
                operator_delete@plt(this->ptr_a8);
            }
            loc_7e5c20: // loop header
            return GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        }
        operator_delete@plt(this->ptr_e8);
        if (((this->u8_b0) & 1) == 0) goto loc_7e5c10;
        loc_7e5c44:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) != 0) goto loc_7e5c18;
        goto loc_7e5c20;
        // 0x7e5b40..0x7e5c58: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7e5c58 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemZombiePortalProps_vfunc_2_0x7e5b40(this);
        return operator_delete@plt(this);
        // 0x7e5c58..0x7e5c7c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7e19d0 (1524 bytes, 381 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e19d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 12;
        local_25 = 28015;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_21 = 0x646e6152;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "NonRandomInOrder";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "NonRandomShuffled";
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x19 = (int64_t)(call_11_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_12_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_12_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("GridItemZombieSpawnMethod") + 0x9);
                *(__int128*)(call_12_1) = *(__int128*)("GridItemZombieSpawnMethod");
                *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_7e1c04;
            }
            x0 = (int64_t)(x19);
            loc_7e1c04:
            operator_delete@plt(x0);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x4e45504f;
        local_25 = 0;
        local_38 = 1;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = (int64_t)(((int32_t)(0x454c4449 /* 3268.2678f */)));
        local_25 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_25 = 69;
        local_30 = 0;
        local_21 = 0x534f4c43;
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_33_1 = sub_1624024();
        if (call_33_1 != 0) {
            auto call_34_1 = sub_162413c();
            x19 = (int64_t)(call_34_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_35_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_35_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_35_1) + 0x9) = *(__int128*)((char*)("GridItemZombiePortalState") + 0x9);
                *(__int128*)(call_35_1) = *(__int128*)("GridItemZombiePortalState");
                *(uint8_t*)((char*)(call_35_1) + 0x19) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_7e1e14;
            }
            x0 = (int64_t)(x19);
            loc_7e1e14:
            operator_delete@plt(x0);
        }
        auto call_46_1 = sub_1624024();
        x0 = (int64_t)(call_46_1);
        if (x0 != 0) {
            auto call_47_1 = sub_162413c();
            x0 = (int64_t)(call_47_1);
            x19 = (int64_t)(call_47_1);
            if (x0 != 0) {
                auto call_48_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_48_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_48_1) + 0x9) = *(__int128*)((char*)("GridItemZombiePortalProps") + 0x9);
                *(__int128*)(call_48_1) = *(__int128*)("GridItemZombiePortalProps");
                *(uint8_t*)((char*)(call_48_1) + 0x19) = 0;
                auto vcall_48_2 = x19->vfunc_5(&local_20, g_data_0x7e1fcc, 376, 0);
                x0 = (int64_t)(vcall_48_2);
                if (((local_20) & 1) != 0) {
                    auto call_49_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_49_1);
                }
            }
        }
        return x0;
        // 0x7e19d0..0x7e1fc4: 381 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 88 basic blocks (8 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x239dfe8) ---
    //   [0] 0x7e18e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7e1fc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7e5b40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7e5c58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
