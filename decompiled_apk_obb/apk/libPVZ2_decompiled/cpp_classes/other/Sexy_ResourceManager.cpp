// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ResourceManager | VTable: 0x24e05b0 (3 virtual slots) | type_info 0x24e0b68
// C++ name: Sexy::ResourceManager
// Inheritance (RTTI primary bases): Sexy::ResourceManager
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ResourceManager {
public:
    // Member Fields (30 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_28; // +0x28
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98
    uint8_t u8_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    uint8_t u8_108; // +0x108
    int64_t ptr_118; // +0x118
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    uint8_t u8_138; // +0x138
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    uint8_t u8_168; // +0x168
    int64_t ptr_178; // +0x178
    uint8_t u8_180; // +0x180
    int64_t ptr_190; // +0x190

    // vtable[0] @ 0x1643bfc (1408 bytes, 352 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        this->vtable = &vtable_Sexy_ResourceManager;
        sub_14ea0e8(&local_28, this->ptr_50, (this->ptr_50 + 248));
        loc_1643c44: // loop header
        auto call_1_1 = sub_14ea3cc(&local_28);
        if (((call_1_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_164417c(x20);
            sub_14ea3b0(&local_28);
            goto loc_1643c44;
        }
        sub_14ea1fc(&local_28);
        x8 = (int64_t)((this->ptr_10 - this->ptr_8));
        x9 = (int64_t)(this->ptr_8);
        if (((int32_t)(((uint64_t)(x8) >> 3))) >= 1) {
            sub_164f92c(((*(int64_t*)(x9) + 0x70) - 8), *(int64_t*)((*(int64_t*)(x9) + 0x70)));
            *(int64_t*)((char*)((*(int64_t*)(x9) + 0x70)) - 0x8) = (*(int64_t*)(x9) + 0x70);
            *(int64_t*)((*(int64_t*)(x9) + 0x70)) = 0;
            *(int64_t*)((char*)((*(int64_t*)(x9) + 0x70)) + 0x8) = 0;
            x20 = (int64_t)((((uint64_t)(x8) >> 3) & 0xffffffff));
            if (x20 != 1) {
                x21 = 1;
                do {
                    sub_164f92c(((*(int64_t*)((char*)(this->ptr_8) + (x21 << 3)) + 0x70) - 8), *(int64_t*)((*(int64_t*)((char*)(this->ptr_8) + (x21 << 3)) + 0x70)));
                    *(int64_t*)((char*)((*(int64_t*)((char*)(this->ptr_8) + (x21 << 3)) + 0x70)) - 0x8) = (*(int64_t*)((char*)(this->ptr_8) + (x21 << 3)) + 0x70);
                    *(int64_t*)((*(int64_t*)((char*)(this->ptr_8) + (x21 << 3)) + 0x70)) = 0;
                    *(int64_t*)((char*)((*(int64_t*)((char*)(this->ptr_8) + (x21 << 3)) + 0x70)) + 0x8) = 0;
                    x21 = (int64_t)((x21 + 1));
                } while (x20 != x21);
            }
        }
        sub_164fa1c(((this + 0xd8) - 8), *(int64_t*)((this + 0xd8)));
        *(int64_t*)((char*)((this + 0xd8)) - 0x8) = (this + 0xd8);
        *(int64_t*)((this + 0xd8)) = 0;
        *(int64_t*)((char*)((this + 0xd8)) + 0x8) = 0;
        x20 = (int64_t)(((this + 0xd8) - 8));
        x21 = (int64_t)(*(int64_t*)((char*)((this + 0xd8)) - 0x70));
        if (x21 != 0) {
            sub_14eb6e4(x21);
            operator_delete@plt(x21);
        }
        x21 = (int64_t)(this->ptr_70);
        if (x21 != 0) {
            sub_14eb6e4(x21);
            operator_delete@plt(x21);
        }
        x21 = (int64_t)(this->ptr_58);
        if (x21 != 0) {
            sub_14eb6e4(x21);
            operator_delete@plt(x21);
        }
        x21 = (int64_t)(this->ptr_60);
        if (x21 != 0) {
            sub_14eb6e4(x21);
            operator_delete@plt(x21);
        }
        x21 = (int64_t)(this->ptr_50);
        if (x21 != 0) {
            sub_14eb6e4(x21);
            operator_delete@plt(x21);
        }
        sub_14ea0e8(&local_28, this->ptr_78, (this->ptr_78 + 248));
        loc_1643dfc: // loop header
        auto call_22_1 = sub_14ea3cc(&local_28);
        if (((call_22_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            local_0 = 0;
            local_10 = 0;
            sub_14d90fc(&local_18, &local_20);
            sub_14da06c(&local_18, sp, 1);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_14ea3b0(&local_28);
            goto loc_1643dfc;
        }
        sub_14ea1fc(&local_28);
        x21 = (int64_t)(this->ptr_78);
        if (x21 != 0) {
            sub_14eb6e4(x21);
            operator_delete@plt(x21);
        }
        pthread_mutex_destroy@plt((this + 424));
        if (((this->u8_180) & 1) == 0) {
            if (((this->u8_168) & 1) != 0) goto loc_1643fc8;
            loc_1643f04: // loop header
            x0 = (int64_t)(this->ptr_150);
            if (x0 != 0) {
                loc_1643f0c: // loop header
                this->ptr_158 = x0;
                operator_delete@plt(x0);
            }
            loc_1643f14: // loop header
            if (((this->u8_138) & 1) != 0) goto loc_1643fdc;
            if (((this->u8_120) & 1) != 0) goto loc_1643fec;
            loc_1643f24: // loop header
            if (((this->u8_108) & 1) != 0) goto loc_1643ffc;
            loc_1643f2c: // loop header
            if (((this->u8_e8) & 1) != 0) {
                loc_1643f34: // loop header
                operator_delete@plt(this->ptr_f8);
            }
            loc_1643f3c: // loop header
            sub_164fa1c(x20, this->ptr_d8);
            if (((this->u8_b8) & 1) != 0) goto loc_1644010;
            if (((this->u8_a0) & 1) != 0) goto loc_1644020;
            loc_1643f58: // loop header
            if (((this->u8_88) & 1) != 0) {
                loc_1643f60: // loop header
                operator_delete@plt(this->ptr_98);
            }
            loc_1643f68: // loop header
            sub_164f92c((this + 56), this->ptr_40);
            sub_164fa90((this + 32), this->ptr_28);
            x0 = (int64_t)(this->ptr_8);
            if (x0 != 0) {
                this->ptr_10 = x0;
                auto call_45_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_45_1);
            }
            return x0;
        }
        operator_delete@plt(this->ptr_190);
        if (((this->u8_168) & 1) == 0) goto loc_1643f04;
        loc_1643fc8:
        operator_delete@plt(this->ptr_178);
        x0 = (int64_t)(this->ptr_150);
        if (x0 != 0) goto loc_1643f0c;
        goto loc_1643f14;
        loc_1643fdc:
        operator_delete@plt(this->ptr_148);
        if (((this->u8_120) & 1) == 0) goto loc_1643f24;
        loc_1643fec:
        operator_delete@plt(this->ptr_130);
        if (((this->u8_108) & 1) == 0) goto loc_1643f2c;
        loc_1643ffc:
        operator_delete@plt(this->ptr_118);
        if (((this->u8_e8) & 1) != 0) goto loc_1643f34;
        goto loc_1643f3c;
        loc_1644010:
        operator_delete@plt(this->ptr_c8);
        if (((this->u8_a0) & 1) == 0) goto loc_1643f58;
        loc_1644020:
        operator_delete@plt(this->ptr_b0);
        if (((this->u8_88) & 1) != 0) goto loc_1643f60;
        goto loc_1643f68;
        // 0x1643bfc..0x164417c: 352 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 87 basic blocks (13 unwind)
    }

    // vtable[1] @ 0x164449c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_ResourceManager_vfunc_0_0x1643bfc(this);
        return operator_delete@plt(this);
        // 0x164449c..0x16444c0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x164e400 (884 bytes, 221 instructions) - deleting destructor (calls operator delete)
    // strings: ["Unknown-type","%s resource not found: %s"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x23 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2599998)) + 0x3bd))) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
            loc_164e46c: // loop header
            loc_164e470: // loop header
            auto call_3_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_3_1);
            return x0;
        }
        auto v5_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        if (v5_1 != 0) {
            if (arg1 == 0) goto loc_164e518;
            auto call_7_1 = sub_1644e7c(this, arg1, arg2);
            x0 = (int64_t)(call_7_1);
            loc_164e4cc: // loop header
            if ((((int32_t)x23) & 1) == 0) goto loc_164e564;
            loc_164e4d0: // loop header
            if (x0 == 0) goto loc_164e5e8;
            sub_14d90fc(&local_8, (x0 + 32));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
            goto loc_164e46c;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        goto loc_164e46c;
        loc_164e518:
        x8 = (int64_t)(this->ptr_8);
        if (((int32_t)(((uint64_t)((this->ptr_10 - x8)) >> 3))) >= 1) {
            x25 = 0;
            do {
                auto call_14_1 = sub_1644e7c(this, *(int64_t*)((char*)(x8) + (x25 << 3)), arg2);
                x0 = (int64_t)(call_14_1);
                if (x0 != 0) goto loc_164e4cc;
                x8 = (int64_t)(this->ptr_8);
                x25 = (int64_t)((x25 + 1));
            } while (x25 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((this->ptr_10 - x8)) >> 3))))));
        }
        x0 = 0;
        if ((((int32_t)x23) & 1) != 0) goto loc_164e4d0;
        loc_164e564:
        if (x0 != 0) {
            sub_14d90fc(&local_8, (x0 + 32));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_18_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
            if (((call_18_5) & 1) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
                if (x23 != 0) {
                    sub_14d90fc(&local_8, &local_20);
                    RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                    RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    goto loc_164e470;
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
        }
        if (arg1 != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        } else {
            x1 = (int64_t)("Unknown-type");
        }
        sub_14d5764("%s resource not found: %s", x1, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), /* sret_x8= */ &local_8);
        sub_1645678(this, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        goto loc_164e46c;
        loc_164e5e8:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        goto loc_164e46c;
        // 0x164e400..0x164e774: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 56 basic blocks (13 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14e28ac (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e28ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = pthread_mutex_destroy@plt();
        return call_0_1;
        // 0x14e28ac..0x14e28c4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x14eb494 (72 bytes, 18 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eb494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, *(int32_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = g_data_0x1c48058;
        return call_2_2;
        // 0x14eb494..0x14eb4dc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x14eb5dc (108 bytes, 27 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eb5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != 0) {
            do {
                auto call_1_1 = sub_14d8788();
                sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x10));
                operator_delete@plt(x20);
                x20 = (int64_t)(*(int64_t*)(x20));
            } while (x20 != 0);
        }
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x14eb5dc..0x14eb648: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x14eb648 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eb648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14f6d10(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x14eb648..0x14eb650: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14eb650 (124 bytes, 31 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eb650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_14eb698;
            }
            x0 = (int64_t)(x21);
            loc_14eb698:
            *(int64_t*)((char*)(arg0) + 0x20) = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x14eb650..0x14eb6cc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14eb6cc (24 bytes, 6 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eb6cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)) = *(int64_t*)(arg0);
        *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)(arg0) = arg0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg0;
        return;
        // 0x14eb6cc..0x14eb6e4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14eb6e4 (2108 bytes, 527 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eb6e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x128) = 0;
        sub_14eb07c(arg0, 1);
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x130));
        x19 = (int64_t)(arg0);
        if (((int32_t)(x11)) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
            if (x20 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                if (x8 != 0) goto loc_14eb7e4;
                goto loc_14eb874;
            }
            auto call_4_1 = operator_new@plt(224);
            *(int32_t*)((char*)(call_4_1) + 0x58) = 0x3f800000;
            *(int64_t*)((char*)(call_4_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x98) = 0;
            *(int64_t*)((char*)(call_4_1) + 0xb0) = 0;
            *(int64_t*)((char*)(call_4_1) + 0xb8) = 0;
            *(__int128*)((char*)(call_4_1) + 0x48) = 0.0;
            *(__int128*)((char*)(call_4_1) + 0x38) = 0.0;
            *(__int128*)((char*)(call_4_1) + 0x10) = 0.0;
            *(__int128*)((char*)(call_4_1) + 0x20) = 0.0;
            *(__int128*)(call_4_1) = 0.0;
            *(__int128*)((char*)(call_4_1) + 0x70) = 0.0;
            *(int64_t*)((char*)(call_4_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_4_1) + 0x68) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_4_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_4_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_4_1) + 0xa8) = 0;
            *(int64_t*)((char*)(call_4_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_4_1) + 0xc8) = 0;
            *(int64_t*)((char*)(call_4_1) + 0xd0) = 0;
            *(int64_t*)((char*)(call_4_1) + 0xd8) = 0;
            gettimeofday@plt(sp, 0);
            auto v4_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_8) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
            *(int64_t*)((char*)(x23) + 0xa18) = call_4_1;
            *(int32_t*)((char*)(call_4_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v4_3) >> 4))) + (((int32_t)(local_0)) * 1000))));
            *(int64_t*)(&g_data_0x2599a10) = call_4_1;
            x8 = (int64_t)(*(int64_t*)((char*)(call_4_1) + 0x40));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x130));
            x20 = (int64_t)(call_4_1);
            if (x8 != 0) {
                loc_14eb7e4:
                x9 = (int64_t)((x8 - 1));
                x10 = (int64_t)(((x8 - 1) & x8));
                x11 = (int64_t)(((int32_t)x11));
                if ((x9 & x8) != 0) {
                    x12 = (int64_t)(x11);
                    if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14eb810;
                    x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                    goto loc_14eb810;
                }
                x12 = (int64_t)((x9 & x11));
                loc_14eb810:
                x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + (x12 << 3)));
                if (x13 != 0) {
                    x21 = (int64_t)(*(int64_t*)(x13));
                    if (x21 == 0) goto loc_14eb9e0;
                    loc_14eb824: // loop header
                    x13 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x13 == x11) {
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x10))) != ((int32_t)x11)) goto loc_14eb85c;
                        goto loc_14eb9e0;
                    }
                    if (x10 != 0) {
                        if ((uint64_t)(x13) < (uint64_t)(x8)) goto loc_14eb86c;
                        if ((x13 - (((uint64_t)(x13) / (uint64_t)(x8)) * x8)) != x12) goto loc_14eb874;
                        loc_14eb85c: // loop header
                        x21 = (int64_t)(*(int64_t*)(x21));
                        if (x21 != 0) goto loc_14eb824;
                        goto loc_14eb9e0;
                    }
                    x13 = (int64_t)((x13 & x9));
                    loc_14eb86c:
                    if (x13 == x12) goto loc_14eb85c;
                }
            }
            loc_14eb874:
            x21 = 0;
            if (x20 == 0) {
                loc_14eb87c: // loop header
                auto call_22_1 = operator_new@plt(224);
                *(int32_t*)((char*)(call_22_1) + 0x58) = 0x3f800000;
                *(int64_t*)((char*)(call_22_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_22_1) + 0x98) = 0;
                *(int64_t*)((char*)(call_22_1) + 0xb0) = 0;
                *(int64_t*)((char*)(call_22_1) + 0xb8) = 0;
                *(__int128*)((char*)(call_22_1) + 0x48) = 0.0;
                *(__int128*)((char*)(call_22_1) + 0x38) = 0.0;
                *(__int128*)((char*)(call_22_1) + 0x10) = 0.0;
                *(__int128*)((char*)(call_22_1) + 0x20) = 0.0;
                *(__int128*)(call_22_1) = 0.0;
                *(__int128*)((char*)(call_22_1) + 0x70) = 0.0;
                *(int64_t*)((char*)(call_22_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_22_1) + 0x68) = 0;
                *(int64_t*)((char*)(call_22_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_22_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_22_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_22_1) + 0xa8) = 0;
                *(int64_t*)((char*)(call_22_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_22_1) + 0xc8) = 0;
                *(int64_t*)((char*)(call_22_1) + 0xd0) = 0;
                *(int64_t*)((char*)(call_22_1) + 0xd8) = 0;
                gettimeofday@plt(sp, 0);
                auto v22_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_8) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                *(int64_t*)((char*)(x23) + 0xa18) = call_22_1;
                *(int32_t*)((char*)(call_22_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v22_3) >> 4))) + (((int32_t)(local_0)) * 1000))));
                *(int64_t*)(&g_data_0x2599a10) = call_22_1;
                x20 = (int64_t)(call_22_1);
                if (x21 == 0) goto loc_14eb9e8;
                loc_14eb91c: // loop header
                if (x20 == 0) {
                    auto call_24_1 = operator_new@plt(224);
                    *(int32_t*)((char*)(call_24_1) + 0x58) = 0x3f800000;
                    *(int64_t*)((char*)(call_24_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_24_1) + 0x98) = 0;
                    *(int64_t*)((char*)(call_24_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_24_1) + 0xb8) = 0;
                    *(__int128*)((char*)(call_24_1) + 0x48) = 0.0;
                    *(__int128*)((char*)(call_24_1) + 0x38) = 0.0;
                    *(__int128*)((char*)(call_24_1) + 0x10) = 0.0;
                    *(__int128*)((char*)(call_24_1) + 0x20) = 0.0;
                    *(__int128*)(call_24_1) = 0.0;
                    *(__int128*)((char*)(call_24_1) + 0x70) = 0.0;
                    *(int64_t*)((char*)(call_24_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_24_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_24_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_24_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_24_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_24_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_24_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_24_1) + 0xc8) = 0;
                    *(int64_t*)((char*)(call_24_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_24_1) + 0xd8) = 0;
                    gettimeofday@plt(sp, 0);
                    auto v24_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_8) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                    *(int64_t*)((char*)(x23) + 0xa18) = call_24_1;
                    *(int32_t*)((char*)(call_24_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v24_3) >> 4))) + (((int32_t)(local_0)) * 1000))));
                    *(int64_t*)(&g_data_0x2599a10) = call_24_1;
                    x20 = (int64_t)(call_24_1);
                }
                sub_14f7860((x20 + 56), x21, /* sret_x8= */ sp);
                local_0 = 0;
                x0 = (int64_t)(local_0);
                if (x0 == 0) goto loc_14eb9e8;
                operator_delete@plt(x0);
                goto loc_14eb9e8;
            }
            loc_14eb9e4:
            if (x21 != 0) goto loc_14eb91c;
        }
        loc_14eb9e8:
        local_0 = 0;
        sub_14ebf20(arg0, sp);
        auto call_29_2 = sub_14d8788();
        sub_14d89ec(call_29_2, 0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
        x21 = (int64_t)(g_data_0x1c48058);
        if (x20 == 0) {
            auto call_30_1 = operator_new@plt(224);
            *(int32_t*)((char*)(call_30_1) + 0x58) = 0x3f800000;
            *(int64_t*)((char*)(call_30_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x98) = 0;
            *(int64_t*)((char*)(call_30_1) + 0xb0) = 0;
            *(int64_t*)((char*)(call_30_1) + 0xb8) = 0;
            *(__int128*)((char*)(call_30_1) + 0x48) = 0.0;
            *(__int128*)((char*)(call_30_1) + 0x38) = 0.0;
            *(__int128*)((char*)(call_30_1) + 0x10) = 0.0;
            *(__int128*)((char*)(call_30_1) + 0x20) = 0.0;
            *(__int128*)(call_30_1) = 0.0;
            *(__int128*)((char*)(call_30_1) + 0x70) = 0.0;
            *(int64_t*)((char*)(call_30_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_30_1) + 0x68) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_30_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_30_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_30_1) + 0xa8) = 0;
            *(int64_t*)((char*)(call_30_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_30_1) + 0xc8) = 0;
            *(int64_t*)((char*)(call_30_1) + 0xd0) = 0;
            *(int64_t*)((char*)(call_30_1) + 0xd8) = 0;
            gettimeofday@plt(sp, 0);
            auto v30_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_8) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
            *(int64_t*)((char*)(x23) + 0xa18) = call_30_1;
            *(int32_t*)((char*)(call_30_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v30_3) >> 4))) + (((int32_t)(local_0)) * 1000))));
            *(int64_t*)(&g_data_0x2599a10) = call_30_1;
            x20 = (int64_t)(call_30_1);
        }
        auto v31_1 = (*(int64_t*)((char*)((((((int32_t)(*(int32_t*)(arg0))) & 0x2000) == 0) ? (x20 + 24) : x20)) + 0x8) - *(int64_t*)((((((int32_t)(*(int32_t*)(arg0))) & 0x2000) == 0) ? (x20 + 24) : x20)));
        x8 = (int64_t)(*(int64_t*)((((((int32_t)(*(int32_t*)(arg0))) & 0x2000) == 0) ? (x20 + 24) : x20)));
        x9 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) & 0xffffdfff));
        if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)(((uint64_t)(v31_1) >> 3))))) {
            *(int64_t*)((char*)(x8) + (((uint64_t)(uint32_t)(((int32_t)x9))) << 3)) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x288) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        x23 = (int64_t)(&vtable_Sexy_Event1_Sexy_RtDbTable_const);
        x24 = (int64_t)(&vtable_Sexy_Event1_Sexy_RtDbTable_const);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x290));
        if (x25 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x298));
            if (x20 != x25) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x25 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x290));
                goto loc_14ebb2c;
            }
            x0 = (int64_t)(x25);
            loc_14ebb2c:
            *(int64_t*)((char*)(arg0) + 0x298) = x25;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x268) = x24;
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (x25 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
            if (x20 != x25) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x25 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
                goto loc_14ebb70;
            }
            x0 = (int64_t)(x25);
            loc_14ebb70:
            *(int64_t*)((char*)(arg0) + 0x278) = x25;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x248) = (x23 + 16);
        x23 = (int64_t)((x23 + 16));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        if (x24 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
            if (x20 != x24) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x24 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
                goto loc_14ebbb8;
            }
            x0 = (int64_t)(x24);
            loc_14ebbb8:
            *(int64_t*)((char*)(arg0) + 0x258) = x24;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x228) = x23;
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
        if (x24 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            if (x20 != x24) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x24 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
                goto loc_14ebbfc;
            }
            x0 = (int64_t)(x24);
            loc_14ebbfc:
            *(int64_t*)((char*)(arg0) + 0x238) = x24;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x208) = &vtable_Sexy_Event1_Sexy_RtId_const;
        x23 = (int64_t)(&vtable_Sexy_Event1_Sexy_RtId_const);
        x24 = (int64_t)(&vtable_Sexy_Event1_Sexy_RtId_const);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x25 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
            if (x20 != x25) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x25 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
                goto loc_14ebc4c;
            }
            x0 = (int64_t)(x25);
            loc_14ebc4c:
            *(int64_t*)((char*)(arg0) + 0x218) = x25;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x1e8) = x24;
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
        if (x25 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f8));
            if (x20 != x25) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x25 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
                goto loc_14ebc90;
            }
            x0 = (int64_t)(x25);
            loc_14ebc90:
            *(int64_t*)((char*)(arg0) + 0x1f8) = x25;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x1c8) = (x23 + 16);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        if (x24 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
            if (x20 != x24) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x24 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
                goto loc_14ebcd8;
            }
            x0 = (int64_t)(x24);
            loc_14ebcd8:
            *(int64_t*)((char*)(arg0) + 0x1d8) = x24;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (x20 != 0) {
            do {
                auto call_76_1 = sub_14d8788();
                sub_14d89ec(call_76_1, *(int32_t*)((char*)(x20) + 0x10));
                operator_delete@plt(x20);
                x20 = (int64_t)(*(int64_t*)(x20));
            } while (x20 != 0);
        }
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a0));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        sub_14f6d10((arg0 + 392), *(int64_t*)((char*)(arg0) + 0x190));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x180));
        }
        auto call_81_1 = sub_14d8788();
        sub_14d89ec(call_81_1, *(int32_t*)((char*)(arg0) + 0x160));
        *(int64_t*)((char*)(arg0) + 0x168) = x21;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x150));
        }
        auto call_83_1 = sub_14d8788();
        sub_14d89ec(call_83_1, *(int32_t*)((char*)(arg0) + 0x130));
        *(int64_t*)((char*)(arg0) + 0x138) = x21;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        if (x23 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
            if (x20 != x23) {
                loc_14ebd78: // loop header
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
                if (x23 != x20) goto loc_14ebd78;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                goto loc_14ebd98;
            }
            x0 = (int64_t)(x23);
            loc_14ebd98:
            *(int64_t*)((char*)(arg0) + 0x118) = x23;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x100) = x0;
            auto call_90_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_90_1);
        }
        *(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = *(int64_t*)((arg0 + 0xc0));
        *(int64_t*)((char*)(*(int64_t*)((arg0 + 0xc0))) + 0x8) = *(int64_t*)((char*)(arg0) + 0xc8);
        *(int64_t*)((arg0 + 0xc0)) = (arg0 + 0xc0);
        *(int64_t*)((char*)(arg0) + 0xc8) = (arg0 + 0xc0);
        *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x90)) = *(int64_t*)((arg0 + 0x88));
        *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x88))) + 0x8) = *(int64_t*)((char*)(arg0) + 0x90);
        *(int64_t*)((arg0 + 0x88)) = (arg0 + 0x88);
        *(int64_t*)((char*)(arg0) + 0x90) = (arg0 + 0x88);
        *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x58)) = *(int64_t*)((arg0 + 0x50));
        *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x50))) + 0x8) = *(int64_t*)((char*)(arg0) + 0x58);
        *(int64_t*)((arg0 + 0x50)) = (arg0 + 0x50);
        *(int64_t*)((char*)(arg0) + 0x58) = (arg0 + 0x50);
        *(int64_t*)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x8)) = *(int64_t*)((arg0 + 0x18));
        *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x18))) + 0x8) = *(int64_t*)((char*)((arg0 + 0x18)) + 0x8);
        *(int64_t*)((arg0 + 0x18)) = (arg0 + 0x18);
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = (arg0 + 0x18);
        return x0;
        loc_14eb9e0:
        if (x20 == 0) goto loc_14eb87c;
        goto loc_14eb9e4;
        // 0x14eb6e4..0x14ebf20: 527 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 99 basic blocks (3 unwind)
    }

    // helper @ 0x1640944 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_164f92c(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x1640944..0x164094c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1642488 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1642488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_164fa1c(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x1642488..0x1642490: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1643b40 (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1643b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x70) = x0;
            auto call_3_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) != 0) goto loc_1643bac;
            loc_1643b80: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) != 0) goto loc_1643bbc;
            loc_1643b88: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_1643bcc;
            loc_1643b90: // loop header
            return x0;
        }
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) goto loc_1643b80;
        loc_1643bac:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) goto loc_1643b88;
        loc_1643bbc:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x30));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_1643b90;
        loc_1643bcc:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x1643b40..0x1643bdc: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1643bdc (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1643bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_164fa90(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x1643bdc..0x1643be4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1643be4 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1643be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x1643be4..0x1643bfc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1645678 (196 bytes, 49 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1645678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        sub_14d5a1c("%s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x180));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) {
                loc_1645728:
                return 0;
            }
            goto loc_16456c8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x188) == 0) {
            loc_16456c8:
            x20 = (int64_t)((arg0 + 384));
            if (x20 != arg1) {
                auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)), v5_1);
                x8 = (int64_t)(*(uint8_t*)(x20));
            }
            if ((((int32_t)x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1645728;
                goto loc_1645714;
            }
            if (*(int64_t*)((char*)(arg0) + 0x188) == 0) {
                loc_1645714:
                sub_5afa28(x20, "Unknown error", 13);
            }
        }
        goto loc_1645728;
        // 0x1645678..0x164573c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x164f92c (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164f92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_164f92c(arg0, *(int64_t*)(arg1));
            sub_164f92c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x164f92c..0x164f978: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x164fa90 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164fa90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_164fa90(arg0, *(int64_t*)(arg1));
            sub_164fa90(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_3 = sub_14d8788();
            sub_14d89ec(call_1_3, *(int32_t*)((char*)(arg1) + 0x20));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x164fa90..0x164faec: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24e05b0) ---
    //   [0] 0x1643bfc  own implementation (rendered above); introduced by Sexy::ResourceManager; deleting destructor (calls operator delete)
    //   [1] 0x164449c  own implementation (rendered above); introduced by Sexy::ResourceManager; deleting destructor (calls operator delete)
    //   [2] 0x164e400  own implementation (rendered above); introduced by Sexy::ResourceManager; deleting destructor (calls operator delete)
};
