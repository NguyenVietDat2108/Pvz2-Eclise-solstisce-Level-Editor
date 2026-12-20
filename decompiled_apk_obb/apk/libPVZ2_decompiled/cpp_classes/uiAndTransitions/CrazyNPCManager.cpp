// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CrazyNPCManager | VTable: 0x24a7810 (117 virtual slots) | type_info 0x24a7c60
// C++ name: CrazyNPCManager
// Inheritance (RTTI primary bases): CrazyNPCManager -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class CrazyNPCManager : public Sexy_Widget {
public:
    // Member Fields (34 RtClass / accessed offsets):
    uint8_t u8_70; // +0x70
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    uint8_t u8_108; // +0x108
    int64_t ptr_118; // +0x118
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_158; // +0x158
    float f32_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    uint8_t u8_1a8; // +0x1a8
    int64_t ptr_1b8; // +0x1b8
    float f32_1c0; // +0x1c0
    float f32_1c4; // +0x1c4
    int32_t i32_1c8; // +0x1c8
    uint8_t u8_1cc; // +0x1cc
    float f32_1d0; // +0x1d0
    uint8_t u8_1d5; // +0x1d5
    uint8_t u8_1d6; // +0x1d6
    uint8_t u8_1d7; // +0x1d7
    int32_t i32_1dc; // +0x1dc
    int32_t i32_1e0; // +0x1e0
    int64_t ptr_220; // +0x220
    int64_t ptr_230; // +0x230
    int64_t ptr_240; // +0x240
    uint8_t u8_278; // +0x278
    int64_t ptr_288; // +0x288
    int64_t ptr_290; // +0x290
    int64_t ptr_298; // +0x298

    // vtable[0] @ 0x11f8724 (100 bytes, 25 instructions)
    // strings: ["CrazyNPCManager"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc38));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258dc38) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("CrazyNPCManager", call_1_2, g_data_0x11f8788);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc38));
        }
        return x0;
        // 0x11f8724..0x11f8788: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11f87c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11f87c8..0x11f87d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11f8e30 (664 bytes, 166 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CrazyNPCManager;
        x8 = (int64_t)(this->ptr_b8);
        x9 = (int64_t)(this->ptr_c0);
        if (x9 == x8) {
            x8 = (int64_t)(x9);
        } else {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (x0 != 0) {
                    x0->vfunc_3();
                    x8 = (int64_t)(this->ptr_b8);
                    x9 = (int64_t)(this->ptr_c0);
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((x9 - x8)) >> 3)));
        }
        this->ptr_c0 = x8;
        x9 = (int64_t)(this->ptr_d0);
        x10 = (int64_t)(this->ptr_d8);
        if (x10 == x9) {
            x9 = (int64_t)(x10);
            x11 = (int64_t)(x8);
        } else {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x9) + (x20 << 3)));
                if (this->ptr_138 == x0) goto loc_11f8eb8;
                if (x0 != 0) {
                    loc_11f8edc:
                    x0->vfunc_3();
                    x9 = (int64_t)(this->ptr_d0);
                    x10 = (int64_t)(this->ptr_d8);
                }
                loc_11f8eec:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((x10 - x9)) >> 3)));
            x8 = (int64_t)(this->ptr_b8);
            x11 = (int64_t)(this->ptr_c0);
        }
        this->ptr_d8 = x9;
        if (x11 != x8) {
            x20 = 0;
            do {
                sub_111655c(*(int64_t*)((char*)(x8) + (x20 << 3)));
                x8 = (int64_t)(this->ptr_b8);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((this->ptr_c0 - x8)) >> 3)));
        }
        if (((int32_t)(this->i32_1a4)) != 0) {
            sub_94d55c(*(int64_t*)(0x2593760), (this + 424));
            this->i32_1a4 = 0;
            sub_5afa28((this + 424), g_data_0x1c7dc30, 0);
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x20 = (int64_t)(this->ptr_290);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_298);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_290);
                goto loc_11f8fb8;
            }
            x0 = (int64_t)(x20);
            loc_11f8fb8:
            this->ptr_298 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_278) & 1) == 0) {
            if (((this->u8_1a8) & 1) != 0) goto loc_11f902c;
            loc_11f8fd0: // loop header
            if (((this->u8_120) & 1) != 0) goto loc_11f903c;
            loc_11f8fd8: // loop header
            if (((this->u8_108) & 1) != 0) goto loc_11f904c;
            loc_11f8fe0: // loop header
            if (((this->u8_e8) & 1) != 0) goto loc_11f905c;
            loc_11f8fe8: // loop header
            x0 = (int64_t)(this->ptr_d0);
            if (x0 != 0) {
                loc_11f8ff0: // loop header
                this->ptr_d8 = x0;
                operator_delete@plt(x0);
            }
            loc_11f8ff8: // loop header
            x0 = (int64_t)(this->ptr_b8);
            if (x0 != 0) {
                this->ptr_c0 = x0;
                operator_delete@plt(x0);
            }
            return Sexy_Widget_vfunc_2_0x14cbea0(this);
        }
        operator_delete@plt(this->ptr_288);
        if (((this->u8_1a8) & 1) == 0) goto loc_11f8fd0;
        loc_11f902c:
        operator_delete@plt(this->ptr_1b8);
        if (((this->u8_120) & 1) == 0) goto loc_11f8fd8;
        loc_11f903c:
        operator_delete@plt(this->ptr_130);
        if (((this->u8_108) & 1) == 0) goto loc_11f8fe0;
        loc_11f904c:
        operator_delete@plt(this->ptr_118);
        if (((this->u8_e8) & 1) == 0) goto loc_11f8fe8;
        loc_11f905c:
        operator_delete@plt(this->ptr_f8);
        x0 = (int64_t)(this->ptr_d0);
        if (x0 != 0) goto loc_11f8ff0;
        goto loc_11f8ff8;
        loc_11f8eb8: // loop header
        this->ptr_138 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(x9) + (x20 << 3)));
        if (x0 == 0) {
            goto loc_11f8eec;
        }
        goto loc_11f8edc;
        // 0x11f8e30..0x11f90c8: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 48 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x11f920c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CrazyNPCManager_vfunc_2_0x11f8e30(this);
        return operator_delete@plt(this);
        // 0x11f920c..0x11f9230: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x11f9728 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)((this + 536));
        x21 = (int64_t)(this->i32_1e0);
        do {
            if (this->ptr_230 == 0) {
                if (this->ptr_220 == 0) goto loc_11f9770;
            }
            auto vcall_3_1 = ((auto(*)(...))(this->ptr_240))(x20);
            bool cond_3 = (((int32_t)(this->i32_1e0)) != ((int32_t)x21));
            x0 = (int64_t)(vcall_3_1);
            x21 = (int64_t)(((int32_t)(this->i32_1e0)));
        } while (cond_3);
        loc_11f9770:
        if (((int32_t)(this->u8_1d5)) != 0) {
            auto call_5_1 = sub_11f9800(this);
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) != 0) {
                return sub_11f9918(this);
            }
        }
        return x0;
        // 0x11f9728..0x11f97a8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x11f947c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_1d7)) != 0) {
            return sub_14ccef4(x0, 90);
        }
        return sub_11f9490();
        // 0x11f947c..0x11f9490: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x11f9230 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(this->i32_1e0)) == 7) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_11f9800(this);
            if (((call_2_1) & 1) != 0) {
                sub_11f9918(this);
                x0 = 1;
            } else {
                this->u8_1d5 = 1;
                x0 = 1;
            }
        }
        return x0;
        // 0x11f9230..0x11f9284: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x11f971c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_11f9490(this);
        // 0x11f971c..0x11f9720: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x11f9a90 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(this->ptr_b8);
        if (this->ptr_c0 != x8) {
            x20 = 0;
            x21 = 0;
            do {
                auto call_2_1 = sub_1118e34(*(int64_t*)((char*)(x8) + (x20 << 3)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) == 3) {
                    auto call_3_1 = sub_11165d8(*(int64_t*)((char*)(this->ptr_b8) + (x20 << 3)));
                    x0 = (int64_t)(call_3_1);
                    x21 = 1;
                }
                x8 = (int64_t)(this->ptr_b8);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((this->ptr_c0 - x8)) >> 3)));
            if ((((int32_t)x21) & 1) != 0) {
                loc_11f9b10:
                return x0;
            }
        }
        auto call_6_1 = sub_11f9800(this);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) != 0) {
            return sub_11f9918(this);
        }
        goto loc_11f9b10;
        // 0x11f9a90..0x11f9b20: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x11fcdb8 (3024 bytes, 756 instructions)
    // strings: ["CNM_Loading","CNM_HeroShotLoading","CNM_Ready","CNM_Initializing","CNM_Paused","CNM_Finished","CNM_HeroShotReady","CNM_HeroShotUnloading"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_108 = 0, local_138 = 0, local_168 = 0, local_170 = 0, local_178 = 0, local_18 = 0, local_180 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        local_170 = 0;
        local_178 = 0;
        local_180 = 0;
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x10 = (int64_t)(&vtable_Sexy_Delegate1_CrazyNPCManagerState);
        x11 = (int64_t)(*(int32_t*)(arg1));
        if ((uint64_t)(((int32_t)(x11))) <= (uint64_t)(7)) {
            x8 = (int64_t)(&local_28);
            x20 = (int64_t)(((char*)(&local_d8) + 152));
            x23 = (int64_t)(((char*)(&local_d8) + 112));
            x24 = (int64_t)(((char*)(&local_d8) + 64));
            x25 = (int64_t)(((char*)(&local_d8) + 16));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c22220) + (x11 << 2)) + g_data_0x1c22220)))))) { // jump table @ 0x1c22220
                case 0: goto loc_11fce68;
                case 1: goto loc_11fd1d8;
                case 2: goto loc_11fd0b4;
                case 3: goto loc_11fd2f4;
                case 4: goto loc_11fcf8c;
                case 5: goto loc_11fd548;
                case 6: goto loc_11fd66c;
                case 7: goto loc_11fd41c;
                default: goto loc_11fd898;
            }
            loc_11fce68:
            local_10 = 0;
            local_18 = 0;
            *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bb72b0) /* rodata 0x1bb72b0: i32x4={744, 0, 1, 0} */;
            *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bbdb60) /* rodata 0x1bbdb60: i32x4={752, 0, 1, 0} */;
            local_10 = 22;
            local_28 = 0;
            local_50 = 1;
            local_30 = (int64_t)((x10 + 16));
            std::string sso_10 = "CNM_Loading";
            local_80 = 1;
            local_58 = (int64_t)(g_data_0x11fece4);
            local_60 = (int64_t)((x9 + 16));
            local_88 = (int64_t)(g_data_0x11fed00);
            local_90 = (int64_t)((x10 + 16));
            *(__int128*)((char*)(x8) + 0x70) = *(__int128*)(&g_data_0x1ba57d0) /* rodata 0x1ba57d0: i32x4={760, 0, 1, 0} */;
            local_b0 = 1;
            local_b8 = (int64_t)(g_data_0x11fece4);
            local_c0 = 0;
            local_c8 = 0;
            local_d0 = 0;
            sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 11);
            local_d8 = (int64_t)(((int32_t)(local_28)));
            *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 16)) + 0xc);
            *(__int128*)(x25) = *(__int128*)(((char*)(&local_28) + 16));
            local_108 = (int64_t)(local_58);
            *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 64)) + 0xc);
            *(__int128*)(x24) = *(__int128*)(((char*)(&local_28) + 64));
            local_138 = (int64_t)(local_88);
            *(__int128*)((char*)(x23) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 112)) + 0xc);
            *(__int128*)(x23) = *(__int128*)(((char*)(&local_28) + 112));
            local_168 = (int64_t)(local_b8);
            x21 = (int64_t)(((char*)(&local_28) + 152));
            if (((local_170) & 1) == 0) {
                local_170 = 0;
            } else {
                *(uint8_t*)(local_180) = 0;
                local_178 = 0;
            }
            sub_5c4644(x20, 0);
            loc_11fd870:
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x21);
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
        }
        loc_11fd898:
        auto call_36_1 = sub_11fd988(this, &local_d8);
        x0 = (int64_t)(call_36_1);
        if (((local_170) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_180);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_11fcf8c:
        sso_10 = "CNM_HeroShotLoading";
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7fc0) /* rodata 0x1ba7fc0: i32x4={864, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7fd0) /* rodata 0x1ba7fd0: i32x4={872, 0, 1, 0} */;
        local_28 = 4;
        local_50 = 1;
        local_30 = (int64_t)((x10 + 16));
        local_58 = (int64_t)(g_data_0x11fece4);
        local_60 = (int64_t)((x9 + 16));
        local_80 = 1;
        local_88 = (int64_t)(g_data_0x11fed00);
        local_90 = (int64_t)((x10 + 16));
        *(__int128*)((char*)(x8) + 0x70) = *(__int128*)(&g_data_0x1ba7f80) /* rodata 0x1ba7f80: i32x4={880, 0, 1, 0} */;
        local_b0 = 1;
        local_b8 = (int64_t)(g_data_0x11fece4);
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 19);
        local_d8 = (int64_t)(((int32_t)(local_28)));
        *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 16)) + 0xc);
        *(__int128*)(x25) = *(__int128*)(((char*)(&local_28) + 16));
        local_108 = (int64_t)(local_58);
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 64)) + 0xc);
        *(__int128*)(x24) = *(__int128*)(((char*)(&local_28) + 64));
        local_138 = (int64_t)(local_88);
        *(__int128*)((char*)(x23) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 112)) + 0xc);
        *(__int128*)(x23) = *(__int128*)(((char*)(&local_28) + 112));
        local_168 = (int64_t)(local_b8);
        x21 = (int64_t)(((char*)(&local_28) + 152));
        if (((local_170) & 1) == 0) {
            local_170 = 0;
        } else {
            *(uint8_t*)(local_180) = 0;
            local_178 = 0;
        }
        sub_5c4644(x20, 0);
        goto loc_11fd870;
        loc_11fd0b4:
        local_10 = 0;
        local_18 = 0;
        local_10 = 18;
        local_28 = 2;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad580) /* rodata 0x1bad580: i32x4={792, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad590) /* rodata 0x1bad590: i32x4={800, 0, 1, 0} */;
        sso_10 = "CNM_Ready";
        local_50 = 1;
        local_30 = (int64_t)((x10 + 16));
        local_80 = 1;
        local_58 = (int64_t)(g_data_0x11fece4);
        local_60 = (int64_t)((x9 + 16));
        local_88 = (int64_t)(g_data_0x11fed00);
        local_90 = (int64_t)((x10 + 16));
        *(__int128*)((char*)(x8) + 0x70) = *(__int128*)(&g_data_0x1bad5a0) /* rodata 0x1bad5a0: i32x4={808, 0, 1, 0} */;
        local_b0 = 1;
        local_b8 = (int64_t)(g_data_0x11fece4);
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 9);
        local_d8 = (int64_t)(((int32_t)(local_28)));
        *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 16)) + 0xc);
        *(__int128*)(x25) = *(__int128*)(((char*)(&local_28) + 16));
        local_108 = (int64_t)(local_58);
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 64)) + 0xc);
        *(__int128*)(x24) = *(__int128*)(((char*)(&local_28) + 64));
        local_138 = (int64_t)(local_88);
        *(__int128*)((char*)(x23) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 112)) + 0xc);
        *(__int128*)(x23) = *(__int128*)(((char*)(&local_28) + 112));
        local_168 = (int64_t)(local_b8);
        x21 = (int64_t)(((char*)(&local_28) + 152));
        if (((local_170) & 1) == 0) {
            local_170 = 0;
        } else {
            *(uint8_t*)(local_180) = 0;
            local_178 = 0;
        }
        sub_5c4644(x20, 0);
        goto loc_11fd870;
        loc_11fd1d8:
        sso_10 = "CNM_Initializing";
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad550) /* rodata 0x1bad550: i32x4={768, 0, 1, 0} */;
        local_10 = 32;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad560) /* rodata 0x1bad560: i32x4={776, 0, 1, 0} */;
        local_28 = 1;
        local_50 = 1;
        local_30 = (int64_t)((x10 + 16));
        local_58 = (int64_t)(g_data_0x11fece4);
        local_60 = (int64_t)((x9 + 16));
        local_80 = 1;
        local_88 = (int64_t)(g_data_0x11fed00);
        local_90 = (int64_t)((x10 + 16));
        *(__int128*)((char*)(x8) + 0x70) = *(__int128*)(&g_data_0x1bad570) /* rodata 0x1bad570: i32x4={784, 0, 1, 0} */;
        local_b0 = 1;
        local_b8 = (int64_t)(g_data_0x11fece4);
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 16);
        local_d8 = (int64_t)(((int32_t)(local_28)));
        *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 16)) + 0xc);
        *(__int128*)(x25) = *(__int128*)(((char*)(&local_28) + 16));
        local_108 = (int64_t)(local_58);
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 64)) + 0xc);
        *(__int128*)(x24) = *(__int128*)(((char*)(&local_28) + 64));
        local_138 = (int64_t)(local_88);
        *(__int128*)((char*)(x23) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 112)) + 0xc);
        *(__int128*)(x23) = *(__int128*)(((char*)(&local_28) + 112));
        local_168 = (int64_t)(local_b8);
        x21 = (int64_t)(((char*)(&local_28) + 152));
        if (((local_170) & 1) == 0) {
            local_170 = 0;
        } else {
            *(uint8_t*)(local_180) = 0;
            local_178 = 0;
        }
        sub_5c4644(x20, 0);
        goto loc_11fd870;
        loc_11fd2f4:
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_28 = 3;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5b0) /* rodata 0x1bad5b0: i32x4={816, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5c0) /* rodata 0x1bad5c0: i32x4={824, 0, 1, 0} */;
        sso_10 = "CNM_Paused";
        local_50 = 1;
        local_30 = (int64_t)((x10 + 16));
        local_80 = 1;
        local_58 = (int64_t)(g_data_0x11fece4);
        local_60 = (int64_t)((x9 + 16));
        local_88 = (int64_t)(g_data_0x11fed00);
        local_90 = (int64_t)((x10 + 16));
        *(__int128*)((char*)(x8) + 0x70) = *(__int128*)(&g_data_0x1bad5d0) /* rodata 0x1bad5d0: i32x4={832, 0, 1, 0} */;
        local_b0 = 1;
        local_b8 = (int64_t)(g_data_0x11fece4);
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 10);
        local_d8 = (int64_t)(((int32_t)(local_28)));
        *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 16)) + 0xc);
        *(__int128*)(x25) = *(__int128*)(((char*)(&local_28) + 16));
        local_108 = (int64_t)(local_58);
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 64)) + 0xc);
        *(__int128*)(x24) = *(__int128*)(((char*)(&local_28) + 64));
        local_138 = (int64_t)(local_88);
        *(__int128*)((char*)(x23) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 112)) + 0xc);
        *(__int128*)(x23) = *(__int128*)(((char*)(&local_28) + 112));
        local_168 = (int64_t)(local_b8);
        x21 = (int64_t)(((char*)(&local_28) + 152));
        if (((local_170) & 1) == 0) {
            local_170 = 0;
        } else {
            *(uint8_t*)(local_180) = 0;
            local_178 = 0;
        }
        sub_5c4644(x20, 0);
        goto loc_11fd870;
        loc_11fd41c:
        local_10 = 0;
        local_18 = 0;
        local_10 = 24;
        local_28 = 7;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5e0) /* rodata 0x1bad5e0: i32x4={840, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5f0) /* rodata 0x1bad5f0: i32x4={848, 0, 1, 0} */;
        sso_10 = "CNM_Finished";
        local_50 = 1;
        local_30 = (int64_t)((x10 + 16));
        local_80 = 1;
        local_58 = (int64_t)(g_data_0x11fece4);
        local_60 = (int64_t)((x9 + 16));
        local_88 = (int64_t)(g_data_0x11fed00);
        local_90 = (int64_t)((x10 + 16));
        *(__int128*)((char*)(x8) + 0x70) = *(__int128*)(&g_data_0x1ba7fb0) /* rodata 0x1ba7fb0: i32x4={856, 0, 1, 0} */;
        local_b0 = 1;
        local_b8 = (int64_t)(g_data_0x11fece4);
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        local_d8 = (int64_t)(((int32_t)(local_28)));
        *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 16)) + 0xc);
        *(__int128*)(x25) = *(__int128*)(((char*)(&local_28) + 16));
        local_108 = (int64_t)(local_58);
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 64)) + 0xc);
        *(__int128*)(x24) = *(__int128*)(((char*)(&local_28) + 64));
        local_138 = (int64_t)(local_88);
        *(__int128*)((char*)(x23) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 112)) + 0xc);
        *(__int128*)(x23) = *(__int128*)(((char*)(&local_28) + 112));
        local_168 = (int64_t)(local_b8);
        x21 = (int64_t)(((char*)(&local_28) + 152));
        if (((local_170) & 1) == 0) {
            local_170 = 0;
        } else {
            *(uint8_t*)(local_180) = 0;
            local_178 = 0;
        }
        sub_5c4644(x20, 0);
        goto loc_11fd870;
        loc_11fd548:
        sso_10 = "CNM_HeroShotReady";
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7f90) /* rodata 0x1ba7f90: i32x4={888, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7fa0) /* rodata 0x1ba7fa0: i32x4={896, 0, 1, 0} */;
        local_28 = 5;
        local_50 = 1;
        local_30 = (int64_t)((x10 + 16));
        local_58 = (int64_t)(g_data_0x11fece4);
        local_60 = (int64_t)((x9 + 16));
        local_80 = 1;
        local_88 = (int64_t)(g_data_0x11fed00);
        local_90 = (int64_t)((x10 + 16));
        *(__int128*)((char*)(x8) + 0x70) = *(__int128*)(&g_data_0x1ba7ec0) /* rodata 0x1ba7ec0: i32x4={904, 0, 1, 0} */;
        local_b0 = 1;
        local_b8 = (int64_t)(g_data_0x11fece4);
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 17);
        local_d8 = (int64_t)(((int32_t)(local_28)));
        *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 16)) + 0xc);
        *(__int128*)(x25) = *(__int128*)(((char*)(&local_28) + 16));
        local_108 = (int64_t)(local_58);
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 64)) + 0xc);
        *(__int128*)(x24) = *(__int128*)(((char*)(&local_28) + 64));
        local_138 = (int64_t)(local_88);
        *(__int128*)((char*)(x23) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 112)) + 0xc);
        *(__int128*)(x23) = *(__int128*)(((char*)(&local_28) + 112));
        local_168 = (int64_t)(local_b8);
        x21 = (int64_t)(((char*)(&local_28) + 152));
        if (((local_170) & 1) == 0) {
            local_170 = 0;
        } else {
            *(uint8_t*)(local_180) = 0;
            local_178 = 0;
        }
        sub_5c4644(x20, 0);
        goto loc_11fd870;
        loc_11fd66c:
        sso_10 = "CNM_HeroShotUnloading";
        local_28 = 6;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7ed0) /* rodata 0x1ba7ed0: i32x4={912, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7ee0) /* rodata 0x1ba7ee0: i32x4={920, 0, 1, 0} */;
        local_10 = 42;
        local_50 = 1;
        local_30 = (int64_t)((x10 + 16));
        local_80 = 1;
        local_58 = (int64_t)(g_data_0x11fece4);
        local_60 = (int64_t)((x9 + 16));
        local_88 = (int64_t)(g_data_0x11fed00);
        local_90 = (int64_t)((x10 + 16));
        *(__int128*)((char*)(x8) + 0x70) = *(__int128*)(&g_data_0x1ba7ef0) /* rodata 0x1ba7ef0: i32x4={928, 0, 1, 0} */;
        local_b0 = 1;
        local_b8 = (int64_t)(g_data_0x11fece4);
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 21);
        local_d8 = (int64_t)(((int32_t)(local_28)));
        *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 16)) + 0xc);
        *(__int128*)(x25) = *(__int128*)(((char*)(&local_28) + 16));
        local_108 = (int64_t)(local_58);
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 64)) + 0xc);
        *(__int128*)(x24) = *(__int128*)(((char*)(&local_28) + 64));
        local_138 = (int64_t)(local_88);
        *(__int128*)((char*)(x23) + 0xc) = *(__int128*)((char*)(((char*)(&local_28) + 112)) + 0xc);
        *(__int128*)(x23) = *(__int128*)(((char*)(&local_28) + 112));
        local_168 = (int64_t)(local_b8);
        x21 = (int64_t)(((char*)(&local_28) + 152));
        if (((local_170) & 1) == 0) {
            local_170 = 0;
        } else {
            *(uint8_t*)(local_180) = 0;
            local_178 = 0;
        }
        sub_5c4644(x20, 0);
        goto loc_11fd870;
        // 0x11fcdb8..0x11fd988: 756 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 39 stack-frame save/restore/adjust; 56 basic blocks (7 unwind)
    }

    // vtable[93] @ 0x11fdc88 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_b8);
        if (x0->ptr_c0 != x0->ptr_b8) {
            x20 = 0;
            do {
                auto call_2_1 = sub_1116584(*(int64_t*)((char*)(x8) + (x20 << 3)));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(this->ptr_b8);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((this->ptr_c0 - x8)) >> 3)));
        }
        if (((int32_t)(this->i32_1a4)) != 0) {
            return sub_9563dc(*(int64_t*)(0x2593760), (this + 424));
        }
        return x0;
        // 0x11fdc88..0x11fdcf4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x11fdcf4 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_4 = 0;
        x8 = (int64_t)(this->ptr_c0);
        x9 = (int64_t)(this->ptr_c0);
        x10 = (int64_t)(this->ptr_b8);
        if (x8 != x10) {
            x8 = (int64_t)(x10);
            x21 = 0;
            do {
                auto call_2_1 = sub_1116530(*(int64_t*)((char*)(x8) + (x21 << 3)));
                if (((call_2_1) & 1) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(this->ptr_b8) + (x21 << 3))))->vfunc_8();
                }
                x8 = (int64_t)(this->ptr_b8);
                x9 = (int64_t)(this->ptr_c0);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((x9 - x8)) >> 3)));
            if (x9 != x8) {
                x21 = 0;
                do {
                    auto call_7_1 = sub_111895c(*(int64_t*)((char*)(x8) + (x21 << 3)));
                    x0 = (int64_t)(call_7_1);
                    if (((x0) & 1) == 0) goto loc_11fde14;
                    x8 = (int64_t)(this->ptr_b8);
                    x9 = (int64_t)(this->ptr_c0);
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((x9 - x8)) >> 3)));
            }
        }
        if (((int32_t)(this->i32_1a4)) != 0) {
            auto call_10_1 = sub_94d898(*(int64_t*)(0x2593760), (this + 424));
            x0 = (int64_t)(call_10_1);
            if (((x0) & 1) == 0) goto loc_11fde14;
            x8 = (int64_t)(this->ptr_b8);
            x9 = (int64_t)(this->ptr_c0);
        }
        if (x9 != x8) {
            x21 = 0;
            do {
                sub_11188ec(*(int64_t*)((char*)(x8) + (x21 << 3)));
                x8 = (int64_t)(this->ptr_b8);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((this->ptr_c0 - x8)) >> 3)));
        }
        if (((int32_t)(this->i32_1a4)) != 0) {
            sub_956e24(*(int64_t*)(0x2593760), (this + 424));
        }
        local_4 = 1;
        auto vcall_17_1 = this->vfunc_92(&local_4) /* CrazyNPCManager::vfunc_92 */;
        x0 = (int64_t)(vcall_17_1);
        loc_11fde14:
        return x0;
        // 0x11fdcf4..0x11fde3c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x11fde3c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fde3c..0x11fde40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x11fe0c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fe0c8..0x11fe0cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x11fe0cc (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_4 = 0;
        x8 = (int64_t)(this->ptr_b8);
        x9 = (int64_t)(this->ptr_c0);
        if (x9 != x8) {
            x21 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x140))) == 0) {
                    x0->vfunc_7();
                    x8 = (int64_t)(this->ptr_b8);
                    x9 = (int64_t)(this->ptr_c0);
                }
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((x9 - x8)) >> 3)));
        }
        local_4 = 2;
        auto vcall_5_1 = this->vfunc_92(&local_4) /* CrazyNPCManager::vfunc_92 */;
        x0 = (int64_t)(vcall_5_1);
        return x0;
        // 0x11fe0cc..0x11fe170: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x11fe170 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fe170..0x11fe174: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x11fe174 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_c0 != x0->ptr_b8) {
            *(uint8_t*)((char*)(x0) + 0x70) = 1;
        }
        return x0;
        // 0x11fe174..0x11fe18c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x11fe18c (408 bytes, 102 instructions)
    // floats: [3.4028235e+38,0.5]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_4 = 0;
        x8 = (int64_t)(this->ptr_d0);
        x9 = (int64_t)(this->ptr_d8);
        if (x9 == x8) {
            x8 = (int64_t)(x9);
        } else {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (this->ptr_138 == x0) goto loc_11fe1d0;
                if (x0 != 0) {
                    loc_11fe1f4:
                    x0->vfunc_3();
                    x8 = (int64_t)(this->ptr_d0);
                    x9 = (int64_t)(this->ptr_d8);
                }
                loc_11fe204:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((x9 - x8)) >> 3)));
        }
        this->ptr_d8 = x8;
        if (((int32_t)(this->u8_1cc)) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->f32_1d0);
            if (x20 == 0) {
                auto call_11_1 = operator_new@plt(104);
                memset@plt(call_11_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_11_1;
                *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_11_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, 3.4028235e+38f); // 0x11fe268
            s0 = (float)(*(float*)((char*)(x20) + 0x24));
            if (s8 == 3.4028235e+38f) {
                this->f32_1d0 = (s0 + 0.5f);
            } else {
                nzcv = arm64_fcmp_nzcv(s0, s8); // 0x11fe280
                if (s0 >= s8) {
                    this->i32_1d0 = 0x7f7fffff;
                    sub_11f92f8(this);
                }
            }
        }
        x8 = (int64_t)(this->ptr_b8);
        if (this->ptr_c0 == x8) {
            local_4 = 7;
            auto vcall_17_1 = this->vfunc_92(&local_4) /* CrazyNPCManager::vfunc_92 */;
            this->u8_70 = 0;
            this->i32_1d0 = 0x7f7fffff;
            x0 = (int64_t)(vcall_17_1);
        } else {
            x20 = 0;
            do {
                auto vcall_19_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x20 << 3))))->vfunc_8();
                x0 = (int64_t)(vcall_19_1);
                x8 = (int64_t)(this->ptr_b8);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((this->ptr_c0 - x8)) >> 3)));
        }
        return x0;
        loc_11fe1d0: // loop header
        this->ptr_138 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
        if (x0 == 0) {
            goto loc_11fe204;
        }
        goto loc_11fe1f4;
        // 0x11fe18c..0x11fe324: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x11fe324 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fe324..0x11fe328: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0x11fe6f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fe6f4..0x11fe6f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[103] @ 0x11fe6f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fe6f8..0x11fe6fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[104] @ 0x11fe6fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fe6fc..0x11fe700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[105] @ 0x11fe700 (208 bytes, 52 instructions)
    // strings: ["Stop_DaveTimeMachine_Underscore"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_1d6)) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_3_1 = sub_a38d18(x8, "Stop_DaveTimeMachine_Underscore", 0);
            this->u8_1d6 = 0;
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x11fe700..0x11fe7d0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[106] @ 0x11fe7d0 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_158 == 0) {
            if (*(int64_t*)((char*)(x0) + 0x148) == 0) goto loc_11fe840;
        }
        *(__int128*)(&local_1c) = *(__int128*)((x0 + 340));
        *(__int128*)(&local_10) = *(__int128*)((x0 + 328));
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(int64_t*)((char*)(x0) + 0x148) = 0;
        *(int64_t*)((char*)(x0) + 0x150) = 0;
        *(int32_t*)((char*)(x0) + 0x160) = 0;
        *(int64_t*)((char*)(x0) + 0x158) = 0;
        auto vcall_2_1 = ((RtObject*)(&local_8))->vfunc_45();
        x0 = (int64_t)(vcall_2_1);
        loc_11fe840:
        return x0;
        // 0x11fe7d0..0x11fe868: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[107] @ 0x11fe868 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fe868..0x11fe86c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[108] @ 0x11fde40 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_b8);
        if (x0->ptr_c0 != x0->ptr_b8) {
            x20 = 0;
            do {
                auto call_2_1 = sub_1116584(*(int64_t*)((char*)(x8) + (x20 << 3)));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(this->ptr_b8);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((this->ptr_c0 - x8)) >> 3)));
        }
        if (((int32_t)(this->i32_1a4)) != 0) {
            return sub_9563dc(*(int64_t*)(0x2593760), (this + 424));
        }
        return x0;
        // 0x11fde40..0x11fdeac: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[109] @ 0x11fdeac (536 bytes, 134 instructions)
    // floats: [60,0.3]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_109(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_b8);
        x23 = (int64_t)(this->ptr_c0);
        x24 = (int64_t)(this->ptr_c0);
        if (x0->ptr_c0 != x0->ptr_b8) {
            x20 = 0;
            x23 = (int64_t)(x8);
            do {
                auto call_2_1 = sub_1116530(*(int64_t*)((char*)(x23) + (x20 << 3)));
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_b8) + (x20 << 3))))->vfunc_8();
                    x0 = (int64_t)(vcall_3_1);
                }
                x20 = (int64_t)((x20 + 1));
                x23 = (int64_t)(this->ptr_b8);
                x24 = (int64_t)(this->ptr_c0);
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((x24 - x23)) >> 3)));
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_1c0); // 0x11fdf60
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_1c0) {
            if (x24 != x23) {
                x20 = 0;
                do {
                    auto call_10_1 = sub_111895c(*(int64_t*)((char*)(x23) + (x20 << 3)));
                    x0 = (int64_t)(call_10_1);
                    if (((x0) & 1) == 0) goto loc_11fe098;
                    x20 = (int64_t)((x20 + 1));
                    x23 = (int64_t)(this->ptr_b8);
                    x24 = (int64_t)(this->ptr_c0);
                } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((x24 - x23)) >> 3)));
            }
            if (((int32_t)(this->i32_1a4)) != 0) {
                auto call_13_1 = sub_94d898(*(int64_t*)(0x2593760), (this + 424));
                x0 = (int64_t)(call_13_1);
                if (((x0) & 1) == 0) goto loc_11fe098;
                x23 = (int64_t)(this->ptr_b8);
                x24 = (int64_t)(this->ptr_c0);
            }
            if (x24 != x23) {
                x20 = 0;
                do {
                    sub_11188ec(*(int64_t*)((char*)(x23) + (x20 << 3)));
                    x20 = (int64_t)((x20 + 1));
                    x23 = (int64_t)(this->ptr_b8);
                } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((this->ptr_c0 - x23)) >> 3)));
            }
            if (((int32_t)(this->i32_1a4)) != 0) {
                sub_956e24(*(int64_t*)(0x2593760), (this + 424));
            }
            local_4 = 1;
            this->vfunc_92(&local_4) /* CrazyNPCManager::vfunc_92 */;
            local_4 = 5;
            auto vcall_20_2 = this->vfunc_92(&local_4) /* CrazyNPCManager::vfunc_92 */;
            x0 = (int64_t)(vcall_20_2);
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            x23 = 1;
            if (x20 == 0) {
                auto call_21_1 = operator_new@plt(104);
                auto call_21_2 = memset@plt(call_21_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_21_1;
                *(int64_t*)(call_21_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_21_2);
                x20 = (int64_t)(call_21_1);
            }
            this->i32_1c8 = ((int32_t)x23);
            this->f32_1a0 = (((TimeMgr*)(x20))->m_curTime + 60.0f);
            this->f32_1c4 = ((TimeMgr*)(x20))->m_curTime;
            this->f32_1c0 = (((TimeMgr*)(x20))->m_curTime + 0.3f);
        }
        loc_11fe098:
        return x0;
        // 0x11fdeac..0x11fe0c4: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // vtable[110] @ 0x11fe0c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fe0c4..0x11fe0c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[111] @ 0x11fe328 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_111(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fe328..0x11fe32c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[112] @ 0x11fe32c (364 bytes, 91 instructions)
    // floats: [3.4028235e+38,0.05]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_d0);
        x9 = (int64_t)(this->ptr_d8);
        if (x0->ptr_d8 == x0->ptr_d0) {
            x8 = (int64_t)(x9);
        } else {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (this->ptr_138 == x0) goto loc_11fe360;
                if (x0 != 0) {
                    loc_11fe384:
                    auto vcall_7_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_7_1);
                    x8 = (int64_t)(this->ptr_d0);
                    x9 = (int64_t)(this->ptr_d8);
                }
                loc_11fe394:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((x9 - x8)) >> 3)));
        }
        this->ptr_d8 = x8;
        x9 = (int64_t)(this->ptr_b8);
        if (this->ptr_c0 != x9) {
            x20 = 0;
            do {
                auto vcall_11_1 = ((RtObject*)(*(int64_t*)((char*)(x9) + (x20 << 3))))->vfunc_8();
                x0 = (int64_t)(vcall_11_1);
                x9 = (int64_t)(this->ptr_b8);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((this->ptr_c0 - x9)) >> 3)));
        }
        nzcv = arm64_fcmp_nzcv(this->f32_1c0, 3.4028235e+38f); // 0x11fe3e8
        s8 = (float)(this->f32_1c0);
        if (s8 != 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0x11fe42c
            if (((TimeMgr*)(x20))->m_curTime >= s8) {
                this->i32_1c8 = 0;
                this->i32_1c0 = 0x7f7fffff;
                if (x20 == 0) {
                    auto call_17_1 = operator_new@plt(104);
                    auto call_17_2 = memset@plt(call_17_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_17_1;
                    *(int64_t*)(call_17_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_17_2);
                    x20 = (int64_t)(call_17_1);
                }
                this->f32_1a0 = (((TimeMgr*)(x20))->m_curTime + 0.05f);
            }
        }
        return x0;
        loc_11fe360: // loop header
        this->ptr_138 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
        if (x0 == 0) {
            goto loc_11fe394;
        }
        goto loc_11fe384;
        // 0x11fe32c..0x11fe498: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[113] @ 0x11fe498 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fe498..0x11fe49c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[114] @ 0x11fe49c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fe49c..0x11fe4a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[115] @ 0x11fe4a0 (592 bytes, 148 instructions)
    // floats: [60,0.3,0.0125]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_d0);
        x9 = (int64_t)(this->ptr_d8);
        if (x0->ptr_d8 == x0->ptr_d0) {
            x8 = (int64_t)(x9);
        } else {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (this->ptr_138 == x0) goto loc_11fe4e4;
                if (x0 != 0) {
                    loc_11fe508:
                    auto vcall_7_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_7_1);
                    x8 = (int64_t)(this->ptr_d0);
                    x9 = (int64_t)(this->ptr_d8);
                }
                loc_11fe518:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((x9 - x8)) >> 3)));
        }
        this->ptr_d8 = x8;
        x9 = (int64_t)(this->ptr_b8);
        if (this->ptr_c0 != x9) {
            x20 = 0;
            do {
                auto vcall_11_1 = ((RtObject*)(*(int64_t*)((char*)(x9) + (x20 << 3))))->vfunc_8();
                x0 = (int64_t)(vcall_11_1);
                x9 = (int64_t)(this->ptr_b8);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((this->ptr_c0 - x9)) >> 3)));
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x23 = (int64_t)(this->i32_1a4);
        if (x20 == 0) {
            auto call_13_1 = operator_new@plt(104);
            auto call_13_2 = memset@plt(call_13_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_13_1;
            *(int64_t*)(call_13_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_13_2);
            x20 = (int64_t)(call_13_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), this->f32_1c0); // 0x11fe5a4
        if (((int32_t)x23) != 0) {
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_11fe6c4;
            sub_94d55c(*(int64_t*)(0x2593760), (this + 424));
            this->i32_1a4 = 0;
            auto call_16_2 = sub_5afa28((this + 424), g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_16_2);
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if (x20 == 0) {
                auto call_17_1 = operator_new@plt(104);
                auto call_17_2 = memset@plt(call_17_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_17_1;
                *(int64_t*)(call_17_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_17_2);
                x20 = (int64_t)(call_17_1);
            }
            this->i32_1c8 = 1;
            this->f32_1a0 = (*(float*)((char*)(x20) + 0x24) + 60.0f);
            this->f32_1c4 = *(float*)((char*)(x20) + 0x24);
            this->f32_1c0 = (*(float*)((char*)(x20) + 0x24) + 0.3f);
            goto loc_11fe6c4;
        }
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            this->i32_1c8 = 0;
            this->i32_1c0 = 0x7f7fffff;
            if (x20 == 0) {
                auto call_21_1 = operator_new@plt(104);
                memset@plt(call_21_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_21_1;
                *(int64_t*)(call_21_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_21_1);
            }
            this->f32_1a0 = (*(float*)((char*)(x20) + 0x24) + 0.0125f);
            local_4 = 2;
            this->vfunc_92(&local_4, (*(float*)((char*)(x20) + 0x24) + 0.0125f), 0.0125f) /* CrazyNPCManager::vfunc_92 */;
            auto call_22_2 = sub_11f9918(this);
            x0 = (int64_t)(call_22_2);
        }
        loc_11fe6c4:
        return x0;
        loc_11fe4e4: // loop header
        this->ptr_138 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
        if (x0 == 0) {
            goto loc_11fe518;
        }
        goto loc_11fe508;
        // 0x11fe4a0..0x11fe6f0: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // vtable[116] @ 0x11fe6f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11fe6f0..0x11fe6f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9563dc (448 bytes, 112 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9563dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_7b8278(*(int64_t*)((char*)(arg0) + 0x7c8));
        x21 = (int64_t)(call_0_1);
        if (x21 != 0) {
            auto call_1_1 = sub_5abaf8((arg0 + 2528), arg1);
            *(int32_t*)(call_1_1) = ((int32_t)((((int32_t)(*(int32_t*)(call_1_1))) + 1)));
            auto call_1_2 = sub_5abaf8((arg0 + 2504), arg1);
            x22 = (int64_t)((arg0 + 2504));
            if (((int32_t)(*(int32_t*)(call_1_2))) == 0) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x7c8)) + 0x1e0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x7c8));
                x26 = (int64_t)(v2_1);
                if ((((uint64_t)(x26) < (uint64_t)(3)) ? x26 : 3) == 0) goto loc_95656c;
                auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "UI_");
                if (((int32_t)(call_3_1)) == 0) {
                    if ((uint64_t)(x26) > (uint64_t)(2)) {
                        loc_95649c: // loop header
                        *(int32_t*)((char*)(x25) + 0x1e0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xf8)));
                    }
                }
                loc_9564a4: // loop header
                sub_164dc00(x21);
                *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x7c8)) + 0x1e0) = ((int32_t)x24);
            }
            auto call_7_1 = sub_5abaf8(x22, arg1);
            *(int32_t*)(call_7_1) = ((int32_t)((((int32_t)(*(int32_t*)(call_7_1))) + 1)));
            sub_95659c(arg0);
            std::string sso_0 = "Last PrepareLoadGroups";
            auto call_7_3 = sub_1687918(sp, arg1);
            x0 = (int64_t)(call_7_3);
            goto loc_956530;
        }
        sub_14d5764("[Resources][ERROR] Failed to find resgroup: %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ sp);
        auto call_8_2 = sub_1687d10(sp);
        x0 = (int64_t)(call_8_2);
        loc_956530:
        return x0;
        loc_95656c:
        if ((uint64_t)(x26) >= (uint64_t)(3)) goto loc_95649c;
        goto loc_9564a4;
        // 0x9563dc..0x95659c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x956e24 (456 bytes, 114 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_956e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_956a84(arg0);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_5abaf8((arg0 + 2528), arg1);
            *(int32_t*)(call_1_1) = ((int32_t)((((int32_t)(*(int32_t*)(call_1_1))) - 1)));
            auto call_1_2 = sub_5abaf8((arg0 + 2528), arg1);
            x20 = (int64_t)((arg0 + 2528));
            if ((((int32_t)(*(int32_t*)(call_1_2))) & (1ULL << 31)) != 0) {
                auto call_2_1 = sub_5abaf8(x20, arg1);
                auto call_2_2 = sub_5abaf8((arg0 + 2504), arg1);
                sub_14d5764("[Resources][ERROR] FinalizeGroupLoad on %s dropped preload refcount below 0!!! {preload refcount: %d, refcount %d}", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((int32_t)(*(int32_t*)(call_2_1))), *(int32_t*)(call_2_2), /* sret_x8= */ sp);
                sub_1687d10(sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            auto call_4_1 = sub_5abaf8(x20, arg1);
            if (((int32_t)(*(int32_t*)(call_4_1))) == 0) {
                auto call_5_1 = sub_5ad1ac(x20, arg1);
                x21 = (int64_t)(call_5_1);
                if ((arg0 + 2536) != x21) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_956f5c;
                    }
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    x9 = (int64_t)((x21 + 0x10));
                    if (*(int64_t*)(x8) != x21) {
                        do {
                            bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_10);
                    }
                    loc_956f5c:
                    if (*(int64_t*)(x20) == x21) {
                        *(int64_t*)(x20) = x8;
                    }
                    *(int64_t*)((char*)(arg0) + 0x9f0) = (*(int64_t*)((char*)(arg0) + 0x9f0) - 1);
                    sub_6ab0c0(*(int64_t*)((char*)(arg0) + 0x9e8), x21);
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    operator_delete@plt(x21);
                }
            }
            auto call_16_1 = sub_95659c(arg0);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x956e24..0x956fec: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x957064 (276 bytes, 69 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_957064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_5ac6ac(sp);
        auto call_0_2 = sub_957178(arg0, sp);
        x0 = (int64_t)(call_0_2);
        d8 = (double)(call_0_2);
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_9570ec;
            }
            x0 = (int64_t)(arg0);
            loc_9570ec:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return d8;
        // 0x957064..0x957178: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x957178 (368 bytes, 92 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_957178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x858));
        s8 = (float)(0.0f);
        if (x0 != 0) {
            auto call_1_1 = sub_1652038();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(arg1));
                if (*(int64_t*)((char*)(arg1) + 0x8) == x8) {
                    x24 = 0;
                    x25 = 0;
                } else {
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x7c8));
                    x24 = 0;
                    x25 = 0;
                    x26 = 0;
                    x27 = 0;
                    x28 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x7c8)) + 0x1e0));
                    do {
                        auto v7_1 = (((((int32_t)(*(uint8_t*)((x8 + x26)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x8 + x26))) >> 1) : *(int64_t*)((char*)((x8 + x26)) + 0x8));
                        int64_t prev_x8_7 = x8;
                        x8 = (int64_t)(*(uint8_t*)((x8 + x26)));
                        x21 = (int64_t)(v7_1);
                        x22 = (int64_t)((prev_x8_7 + x26));
                        if ((((uint64_t)(x21) < (uint64_t)(3)) ? x21 : 3) == 0) goto loc_9571e8;
                        auto call_8_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "UI_");
                        if (((int32_t)(call_8_1)) == 0) {
                            if ((uint64_t)(x21) > (uint64_t)(2)) {
                                loc_95723c:
                                *(int32_t*)((char*)(x23) + 0x1e0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xf8)));
                            }
                        }
                        loc_957244:
                        auto call_11_1 = sub_1651e54(*(int64_t*)((char*)(arg0) + 0x858), x22);
                        x0 = (int64_t)(call_11_1);
                        x22 = (int64_t)(((int32_t)(call_11_1)));
                        if (((int32_t)(((int32_t)(x0)))) != -1) {
                            auto call_12_1 = sub_1659ce8(*(int64_t*)((char*)(arg0) + 0x858), ((int32_t)x22));
                            auto call_12_2 = sub_1659e40(*(int64_t*)((char*)(arg0) + 0x858), ((int32_t)x22));
                            x0 = (int64_t)(call_12_2);
                            x24 = (int64_t)((((int32_t)(call_12_2)) + ((int32_t)x24)));
                            x25 = (int64_t)((((int32_t)(((int32_t)(call_12_1)))) + ((int32_t)x25)));
                        }
                        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x7c8)) + 0x1e0) = ((int32_t)x28);
                        x8 = (int64_t)(*(int64_t*)(arg1));
                        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x7c8));
                        x26 = (int64_t)((x26 + 24));
                        x27 = (int64_t)((x27 + 1));
                    } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x27));
                }
                s8 = (float)(((float)((((double)((uint32_t)(((int32_t)x25)))) / ((double)((uint32_t)(((int32_t)x24))))))));
            }
        }
        return d8;
        loc_9571e8: // loop header
        if ((nzcv & 2u) == 0u) {
            goto loc_957244;
        }
        goto loc_95723c;
        // 0x957178..0x9572e8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1116530 (44 bytes, 11 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1116530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x78))) + 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
            return (((int32_t)(((uint32_t)(0xffc) >> (((int32_t)((((int32_t)x8) & 0x1fff))) & 31)))) & 1);
        }
        return 1;
        // 0x1116530..0x111655c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x111655c (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111655c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            return sub_957370(*(int64_t*)(0x2593760), (x0 + 296));
        }
        return x0;
        // 0x111655c..0x1116584: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1116584 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1116584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) != -1) {
            return x0;
        }
        arg0->vfunc_11();
        return arg0->vfunc_13(0);
        // 0x1116584..0x11165d8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11165d8 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11165d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        arg0->vfunc_13(5);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1113404);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x19);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x11165d8..0x111667c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x111673c (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111673c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) != 4) {
            arg0->vfunc_13(4);
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x111340c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_1_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_1_2));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_1_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_2_1 = x21->vfunc_5(arg0);
                    x0 = (int64_t)(vcall_2_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) goto loc_11167e8;
        }
        return x0;
        loc_11167e8:
        return sub_96c98c(x19);
        // 0x111673c..0x11167fc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1117070 (124 bytes, 31 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1117070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x78));
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) | 1))) == 9) {
            x8 = (int64_t)(*(int64_t*)(arg0));
        } else {
            if (((int32_t)x8) != 9) {
                if (((int32_t)x8) != 6) goto loc_11170c0;
            }
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        auto vcall_5_1 = arg0->vfunc_13();
        x0 = (int64_t)(vcall_5_1);
        loc_11170c0:
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x14) = 0;
            *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
        }
        return x0;
        // 0x1117070..0x11170ec: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x11188ec (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11188ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) != 0) {
            return x0;
        }
        if (*(int64_t*)((char*)(arg0) + 0x128) != *(int64_t*)((char*)(arg0) + 0x130)) {
            sub_956fec(*(int64_t*)(0x2593760), (arg0 + 296));
        }
        return arg0->vfunc_13(1);
        // 0x11188ec..0x111894c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x111895c (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111895c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            return sub_9572e8(*(int64_t*)(0x2593760), (x0 + 296));
        }
        return 1;
        // 0x111895c..0x1118988: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1118e34 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1118e34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x78);
        // 0x1118e34..0x1118e3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11f8db0 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f8db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0xa8));
        // 0x11f8db0..0x11f8dc4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11f8dc4 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f8dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x11f8dc4..0x11f8ddc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11f92f8 (388 bytes, 97 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f92f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(arg0) + 0xc0) != x8) {
            x20 = 0;
            do {
                auto call_2_1 = sub_1118e34(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (((int32_t)(call_2_1)) != 4) {
                    sub_111673c(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (x20 << 3)));
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) - x8)) >> 3)));
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_6_1 = operator_new@plt(72);
            memset@plt(call_6_1, 0, 72);
            *(int64_t*)(call_6_1) = &vtable_AudioMgr;
            *(int64_t*)((call_6_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_6_1;
            *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
            auto call_6_3 = operator_new@plt(16);
            *(int32_t*)(call_6_3) = 0;
            *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
            *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        auto call_7_1 = sub_a38d18(x8, "Play_Narrative_End", 0);
        x0 = (int64_t)(call_7_1);
        if (*(int64_t*)((char*)(arg0) + 0x158) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x148) == 0) goto loc_11f9438;
        }
        *(__int128*)(&local_1c) = *(__int128*)((arg0 + 340));
        *(__int128*)(&local_10) = *(__int128*)((arg0 + 328));
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int32_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        auto vcall_9_1 = ((RtObject*)(&local_8))->vfunc_45();
        x0 = (int64_t)(vcall_9_1);
        loc_11f9438:
        return x0;
        // 0x11f92f8..0x11f947c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x11f9490 (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto sub_11f9490(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d2 = 0.0;
        int64_t local_8 = 0;
        sub_154e9ac(arg1);
        x8 = (int64_t)(this->ptr_b8);
        x20 = (int64_t)(this);
        if (x20->ptr_c0 != x8) {
            x21 = 0;
            do {
                auto call_2_1 = sub_1116530(*(int64_t*)((char*)(x8) + (x21 << 3)));
                if (((call_2_1) & 1) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(this->ptr_b8) + (x21 << 3))))->vfunc_9(arg1);
                }
                x8 = (int64_t)(this->ptr_b8);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((this->ptr_c0 - x8)) >> 3)));
        }
        if (((int32_t)(this->i32_1c8)) != 0) {
            sub_153bc90(&local_8, 0);
            x8 = (int64_t)(this->i32_1c8);
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) != 2) goto loc_11f9690;
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(this->f32_1c4);
                s9 = (float)(this->f32_1c0);
                if (x21 == 0) {
                    auto call_9_1 = operator_new@plt(104);
                    memset@plt(call_9_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_9_1;
                    *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_9_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x11f9594
                s0 = (float)((s9 - s8));
                s2 = (float)(255.0f);
                if (fabsf(s0) >= 0.001f) goto loc_11f9640;
                d1 = (double)(d2);
                goto loc_11f9688;
            }
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->f32_1c4);
            s9 = (float)(this->f32_1c0);
            if (x21 == 0) {
                auto call_13_1 = operator_new@plt(104);
                memset@plt(call_13_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_13_1;
                *(int64_t*)(call_13_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_13_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x11f95f8
            s0 = (float)((s9 - s8));
            s1 = (float)(0.0f);
            if (fabsf(s0) >= 0.001f) {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s8) / s0), 0.0f); // 0x11f9614
                s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x11f9620
                    if (s0 >= 1.0f) goto loc_11f9688;
                    auto call_17_1 = sub_7ca638(1);
                    s1 = (float)((*(float*)((char*)(x20) + 0x274) - (call_17_1 * *(float*)((char*)(x20) + 0x274))));
                    goto loc_11f9688;
                }
                s1 = (float)(*(float*)((char*)(x20) + 0x274));
            }
            loc_11f9688:
            loc_11f9690:
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
            sub_154ee28(arg1, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x714), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x718), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720));
        }
        auto call_24_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_11f9640:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s8) / s0), 0.0f); // 0x11f964c
        s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s8) / s0));
        s1 = (float)(0.0f);
        if (s0 > s1) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x11f965c
            d1 = (double)(d2);
            if (s0 < 1.0f) {
                auto call_20_1 = sub_7ca638(1);
                s1 = (float)(((call_20_1 * *(float*)((char*)(x20) + 0x274)) + 0.0f));
            }
        }
        goto loc_11f9688;
        // 0x11f9490..0x11f971c: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x11f9800 (280 bytes, 70 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x1a0)); // 0x11f9854
        if (((TimeMgr*)(x20))->m_curTime >= *(float*)((char*)(arg0) + 0x1a0)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d4))) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e0));
                if (((int32_t)(x8)) == 5) goto loc_11f9890;
                if ((uint64_t)(((int32_t)((((int32_t)x8) - 4)))) >= (uint64_t)(3)) goto loc_11f9890;
            }
        }
        loc_11f987c: // loop header
        x0 = 0;
        loc_11f9880: // loop header
        return x0;
        loc_11f9890:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(arg0) + 0xc0) == x8) {
            x0 = 1;
            goto loc_11f9880;
        }
        x21 = 0;
        do {
            auto call_11_1 = sub_1116530(*(int64_t*)((char*)(x8) + (x21 << 3)));
            if (((call_11_1) & 1) == 0) goto loc_11f987c;
            auto call_12_1 = sub_1118e34(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (x21 << 3)));
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (x21 << 3)));
            if (((int32_t)(call_12_1)) == 3) goto loc_11f987c;
            auto call_13_1 = sub_1118e34(x20);
            if (((int32_t)(call_13_1)) == 4) goto loc_11f987c;
            auto call_14_1 = sub_1118e34(x20);
            if (((int32_t)(call_14_1)) == 7) goto loc_11f987c;
            auto call_15_1 = sub_1118e34(x20);
            if (((int32_t)(call_15_1)) == 10) goto loc_11f987c;
            x0 = 1;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) - x8)) >> 3)));
        goto loc_11f9880;
        // 0x11f9800..0x11f9918: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x11f9918 (376 bytes, 94 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1d5) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e0));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x1e0))) - 4)))) <= (uint64_t)(2)) {
            if (((int32_t)x8) != 5) goto loc_11f9a24;
            local_0 = 6;
            arg0->vfunc_92(sp);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x1c4) = ((TimeMgr*)(x21))->m_curTime;
            *(int32_t*)((char*)(arg0) + 0x1c8) = 2;
            *(float*)((char*)(arg0) + 0x1a0) = (((TimeMgr*)(x21))->m_curTime + 60.0f);
            *(float*)((char*)(arg0) + 0x1c0) = (((TimeMgr*)(x21))->m_curTime + 0.3f);
            x20 = 0;
            goto loc_11f9a48;
        }
        sub_11fb17c(x0, (arg0 + 232), ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x100))) + 1))), /* sret_x8= */ sp);
        auto call_5_2 = sub_14a3530(sp);
        x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x100))) + 1));
        if (((call_5_2) & 1) != 0) {
            sub_11fbb58(arg0, ((int32_t)x20));
            x20 = 1;
            if (((local_0) & 1) != 0) goto loc_11f9a40;
            goto loc_11f9a48;
        }
        sub_11f92f8(arg0);
        x20 = 0;
        if (((local_0) & 1) != 0) {
            loc_11f9a40:
            operator_delete@plt(local_10);
        }
        loc_11f9a48:
        return ((int32_t)x20);
        loc_11f9a24:
        x20 = 0;
        goto loc_11f9a48;
        // 0x11f9918..0x11f9a90: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x11fbcd0 (456 bytes, 114 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fbcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x1);
        } else {
            auto call_2_1 = sub_5b5b84(sret_x8, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
            x0 = (int64_t)(call_2_1);
        }
        auto v3_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(v3_1);
        x9 = (int64_t)(((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0));
        if (((int32_t)(x8)) >= 1) {
            x22 = (int64_t)((sret_x8 + 4));
            loc_11fbd4c: // loop header
            x2 = -1;
            x3 = 0;
            x8 = (int64_t)(((int32_t)(x8)));
            x9 = (int64_t)((((((int32_t)x9) & 1) != 0) ? x22 : *(int64_t*)((char*)(sret_x8) + 0x10)));
            x10 = 0;
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x9) + (x3 << 2)));
                if ((((int32_t)x10) & 1) != 0) {
                    if (((int32_t)x11) == 125) goto loc_11fbd9c;
                    x10 = 1;
                    goto loc_11fbd8c;
                }
                x2 = (int64_t)(((((int32_t)x11) == 123) ? ((int32_t)x3) : ((int32_t)x2)));
                x10 = (int64_t)((((int32_t)x11) == 123));
                loc_11fbd8c:
                x3 = (int64_t)((x3 + 1));
            } while (x3 < x8);
        }
        loc_11fbe2c:
        return x0;
        loc_11fbd9c:
        local_20 = 0;
        local_30 = 0;
        sub_11fb344(x0, sret_x8, x2, x3, &local_20, /* sret_x8= */ &local_8);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
        *(__int128*)(sret_x8) = *(__int128*)(&local_8);
        auto call_15_2 = sub_11fbe98(arg0, &local_20);
        x0 = (int64_t)(call_15_2);
        if (((local_20) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_16_1);
        }
        auto v17_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(v17_1);
        x9 = (int64_t)(((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0));
        if (((int32_t)(x8)) > 0) goto loc_11fbd4c;
        goto loc_11fbe2c;
        // 0x11fbcd0..0x11fbe98: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x11fc8a8 (784 bytes, 196 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fc8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        sub_11fb17c(arg0, (arg0 + 232), ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sret_x8);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5b5b84(&local_50, "i", 7);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x20 = (int64_t)(vcall_2_1);
        if (x20 != 0) {
            sub_123e544(x20, /* sret_x8= */ &local_38);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(int32_t*)(local_60) = 0;
                local_58 = 0;
            }
            sub_5b5f6c(&local_50, 0);
            local_60 = (int64_t)(local_48);
            *(__int128*)(&local_50) = *(__int128*)(&local_38);
            auto call_6_2 = sub_123e72c(x20);
            x20 = (int64_t)(((int32_t)(call_6_2)));
        }
        sub_14a4c04(sret_x8, "{", &local_50, /* sret_x8= */ &local_38);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_48;
        *(__int128*)(sret_x8) = *(__int128*)(&local_38);
        sub_957fa8(*(int64_t*)(0x2593760), ((int32_t)x20), /* sret_x8= */ &local_8);
        local_30 = 0;
        local_20 = 0;
        auto call_10_3 = wcslen@plt(((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18));
        sub_5b5b84(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), call_10_3);
        sub_14a4c04(sret_x8, "{", &local_20, /* sret_x8= */ &local_38);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_13_1 = sub_5b5f6c(sret_x8, 0);
        local_38 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_48;
        *(__int128*)(sret_x8) = *(__int128*)(&local_38);
        local_48 = 0;
        x0 = (int64_t)(call_13_1);
        if (((local_20) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_11fcadc;
            loc_11fca98: // loop header
            if (((local_50) & 1) != 0) {
                loc_11fcaa0: // loop header
                auto call_16_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_16_1);
            }
            loc_11fcaa8: // loop header
            return x0;
        }
        auto call_19_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_19_1);
        if (((local_8) & 1) == 0) goto loc_11fca98;
        loc_11fcadc:
        auto call_20_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_20_1);
        if (((local_50) & 1) != 0) goto loc_11fcaa0;
        goto loc_11fcaa8;
        // 0x11fc8a8..0x11fcbb8: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 42 basic blocks (7 unwind)
    }

    // helper @ 0x11fcc00 (284 bytes, 71 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fcc00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(arg0) + 0xc0) != x8) {
            x20 = 0;
            do {
                sub_1117070(*(int64_t*)((char*)(x8) + (x20 << 3)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) - x8)) >> 3)));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
        if (x0 != 0) {
            auto call_4_1 = sub_1116530();
            x0 = (int64_t)(call_4_1);
            if (((x0) & 1) != 0) {
                auto call_5_1 = sub_1118e34(*(int64_t*)((char*)(arg0) + 0x138));
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
                if (((int32_t)(x0)) != 3) {
                    auto call_6_1 = sub_1118e34(x20);
                    x0 = (int64_t)(call_6_1);
                    if (((int32_t)(x0)) != 4) {
                        auto call_7_1 = sub_1118e34(x20);
                        x0 = (int64_t)(call_7_1);
                        if (((int32_t)(x0)) != 7) {
                            auto call_8_1 = sub_1118e34(x20);
                            x0 = (int64_t)(call_8_1);
                            if (((int32_t)(x0)) != 10) {
                                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x108));
                                if (((x8) & 1) == 0) {
                                    if (((uint64_t)(x8) >> 1) != 0) goto loc_11fccb0;
                                    goto loc_11fcd0c;
                                }
                                if (*(int64_t*)((char*)(arg0) + 0x110) != 0) {
                                    loc_11fccb0:
                                    *(uint8_t*)((char*)(arg0) + 0x1d8) = 0;
                                    auto call_13_1 = sub_11168a8(*(int64_t*)((char*)(arg0) + 0x138), (arg0 + 264));
                                    x0 = (int64_t)(call_13_1);
                                    x20 = (int64_t)TimeMgr::GetInstance();
                                    *(float*)((char*)(arg0) + 0x1a0) = (((TimeMgr*)(x20))->m_curTime + 0.05f);
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_11fcd0c:
        return x0;
        // 0x11fcc00..0x11fcd1c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x11fd988 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto sub_11fd988(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_11fdb88((this + 480));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            this->i32_1dc = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        }
        std::string sso_20 = "Narration State";
        auto v4_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x98)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x98))) >> 1) : *(int64_t*)((char*)((arg1 + 0x98)) + 0x8));
        x8 = (int64_t)((arg1 + 0x98));
        x9 = (int64_t)(*(uint8_t*)((arg1 + 0x98)));
        x20 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x98)) + 0x8));
        if (v4_1 != 0) {
            local_0 = 0;
            local_10 = 0;
            if ((((int32_t)x9) & 1) != 0) goto loc_11fda7c;
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
            goto loc_11fdadc;
        }
        sub_14d5764("<<state_id:%d>>", *(int32_t*)(arg1), /* sret_x8= */ sp);
        loc_11fdadc:
        auto call_15_1 = sub_1687918(&sso_20, sp);
        x0 = (int64_t)(call_15_1);
        if (((local_0) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_11fda7c:
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_11fdac8;
                goto loc_11fdad8;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_12_1);
            loc_11fdac8:
            memcpy@plt(x21, x19, x20);
            loc_11fdad8:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            goto loc_11fdadc;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x11fd988..0x11fdb88: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x11fdb88 (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fdb88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_11fdbdc;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_11fdbdc:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_11fdc74;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_11fdc74:
            x0 = 1;
        }
        return x0;
        // 0x11fdb88..0x11fdc88: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x14ccef4 (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ccef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_155560c(*(int64_t*)((char*)(arg0) + 0x20), arg0, ((int32_t)(((int32_t)(arg1)))));
        // 0x14ccef4..0x14ccf0c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155560c (152 bytes, 38 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x19 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0xb0)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0xb8))) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 16);
        } else {
            auto call_2_1 = sub_15573bc((arg0 + 168), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) > ((int32_t)x19)) {
            *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x19);
        }
        return x0;
        // 0x155560c..0x15556a4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x15573bc (328 bytes, 82 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15573bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_15574e0;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1557468;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_1557468:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1557474: // loop header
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
        loc_15574e0:
        x23 = 0;
        goto loc_1557474;
        // 0x15573bc..0x1557504: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x16448f8 (1412 bytes, 353 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16448f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x23 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) != 0) {
            x20 = 0;
            loc_164493c: // loop header
            return ((int32_t)x20);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1a0)) + 0x858));
        if (x20 != 0) {
            auto call_5_1 = sub_1652038(x20);
            if (((call_5_1) & 1) != 0) {
                auto call_6_1 = sub_14d8788();
                auto call_6_2 = sub_14d896c(call_6_1, *(int32_t*)((char*)(arg0) + 0x20));
                local_68 = 0;
                local_58 = 0;
                auto call_6_3 = wcslen@plt();
                sub_5b5b84(&local_58, call_6_2, call_6_3);
                sub_14cf760(&local_58, 0, /* sret_x8= */ &local_70);
                std::string sso_40 = "ResourceGroup::Load";
                sub_1656510(x20, &local_70, &sso_40);
                if (((local_40) & 1) != 0) goto loc_1644d64;
                if (((local_70) & 1) != 0) goto loc_1644d74;
                loc_1644a1c: // loop header
                if (((local_58) & 1) != 0) {
                    loc_1644a24: // loop header
                    operator_delete@plt(local_68);
                }
            }
        }
        loc_1644a2c: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) == 0) {
            *(uint16_t*)((char*)(x8) + 0x180) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x190)) = 0;
            *(int64_t*)((char*)(x8) + 0x188) = 0;
        }
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38)));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x40) - x8)) >> 3))) <= 0) goto loc_1644b44;
            x20 = 0;
            x21 = 0;
            x22 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            x25 = (int64_t)(((char*)(&local_70) + 8));
            loc_1644a8c:
            local_58 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != 0) {
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x14));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1e0)))) goto loc_1644b0c;
                }
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x18));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1e4)))) goto loc_1644b0c;
                }
                x9 = (int64_t)(local_78);
                if (x9 != local_80) {
                    *(int64_t*)(x9) = x8;
                    local_78 = (int64_t)((local_78 + 8));
                } else {
                    sub_1640314(&local_70, &local_58);
                }
                auto v25_1 = (((int32_t)x20) + ((int32_t)(((uint64_t)((*(int64_t*)((char*)(local_58) + 0x58) - *(int64_t*)((char*)(local_58) + 0x50))) >> 3))));
                x20 = (int64_t)(v25_1);
            }
            loc_1644b0c:
            x21 = (int64_t)((x21 + 1));
            if (x21 < x22) goto loc_1644a88;
            goto loc_1644b50;
        }
        sub_16502bc(&local_70, &local_58);
        x20 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x58) - *(int64_t*)((char*)(arg0) + 0x50))) >> 3));
        x25 = (int64_t)(((char*)(&local_70) + 8));
        loc_1644b50:
        x11 = (int64_t)((*(int64_t*)(x25) - local_70));
        x12 = (int64_t)(((uint64_t)((*(int64_t*)(x25) - local_70)) >> 3));
        if (((int32_t)(((uint64_t)(x11) >> 3))) != 0) {
            local_8 = (int64_t)((((uint64_t)(x11) >> 3) & 0xffffffff));
            local_10 = (int64_t)(x12);
            local_18 = (int64_t)(x11);
            x13 = 0;
            int64_t prev_x20_31 = x20;
            x20 = (int64_t)("!ref:");
            x24 = 2;
            x28 = 0;
            s8 = (float)(((float)((uint32_t)(((int32_t)prev_x20_31)))));
            s9 = (float)(100.0f);
            loc_1644b94: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) == 0) goto loc_1644bb4;
                goto loc_1644d1c;
            }
            if (*(int64_t*)((char*)(x8) + 0x188) == 0) {
                loc_1644bb4:
                auto v36_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(local_70) + (x13 << 3))) + 0x58) - *(int64_t*)((char*)(*(int64_t*)((char*)(local_70) + (x13 << 3))) + 0x50));
                local_38 = (int64_t)(((uint64_t)(v36_1) >> 3));
                x11 = (int64_t)(((uint64_t)(v36_1) >> 3));
                x23 = (int64_t)((((uint64_t)(v36_1) >> 3) & 0xffffffff));
                x26 = 0;
                x27 = (int64_t)(*(int64_t*)((char*)(local_70) + (x13 << 3)));
                s10 = (float)(((float)((uint32_t)(((int32_t)(((uint64_t)(v36_1) >> 3)))))));
                if ((((int32_t)x9) & 1) != 0) {
                } else {
                    loc_1644bf0:
                    if (((uint64_t)((((int32_t)x9) & 254)) >> 1) == 0) goto loc_1644c08;
                    goto loc_1644d04;
                }
                loc_1644c00:
                if (*(int64_t*)((char*)(x8) + 0x188) == 0) {
                    loc_1644c08:
                    if (((int32_t)x11) != 0) {
                        x25 = 0;
                        if ((((int32_t)x9) & 1) != 0) {
                        } else {
                            loc_1644c24:
                            if (((uint64_t)((((int32_t)x9) & 254)) >> 1) == 0) goto loc_1644c3c;
                            goto loc_1644cf8;
                        }
                        loc_1644c34:
                        if (*(int64_t*)((char*)(x8) + 0x188) == 0) {
                            loc_1644c3c:
                            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x27) + 0x50)) + (x25 << 3)));
                            if (x21 != 0) {
                                auto call_50_1 = sub_1640d3c();
                                auto vcall_50_2 = x21->vfunc_4(call_50_1);
                                x22 = (int64_t)(((int32_t)(vcall_50_2)));
                            } else {
                                x22 = 0;
                            }
                            auto call_52_1 = strncmp@plt(*(int64_t*)((char*)(x21) + 0x40), x20, 5);
                            auto v52_2 = (((int32_t)((((((int32_t)x22) & 1) != 0) ? 0 : ((int32_t)x24)))) | ((int32_t)((((int32_t)(call_52_1)) == 0))));
                            if (((int32_t)x26) == ((int32_t)(v52_2))) {
                                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x80))) == 0) {
                                    x21->vfunc_9();
                                }
                                *(float*)((char*)(x27) + 0x68) = ((((float)((uint32_t)(((int32_t)((x25 + 1)))))) * s9) / s10);
                                x25 = (int64_t)((x25 + 1));
                                x28 = (int64_t)((((int32_t)x28) + 1));
                                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
                                    *(float*)((char*)(arg0) + 0x68) = ((((float)((uint32_t)(((int32_t)x28)))) * s9) / s8);
                                }
                                if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_1644c18;
                                goto loc_1644cf8;
                            }
                            x25 = (int64_t)((x25 + 1));
                            if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_1644c18;
                        }
                        loc_1644cf8:
                        x11 = (int64_t)(local_38);
                    }
                    if ((uint64_t)(((int32_t)x26)) <= (uint64_t)(2)) goto loc_1644be0;
                }
                loc_1644d04:
                x11 = (int64_t)(local_18);
                x12 = (int64_t)(local_10);
                x13 = (int64_t)((x13 + 1));
                x25 = (int64_t)(local_20);
                if ((uint64_t)(x13) < (uint64_t)(local_8)) goto loc_1644b94;
            }
        }
        loc_1644d1c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_1644d48;
            loc_1644d30: // loop header
            x0 = (int64_t)(local_70);
            x20 = 0;
            if (x0 != 0) goto loc_1644dec;
            goto loc_164493c;
        }
        if (*(int64_t*)((char*)(x8) + 0x188) != 0) goto loc_1644d30;
        loc_1644d48:
        if (((int32_t)x12) != 0) {
            x8 = (int64_t)((((uint64_t)(x11) >> 3) & 0xffffffff));
            x9 = (int64_t)(local_70);
            if ((uint64_t)(x8) <= (uint64_t)(1)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x8 - (((uint64_t)(x11) >> 3) & 0x1)));
                int64_t prev_x11_74 = x11;
                x11 = (int64_t)((((uint64_t)(x11) >> 3) & 0x1));
                x12 = (int64_t)((x9 + 8));
                x13 = 1;
                x14 = (int64_t)((x8 - (((uint64_t)(prev_x11_74) >> 3) & 0x1)));
                do {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x11) = ((int32_t)x13);
                    *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x11) = ((int32_t)x13);
                    x12 = (int64_t)((x12 + 16));
                    x14 = (int64_t)((x14 - 2));
                } while (x14 != 0);
                if (x11 == 0) goto loc_1644dd4;
            }
            x8 = (int64_t)((x8 - x10));
            x9 = (int64_t)((x9 + (x10 << 3)));
            x10 = 1;
            do {
                *(uint8_t*)((char*)(*(int64_t*)(x9)) + 0x11) = ((int32_t)x10);
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 0x8));
            } while (x8 != 0);
        }
        loc_1644dd4:
        x20 = 1;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x11) = ((int32_t)x20);
        }
        x0 = (int64_t)(local_70);
        if (x0 == 0) goto loc_164493c;
        loc_1644dec:
        *(int64_t*)(x25) = x0;
        operator_delete@plt(x0);
        goto loc_164493c;
        loc_1644a88: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        goto loc_1644a8c;
        loc_1644b44:
        x20 = 0;
        x25 = (int64_t)(((char*)(&local_70) + 8));
        goto loc_1644b50;
        loc_1644be0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
        x26 = (int64_t)((((int32_t)x26) + 1));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) != 0) goto loc_1644c00;
        goto loc_1644bf0;
        loc_1644c18: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) != 0) goto loc_1644c34;
        goto loc_1644c24;
        loc_1644d64:
        operator_delete@plt(local_50);
        if (((local_70) & 1) == 0) goto loc_1644a1c;
        loc_1644d74:
        operator_delete@plt(local_80);
        if (((local_58) & 1) != 0) goto loc_1644a24;
        goto loc_1644a2c;
        // 0x16448f8..0x1644e7c: 353 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 99 basic blocks (6 unwind)
    }

    // helper @ 0x164dc00 (284 bytes, 71 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164dc00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1a0)) + 0x858));
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x1a0)) + 0x858) != 0) {
            auto call_1_1 = sub_1652038(x19);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_14d8788();
                auto call_2_2 = sub_14d896c(call_2_1, *(int32_t*)((char*)(arg0) + 0x20));
                local_18 = 0;
                local_8 = 0;
                auto call_2_3 = wcslen@plt();
                sub_5b5b84(&local_8, call_2_2, call_2_3);
                sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
                auto call_2_6 = sub_1655cd4(x19, &local_20);
                x0 = (int64_t)(call_2_6);
                if (((local_20) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_3_1);
                }
                if (((local_8) & 1) != 0) {
                    auto call_5_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_5_1);
                }
            }
        }
        return x0;
        // 0x164dc00..0x164dd1c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1655868 (316 bytes, 79 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1655868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto call_0_1 = sub_1753cc0((arg0 + 96), (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)((((int32_t)(*(int32_t*)(x0))) | 0x10000000));
            if (((int32_t)(x8)) == -1) goto loc_16558ec;
            loc_16558a8: // loop header
            if ((((int32_t)x8) & (1ULL << 28)) != 0) goto loc_16558f4;
            auto v3_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(200)))) + 0x18);
            x8 = (int64_t)(v3_1);
            goto loc_1655990;
        }
        auto call_4_1 = sub_1753cc0((arg0 + 80), (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x8)) != -1) goto loc_16558a8;
            loc_16558ec:
            x0 = 0;
        }
        loc_1655998:
        return x0;
        loc_16558f4:
        auto v7_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x8) & 0xfffffff))));
        auto v7_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v7_1);
        x8 = (int64_t)(v7_1);
        x9 = (int64_t)(*(int32_t*)((char*)(v7_2) + 0x480));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        if (((int32_t)(x9)) != 0) {
            int64_t prev_x8_8 = x8;
            x8 = 3;
            x10 = (int64_t)(((x10 + (x11 + prev_x8_8)) + 136));
            x11 = 200;
            do {
                x12 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
                if (((int32_t)(x12)) != 0) {
                    if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_165597c;
                }
                x12 = (int64_t)(*(int32_t*)(x10));
                if (((int32_t)(x12)) != 0) {
                    if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_165597c;
                }
                auto v13_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x11))) + 0x18);
                x8 = (int64_t)(((((int32_t)(v13_1)) < ((int32_t)x8)) ? ((int32_t)(v13_1)) : ((int32_t)x8)));
                loc_165597c:
                x9 = (int64_t)((x9 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x9 != 0);
            goto loc_1655990;
        }
        x8 = 3;
        loc_1655990:
        x0 = (int64_t)((((int32_t)x8) == 3));
        goto loc_1655998;
        // 0x1655868..0x16559a4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 5 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1655cd4 (120 bytes, 30 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1655cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1753cc0((arg0 + 96), (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
        } else {
            auto call_2_1 = sub_1753cc0((arg0 + 80), (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
            x0 = (int64_t)(call_2_1);
            if (x0 != 0) {
            } else {
            }
        }
        return sub_1655d4c(arg0);
        // 0x1655cd4..0x1655d4c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1753cc0 (144 bytes, 36 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) {
            x21 = (int64_t)(*(int64_t*)(x0));
            if (x21 != 0) {
                x20 = (int64_t)(x21);
                loc_1753cf0:
                auto call_4_1 = toupper@plt(*(uint8_t*)(x19));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)((((int32_t)(call_4_1)) & 255));
                loc_1753d04:
                x9 = (int64_t)(*(int32_t*)(x20));
                if (((int32_t)((((int32_t)(x9)) & 255))) != ((uint8_t)(((int32_t)x0)))) {
                    if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((uint8_t)(((int32_t)x9))))) goto loc_1753d38;
                    x9 = (int64_t)(((uint32_t)(((int32_t)x9)) >> 8));
                    if (((int32_t)(x9)) != 0) goto loc_1753d00;
                    goto loc_1753d38;
                }
                x20 = (int64_t)((x20 + 4));
                if ((((int32_t)x9) & 255) != 0) goto loc_1753cec;
                goto loc_1753d3c;
            }
        }
        loc_1753d38:
        x20 = 0;
        loc_1753d3c:
        return x20;
        loc_1753cec: // loop header
        x19 = (int64_t)((x19 + 1));
        goto loc_1753cf0;
        loc_1753d00: // loop header
        x20 = (int64_t)((x21 + (((uint32_t)(((int32_t)x9))) << 2)));
        goto loc_1753d04;
        // 0x1753cc0..0x1753d50: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (117 slots of 0x24a7810) ---
    //   [0] 0x11f8724  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11f87c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11f8e30  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11f920c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x11f9728  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x11f947c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x11f9230  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x11f971c  own implementation (rendered above); introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x11f9a90  own implementation (rendered above); introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x11fcdb8  own implementation (rendered above); introduced by CrazyNPCManager
    //   [93] 0x11fdc88  own implementation (rendered above); introduced by CrazyNPCManager
    //   [94] 0x11fdcf4  own implementation (rendered above); introduced by CrazyNPCManager
    //   [95] 0x11fde3c  own implementation (rendered above); introduced by CrazyNPCManager
    //   [96] 0x11fe0c8  own implementation (rendered above); introduced by CrazyNPCManager
    //   [97] 0x11fe0cc  own implementation (rendered above); introduced by CrazyNPCManager
    //   [98] 0x11fe170  own implementation (rendered above); introduced by CrazyNPCManager
    //   [99] 0x11fe174  own implementation (rendered above); introduced by CrazyNPCManager
    //   [100] 0x11fe18c  own implementation (rendered above); introduced by CrazyNPCManager
    //   [101] 0x11fe324  own implementation (rendered above); introduced by CrazyNPCManager
    //   [102] 0x11fe6f4  own implementation (rendered above); introduced by CrazyNPCManager
    //   [103] 0x11fe6f8  own implementation (rendered above); introduced by CrazyNPCManager
    //   [104] 0x11fe6fc  own implementation (rendered above); introduced by CrazyNPCManager
    //   [105] 0x11fe700  own implementation (rendered above); introduced by CrazyNPCManager
    //   [106] 0x11fe7d0  own implementation (rendered above); introduced by CrazyNPCManager
    //   [107] 0x11fe868  own implementation (rendered above); introduced by CrazyNPCManager
    //   [108] 0x11fde40  own implementation (rendered above); introduced by CrazyNPCManager
    //   [109] 0x11fdeac  own implementation (rendered above); introduced by CrazyNPCManager
    //   [110] 0x11fe0c4  own implementation (rendered above); introduced by CrazyNPCManager
    //   [111] 0x11fe328  own implementation (rendered above); introduced by CrazyNPCManager
    //   [112] 0x11fe32c  own implementation (rendered above); introduced by CrazyNPCManager
    //   [113] 0x11fe498  own implementation (rendered above); introduced by CrazyNPCManager
    //   [114] 0x11fe49c  own implementation (rendered above); introduced by CrazyNPCManager
    //   [115] 0x11fe4a0  own implementation (rendered above); introduced by CrazyNPCManager
    //   [116] 0x11fe6f0  own implementation (rendered above); introduced by CrazyNPCManager
};
