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
    // helper @ 0x14d9e14 (364 bytes, 91 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int32_t*)(arg0));
            if (((int32_t)(x8)) != 0) goto loc_14d9ea8;
            goto loc_14d9f44;
        }
        auto call_3_1 = operator_new@plt(160);
        *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
        *(int64_t*)((call_3_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x30) = (call_3_1 + 48);
        *(int64_t*)((char*)(call_3_1) + 0x38) = (call_3_1 + 48);
        *(int64_t*)((char*)(call_3_1) + 0x68) = (call_3_1 + 104);
        *(int64_t*)((char*)(call_3_1) + 0x70) = (call_3_1 + 104);
        *(int64_t*)((char*)(x22) + 0x8d0) = call_3_1;
        *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x80) = 0;
        *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
        *(int64_t*)(&g_data_0x25998c8) = call_3_1;
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int32_t*)(arg0));
        x20 = (int64_t)(call_3_1);
        if (((int32_t)(x8)) != 0) {
            loc_14d9ea8:
            auto v4_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            *(int32_t*)((char*)(v4_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v4_1) + 0x30))) - 1)));
            x22 = (int64_t)(v4_1);
            if ((((int32_t)(*(int32_t*)((char*)(x22) + 0x30))) - 1) == 0) {
                x23 = (int64_t)((x22 + 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    x8 = (int64_t)((x23 + 4));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                }
                auto call_8_1 = sub_14dec5c(x20, sp);
                x0 = (int64_t)(call_8_1);
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    x8 = (int64_t)((x23 + 4));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                }
                *(int32_t*)(x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    *(uint8_t*)(x23) = 0;
                } else {
                    *(int64_t*)((char*)(x22) + 0x20) = 0;
                }
                *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = *(int64_t*)(x22);
                *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8) = *(int64_t*)((char*)(x22) + 0x8);
                *(int64_t*)(x22) = (x20 + 48);
                *(int64_t*)((char*)(x22) + 0x8) = x22;
                *(int64_t*)((char*)(x22) + 0x8) = *(int64_t*)((char*)(x20) + 0x38);
                *(int64_t*)((char*)(x20) + 0x38) = x22;
                *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = x22;
            }
        }
        loc_14d9f44:
        *(int64_t*)((char*)(arg0) + 0x8) = g_data_0x1c48058;
        return x0;
        // 0x14d9e14..0x14d9f80: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14d9fb0 (188 bytes, 47 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        x19 = (int64_t)(arg0);
        if (x8 != 0) {
            auto call_1_1 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, (((uint64_t)(x8) >> 49) & 0x3fff));
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee3c4(x0, sp);
                x19 = (int64_t)(call_2_1);
                x20 = (int64_t)((x1 & 0xffffffff));
                goto loc_14da010;
            }
        }
        x19 = 0;
        x20 = 0;
        loc_14da010:
        RtWeakPtr_AssignRaw_0x14d8b08(sp, 0);
        return x19;
        // 0x14d9fb0..0x14da06c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14da06c (1752 bytes, 438 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14da06c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x20) != 0) {
            if ((x24 & (1ULL << 63)) != 0) goto loc_14da120;
            x3 = (int64_t)((((uint64_t)(x24) >> 49) & 0x3fff));
            x8 = -1;
            if ((((int32_t)x2) & 1) == 0) goto loc_14da164;
            if (((int32_t)x3) != ((int32_t)x8)) goto loc_14da178;
            auto v4_1 = (((int32_t)(((uint64_t)(x24) >> ((((uint64_t)((x24 & 0x1000000000000)) >> 45) | 16) & 63)))) & ((int32_t)((((x24 & 0x1000000000000) != 0) ? 0xffffff : (~0)))));
            sub_14d5764("RTID(:%d.%d)", (((int32_t)((((x24 & 0x1000000000000) == 0) ? 0xffff : 0xffffff))) & ((int32_t)x24)), v4_1, /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_14da2bc;
            *(uint16_t*)(arg1) = 0;
            goto loc_14da2c8;
        }
        auto call_6_1 = sub_5afa28(arg1, "RTID(0)", 7);
        x0 = (int64_t)(call_6_1);
        loc_14da6a8:
        return x0;
        loc_14da120:
        local_18 = (int64_t)(((int32_t)((((uint64_t)(x24) >> 31) & 0x7fffffff))));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x21 = (int64_t)((((uint64_t)(x24) >> 31) & 0x7fffffff));
        if (x0 != 0) {
            if (((int32_t)x21) == 0) goto loc_14da2a8;
            loc_14da138: // loop header
            auto v9_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            *(int32_t*)((char*)(v9_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v9_1) + 0x30))) + 1)));
            x8 = (int64_t)(v9_1);
            x9 = (int64_t)((v9_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da2b4;
            x8 = (int64_t)((x9 + 4));
            goto loc_14da360;
        }
        auto call_20_1 = operator_new@plt(160);
        *(int64_t*)((call_20_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x30) = (call_20_1 + 48);
        *(int64_t*)((char*)(call_20_1) + 0x38) = (call_20_1 + 48);
        *(int64_t*)(call_20_1) = (call_20_1 + 0x8);
        *(int64_t*)((char*)(call_20_1) + 0x68) = (call_20_1 + 104);
        *(int64_t*)((char*)(call_20_1) + 0x70) = (call_20_1 + 104);
        *(int64_t*)((char*)(call_20_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x8d0) = call_20_1;
        *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_20_1;
        x0 = (int64_t)(call_20_1);
        if (((int32_t)x21) != 0) goto loc_14da138;
        loc_14da2a8:
        if (x0 != 0) {
        } else {
            auto call_30_1 = operator_new@plt(160);
            *(int64_t*)((call_30_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x30) = (call_30_1 + 48);
            *(int64_t*)((char*)(call_30_1) + 0x38) = (call_30_1 + 48);
            *(int64_t*)((char*)(call_30_1) + 0x68) = (call_30_1 + 104);
            *(int64_t*)((char*)(call_30_1) + 0x70) = (call_30_1 + 104);
            *(int64_t*)(call_30_1) = (call_30_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_30_1;
            *(int64_t*)((char*)(call_30_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x18) = 0;
            *(int64_t*)((char*)(x22) + 0x8d0) = call_30_1;
            *(int64_t*)((char*)(call_30_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x80) = 0;
            x0 = (int64_t)(call_30_1);
        }
        x8 = (int64_t)((x8 + 88));
        loc_14da360:
        local_0 = (int64_t)(((int32_t)((((int32_t)x24) & 0x7fffffff))));
        x24 = (int64_t)((((int32_t)x24) & 0x7fffffff));
        if (x0 != 0) {
            if (((int32_t)x24) == 0) goto loc_14da470;
            loc_14da374: // loop header
            auto v34_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x24) - 1))))) << 3));
            *(int32_t*)((char*)(v34_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v34_1) + 0x30))) + 1)));
            x8 = (int64_t)(v34_1);
            x9 = (int64_t)((v34_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da4d4;
            if (x0 != 0) goto loc_14da4e0;
            loc_14da3a4: // loop header
            auto call_36_1 = operator_new@plt(160);
            *(int64_t*)((call_36_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x30) = (call_36_1 + 48);
            *(int64_t*)((char*)(call_36_1) + 0x38) = (call_36_1 + 48);
            *(int64_t*)(call_36_1) = (call_36_1 + 0x8);
            *(int64_t*)((char*)(call_36_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x68) = (call_36_1 + 104);
            *(int64_t*)((char*)(call_36_1) + 0x70) = (call_36_1 + 104);
            *(int64_t*)((char*)(call_36_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x18) = 0;
            *(int64_t*)((char*)(x22) + 0x8d0) = call_36_1;
            *(int64_t*)((char*)(call_36_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_36_1;
            x0 = (int64_t)(call_36_1);
            if (((int32_t)x24) != 0) goto loc_14da4e4;
            loc_14da3f0: // loop header
            x20 = (int64_t)(g_data_0x1c48058);
            if (x0 == 0) goto loc_14da518;
            loc_14da3fc: // loop header
            x24 = (int64_t)(&local_30);
            if (((int32_t)x21) == 0) goto loc_14da568;
            loc_14da404: // loop header
            auto v39_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            x8 = (int64_t)(v39_1);
            x9 = (int64_t)((v39_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da508;
            goto loc_14da570;
        }
        auto call_41_1 = operator_new@plt(160);
        *(int64_t*)((call_41_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x30) = (call_41_1 + 48);
        *(int64_t*)((char*)(call_41_1) + 0x38) = (call_41_1 + 48);
        *(int64_t*)(call_41_1) = (call_41_1 + 0x8);
        *(int64_t*)((char*)(call_41_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x68) = (call_41_1 + 104);
        *(int64_t*)((char*)(call_41_1) + 0x70) = (call_41_1 + 104);
        *(int64_t*)((char*)(call_41_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x8d0) = call_41_1;
        *(int64_t*)((char*)(call_41_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_41_1;
        x0 = (int64_t)(call_41_1);
        if (((int32_t)x24) != 0) goto loc_14da374;
        loc_14da470:
        x20 = (int64_t)(g_data_0x1c48058);
        if (x0 == 0) {
            auto call_43_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_43_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x18) = 0;
            *(int64_t*)((call_43_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x30) = (call_43_1 + 48);
            *(int64_t*)((char*)(call_43_1) + 0x38) = (call_43_1 + 48);
            *(int64_t*)((char*)(call_43_1) + 0x68) = (call_43_1 + 104);
            *(int64_t*)((char*)(call_43_1) + 0x70) = (call_43_1 + 104);
            *(int64_t*)((char*)(x22) + 0x8d0) = call_43_1;
            *(int64_t*)((char*)(call_43_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_43_1;
            *(int64_t*)(call_43_1) = (call_43_1 + 0x8);
            x0 = (int64_t)(call_43_1);
            x24 = (int64_t)(&local_30);
            if (((int32_t)x21) != 0) goto loc_14da404;
            goto loc_14da568;
        }
        loc_14da4d8:
        if (x0 == 0) goto loc_14da3a4;
        loc_14da4e0:
        if (((int32_t)x24) == 0) goto loc_14da3f0;
        loc_14da4e4:
        auto v48_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x24) - 1))))) << 3));
        x8 = (int64_t)(v48_1);
        x9 = (int64_t)((v48_1 + 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) == 0) {
            x20 = (int64_t)((x9 + 4));
            if (x0 != 0) goto loc_14da3fc;
            goto loc_14da518;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        if (x0 != 0) goto loc_14da3fc;
        loc_14da518:
        auto call_53_1 = operator_new@plt(160);
        *(int64_t*)((char*)(call_53_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x18) = 0;
        *(int64_t*)((call_53_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x30) = (call_53_1 + 48);
        *(int64_t*)((char*)(call_53_1) + 0x38) = (call_53_1 + 48);
        *(int64_t*)((char*)(call_53_1) + 0x68) = (call_53_1 + 104);
        *(int64_t*)((char*)(call_53_1) + 0x70) = (call_53_1 + 104);
        *(int64_t*)((char*)(x22) + 0x8d0) = call_53_1;
        *(int64_t*)((char*)(call_53_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x80) = 0;
        *(int64_t*)(call_53_1) = (call_53_1 + 0x8);
        *(int64_t*)(&g_data_0x25998c8) = call_53_1;
        x0 = (int64_t)(call_53_1);
        x24 = (int64_t)(&local_30);
        if (((int32_t)x21) != 0) goto loc_14da404;
        loc_14da568:
        loc_14da570:
        sub_14d5764("RTID(%ls@%ls)", x20, /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(arg1) = *(__int128*)(x24);
        sub_14d9e14(sp);
        auto call_58_3 = sub_14d9e14(&local_18);
        x0 = (int64_t)(call_58_3);
        goto loc_14da6a8;
        loc_14da164:
        if (((int32_t)x3) == ((int32_t)x8)) {
            x22 = (int64_t)(".");
        } else {
            auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetTable_0x14f31a4(call_15_1, (((uint64_t)(*(int64_t*)(arg0)) >> 49) & 0x3fff));
            auto call_15_3 = sub_14eca78();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
            x21 = (int64_t)(call_15_3);
            if (x8 == 0) {
                auto call_16_1 = operator_new@plt(160);
                *(int64_t*)((char*)(call_16_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                *(int64_t*)((call_16_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x30) = (call_16_1 + 48);
                *(int64_t*)((char*)(call_16_1) + 0x38) = (call_16_1 + 48);
                *(int64_t*)((char*)(call_16_1) + 0x68) = (call_16_1 + 104);
                *(int64_t*)((char*)(call_16_1) + 0x70) = (call_16_1 + 104);
                *(int64_t*)((char*)(x22) + 0x8d0) = call_16_1;
                *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x80) = 0;
                *(int64_t*)(call_16_1) = (call_16_1 + 0x8);
                *(int64_t*)(&g_data_0x25998c8) = call_16_1;
                x8 = (int64_t)(call_16_1);
            }
            x9 = (int64_t)(*(int32_t*)(x21));
            if (((int32_t)(x9)) != 0) {
                auto v18_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) - 1))))) << 3));
                x8 = (int64_t)(v18_1);
                x9 = (int64_t)((v18_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da5d0;
                x22 = (int64_t)((x9 + 4));
                goto loc_14da5d4;
            }
            x22 = (int64_t)(g_data_0x1c48058);
        }
        loc_14da5d4:
        auto call_60_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_60_2 = sub_14d9fb0(call_60_1, arg0);
        local_0 = 0;
        local_10 = 0;
        auto call_60_3 = wcslen@plt(x22);
        sub_5b5b84(sp, x22, call_60_3);
        sub_14cfd64(sp, /* sret_x8= */ &local_18);
        sub_14d5764("RTID(%d.%d.%08x@%s)", ((uint64_t)(call_60_2) >> 32), ((int32_t)(call_60_2)), ((int32_t)(x1)), ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_63_1 = sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = local_40;
        *(__int128*)(arg1) = *(__int128*)(&local_30);
        local_30 = 0;
        local_40 = 0;
        x0 = (int64_t)(call_63_1);
        if (((local_18) & 1) != 0) {
            auto call_64_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_64_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_66_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_66_1);
        }
        goto loc_14da6a8;
        loc_14da178:
        auto v13_1 = (((int32_t)(((uint64_t)(x24) >> ((((uint64_t)((x24 & 0x1000000000000)) >> 45) | 16) & 63)))) & ((int32_t)((((x24 & 0x1000000000000) != 0) ? 0xffffff : (~0)))));
        sub_14d5764("RTID(:%d.%d@%d)", (((int32_t)((((x24 & 0x1000000000000) == 0) ? 0xffff : 0xffffff))) & ((int32_t)x24)), v13_1, /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_27_1 = sub_5c4644(arg1, 0);
        x0 = (int64_t)(call_27_1);
        loc_14da2f0:
        *(int64_t*)((char*)(arg1) + 0x10) = local_40;
        *(__int128*)(arg1) = *(__int128*)(&local_30);
        goto loc_14da6a8;
        loc_14da2b4:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14da360;
        loc_14da2bc:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        loc_14da2c8:
        auto call_25_1 = sub_5c4644(arg1, 0);
        x0 = (int64_t)(call_25_1);
        goto loc_14da2f0;
        loc_14da4d4:
        goto loc_14da4d8;
        loc_14da508:
        goto loc_14da570;
        loc_14da5d0:
        x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14da5d4;
        // 0x14da06c..0x14da744: 438 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 78 basic blocks (4 unwind)
    }

    // helper @ 0x14e28ac (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e28ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = pthread_mutex_destroy@plt();
        return call_0_1;
        // 0x14e28ac..0x14e28c4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x14e9910 (356 bytes, 89 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e9910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_14 = 0, local_8 = 0;
        auto v0_1 = (((int32_t)(((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3))) + ((int32_t)(arg1)));
        local_14 = (int64_t)(((int32_t)(((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3))));
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)((arg0 + 0x18));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x8));
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3)) < (uint64_t)(x9)) {
            sub_5c29b4(arg0, (x9 - x24));
        } else {
            if ((nzcv & 6u) == 2u) {
                x25 = (int64_t)((x8 + (x9 << 3)));
                if (x25 != x22) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x25 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x20) = x25;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int32_t*)(x8) = ((int32_t)x24);
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
        } else {
            sub_14f7458(arg0, &local_14);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x58));
        x22 = (int64_t)((arg2 + 80));
        if (x21 != x22) {
            x24 = 0;
            x25 = 0xaaaaaaab;
            do {
                sub_14d9108(&local_8, *(int32_t*)(arg2), (((int32_t)(((uint64_t)((x21 - *(int64_t*)((char*)(arg2) + 0x8))) >> 4))) * ((int32_t)x25)), *(int32_t*)((char*)(x21) + 0x18));
                sub_14d91c8((*(int64_t*)(arg0) + (((uint32_t)(((int32_t)((((int32_t)x24) + ((int32_t)(local_14))))))) << 3)), &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (x21 != x22);
        }
        x0 = (int64_t)(local_14);
        return x0;
        // 0x14e9910..0x14e9a74: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14eae84 (504 bytes, 126 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eae84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int32_t*)(arg1));
        if (x21 != 0) {
            x8 = (int64_t)((x21 - 1));
            x9 = (int64_t)(((x21 - 1) & x21));
            if ((x8 & x21) == 0) goto loc_14eaed0;
            x23 = (int64_t)(x22);
            if ((uint64_t)(x21) > (uint64_t)(x23)) goto loc_14eaed4;
            x23 = (int64_t)((x22 - (((uint64_t)(x22) / (uint64_t)(x21)) * x21)));
            goto loc_14eaed4;
        }
        loc_14eaf34:
        auto call_17_1 = operator_new@plt(24);
        *(int32_t*)((char*)(call_17_1) + 0x10) = ((int32_t)x22);
        *(int32_t*)((char*)(call_17_1) + 0x14) = 0;
        *(int64_t*)(call_17_1) = 0;
        *(int64_t*)((char*)(call_17_1) + 0x8) = x22;
        x20 = (int64_t)(call_17_1);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        s1 = (float)(((float)((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 1)))));
        if (x21 != 0) {
            nzcv = arm64_fcmp_nzcv((s0 * ((float)((uint64_t)(x21)))), s1); // 0x14eaf64
            if ((s0 * ((float)((uint64_t)(x21)))) >= s1) goto loc_14eafd8;
        }
        x8 = (int64_t)((x21 << 1));
        if ((uint64_t)(x21) >= (uint64_t)(3)) {
            x9 = (int64_t)((((x21 - 1) & x21) != 0));
        } else {
            x9 = 1;
        }
        auto v22_1 = (((uint64_t)((x9 | x8)) < (uint64_t)(((uint64_t)ceilf((s1 / s0))))) ? ((uint64_t)ceilf((s1 / s0))) : (x9 | x8));
        sub_14f759c(arg0, v22_1, (s1 / s0));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 1));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((x8 & x21) != 0) {
            if ((uint64_t)(x21) <= (uint64_t)(x22)) goto loc_14eafd0;
            x23 = (int64_t)(x22);
            goto loc_14eafd8;
        }
        x23 = (int64_t)((x8 & x22));
        loc_14eafd8:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x23 << 3)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            *(int64_t*)(x20) = *(int64_t*)(x8);
        } else {
            *(int64_t*)(x20) = *(int64_t*)((arg0 + 0x10));
            *(int64_t*)((arg0 + 0x10)) = x20;
            *(int64_t*)((char*)(x9) + (x23 << 3)) = (arg0 + 0x10);
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 == 0) goto loc_14eb040;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x9 = (int64_t)((x21 - 1));
            if ((x9 & x21) != 0) {
                if ((uint64_t)(x8) < (uint64_t)(x21)) goto loc_14eb034;
                x8 = (int64_t)((x8 - (((uint64_t)(x8) / (uint64_t)(x21)) * x21)));
                goto loc_14eb034;
            }
            x8 = (int64_t)((x8 & x9));
            loc_14eb034:
            x8 = (int64_t)((*(int64_t*)(arg0) + (x8 << 3)));
        }
        *(int64_t*)(x8) = x20;
        loc_14eb040:
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        x11 = (int64_t)((x20 + 16));
        loc_14eb050:
        return (x11 + 4);
        loc_14eaed0:
        x23 = (int64_t)((x8 & x22));
        loc_14eaed4:
        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x23 << 3)));
        if (x10 != 0) {
            loc_14eaee0: // loop header
            x10 = (int64_t)(*(int64_t*)(x10));
            if (x10 != 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                if (x11 != x22) {
                    if (x9 != 0) {
                        if ((uint64_t)(x11) < (uint64_t)(x21)) goto loc_14eaf18;
                        if ((x11 - (((uint64_t)(x11) / (uint64_t)(x21)) * x21)) == x23) goto loc_14eaf20;
                        goto loc_14eaf34;
                    }
                    x11 = (int64_t)((x11 & x8));
                    loc_14eaf18:
                    if (x11 != x23) goto loc_14eaf34;
                }
                loc_14eaf20:
                x11 = (int64_t)((x10 + 0x10));
                if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x22)) goto loc_14eaee0;
                goto loc_14eb050;
            }
        }
        goto loc_14eaf34;
        loc_14eafd0:
        x23 = (int64_t)((x22 - (((uint64_t)(x22) / (uint64_t)(x21)) * x21)));
        goto loc_14eafd8;
        // 0x14eae84..0x14eb07c: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0x14eb494 (72 bytes, 18 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x14eb5dc (108 bytes, 27 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x14eb648 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eb648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14f6d10(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x14eb648..0x14eb650: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14eb650 (124 bytes, 31 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x14eb6cc (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eb6cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)) = *(int64_t*)(arg0);
        *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)(arg0) = arg0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg0;
        return;
        // 0x14eb6cc..0x14eb6e4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14eb6e4 (2108 bytes, 527 instructions, role=helper_d1, classCallers=1)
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

    // helper @ 0x14ebf20 (1908 bytes, 477 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ebf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg1))));
        auto call_0_3 = sub_14d8788();
        sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg1))));
        x19 = (int64_t)(*(int32_t*)(arg1));
        x21 = (int64_t)(arg1);
        if (((int32_t)(x19)) != 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d896c(call_1_1, ((int32_t)x19));
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_1_3 = wcslen@plt(call_1_2);
            sub_5b5b84(&local_8, call_1_2, call_1_3);
            auto call_1_5 = sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
            sub_14eca90(call_1_5, &local_20, /* sret_x8= */ &local_38);
            sub_14cf60c(&local_38, /* sret_x8= */ &local_50);
            auto call_1_8 = sub_14d8788();
            auto call_1_9 = sub_14d8934(call_1_8, ((((local_50) & 1) == 0) ? (&local_50 | 4) : x23));
            auto call_1_10 = sub_14d8788();
            sub_14d89c4(call_1_10, ((int32_t)(((int32_t)(call_1_9)))));
            auto call_1_12 = sub_14d8788();
            sub_14d896c(call_1_12, ((int32_t)(((int32_t)(call_1_9)))));
            x22 = (int64_t)(((int32_t)(call_1_9)));
            if (((int32_t)x19) != ((int32_t)(x22))) {
                auto call_2_1 = sub_14d8788();
                sub_14d89ec(call_2_1, ((int32_t)x19));
                auto call_2_3 = sub_14d8788();
                sub_14d89c4(call_2_3, ((int32_t)x22));
                auto call_2_5 = sub_14d8788();
                sub_14d896c(call_2_5, ((int32_t)x22));
                x19 = (int64_t)(((int32_t)x22));
            }
            auto call_3_1 = sub_14d8788();
            sub_14d89ec(call_3_1, ((int32_t)x22));
            if (((local_50) & 1) != 0) goto loc_14ec09c;
            if (((local_38) & 1) != 0) goto loc_14ec0ac;
            loc_14ec05c: // loop header
            if (((local_20) & 1) != 0) goto loc_14ec0bc;
            loc_14ec064: // loop header
            if (((local_8) & 1) != 0) {
                loc_14ec06c: // loop header
                operator_delete@plt(local_18);
            }
        }
        loc_14ec074: // loop header
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
        if (((int32_t)(x11)) != ((int32_t)x19)) {
            if (((int32_t)x11) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
                if (x22 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
                    if (x8 != 0) goto loc_14ec178;
                    goto loc_14ec20c;
                }
                auto call_17_1 = operator_new@plt(224);
                *(int32_t*)((char*)(call_17_1) + 0x58) = 0x3f800000;
                *(int64_t*)((char*)(call_17_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x98) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xb0) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xb8) = 0;
                *(__int128*)((char*)(call_17_1) + 0x48) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x38) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x10) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x20) = 0.0;
                *(__int128*)(call_17_1) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x70) = 0.0;
                *(int64_t*)((char*)(call_17_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0x68) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0xa8) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0xc8) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xd0) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xd8) = 0;
                gettimeofday@plt(&local_50, 0);
                auto v17_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                *(int64_t*)((char*)(x25) + 0xa18) = call_17_1;
                *(int32_t*)((char*)(call_17_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v17_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                *(int64_t*)(&g_data_0x2599a10) = call_17_1;
                x8 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x40));
                x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                x22 = (int64_t)(call_17_1);
                if (x8 != 0) {
                    loc_14ec178:
                    x9 = (int64_t)((x8 - 1));
                    x10 = (int64_t)(((x8 - 1) & x8));
                    x11 = (int64_t)(((int32_t)x11));
                    if ((x9 & x8) != 0) {
                        x12 = (int64_t)(x11);
                        if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14ec1a4;
                        x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                        goto loc_14ec1a4;
                    }
                    x12 = (int64_t)((x9 & x11));
                    loc_14ec1a4:
                    x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x38)) + (x12 << 3)));
                    if (x13 == 0) goto loc_14ec378;
                    x23 = (int64_t)(*(int64_t*)(x13));
                    if (x23 == 0) goto loc_14ec37c;
                    loc_14ec1b8: // loop header
                    x13 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x13 == x11) {
                        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x10))) != ((int32_t)x11)) goto loc_14ec200;
                        goto loc_14ec37c;
                    }
                    if (x10 != 0) {
                        if ((uint64_t)(x13) < (uint64_t)(x8)) goto loc_14ec1f8;
                        if ((x13 - (((uint64_t)(x13) / (uint64_t)(x8)) * x8)) == x12) goto loc_14ec200;
                        goto loc_14ec20c;
                    }
                    x13 = (int64_t)((x13 & x9));
                    loc_14ec1f8:
                    if (x13 == x12) {
                        loc_14ec200:
                        x23 = (int64_t)(*(int64_t*)(x23));
                        if (x23 != 0) goto loc_14ec1b8;
                        goto loc_14ec37c;
                    }
                }
                loc_14ec20c:
                x23 = 0;
                if (x22 == 0) {
                    loc_14ec214: // loop header
                    auto call_36_1 = operator_new@plt(224);
                    *(int32_t*)((char*)(call_36_1) + 0x58) = 0x3f800000;
                    *(int64_t*)((char*)(call_36_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x98) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xb8) = 0;
                    *(__int128*)((char*)(call_36_1) + 0x48) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x38) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x10) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x20) = 0.0;
                    *(__int128*)(call_36_1) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x70) = 0.0;
                    *(int64_t*)((char*)(call_36_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0xc8) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xd8) = 0;
                    gettimeofday@plt(&local_50, 0);
                    auto v36_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                    *(int64_t*)((char*)(x25) + 0xa18) = call_36_1;
                    *(int32_t*)((char*)(call_36_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v36_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                    *(int64_t*)(&g_data_0x2599a10) = call_36_1;
                    x22 = (int64_t)(call_36_1);
                    if (x23 == 0) goto loc_14ec384;
                    loc_14ec2b4: // loop header
                    if (x22 == 0) {
                        auto call_38_1 = operator_new@plt(224);
                        *(int32_t*)((char*)(call_38_1) + 0x58) = 0x3f800000;
                        *(int64_t*)((char*)(call_38_1) + 0x90) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0x98) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xb0) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xb8) = 0;
                        *(__int128*)((char*)(call_38_1) + 0x48) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x38) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x10) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x20) = 0.0;
                        *(__int128*)(call_38_1) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x70) = 0.0;
                        *(int64_t*)((char*)(call_38_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0x68) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0x88) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0xa8) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0xc8) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xd0) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xd8) = 0;
                        gettimeofday@plt(&local_50, 0);
                        auto v38_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                        *(int64_t*)((char*)(x25) + 0xa18) = call_38_1;
                        *(int32_t*)((char*)(call_38_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v38_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                        *(int64_t*)(&g_data_0x2599a10) = call_38_1;
                        x22 = (int64_t)(call_38_1);
                    }
                    sub_14f7860((x22 + 56), x23, /* sret_x8= */ &local_50);
                    local_50 = 0;
                    x0 = (int64_t)(local_50);
                    if (x0 == 0) goto loc_14ec384;
                    operator_delete@plt(x0);
                    goto loc_14ec384;
                }
                loc_14ec380:
                if (x23 != 0) goto loc_14ec2b4;
            }
            loc_14ec384:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) != ((int32_t)x19)) {
                auto call_45_1 = sub_14d8788();
                sub_14d89ec(call_45_1, *(int32_t*)((char*)(arg0) + 0x160));
                *(int32_t*)((char*)(arg0) + 0x160) = ((int32_t)x19);
                auto call_45_3 = sub_14d8788();
                sub_14d89c4(call_45_3, *(int32_t*)((char*)(arg0) + 0x160));
                auto call_45_5 = sub_14d8788();
                auto call_45_6 = sub_14d896c(call_45_5, *(int32_t*)((char*)(arg0) + 0x160));
                *(int64_t*)((char*)(arg0) + 0x168) = call_45_6;
            }
            auto call_46_1 = sub_14d8788();
            auto call_46_2 = sub_14d896c(call_46_1, *(int32_t*)(arg1));
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_46_3 = wcslen@plt(call_46_2);
            sub_5b5b84(&local_8, call_46_2, call_46_3);
            auto call_46_5 = sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
            sub_14ecde0(call_46_5, &local_20, /* sret_x8= */ &local_38);
            sub_14cf60c(&local_38, /* sret_x8= */ &local_50);
            x21 = (int64_t)((arg0 + 368));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170))) & 1) == 0) {
                *(int32_t*)((char*)(x21) + 0x4) = 0;
                *(uint8_t*)(x21) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x180)) = 0;
                *(int64_t*)((char*)(arg0) + 0x178) = 0;
            }
            sub_5b5f6c(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_60;
            *(__int128*)(x21) = *(__int128*)(&local_50);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            if (((local_38) & 1) == 0) {
                if (((local_20) & 1) != 0) goto loc_14ec490;
                loc_14ec46c: // loop header
                if (((local_8) & 1) != 0) goto loc_14ec4a0;
                loc_14ec474: // loop header
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                if (((int32_t)(x8)) != 0) goto loc_14ec4b0;
                goto loc_14ec574;
            }
            operator_delete@plt(local_48);
            if (((local_20) & 1) == 0) goto loc_14ec46c;
            loc_14ec490:
            operator_delete@plt(local_30);
            if (((local_8) & 1) == 0) goto loc_14ec474;
            loc_14ec4a0:
            operator_delete@plt(local_18);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
            if (((int32_t)(x8)) != 0) {
                loc_14ec4b0:
                x21 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
                x22 = (int64_t)(*(int32_t*)(arg0));
                if (x21 == 0) {
                    auto call_58_1 = operator_new@plt(224);
                    *(int32_t*)((char*)(call_58_1) + 0x58) = 0x3f800000;
                    *(int64_t*)((char*)(call_58_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0x98) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xb8) = 0;
                    *(__int128*)((char*)(call_58_1) + 0x48) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x38) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x10) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x20) = 0.0;
                    *(__int128*)(call_58_1) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x70) = 0.0;
                    *(int64_t*)((char*)(call_58_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0xc8) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xd8) = 0;
                    gettimeofday@plt(&local_50, 0);
                    auto v58_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                    *(int64_t*)((char*)(x23) + 0xa18) = call_58_1;
                    *(int32_t*)((char*)(call_58_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v58_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                    *(int64_t*)(&g_data_0x2599a10) = call_58_1;
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                    x21 = (int64_t)(call_58_1);
                }
                local_50 = (int64_t)(((int32_t)x8));
                auto call_59_1 = sub_14eae84((x21 + 56), &local_50);
                *(int32_t*)(call_59_1) = ((int32_t)x22);
            }
        }
        loc_14ec574:
        auto call_60_1 = sub_14d8788();
        auto call_60_2 = sub_14d89ec(call_60_1, ((int32_t)x19));
        x0 = (int64_t)(call_60_2);
        return x0;
        loc_14ec09c:
        operator_delete@plt(local_60);
        if (((local_38) & 1) == 0) goto loc_14ec05c;
        loc_14ec0ac:
        operator_delete@plt(local_48);
        if (((local_20) & 1) == 0) goto loc_14ec064;
        loc_14ec0bc:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_14ec06c;
        goto loc_14ec074;
        loc_14ec378:
        x23 = 0;
        loc_14ec37c:
        if (x22 == 0) goto loc_14ec214;
        goto loc_14ec380;
        // 0x14ebf20..0x14ec694: 477 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 90 basic blocks (12 unwind)
    }

    // helper @ 0x14eca78 (24 bytes, 6 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) == 0) ? (arg0 + 304) : (arg0 + 352));
        // 0x14eca78..0x14eca90: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14eca90 (848 bytes, 212 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(arg1);
        if (v0_1 != 0) {
            sub_14d4ea4(arg1, 1, /* sret_x8= */ &local_18);
            sub_14d4994(arg1, 1, /* sret_x8= */ sp);
            auto call_1_3 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_1_3) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_1_3);
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x10) = 0;
            *(int64_t*)(call_1_3) = 0;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x8 = (int64_t)((&local_30 | 1));
            x9 = (int64_t)(local_40);
            x10 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x11 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
            x12 = (int64_t)(local_30);
            if (x10 == 0) goto loc_14ecca8;
            x9 = (int64_t)(x11);
            if ((uint64_t)(x10) >= (uint64_t)(8)) {
                x9 = (int64_t)((x11 + (x10 & 0xfffffffffffffff8)));
                x12 = (int64_t)((x10 & 0xfffffffffffffff8));
                x13 = (int64_t)((x11 + 3));
                x14 = 47;
                x15 = (int64_t)((x10 & 0xfffffffffffffff8));
                d0 = (double)(simd_splat_imm(0x5c5c5c5c5c5c5c5c));
                do {
                    d1 = (double)(simd_cmeq_8b(*(double*)((char*)(x13) - 0x3), d0)); // 0x14ecbfc
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 0)))) & 1) != 0) goto loc_14ecba0;
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 1)))) & 1) != 0) goto loc_14ecbac;
                    loc_14ecc10:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 2)))) & 1) != 0) goto loc_14ecbb8;
                    loc_14ecc18:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 3)))) & 1) != 0) goto loc_14ecbc4;
                    loc_14ecc20:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 4)))) & 1) != 0) goto loc_14ecbd0;
                    loc_14ecc28:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 5)))) & 1) != 0) goto loc_14ecbdc;
                    loc_14ecc30:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 6)))) & 1) != 0) goto loc_14ecbe8;
                    loc_14ecc38:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 7)))) & 1) != 0) {
                        loc_14ecc40:
                        *(uint8_t*)((char*)(x13) + 0x4) = ((int32_t)x14);
                    }
                    loc_14ecc44:
                    x13 = (int64_t)((x13 + 8));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                if (x10 == x12) goto loc_14ecc7c;
            }
            x10 = (int64_t)((x11 + x10));
            x11 = 47;
            do {
                if (((int32_t)(*(uint8_t*)(x9))) == 92) {
                    *(uint8_t*)(x9) = ((int32_t)x11);
                }
                x9 = (int64_t)((x9 + 1));
            } while (x10 != x9);
            loc_14ecc7c:
            x9 = (int64_t)(local_40);
            x10 = (int64_t)((((int32_t)(local_30)) & 1));
            goto loc_14eccac;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x9) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            d0 = (double)(*(__int128*)(arg1));
            loc_14eccfc:
            *(__int128*)(x19) = d0;
            loc_14ecd00: // loop header
            return x0;
        }
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14ecd6c;
                goto loc_14ecd7c;
            }
            auto call_45_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_45_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_45_1);
            loc_14ecd6c:
            auto call_46_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_46_1);
            loc_14ecd7c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_14ecd00;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_14ecba0: // loop header
        *(uint8_t*)((char*)(x13) - 0x3) = ((int32_t)x14);
        if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 1)))) & 1) != 0) {
            loc_14ecbac: // loop header
            *(uint8_t*)((char*)(x13) - 0x2) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 2)))) & 1) == 0) goto loc_14ecc18;
            loc_14ecbb8: // loop header
            *(uint8_t*)((char*)(x13) - 0x1) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 3)))) & 1) == 0) goto loc_14ecc20;
            loc_14ecbc4: // loop header
            *(uint8_t*)(x13) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 4)))) & 1) == 0) goto loc_14ecc28;
            loc_14ecbd0: // loop header
            *(uint8_t*)((char*)(x13) + 0x1) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 5)))) & 1) == 0) goto loc_14ecc30;
            loc_14ecbdc: // loop header
            *(uint8_t*)((char*)(x13) + 0x2) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 6)))) & 1) == 0) goto loc_14ecc38;
            loc_14ecbe8: // loop header
            *(uint8_t*)((char*)(x13) + 0x3) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 7)))) & 1) != 0) goto loc_14ecc40;
            goto loc_14ecc44;
        }
        goto loc_14ecc10;
        loc_14ecca8:
        x10 = (int64_t)((((int32_t)x12) & 1));
        loc_14eccac:
        auto call_35_1 = strncasecmp@plt(((((int32_t)x10) == 0) ? x8 : x9), "packages/", *(int32_t*)(&g_data_0x2599a08));
        x0 = (int64_t)(call_35_1);
        x20 = (int64_t)(*(int32_t*)(&g_data_0x2599a08));
        x21 = (int64_t)(((((int32_t)x10) == 0) ? x8 : x9));
        if (((int32_t)(x0)) == 0) {
            auto call_36_1 = strlen@plt((x21 + x20));
            auto call_36_2 = sub_5afa28(&local_30, (x21 + x20), call_36_1);
            x0 = (int64_t)(call_36_2);
        }
        *(int64_t*)((char*)(x19) + 0x10) = local_40;
        d0 = (double)(*(__int128*)(&local_30));
        goto loc_14eccfc;
        // 0x14eca90..0x14ecde0: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 59 basic blocks (3 unwind)
    }

    // helper @ 0x14ecde0 (1024 bytes, 256 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ecde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(arg1);
        if (v0_1 != 0) {
            sub_14d4ea4(arg1, 1, /* sret_x8= */ &local_18);
            sub_14d4994(arg1, 1, /* sret_x8= */ sp);
            auto call_1_3 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_1_3) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_1_3);
            *(int64_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x10) = 0;
            auto call_1_4 = sub_60fb50(&local_30, ".rton", 5);
            local_60 = (int64_t)(*(int64_t*)((char*)(call_1_4) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(call_1_4);
            *(int64_t*)((char*)(call_1_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_4) + 0x10) = 0;
            *(int64_t*)(call_1_4) = 0;
            if (((local_30) & 1) != 0) goto loc_14ed024;
            if (((local_0) & 1) != 0) goto loc_14ed034;
            loc_14ecec0: // loop header
            if (((local_18) & 1) != 0) {
                loc_14ecec8: // loop header
                operator_delete@plt(local_28);
            }
            loc_14eced0: // loop header
            x8 = (int64_t)((&local_50 | 1));
            x9 = (int64_t)(local_60);
            x10 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            x11 = (int64_t)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
            x12 = (int64_t)(local_50);
            if (x10 == 0) goto loc_14ed048;
            x9 = (int64_t)(x11);
            if ((uint64_t)(x10) >= (uint64_t)(8)) {
                x9 = (int64_t)((x11 + (x10 & 0xfffffffffffffff8)));
                x12 = (int64_t)((x10 & 0xfffffffffffffff8));
                x13 = (int64_t)((x11 + 3));
                x14 = 47;
                x15 = (int64_t)((x10 & 0xfffffffffffffff8));
                d0 = (double)(simd_splat_imm(0x5c5c5c5c5c5c5c5c));
                do {
                    d1 = (double)(simd_cmeq_8b(*(double*)((char*)(x13) - 0x3), d0)); // 0x14ecf78
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 0)))) & 1) != 0) goto loc_14ecf1c;
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 1)))) & 1) != 0) goto loc_14ecf28;
                    loc_14ecf8c:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 2)))) & 1) != 0) goto loc_14ecf34;
                    loc_14ecf94:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 3)))) & 1) != 0) goto loc_14ecf40;
                    loc_14ecf9c:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 4)))) & 1) != 0) goto loc_14ecf4c;
                    loc_14ecfa4:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 5)))) & 1) != 0) goto loc_14ecf58;
                    loc_14ecfac:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 6)))) & 1) != 0) goto loc_14ecf64;
                    loc_14ecfb4:
                    if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 7)))) & 1) != 0) {
                        loc_14ecfbc:
                        *(uint8_t*)((char*)(x13) + 0x4) = ((int32_t)x14);
                    }
                    loc_14ecfc0:
                    x13 = (int64_t)((x13 + 8));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                if (x10 == x12) goto loc_14ecff8;
            }
            x10 = (int64_t)((x11 + x10));
            x11 = 47;
            do {
                if (((int32_t)(*(uint8_t*)(x9))) == 92) {
                    *(uint8_t*)(x9) = ((int32_t)x11);
                }
                x9 = (int64_t)((x9 + 1));
            } while (x10 != x9);
            loc_14ecff8:
            x9 = (int64_t)(local_60);
            x10 = (int64_t)((((int32_t)(local_50)) & 1));
            goto loc_14ed04c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x9) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            d0 = (double)(*(__int128*)(arg1));
            loc_14ed0c4:
            *(__int128*)(x19) = d0;
            loc_14ed0c8: // loop header
            return x0;
        }
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14ed134;
                goto loc_14ed144;
            }
            auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_51_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_51_1);
            loc_14ed134:
            auto call_52_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_52_1);
            loc_14ed144:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_14ed0c8;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_14ecf1c: // loop header
        *(uint8_t*)((char*)(x13) - 0x3) = ((int32_t)x14);
        if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 1)))) & 1) != 0) {
            loc_14ecf28: // loop header
            *(uint8_t*)((char*)(x13) - 0x2) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 2)))) & 1) == 0) goto loc_14ecf94;
            loc_14ecf34: // loop header
            *(uint8_t*)((char*)(x13) - 0x1) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 3)))) & 1) == 0) goto loc_14ecf9c;
            loc_14ecf40: // loop header
            *(uint8_t*)(x13) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 4)))) & 1) == 0) goto loc_14ecfa4;
            loc_14ecf4c: // loop header
            *(uint8_t*)((char*)(x13) + 0x1) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 5)))) & 1) == 0) goto loc_14ecfac;
            loc_14ecf58: // loop header
            *(uint8_t*)((char*)(x13) + 0x2) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 6)))) & 1) == 0) goto loc_14ecfb4;
            loc_14ecf64: // loop header
            *(uint8_t*)((char*)(x13) + 0x3) = ((int32_t)x14);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d1, 7)))) & 1) != 0) goto loc_14ecfbc;
            goto loc_14ecfc0;
        }
        goto loc_14ecf8c;
        loc_14ed024:
        operator_delete@plt(local_40);
        if (((local_0) & 1) == 0) goto loc_14ecec0;
        loc_14ed034:
        operator_delete@plt(local_10);
        if (((local_18) & 1) != 0) goto loc_14ecec8;
        goto loc_14eced0;
        loc_14ed048:
        x10 = (int64_t)((((int32_t)x12) & 1));
        loc_14ed04c:
        auto call_38_1 = strncasecmp@plt(((((int32_t)x10) == 0) ? x8 : x9), "packages/", *(int32_t*)(&g_data_0x2599a08));
        x0 = (int64_t)(call_38_1);
        if (((int32_t)(x0)) != 0) {
            sub_695840("packages/", &local_50, /* sret_x8= */ &local_30);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(uint8_t*)(local_60) = 0;
                local_58 = 0;
            }
            auto call_42_1 = sub_5c4644(&local_50, 0);
            local_60 = (int64_t)(local_40);
            *(__int128*)(&local_50) = *(__int128*)(&local_30);
            x0 = (int64_t)(call_42_1);
        }
        *(int64_t*)((char*)(x19) + 0x10) = local_60;
        d0 = (double)(*(__int128*)(&local_50));
        goto loc_14ed0c4;
        // 0x14ecde0..0x14ed1e0: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 70 basic blocks (4 unwind)
    }

    // helper @ 0x14edf18 (160 bytes, 40 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edf18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14edfa8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14edfa8;
                *(int64_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x10) = arg2;
                x0 = 1;
                goto loc_14edfa8;
            }
        }
        x0 = 0;
        goto loc_14edfa8;
        // 0x14edf18..0x14edfb8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee084 (160 bytes, 40 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                bool cond_2 = ((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))) == 0);
                x0 = 2;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (cond_2) {
                    loc_14ee114:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee114;
                x8 = (int64_t)(*(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c));
                if ((((int32_t)(x8)) & (1ULL << 29)) == 0) {
                    x0 = (int64_t)((((uint32_t)(((int32_t)x8)) >> 30) & 0x1));
                    goto loc_14ee114;
                }
            }
        }
        x0 = 2;
        goto loc_14ee114;
        // 0x14ee084..0x14ee124: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14ee3c4 (208 bytes, 52 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee3c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x20 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x20)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x8 != 0) {
                    if (((int32_t)x0) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x18)))) {
                        local_8 = (int64_t)(*(int64_t*)((char*)((x20 + (((int32_t)x21) * 48))) + 0x20));
                        goto loc_14ee464;
                    }
                }
            }
        }
        sub_14dc620(&local_8);
        loc_14ee464:
        x0 = (int64_t)(local_8);
        return x0;
        // 0x14ee3c4..0x14ee494: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14f6d10 (76 bytes, 19 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f6d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14f6d10(arg0, *(int64_t*)(arg1));
            sub_14f6d10(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x14f6d10..0x14f6d5c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14f7860 (284 bytes, 71 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f7860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg1) + 0x8) - (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)) / (uint64_t)(*(int64_t*)((char*)(arg0) + 0x8))) * *(int64_t*)((char*)(arg0) + 0x8)));
        auto v0_2 = (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x8))) ? *(int64_t*)((char*)(arg1) + 0x8) : v0_1);
        auto v0_3 = ((((*(int64_t*)((char*)(arg0) + 0x8) - 1) & *(int64_t*)((char*)(arg0) + 0x8)) != 0) ? v0_2 : ((*(int64_t*)((char*)(arg0) + 0x8) - 1) & *(int64_t*)((char*)(arg1) + 0x8)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (v0_3 << 3)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x12 = (int64_t)(v0_3);
        x13 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 1));
        x14 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x8) - 1) & *(int64_t*)((char*)(arg0) + 0x8)));
        x15 = (int64_t)(*(int64_t*)(arg0));
        do {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(*(int64_t*)(x9));
            x10 = (int64_t)(prev_x9_1);
        } while (x10 != x1);
        x9 = (int64_t)((x0 + 16));
        if (x10 != x9) {
            x16 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
            if (x14 == 0) goto loc_14f78f4;
            if ((uint64_t)(x16) >= (uint64_t)(x11)) {
                x16 = (int64_t)((x16 - (((uint64_t)(x16) / (uint64_t)(x11)) * x11)));
            }
            if (x16 == x12) goto loc_14f7914;
        }
        do {
            x16 = (int64_t)(*(int64_t*)(x1));
            if (x16 != 0) {
                x16 = (int64_t)(*(int64_t*)((char*)(x16) + 0x8));
                if (x14 != 0) {
                    if ((uint64_t)(x16) >= (uint64_t)(x11)) {
                        x16 = (int64_t)((x16 - (((uint64_t)(x16) / (uint64_t)(x11)) * x11)));
                    }
                    if (x16 != x12) goto loc_14f7910;
                    goto loc_14f7914;
                }
                if ((x16 & x13) == x12) goto loc_14f7914;
            }
            loc_14f7910:
            *(int64_t*)((char*)(x15) + (x12 << 3)) = 0;
            loc_14f7914:
            x15 = (int64_t)(*(int64_t*)(x1));
            if (x15 != 0) {
                x15 = (int64_t)(*(int64_t*)((char*)(x15) + 0x8));
                if (x14 == 0) goto loc_14f796c;
                if ((uint64_t)(x15) >= (uint64_t)(x11)) {
                    x15 = (int64_t)((x15 - (((uint64_t)(x15) / (uint64_t)(x11)) * x11)));
                }
                if (x15 != x12) {
                    loc_14f793c: // loop header
                    *(int64_t*)((char*)(*(int64_t*)(x0)) + (x15 << 3)) = x10;
                }
            }
            loc_14f7944: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x1);
            *(int64_t*)(x1) = 0;
            *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)((char*)(x0) + 0x18) - 1);
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(x8) + 0x8) = x9;
            *(uint8_t*)((char*)(x8) + 0x10) = 1;
            return x0;
            loc_14f78f4:
        } while ((x16 & x13) != x12);
        goto loc_14f7914;
        loc_14f796c:
        x15 = (int64_t)((x15 & x13));
        if (x15 != x12) goto loc_14f793c;
        goto loc_14f7944;
        // 0x14f7860..0x14f797c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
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

    // helper @ 0x1656e8c (748 bytes, 187 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1656e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(x1)) != -1) {
            if ((((int32_t)x1) & (1ULL << 28)) != 0) goto loc_1656f10;
            auto v2_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x1)) * (uint64_t)(uint32_t)(200)))) + 0x18);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x1)) * (uint64_t)(uint32_t)(200))));
            if (((int32_t)(v2_1)) != 3) goto loc_1657160;
            int64_t prev_x8_3 = x8;
            x8 = (int64_t)(*(int32_t*)((*(int64_t*)((char*)((x8 + (((int32_t)x1) * 200))) + 0x38) + 0x1c)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_3 + (((int32_t)x1) * 200))) + 0x38));
            x22 = (int64_t)(((int32_t)x1));
            x23 = (int64_t)((*(int64_t*)((char*)((prev_x8_3 + (((int32_t)x1) * 200))) + 0x38) + 0x1c));
            if (((int32_t)(x8)) == 0) goto loc_1656fdc;
            x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
            x11 = 0;
            do {
                if (*(int64_t*)((char*)(x10) + (((uint64_t)(uint32_t)(((int32_t)x11))) << 3)) == x9) goto loc_1656f9c;
                x11 = (int64_t)((((int32_t)x11) + 1));
            } while ((uint64_t)(((int32_t)(x11))) < (uint64_t)(((int32_t)x8)));
            goto loc_1656fc0;
        }
        x0 = 0;
        loc_1657164:
        return x0;
        loc_1656f10:
        auto v9_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x1) & 0xfffffff))));
        auto v9_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v9_1);
        x8 = (int64_t)(*(int32_t*)((char*)(v9_2) + 0x480));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        x11 = (int64_t)(v9_1);
        x20 = (int64_t)(v9_2);
        if (((int32_t)(x8)) != 0) {
            x21 = 0;
            x22 = (int64_t)(((x9 + (x10 + x11)) + 136));
            do {
                x9 = (int64_t)(*(int32_t*)((char*)(x22) - 0x4));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_1656f88;
                }
                x9 = (int64_t)(*(int32_t*)(x22));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_1656f88;
                }
                sub_1656e8c(arg0, *(int32_t*)((char*)(x22) - 0x8));
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x480));
                loc_1656f88:
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 16));
            } while ((uint64_t)(x21) < (uint64_t)(((uint32_t)(((int32_t)x8)))));
        }
        loc_1657160:
        x0 = 1;
        goto loc_1657164;
        loc_1656f9c:
        *(int64_t*)((char*)(x10) + (((int32_t)x11) << 3)) = 0;
        x8 = (int64_t)(*(int32_t*)((*(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200))) + 0x38) + 0x1c)));
        x20 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200))) + 0x38));
        x23 = (int64_t)((*(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200))) + 0x38) + 0x1c));
        if (((int32_t)(x8)) != 0) {
            loc_1656fc0:
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
            x10 = (int64_t)(((int32_t)x8));
            if ((uint64_t)(x10) >= (uint64_t)(4)) goto loc_1657094;
            x11 = 0;
            x12 = 0;
            goto loc_16570f0;
        }
        loc_1656fdc:
        x9 = 1;
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x28))) & (1ULL << 1)) == 0) {
            loc_1656fe8: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x18))) != 0) {
                if ((((int32_t)x9) & 1) == 0) {
                    x21 = 0;
                    x24 = 0x2599998;
                    do {
                        x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + (x21 << 3)));
                        if (x3 != 0) {
                            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x30)))->vfunc_9(x20, ((int32_t)x21), x3, 0);
                            x8 = (int64_t)(*(int32_t*)(x23));
                        }
                        x21 = (int64_t)((x21 + 1));
                    } while ((uint64_t)(x21) < (uint64_t)(((uint32_t)(((int32_t)x8)))));
                }
                auto vcall_28_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x30)))->vfunc_5(x20);
                if (((vcall_28_1) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)(x23));
                    if (((int32_t)(x8)) != 0) {
                        x9 = 0;
                        do {
                            *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x30)) + (x9 << 3)) = 0;
                            *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + (x9 << 3)) = 0;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                    }
                    *(uint8_t*)((char*)(x20) + 0x18) = 0;
                }
            }
        }
        loc_165711c:
        *(int32_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200)) + 0xc0)) - 0xa8) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200)) + 0xc0)) - 0x58) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200)) + 0xc0)) - 0x50) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200)) + 0xc0)) - 0x68) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200)) + 0xc0)) - 0x60) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200)) + 0xc0)) - 0x70) = 0;
        x0 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200)) + 0xc0)));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        x20 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200)) + 0xc0));
        if (x0 != 0) {
            operator_delete_array@plt(x0);
            *(int64_t*)(x20) = 0;
        }
        sub_1753ca0(((x19 + (x22 * 200)) + 32), 0, 0);
        goto loc_1657160;
        loc_1657094:
        x11 = (int64_t)((x10 & 0xfffffffc));
        x12 = (int64_t)((x9 + 16));
        x13 = (int64_t)((x10 & 0xfffffffc));
        s0 = (float)(0.0f);
        s1 = (float)(0.0f);
        do {
            d2 = (double)(simd_cmeq_2d(*(__int128*)((char*)(x12) - 0x10), 0)); // 0x16570b4
            d3 = (double)(simd_cmeq_2d(*(__int128*)(x12), 0)); // 0x16570b8
            d2 = (double)(simd_mvn_16b(d2)); // 0x16570bc
            d3 = (double)(simd_mvn_16b(d3)); // 0x16570c0
            d2 = (double)(simd_xtn_2s(d2)); // 0x16570c4
            d3 = (double)(simd_xtn_2s(d3)); // 0x16570c8
            d0 = (double)(simd_sub_2s(d0, d2)); // 0x16570cc
            d1 = (double)(simd_sub_2s(d1, d3)); // 0x16570d0
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 4));
        } while (x13 != 0);
        d0 = (double)(simd_add_2s(d1, d0)); // 0x16570d8
        double prev_d0_35_1 = d0;
        d0 = (double)(simd_add_2s(d0, simd_pack_f32x2(simd_lane_f32(d0, 1), simd_lane_f32(d0, 1)))); // 0x16570e0
        x12 = (int64_t)(std::bit_cast<uint32_t>(d0));
        if (x11 != x10) {
            loc_16570f0:
            x9 = (int64_t)((x9 + (x11 << 3)));
            x10 = (int64_t)((x10 - x11));
            do {
                int64_t prev_x9_37 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)((x10 - 1));
                x12 = (int64_t)(((*(int64_t*)(prev_x9_37) == 0) ? ((int32_t)x12) : (((int32_t)x12) + 1)));
            } while (x10 != 0);
        }
        if (((int32_t)x12) == 0) {
            x9 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x28))) & (1ULL << 1)) == 0) goto loc_1656fe8;
        }
        goto loc_165711c;
        // 0x1656e8c..0x1657178: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 45 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (3 slots of 0x24e05b0) ---
    //   [0] 0x1643bfc  own implementation (rendered above); introduced by Sexy::ResourceManager; deleting destructor (calls operator delete)
    //   [1] 0x164449c  own implementation (rendered above); introduced by Sexy::ResourceManager; deleting destructor (calls operator delete)
    //   [2] 0x164e400  own implementation (rendered above); introduced by Sexy::ResourceManager; deleting destructor (calls operator delete)
};
