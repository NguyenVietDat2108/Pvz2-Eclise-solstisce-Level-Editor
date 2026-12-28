// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelMetaDataSource_Rsb | VTable: 0x239b940 (11 virtual slots) | type_info 0x239b9a0
// C++ name: LevelMetaDataSource_Rsb
// Inheritance (RTTI primary bases): LevelMetaDataSource_Rsb -> LevelMetaDataSource
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelMetaDataSource_Rsb : public LevelMetaDataSource {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x7c1858 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelMetaDataSource_Rsb;
        return sub_7c4150((this + 16), this->ptr_18);
        // 0x7c1858..0x7c1878: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7c1878 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelMetaDataSource_Rsb;
        sub_7c4150((this + 16), this->ptr_18);
        return operator_delete@plt(this);
        // 0x7c1878..0x7c18b4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7c05d8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_8 = 0;
        sub_7c4150((this + 16), *(int64_t*)((this + 0x18)));
        this->ptr_10 = (this + 0x18);
        this->ptr_20 = 0;
        *(int64_t*)((this + 0x18)) = 0;
        return sub_7c0618(this);
        // 0x7c05d8..0x7c0618: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7c12d0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_4() /* LevelMetaDataSource_Rsb::vfunc_4 */;
        // 0x7c12d0..0x7c12dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x7c12dc (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14d7aac(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_7c44a8((this + 16), sp);
        x19 = (int64_t)((this + 24));
        x20 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        // 0x7c12dc..0x7c137c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[5] @ 0x7c137c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14d7aac(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_7c44a8((this + 16), sp);
        x19 = (int64_t)((((this + 24) == call_0_2) ? 0 : (call_0_2 + 56)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x7c137c..0x7c1418: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[6] @ 0x7c1418 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto vcall_0_1 = this->vfunc_5(arg2) /* LevelMetaDataSource_Rsb::vfunc_5 */;
        return sub_7c1454(vcall_0_1, ((int32_t)(((int32_t)(arg1)))), (vcall_0_1 + 32), /* sret_x8= */ sret_x8);
        // 0x7c1418..0x7c1454: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x7c15dc (516 bytes, 129 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_5() /* LevelMetaDataSource_Rsb::vfunc_5 */;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(vcall_0_1);
        if (x21 != 0) {
            sub_153c19c(&local_38);
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)((x21 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_7c1650;
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
            goto loc_7c16b4;
        }
        x19 = 0;
        loc_7c175c:
        return ((int32_t)x19);
        loc_7c1650:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_7c16a0;
                goto loc_7c16b0;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_7c16a0:
            memcpy@plt(x22, x21, x20);
            loc_7c16b0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_7c16b4:
            local_8 = 0;
            local_18 = 0;
            auto call_11_1 = sub_dcab90(*(int64_t*)(0x2574528), &local_20, &local_8);
            if (((call_11_1) & 1) != 0) {
                auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                if (v12_1 != 0) {
                    auto call_13_1 = sub_14e4538(*(int64_t*)(0x2599998), &local_8, &local_38, 1);
                    if (((call_13_1) & 1) == 0) goto loc_7c1788;
                }
                auto call_14_1 = sub_153fce4(&local_38);
                auto call_14_2 = sub_153c814(&local_38);
                auto call_14_3 = sub_d98b70(call_14_1, ((int32_t)(call_14_2)));
                x19 = (int64_t)(((int32_t)(call_14_3)));
                if (((local_8) & 1) != 0) {
                    loc_7c173c: // loop header
                    operator_delete@plt(local_18);
                }
                loc_7c1744: // loop header
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                Sexy_Buffer_vfunc_0_0x153c1bc(&local_38);
                goto loc_7c175c;
            }
            loc_7c1788:
            x19 = 0;
            if (((local_8) & 1) != 0) goto loc_7c173c;
            goto loc_7c1744;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x7c15dc..0x7c17e0: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x7c17e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_20;
        // 0x7c17e0..0x7c17e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x7c17e8 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(this->ptr_10);
        if (((int32_t)(x1)) >= 1) {
            x8 = 0;
            do {
                x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                if (x10 != 0) {
                    do {
                        x9 = (int64_t)(x10);
                        x10 = (int64_t)(*(int64_t*)(x10));
                    } while (*(int64_t*)(x9) != 0);
                    goto loc_7c1844;
                }
                x10 = (int64_t)((x9 + 0x10));
                x11 = (int64_t)(*(int64_t*)((x9 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x10)) != x9) {
                    do {
                        bool cond_6 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                        x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                        x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                    } while (cond_6);
                    goto loc_7c1844;
                }
                x9 = (int64_t)(x11);
                loc_7c1844:
                x8 = (int64_t)((((int32_t)x8) + 1));
            } while (((int32_t)(x8)) != ((int32_t)x1));
        }
        return (x9 + 56);
        // 0x7c17e8..0x7c1858: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x7c18b4 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 6;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x425352;
        return;
        // 0x7c18b4..0x7c18d4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6ee300 (16 bytes, 4 instructions, role=helper_d7, classCallers=7)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ee300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x6ee300..0x6ee310: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7c0618 (904 bytes, 226 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_7c0618(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 16;
        auto call_0_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8), &local_50);
        x20 = (int64_t)(call_0_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_164df78(x20, &local_50, 0, 1, 1);
        x0 = (int64_t)(local_50);
        if (local_58 == x0) {
            loc_7c06c4: // loop header
            this->u8_8 = 1;
            if (x0 != 0) {
                local_58 = (int64_t)(x0);
                auto call_4_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_4_1);
            }
            return x0;
        }
        x25 = 0;
        x26 = (int64_t)((&local_8 | 1));
        do {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + (x25 << 3)));
            if (x20 != 0) {
                auto call_9_1 = sub_1640640();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                if (((vcall_9_2) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve((x20 + 32));
                    if (x20 != 0) {
                        local_38 = 0;
                        local_48 = 0;
                        local_20 = 0;
                        local_30 = 0;
                        x8 = (int64_t)((x20 + 0x18));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            x20 = (int64_t)((x8 + 1));
                        } else {
                            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                        }
                        local_8 = 0;
                        local_18 = 0;
                        auto call_18_1 = strlen@plt(x20);
                        x0 = (int64_t)(call_18_1);
                        x21 = (int64_t)(call_18_1);
                        if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_7c08b4;
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_8 = (int64_t)(((int32_t)((x21 << 1))));
                            x22 = (int64_t)(x26);
                            if (x21 != 0) goto loc_7c082c;
                            goto loc_7c083c;
                        }
                        auto call_22_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_22_1);
                        loc_7c082c:
                        auto call_23_1 = memcpy@plt(x22, x20, x21);
                        x0 = (int64_t)(call_23_1);
                        loc_7c083c:
                        *(uint8_t*)((char*)(x22) + x21) = 0;
                        auto call_24_1 = sub_7c09a0(x0, &local_8, &local_38, &local_20);
                        x20 = (int64_t)(((int32_t)(call_24_1)));
                        if (((local_8) & 1) != 0) {
                            operator_delete@plt(local_18);
                        }
                        if ((((int32_t)x20) & 1) != 0) {
                            sub_7c0e2c(this, &local_38, &local_20);
                        }
                        if (((local_20) & 1) != 0) {
                            operator_delete@plt(local_30);
                        }
                        if (((local_38) & 1) != 0) {
                            operator_delete@plt(local_48);
                        }
                    }
                }
            }
            x0 = (int64_t)(local_50);
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(((int64_t)((local_58 - x0)) >> 3)) > (uint64_t)(x25));
        goto loc_7c06c4;
        loc_7c08b4:
        throw_length_error_0x5ac64c(&local_8);
        // 0x7c0618..0x7c09a0: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 61 basic blocks (7 unwind)
    }

    // helper @ 0x7c09a0 (1164 bytes, 291 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c09a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_4(/* sret_x8= */ &local_50);
        std::string sso_20 = "packages/levels/";
        ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_4(&sso_20, /* sret_x8= */ &local_38);
        x19 = (int64_t)(arg3);
        auto call_2_1 = strlen@plt(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        auto call_2_2 = strncmp@plt(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), call_2_1);
        x21 = (int64_t)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        x23 = (int64_t)(local_50);
        x24 = (int64_t)(local_38);
        x26 = (int64_t)((&local_50 | 1));
        if (((int32_t)(call_2_2)) != 0) {
            x19 = 0;
            if (((int32_t)((((int32_t)x24) & 1))) != 0) {
                loc_7c0a90: // loop header
                operator_delete@plt(local_48);
            }
            loc_7c0a98: // loop header
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            return ((int32_t)x19);
        }
        x8 = (int64_t)((((int32_t)x23) & 1));
        x9 = (int64_t)(local_58);
        x10 = (int64_t)(((uint64_t)(x23) >> 1));
        x11 = (int64_t)((((((int32_t)x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_58));
        if (((x8 == 0) ? x10 : x9) != 0) {
            x12 = (int64_t)(x11);
            loc_7c0af0: // loop header
            x13 = (int64_t)((x21 + x12));
            if (((int32_t)(*(uint8_t*)((char*)(x13) - 0x1))) != 46) {
                x12 = (int64_t)((x12 - 1));
                if (x12 != 0) goto loc_7c0af0;
                goto loc_7c0bd0;
            }
            x12 = (int64_t)(((x13 - 1) - x21));
            if (x12 != -1) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x22 = (int64_t)((((uint64_t)(x11) < (uint64_t)(x12)) ? x11 : x12));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7c0d88;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_20 | 1));
                    if (x22 != 0) goto loc_7c0b74;
                    goto loc_7c0b84;
                }
                auto call_19_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_19_1);
                loc_7c0b74:
                memcpy@plt(x23, x21, x22);
                loc_7c0b84:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                if (((local_50) & 1) == 0) {
                    local_50 = 0;
                } else {
                    *(uint8_t*)(local_60) = 0;
                    local_58 = 0;
                }
                sub_5c4644(&local_50, 0);
                *(__int128*)(&local_50) = *(__int128*)(&local_20);
                local_60 = (int64_t)(local_30);
                x8 = (int64_t)((((int32_t)(local_50)) & 1));
                x9 = (int64_t)(local_58);
                x10 = (int64_t)(((uint64_t)(local_50) >> 1));
            }
        }
        loc_7c0bd0:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x9 = (int64_t)(((((int32_t)x8) == 0) ? x10 : x9));
        if ((uint64_t)(x9) > (uint64_t)(15)) {
            x21 = (int64_t)((x9 - 16));
            x24 = (int64_t)(((((int32_t)x8) == 0) ? x26 : local_60));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_7c0c34;
                goto loc_7c0c44;
            }
            auto call_29_1 = operator_new@plt((x9 & 0xfffffffffffffff0));
            local_20 = (int64_t)(((x9 & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_29_1);
            loc_7c0c34:
            memcpy@plt(x22, (x24 + 16), x21);
            loc_7c0c44:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x8 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            x9 = (int64_t)(local_50);
            if ((uint64_t)(x8) <= (uint64_t)(8)) goto loc_7c0d78;
            x21 = (int64_t)((x8 - 9));
            x24 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x26 : local_60));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7c0d80;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_7c0cc4;
                goto loc_7c0cd4;
            }
            auto call_36_1 = operator_new@plt(((x8 + 7) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x8 + 7) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_36_1);
            loc_7c0cc4:
            memcpy@plt(x22, (x24 + 9), x21);
            loc_7c0cd4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            x8 = (int64_t)(&local_20);
            if (x8 != arg2) {
                sub_5afa28(arg2, ((((local_20) & 1) == 0) ? (x8 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            }
            x8 = (int64_t)(&local_8);
            if (x8 != arg3) {
                sub_5afa28(arg3, ((((local_8) & 1) == 0) ? (x8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x19 = 1;
            if (((int32_t)((((int32_t)(local_38)) & 1))) != 0) goto loc_7c0a90;
            goto loc_7c0a98;
        }
        throw_length_error_0x6aab58(&local_20);
        loc_7c0d78:
        throw_length_error_0x6aab58(&local_8);
        loc_7c0d80:
        throw_length_error_0x5ac64c(&local_8);
        loc_7c0d88:
        throw_length_error_0x5ac64c(&local_20);
        // 0x7c09a0..0x7c0e2c: 291 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 70 basic blocks (5 unwind)
    }

    // helper @ 0x7c0e2c (744 bytes, 186 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c0e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4d0 = 0, local_510 = 0, local_m10 = 0, local_m20 = 0;
        local_30 = 0;
        local_38 = 0;
        local_48 = 0;
        local_40 = 0;
        sub_11e71a8(((char*)(&local_30) + 64));
        *(__int128*)(&local_510) = 0.0;
        *(__int128*)(&local_4d0) = 0.0;
        sub_14d7aac(arg1, /* sret_x8= */ &local_m20);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x23 = (int64_t)(&local_30);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        local_40 = (int64_t)(local_m10);
        *(__int128*)(&local_30) = *(__int128*)(&local_m20);
        x0 = (int64_t)((x23 + 32));
        if (x0 != arg2) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v4_1);
        }
        local_48 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_5_1 = sub_dcab90(*(int64_t*)(0x2574528), arg2, sp);
        if (((call_5_1) & 1) != 0) {
            local_20 = (int64_t)(&local_30);
            auto call_6_1 = sub_7c41b4((arg0 + 16), &local_28, &local_30, /* sret_x8= */ &local_30);
            x8 = (int64_t)(*(int64_t*)(call_6_1));
            x20 = (int64_t)((arg0 + 16));
            x21 = (int64_t)(call_6_1);
            if (x8 == 0) {
                sub_7c42cc(x20, g_data_0x1ba91ea, &local_20, &local_18, /* sret_x8= */ &local_m20);
                *(int64_t*)(local_m20) = 0;
                *(int64_t*)((char*)(local_m20) + 0x8) = 0;
                *(int64_t*)((char*)(local_m20) + 0x10) = local_28;
                *(int64_t*)(x21) = local_m20;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
                if (x8 != 0) {
                    *(int64_t*)(x20) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x18));
                *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 1);
                x8 = (int64_t)(local_m20);
            }
            sub_7c1114((x8 + 56), &local_30);
            auto call_10_2 = sub_7c41b4(x20, &local_28, &local_30);
            x8 = (int64_t)(*(int64_t*)(call_10_2));
            x21 = (int64_t)(call_10_2);
            if (x8 == 0) {
                sub_7c42cc(x20, g_data_0x1ba91ea, &local_20, &local_18, /* sret_x8= */ &local_m20);
                *(int64_t*)(local_m20) = 0;
                *(int64_t*)((char*)(local_m20) + 0x8) = 0;
                *(int64_t*)((char*)(local_m20) + 0x10) = local_28;
                *(int64_t*)(x21) = local_m20;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
                if (x8 != 0) {
                    *(int64_t*)(x20) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x18));
                *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 1);
                x8 = (int64_t)(local_m20);
            }
            x19 = (int64_t)((x8 + 56));
            if (((local_0) & 1) != 0) goto loc_7c1074;
            goto loc_7c107c;
        }
        x19 = 0;
        if (((local_0) & 1) != 0) {
            loc_7c1074:
            operator_delete@plt(local_10);
        }
        loc_7c107c:
        sub_7c1204(&local_30);
        return x19;
        // 0x7c0e2c..0x7c1114: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x7c1114 (240 bytes, 60 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c1114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            *(uint8_t*)((char*)(arg0) + 0x18) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18)));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (arg1 + 33) : *(int64_t*)((char*)(arg1) + 0x30));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5afa28((arg0 + 32), v1_3, v1_4);
        } else {
            *(uint8_t*)((char*)(arg0) + 0x18) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18)));
        }
        *(uint8_t*)((char*)(arg0) + 0x3c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x3c)));
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        sub_7c18d4((arg0 + 64), (arg1 + 64));
        *(uint16_t*)((char*)(arg0) + 0x498) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x498)));
        if (arg0 != arg1) {
            sub_7c2d80((arg0 + 1184), *(int64_t*)((char*)(arg1) + 0x4a0), *(int64_t*)((char*)(arg1) + 0x4a8));
            sub_7c3464((arg0 + 1208), *(int64_t*)((char*)(arg1) + 0x4b8), *(int64_t*)((char*)(arg1) + 0x4c0));
            sub_7c35bc((arg0 + 1232), *(int64_t*)((char*)(arg1) + 0x4d0), (arg1 + 1240));
            sub_644574((arg0 + 1256), *(int64_t*)((char*)(arg1) + 0x4e8), *(int64_t*)((char*)(arg1) + 0x4f0));
        }
        return arg0;
        // 0x7c1114..0x7c1204: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x7c1204 (204 bytes, 51 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c1204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4e8));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4f0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4e8));
                goto loc_7c1258;
            }
            x0 = (int64_t)(x20);
            loc_7c1258:
            *(int64_t*)((char*)(arg0) + 0x4f0) = x20;
            operator_delete@plt(x0);
        }
        sub_7c387c((arg0 + 1232), *(int64_t*)((char*)(arg0) + 0x4d8));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4b8));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x4c0) = x0;
            operator_delete@plt(x0);
        }
        sub_7c38c8((arg0 + 1184));
        auto call_11_2 = LevelDefinition_vfunc_2_0x7c39a0((arg0 + 64));
        x0 = (int64_t)(call_11_2);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_7c12bc;
            loc_7c129c: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x30));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_7c129c;
        loc_7c12bc:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x7c1204..0x7c12d0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x7c1454 (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c1454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        auto call_0_1 = sub_dcab90(*(int64_t*)(0x2574528), arg2, &local_8);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            sub_d98b98(((int32_t)x20), &local_8, 1, 0, /* sret_x8= */ sp);
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
            if (((call_1_2) & 1) == 0) goto loc_7c1570;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, sp, /* sret_x8= */ &local_20);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x20 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_7c1550;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_7c1550;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x20 = (int64_t)(call_4_1);
            goto loc_7c1554;
        }
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        if (((local_8) & 1) != 0) {
            loc_7c1524: // loop header
            auto call_6_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_6_1);
        }
        loc_7c152c: // loop header
        return x0;
        loc_7c1550:
        x20 = 0;
        loc_7c1554:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x20 != 0) {
            sub_14d90ec(sret_x8, sp);
        } else {
            loc_7c1570:
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_13_1);
        if (((local_8) & 1) != 0) goto loc_7c1524;
        goto loc_7c152c;
        // 0x7c1454..0x7c15dc: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x7c2d80 (520 bytes, 130 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c2d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x22)) >> 3) * x8)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x8))) {
            sub_7c2f88(arg0);
            x21 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(x24) > (uint64_t)(x21)) goto loc_7c2f80;
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_4_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            *(int64_t*)(arg0) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_4_1 + ((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_4_1);
            if (arg1 == arg2) {
                loc_7c2f68:
                return x0;
            }
            do {
                sub_7c3388(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x22 = (int64_t)((x22 + 24));
            } while (arg2 != x22);
            goto loc_7c2f68;
        }
        auto v7_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x21)) >> 3) * x8))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x21)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x21)));
        x25 = (int64_t)(v7_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x21)) >> 3) * x8));
        if (x25 != arg1) {
            do {
                if (x22 != x21) {
                    auto call_9_1 = sub_7c3054(x21, *(int64_t*)(x22), *(int64_t*)((char*)(x22) + 0x8));
                    x0 = (int64_t)(call_9_1);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x22);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) goto loc_7c2f68;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_7c3388(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x23 = (int64_t)((x23 + 24));
            } while (arg2 != x23);
            goto loc_7c2f68;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x22 != x21) {
            x20 = (int64_t)(x22);
            do {
                int64_t prev_x20_18 = x20;
                x20 = (int64_t)((x20 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x20_18 - 0x18)));
                if (*(int64_t*)(x20) != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x24 != x23) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                            }
                            x25 = (int64_t)((x24 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x20));
                            }
                            x24 = (int64_t)(x25);
                        } while (x23 != x24);
                        x0 = (int64_t)(*(int64_t*)(x20));
                        goto loc_7c2f50;
                    }
                    x0 = (int64_t)(x23);
                    loc_7c2f50:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    auto call_27_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_27_1);
                }
                x22 = (int64_t)(x20);
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        goto loc_7c2f68;
        loc_7c2f80:
        throw_length_error_0x5ac8b8(arg0);
        // 0x7c2d80..0x7c2f88: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x7c2f88 (204 bytes, 51 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c2f88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_3 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x24 != x23) {
                            do {
                                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                                }
                                x25 = (int64_t)((x24 - 64));
                                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x20));
                                }
                                x24 = (int64_t)(x25);
                            } while (x23 != x24);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_7c300c;
                        }
                        x0 = (int64_t)(x23);
                        loc_7c300c:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(*(int64_t*)(arg0));
                goto loc_7c302c;
            }
            x0 = (int64_t)(x20);
            loc_7c302c:
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            auto call_16_1 = operator_delete@plt(x0);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x7c2f88..0x7c3054: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7c3054 (588 bytes, 147 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c3054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(((int64_t)((arg2 - arg1)) >> 6));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((x20 - arg1)) >> 6)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 6))) {
            if (x24 == 0) goto loc_7c3218;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x24) goto loc_7c3200;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                }
                x25 = (int64_t)((x23 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x20));
                }
                x23 = (int64_t)(x25);
            } while (x24 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_7c3204;
        }
        auto v9_1 = (((uint64_t)(x21) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 6))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x1 = (int64_t)(v9_1);
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 6));
        x26 = (int64_t)((v9_1 - arg1));
        if ((x1 - arg1) != 0) {
            x27 = 0;
            do {
                *(__int128*)((char*)(x24) + x27) = *(__int128*)((char*)(arg1) + x27);
                if (arg1 != x24) {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x27)) + 0x10))) & 1) == 0) ? ((arg1 + x27) + 20) : *(int64_t*)((char*)((arg1 + x27)) + 0x20));
                    auto v12_2 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x27)) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg1 + x27)) + 0x10)) >> 1) : *(int64_t*)((char*)((arg1 + x27)) + 0x18));
                    sub_5ba964(((x24 + x27) + 16), v12_1, v12_2);
                    auto v12_4 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x27)) + 0x28))) & 1) == 0) ? ((arg1 + x27) + 44) : *(int64_t*)((char*)((arg1 + x27)) + 0x38));
                    auto v12_5 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x27)) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg1 + x27)) + 0x28)) >> 1) : *(int64_t*)((char*)((arg1 + x27)) + 0x30));
                    auto call_12_6 = sub_5ba964(((x24 + x27) + 40), v12_4, v12_5);
                    x0 = (int64_t)(call_12_6);
                }
                x27 = (int64_t)((x27 + 64));
            } while (x26 != x27);
            x24 = (int64_t)((x24 + x27));
        }
        if ((uint64_t)(x21) > (uint64_t)(x25)) {
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != x24) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x21 = (int64_t)((x20 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x30))) & 1) != 0) {
                        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                        x0 = (int64_t)(call_21_1);
                    }
                    x20 = (int64_t)(x21);
                } while (x24 != x20);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            return x0;
        }
        loc_7c3280:
        return sub_7c32a0();
        loc_7c3200:
        x0 = (int64_t)(x24);
        loc_7c3204:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_7c3218:
        if (((uint64_t)(x21) >> 58) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_7c3254;
            bool cond_28 = ((uint64_t)(((int64_t)(x8) >> 5)) < (uint64_t)(x21));
            int64_t prev_x8_28 = x8;
            x8 = (int64_t)(x21);
            x9 = (int64_t)(((int64_t)(prev_x8_28) >> 5));
            if (cond_28) goto loc_7c3258;
            x8 = (int64_t)(x9);
            if (((uint64_t)(x8) >> 58) == 0) goto loc_7c3258;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7c3254:
        x8 = 0x3ffffffffffffff;
        loc_7c3258:
        auto call_32_1 = operator_new@plt((x8 << 6));
        *(int64_t*)(arg0) = call_32_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_32_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_32_1 + (x8 << 6));
        goto loc_7c3280;
        // 0x7c3054..0x7c32a0: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x7c32a0 (232 bytes, 58 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c32a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(__int128*)(x23) = *(__int128*)(x20);
                *(int64_t*)((x23 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x18) = 0;
                *(int64_t*)((char*)(x23) + 0x20) = 0;
                x8 = (int64_t)((x20 + 0x10));
                x22 = (int64_t)((x23 + 0x10));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x22) = *(__int128*)(x8);
                } else {
                    sub_5b5b84(x22, *(int64_t*)((char*)(x20) + 0x20), *(int64_t*)((char*)(x20) + 0x18));
                }
                *(int64_t*)((x23 + 0x28)) = 0;
                *(int64_t*)((char*)((x23 + 0x28)) + 0x8) = 0;
                *(int64_t*)((char*)((x23 + 0x28)) + 0x10) = 0;
                x0 = (int64_t)((x23 + 0x28));
                x8 = (int64_t)((x20 + 0x28));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x8);
                } else {
                    auto call_7_1 = sub_5b5b84(x0, *(int64_t*)((char*)(x20) + 0x38), *(int64_t*)((char*)(x20) + 0x30));
                    x0 = (int64_t)(call_7_1);
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                x20 = (int64_t)((x20 + 64));
                x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
            } while (arg2 != x20);
        }
        return x0;
        // 0x7c32a0..0x7c3388: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x7c3388 (220 bytes, 55 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c3388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 6));
            if (((uint64_t)(x21) >> 58) != 0) goto loc_7c33f8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 6));
            auto call_2_2 = sub_7c32a0(arg0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8), x21);
            x0 = (int64_t)(call_2_2);
        }
        return x0;
        loc_7c33f8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x7c3388..0x7c3464: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x7c35bc (704 bytes, 176 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c35bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x22 = (int64_t)((arg0 + 0x8));
            x23 = (int64_t)(v1_1);
            if (x23 != 0) {
                loc_7c3610: // loop header
                x1 = (int64_t)(x23);
                if (x21 == arg2) goto loc_7c385c;
                *(int64_t*)((char*)(x1) + 0x20) = *(int64_t*)((char*)(x21) + 0x20);
                x23 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)(x23));
                    if (x8 != x1) {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        if (x8 == 0) goto loc_7c3678;
                        loc_7c3640: // loop header
                        int64_t prev_x8_6 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x23 = (int64_t)(prev_x8_6);
                        if (x23 != 0) goto loc_7c3640;
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 != 0) goto loc_7c3640;
                        goto loc_7c3678;
                    }
                    *(int64_t*)(x23) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) {
                        loc_7c3664: // loop header
                        int64_t prev_x8_10 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x23 = (int64_t)(prev_x8_10);
                        if (x23 != 0) goto loc_7c3664;
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 != 0) goto loc_7c3664;
                    }
                }
                loc_7c3678:
                x8 = (int64_t)(*(int64_t*)(x22));
                if (x8 != 0) {
                    x10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
                    loc_7c368c:
                    if ((uint64_t)(x10) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) {
                        x11 = (int64_t)(*(int64_t*)(x8));
                        if (x11 != 0) goto loc_7c3688;
                        goto loc_7c36c0;
                    }
                    x9 = (int64_t)((x8 + 0x8));
                    x11 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    if (*(int64_t*)(x9) != 0) goto loc_7c3688;
                    goto loc_7c36c4;
                }
                x8 = (int64_t)(x22);
                x9 = (int64_t)(x22);
                loc_7c36c4:
                *(int64_t*)(x1) = 0;
                *(int64_t*)((char*)(x1) + 0x8) = 0;
                *(int64_t*)((char*)(x1) + 0x10) = x8;
                *(int64_t*)(x9) = x1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                }
                auto call_24_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x0 = (int64_t)(call_24_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_25 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_25);
                    } while (x21 != 0);
                    goto loc_7c373c;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                    do {
                        bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_28 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_28) + 0x10)));
                    } while (cond_28);
                    loc_7c373c:
                    if (x23 != 0) goto loc_7c3610;
                    goto loc_7c374c;
                }
                x21 = (int64_t)(x9);
                if (x23 != 0) goto loc_7c3610;
            }
        }
        loc_7c374c:
        if (x21 != arg2) {
            x22 = (int64_t)((arg0 + 8));
            loc_7c3758: // loop header
            auto call_34_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_34_1) + 0x20) = *(int64_t*)((char*)(x21) + 0x20);
            x8 = (int64_t)(call_34_1);
            x9 = (int64_t)(*(int64_t*)(x22));
            x10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if (x9 == 0) {
                x9 = (int64_t)(x22);
                x11 = (int64_t)(x22);
            } else {
                loc_7c3784:
                if ((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) > (uint64_t)(x10)) {
                    x12 = (int64_t)(*(int64_t*)(x9));
                    if (x12 != 0) goto loc_7c3780;
                    goto loc_7c37ac;
                }
                x11 = (int64_t)((x9 + 0x8));
                x12 = (int64_t)(*(int64_t*)((x9 + 0x8)));
                if (*(int64_t*)(x11) != 0) goto loc_7c3780;
            }
            loc_7c37b0:
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = x9;
            *(int64_t*)(x11) = x8;
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x9 != 0) {
                *(int64_t*)(arg0) = x9;
                x8 = (int64_t)(*(int64_t*)(x11));
            }
            auto call_45_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x8);
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            x0 = (int64_t)(call_45_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_46 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_46);
                } while (x21 != 0);
                goto loc_7c382c;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                do {
                    bool cond_49 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_49 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_49) + 0x10)));
                } while (cond_49);
                loc_7c382c:
                if (x21 != arg2) goto loc_7c3758;
                goto loc_7c3844;
            }
            x21 = (int64_t)(x9);
            if (x21 != arg2) goto loc_7c3758;
        }
        loc_7c3844:
        return x0;
        loc_7c3688: // loop header
        x8 = (int64_t)(x11);
        goto loc_7c368c;
        loc_7c36c0:
        x9 = (int64_t)(x8);
        goto loc_7c36c4;
        loc_7c3780: // loop header
        x9 = (int64_t)(x12);
        goto loc_7c3784;
        loc_7c37ac:
        x11 = (int64_t)(x9);
        goto loc_7c37b0;
        do {
            x1 = (int64_t)(x8);
            loc_7c385c:
            x8 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
        } while (x8 != 0);
        return sub_7c387c(arg0);
        // 0x7c35bc..0x7c387c: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // helper @ 0x7c387c (76 bytes, 19 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c387c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_7c387c(arg0, *(int64_t*)(arg1));
            sub_7c387c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x7c387c..0x7c38c8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7c38c8 (216 bytes, 54 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c38c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_7c3980;
            x21 = (int64_t)(x22);
            do {
                int64_t prev_x21_3 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x24 != x23) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                            }
                            x25 = (int64_t)((x24 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x20));
                            }
                            x24 = (int64_t)(x25);
                        } while (x23 != x24);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_7c394c;
                    }
                    x0 = (int64_t)(x23);
                    loc_7c394c:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x21);
            } while (x22 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_7c3984;
        }
        return x0;
        loc_7c3980:
        x0 = (int64_t)(x20);
        loc_7c3984:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x7c38c8..0x7c39a0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7c3e30 (800 bytes, 200 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c3e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x22 = (int64_t)((x21 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
                goto loc_7c3e90;
            }
            x0 = (int64_t)(x20);
            loc_7c3e90:
            *(int64_t*)((char*)(arg0) + 0x150) = x20;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x108) = &vtable_BoardGridMapProps;
        x20 = (int64_t)((arg0 + 264));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x22 - 0x18)));
                    x22 = (int64_t)((x22 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                goto loc_7c3eec;
            }
            x0 = (int64_t)(x21);
            loc_7c3eec:
            *(int64_t*)((char*)(arg0) + 0x138) = x21;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x108) = &vtable_PropertySheetBase;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
                goto loc_7c3f44;
            }
            x0 = (int64_t)(x21);
            loc_7c3f44:
            *(int64_t*)((char*)(arg0) + 0x120) = x21;
            operator_delete@plt(x0);
        }
        auto call_26_1 = GameObject_vfunc_2_0x8ae3f4(x20);
        x0 = (int64_t)(call_26_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 40));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                            goto loc_7c3fac;
                        }
                        x0 = (int64_t)(x23);
                        loc_7c3fac:
                        *(int64_t*)((char*)(x21) - 0x18) = x23;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
                goto loc_7c3fcc;
            }
            x0 = (int64_t)(x20);
            loc_7c3fcc:
            *(int64_t*)((char*)(arg0) + 0xf8) = x20;
            auto call_40_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_40_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                goto loc_7c4014;
            }
            x0 = (int64_t)(x20);
            loc_7c4014:
            *(int64_t*)((char*)(arg0) + 0xd8) = x20;
            auto call_49_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_49_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) {
            auto call_51_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
            x0 = (int64_t)(call_51_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
                goto loc_7c406c;
            }
            x0 = (int64_t)(x20);
            loc_7c406c:
            *(int64_t*)((char*)(arg0) + 0xa0) = x20;
            auto call_60_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_60_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                goto loc_7c40b4;
            }
            x0 = (int64_t)(x20);
            loc_7c40b4:
            *(int64_t*)((char*)(arg0) + 0x88) = x20;
            auto call_69_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_69_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_7c4108;
            loc_7c40cc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_7c4118;
            loc_7c40d4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_7c4128;
            loc_7c40dc: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_7c4138;
            loc_7c40e4: // loop header
            return x0;
        }
        auto call_76_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_76_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_7c40cc;
        loc_7c4108:
        auto call_77_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_77_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_7c40d4;
        loc_7c4118:
        auto call_78_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_78_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_7c40dc;
        loc_7c4128:
        auto call_79_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_79_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_7c40e4;
        loc_7c4138:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x7c3e30..0x7c4150: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 81 basic blocks (0 unwind)
    }

    // helper @ 0x7c4150 (100 bytes, 25 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c4150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_7c4150(arg0, *(int64_t*)(arg1));
            sub_7c4150(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            sub_7c1204((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x7c4150..0x7c41b4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7c41b4 (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c41b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_7c4200:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_7c4274;
                    loc_7c4240: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_7c4284;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_7c4284;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_7c428c;
                    goto loc_7c4298;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_7c4240;
            loc_7c4274:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_7c42a8;
            x20 = (int64_t)(x22);
            goto loc_7c41fc;
        }
        *(int64_t*)(arg1) = arg0;
        loc_7c42b0:
        return x20;
        loc_7c41fc: // loop header
        x22 = (int64_t)(x8);
        goto loc_7c4200;
        loc_7c4284:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_7c428c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_7c41fc;
        }
        loc_7c4298:
        *(int64_t*)(arg1) = x22;
        goto loc_7c42b0;
        loc_7c42a8:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_7c42b0;
        // 0x7c41b4..0x7c42cc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x7c42cc (476 bytes, 119 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c42cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(1336);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7c4414;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_7c437c;
                goto loc_7c438c;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_7c437c:
            memcpy@plt(x24, x23, x22);
            loc_7c438c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((x20 + 0x38)) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x28) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x30) = 0;
        *(int64_t*)(((x20 + 0x38) + 0x20)) = 0;
        *(uint8_t*)((char*)((x20 + 0x38)) + 0x18) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x10) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x35) = 0;
        auto call_9_1 = sub_11e71a8(((x20 + 0x38) + 64));
        *(uint16_t*)((char*)(x20) + 0x4d0) = 0;
        *(__int128*)((x20 + 1304)) = 0.0;
        *(int64_t*)((char*)(x20) + 0x510) = 0;
        *(int64_t*)((char*)(x20) + 0x500) = 0;
        *(int64_t*)((char*)(x20) + 0x4f8) = 0;
        *(int64_t*)((char*)(x20) + 0x4f0) = 0;
        *(int64_t*)((char*)(x20) + 0x4e8) = 0;
        *(__int128*)((x20 + 1240)) = 0.0;
        *(int64_t*)((char*)(x20) + 0x508) = (x20 + 1296);
        *(int64_t*)((char*)(x20) + 0x530) = 0;
        *(int64_t*)((char*)(x20) + 0x528) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_9_1;
        loc_7c4414:
        throw_length_error_0x5ac64c(x21);
        // 0x7c42cc..0x7c44a8: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x7c44a8 (272 bytes, 68 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c44a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_7c4530;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_7c4530:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_7c459c;
                        goto loc_7c45a0;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_7c45a0:
                    return x20;
                }
            }
        }
        loc_7c459c:
        x20 = (int64_t)(arg0);
        goto loc_7c45a0;
        // 0x7c44a8..0x7c45b8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8b1c2c (24 bytes, 6 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b1c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x8b1c2c..0x8b1c44: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9e12bc (252 bytes, 63 instructions, role=helper_d8, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e12bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(arg1);
        if (v0_1 != 0) {
            local_0 = 0;
            local_10 = 0;
            sub_14fb0d4(arg0, sp, x8, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x9e1330
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (farg0 != 0.0f) {
            local_0 = 34;
            sub_14f8794(x0, sp, 1);
            *(float*)(&local_0) = farg0;
        } else {
            local_0 = 35;
        }
        auto call_6_1 = sub_14f8794();
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9e12bc..0x9e13b8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa2459c (644 bytes, 161 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2459c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 125);
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) - 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) - 0x10) = 0;
        *(int64_t*)(((arg0 + 0xf0) - 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        memset@plt(((arg0 + 0xf0) - 112), 0, 72);
        auto call_0_3 = sub_a760b8(((arg0 + 0xf0) + 24));
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        return call_0_3;
        // 0xa2459c..0xa24820: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 56 basic blocks (1 unwind)
    }

    // helper @ 0xa760b8 (312 bytes, 78 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a760b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_BoardGridMapProps;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_2 = operator_new@plt(36);
        *(int32_t*)((char*)(call_0_2) + 0x20) = 0;
        *(__int128*)(call_0_2) = 0.0;
        *(__int128*)((char*)(call_0_2) + 0x10) = 0.0;
        local_0 = (int64_t)(call_0_2);
        local_8 = (int64_t)((call_0_2 + 36));
        local_10 = (int64_t)((call_0_2 + 36));
        sub_a761f0((arg0 + 40), 5, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_1_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xa760b8..0xa761f0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xa761f0 (360 bytes, 90 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a761f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (x22 != 0) {
            if ((uint64_t)(arg1) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_a762d8;
            auto call_2_1 = operator_new@plt(((arg1 + (arg1 << 1)) << 3));
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (arg1 * 24));
            x21 = (int64_t)(call_2_1);
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
                if (x0 != 0) {
                    x24 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x24) >> 62) != 0) goto loc_a762d0;
                    auto call_5_1 = operator_new@plt(x0);
                    *(int64_t*)(x21) = call_5_1;
                    *(int64_t*)((char*)(x21) + 0x8) = call_5_1;
                    *(int64_t*)((char*)(x21) + 0x10) = (call_5_1 + (x24 << 2));
                    x0 = (int64_t)(call_5_1);
                    x1 = (int64_t)(*(int64_t*)(arg2));
                    x23 = (int64_t)(call_5_1);
                    x24 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
                    if ((*(int64_t*)((char*)(arg2) + 0x8) - x1) >= 1) {
                        auto call_6_1 = memcpy@plt(x23, x1, x24);
                        *(int64_t*)((char*)(x21) + 0x8) = (x23 + x24);
                        x0 = (int64_t)(call_6_1);
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
        }
        return x0;
        loc_a762d0:
        throw_length_error_0x5ac8b8(x21);
        loc_a762d8:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa761f0..0xa76358: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xd98b70 (40 bytes, 10 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d98b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = crc32@plt(0, arg0, ((int32_t)(((int32_t)(arg1)))));
        return call_0_1;
        // 0xd98b70..0xd98b98: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd98b98 (1100 bytes, 275 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d98b98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x24 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x24, ((int32_t)x20));
        sub_14eb07c(call_2_1, 0);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x24 == 0) {
            auto call_3_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
            *(int64_t*)(call_3_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_3_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_3_1 + 0x80)) = 0;
            memset@plt((call_3_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
            *(int64_t*)((call_3_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
            *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
            x24 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_11beda0(x24, ((int32_t)x20));
        sub_14eb07c(call_4_1, 1);
        if ((((int32_t)x23) & 1) == 0) {
            auto call_5_1 = sub_ce4eb4(arg1);
            if (((call_5_1) & 1) == 0) goto loc_d98d2c;
        }
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x23 != 0) {
            if ((((int32_t)x22) & 1) == 0) goto loc_d98ddc;
            loc_d98d18: // loop header
            auto call_8_1 = sub_11be044(x23, ((int32_t)x20), arg1);
            if (((call_8_1) & 1) != 0) goto loc_d98df0;
            loc_d98d2c: // loop header
            auto call_9_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_9_1);
            loc_d98d34: // loop header
            return x0;
        }
        auto call_12_1 = operator_new@plt(176);
        *(int32_t*)((char*)(call_12_1) + 0x8) = 100;
        *(int64_t*)(&g_data_0x256a0d8) = call_12_1;
        *(int64_t*)((char*)(call_12_1) + 0x88) = 0;
        *(int64_t*)(call_12_1) = &vtable_PVZDB;
        *(int64_t*)((char*)(call_12_1) + 0x10) = &vtable_Sexy_Event0;
        *(int64_t*)((call_12_1 + 0x80)) = 0;
        memset@plt((call_12_1 + 24), 0, 96);
        *(int64_t*)((char*)(call_12_1) + 0x78) = (call_12_1 + 0x80);
        *(int64_t*)((call_12_1 + 0x98)) = 0;
        *(int64_t*)((char*)(call_12_1) + 0xa0) = 0;
        *(uint16_t*)((char*)(call_12_1) + 0xac) = 0;
        *(int64_t*)((char*)(call_12_1) + 0x90) = (call_12_1 + 0x98);
        *(int32_t*)((char*)(call_12_1) + 0xa8) = 141;
        x23 = (int64_t)(call_12_1);
        if ((((int32_t)x22) & 1) != 0) goto loc_d98d18;
        loc_d98ddc:
        auto call_13_1 = sub_11bd548(x23, ((int32_t)x20), arg1);
        if (((call_13_1) & 1) == 0) goto loc_d98d2c;
        loc_d98df0:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_15_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_15_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x88) = 0;
            *(int64_t*)(call_15_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_15_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_15_1 + 0x80)) = 0;
            memset@plt((call_15_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_15_1) + 0x78) = (call_15_1 + 0x80);
            *(int64_t*)((call_15_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_15_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_15_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x90) = (call_15_1 + 0x98);
            *(int32_t*)((char*)(call_15_1) + 0xa8) = 141;
            x21 = (int64_t)(call_15_1);
        }
        sub_11beef0(x21, ((int32_t)x20), /* sret_x8= */ &local_18);
        loc_d98e7c: // loop header
        auto call_17_1 = sub_14ea3cc(&local_18);
        if (((call_17_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_23_1 = LevelDefinition_getRtClass_0x11e4d48();
                auto vcall_23_2 = x20->vfunc_4(call_23_1);
                if (((vcall_23_2) & 1) != 0) goto loc_d98f48;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_d98e7c;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_d98f64:
        auto call_27_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_27_1);
        goto loc_d98d34;
        loc_d98f48:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_d98f64;
        // 0xd98b98..0xd98fe4: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x11be044 (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11be044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        sub_153c19c(&local_8);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (v0_2 != 0) {
            sub_1688a50("LastLoadPackage", (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            auto call_1_2 = sub_14e4538(*(int64_t*)(0x2599998), arg2, &local_8, 1);
            if (((call_1_2) & 1) == 0) goto loc_11be0ec;
            sub_153cdc0(&local_8, 0);
        }
        auto call_3_1 = sub_153fce4(&local_8);
        auto call_3_2 = sub_11be15c(call_3_1, ((int32_t)x19), call_3_1);
        x19 = (int64_t)(((int32_t)(call_3_2)));
        loc_11be114:
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_8);
        return (((int32_t)x19) & 1);
        loc_11be0ec:
        sub_168908c(9, "PVZDB::LoadPackageForTableFromRTONFile failed to open file for reading", (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
        x19 = 0;
        goto loc_11be114;
        // 0x11be044..0x11be15c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x11be15c (1240 bytes, 310 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11be15c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_20 = 0, local_28 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f4 = 0, local_f8 = 0;
        local_f8 = 0;
        local_110 = 0;
        *(int64_t*)((char*)(&local_68) + 0xb5) = 0;
        local_108 = 0;
        local_68 = (int64_t)(&local_f8);
        local_70 = 0;
        *(double*)(&local_a8) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        local_90 = (int64_t)(eastl_gpEmptyBucketArray);
        *(__int128*)((char*)(&local_68) + 0x30) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)(&local_e0) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        local_c8 = (int64_t)(eastl_gpEmptyBucketArray);
        *(__int128*)((char*)(&local_68) + 0x68) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        local_f4 = 0;
        local_50 = 0;
        local_60 = 0;
        auto call_0_1 = sub_14ff818(arg2, &local_68, &local_50);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            sub_14fc27c(&local_28, &local_f8);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x20 = (int64_t)(call_2_1);
                x22 = (int64_t)((call_2_1 + 0x80));
            }
            local_10 = 0;
            local_20 = 0;
            auto call_3_1 = sub_11bdc8c(x20, ((int32_t)x19), &local_28, &local_10);
            x19 = (int64_t)(((int32_t)(call_3_1)));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            sub_14fc474(&local_28);
            if (((local_50) & 1) != 0) goto loc_11be318;
            goto loc_11be320;
        }
        sub_168908c(9, "PVZDB::LoadPackageForTableFromJson failed to parse json", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        x19 = 0;
        if (((local_50) & 1) != 0) {
            loc_11be318:
            operator_delete@plt(local_60);
        }
        loc_11be320:
        if (((int32_t)(local_f4)) != 0) {
            if (x20 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x20) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(x20);
            }
        }
        if (x20 != 0) {
            x23 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + (x23 << 3)));
                if (x24 != 0) {
                    do {
                        x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x24 = (int64_t)(x25);
                    } while (x24 != 0);
                }
                *(int64_t*)((char*)(x22) + (x23 << 3)) = 0;
                x23 = (int64_t)((x23 + 1));
            } while (x23 != x20);
            local_d8 = 0;
            x8 = (int64_t)(local_c8);
            x9 = (int64_t)(local_d0);
            if (x8 != 0) {
                if ((uint64_t)(x9) >= (uint64_t)(2)) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                    }
                }
            }
            if (x20 == 0) goto loc_11be440;
            loc_11be3c0: // loop header
            x23 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + (x23 << 3)));
                if (x24 != 0) {
                    do {
                        x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x24 = (int64_t)(x25);
                    } while (x24 != 0);
                }
                *(int64_t*)((char*)(x22) + (x23 << 3)) = 0;
                x23 = (int64_t)((x23 + 1));
            } while (x23 != x20);
            local_a0 = 0;
            x8 = (int64_t)(local_90);
            x9 = (int64_t)(local_98);
            if (x8 == 0) goto loc_11be444;
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_11be444;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_11be444;
            operator_delete_array@plt(x0);
            x0 = (int64_t)(local_70);
            if (x0 != 0) goto loc_11be44c;
            goto loc_11be450;
        }
        local_d8 = 0;
        if (x20 != 0) goto loc_11be3c0;
        loc_11be440:
        local_a0 = 0;
        loc_11be444:
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            loc_11be44c:
            operator_delete@plt(x0);
        }
        loc_11be450:
        x0 = (int64_t)(local_108);
        if (x0 != 0) {
            local_110 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return (((int32_t)x19) & 1);
        // 0x11be15c..0x11be634: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 96 basic blocks (2 unwind)
    }

    // helper @ 0x11e71a8 (2272 bytes, 568 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e71a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        local_78 = (int64_t)((arg0 + 88));
        *(int64_t*)(arg0) = &vtable_LevelDefinition;
        memset@plt((arg0 + 40), 0, 72);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 144));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0xa0) + 24));
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x40) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x48) = 0;
        local_70 = (int64_t)(((arg0 + 0xc0) + 368));
        *(int64_t*)(((arg0 + 0xc0) + 0x38)) = 0;
        *(int64_t*)(((arg0 + 0xc0) + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x60) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x68) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xc0)) + 0x8) = 0;
        memset@plt(((arg0 + 0xc0) + 120), 0, 120);
        memset@plt(((arg0 + 0xc0) + 248), 0, 144);
        memset@plt(((arg0 + 0xc0) + 400), 0, 96);
        sub_a2459c(((arg0 + 0xc0) + 520));
        *(__int128*)((arg0 + 1096)) = 0.0;
        *(__int128*)((arg0 + 1080)) = 0.0;
        *(__int128*)((arg0 + 1064)) = 0.0;
        *(uint16_t*)((char*)(arg0) + 0x70) = 50;
        *(int32_t*)((char*)(arg0) + 0x74) = 0;
        *(int32_t*)((char*)(arg0) + 0x78) = 0;
        *(uint8_t*)((char*)(arg0) + 0x72) = 1;
        sub_5afa28(local_78, "[SURVIVE_ZOMBIE_ATTACK]", 23);
        *(uint8_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint16_t*)((arg0 + 435)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1b5) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1b0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x131) = 1;
        *(uint8_t*)((char*)(arg0) + 0x73) = 0;
        auto call_0_13 = sub_75c2b8();
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        auto call_0_14 = operator_new@plt(32);
        local_b0 = (int64_t)(call_0_14);
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_14) + 0xd) = *(__int128*)((char*)("RemoveLevelDefaultCollectible") + 0xd);
        *(__int128*)(call_0_14) = *(__int128*)("RemoveLevelDefaultCollectible");
        *(uint8_t*)((char*)(call_0_14) + 0x1d) = 0;
        auto call_0_15 = sub_75c7c0(call_0_13, &local_a0);
        x23 = (int64_t)((arg0 + 136));
        x26 = (int64_t)(((int32_t)(call_0_15)));
        x27 = (int64_t)(((arg0 + 0xc0) + 0x38));
        x28 = (int64_t)(((arg0 + 0xc0) + 0x58));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        if ((((int32_t)x26) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0xf4) = 0;
            *(int32_t*)((char*)(arg0) + 0x110) = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0xf4) = 2;
            sub_5afa28(arg0, "moneybag", 8);
            *(int32_t*)((char*)(arg0) + 0x110) = 2;
            sub_5afa28(arg0, "moneybag", 8);
        }
        *(uint8_t*)((char*)(arg0) + 0x130) = 1;
        *(uint16_t*)((arg0 + 433)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1b6) = 0;
        auto call_5_1 = sub_14d8788();
        auto call_5_2 = sub_14d8934(call_5_1, "V");
        local_a0 = (int64_t)(((int32_t)(call_5_2)));
        auto call_5_3 = sub_14d8788();
        sub_14d89c4(call_5_3, local_a0);
        auto call_5_5 = sub_14d8788();
        auto call_5_6 = sub_14d896c(call_5_5, local_a0);
        local_a8 = (int64_t)(call_5_6);
        auto call_5_7 = sub_14d8788();
        auto call_5_8 = sub_14d8934(call_5_7, "L");
        local_80 = (int64_t)(((int32_t)(call_5_8)));
        auto call_5_9 = sub_14d8788();
        sub_14d89c4(call_5_9, local_80);
        auto call_5_11 = sub_14d8788();
        auto call_5_12 = sub_14d896c(call_5_11, local_80);
        sub_14d913c(&local_90, &local_a0, &local_80);
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        RtWeakPtr_CopyAssign_0x14d920c(&local_98, &local_90);
        sub_14d91c8(x23, &local_98);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        auto call_5_19 = sub_14d8788();
        sub_14d89ec(call_5_19, local_80);
        auto call_5_21 = sub_14d8788();
        sub_14d89ec(call_5_21, local_a0);
        *(uint8_t*)((char*)(arg0) + 0x2b0) = 1;
        auto call_5_23 = sub_5afa28(local_70, g_data_0x1c7dc30, 0);
        *(uint8_t*)((char*)(arg0) + 0x248) = 1;
        *(uint8_t*)((char*)(arg0) + 0x2b1) = 0;
        *(__int128*)((arg0 + 692)) = *(__int128*)(&g_data_0x1c21130) /* rodata 0x1c21130: i32x4={1, 1, -1, 0} */;
        x0 = (int64_t)(call_5_23);
        return x0;
        // 0x11e71a8..0x11e7a88: 568 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 149 basic blocks (18 unwind)
    }

    // helper @ 0x14dad74 (232 bytes, 58 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dad74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if ((uint64_t)(v0_1) < (uint64_t)(6)) {
            x0 = 0;
        } else {
            local_0 = 0;
            local_0 = 10;
            auto v2_1 = *(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) + 0x4);
            auto call_2_2 = memcmp@plt((sp | 1), "RTID(", 5);
            x0 = 0;
            if (((int32_t)(((int32_t)(call_2_2)))) == 0) {
                auto v3_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                auto v3_2 = *(uint8_t*)((char*)(((((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)) + v3_1)) - 0x1);
                x0 = (int64_t)((((int32_t)(v3_2)) == 41));
            }
        }
        return x0;
        // 0x14dad74..0x14dae5c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14dcd48 (80 bytes, 20 instructions, role=helper_d9, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dcd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)(x0))) != 0) {
            return 1;
        }
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) != 0) {
            return 1;
        }
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) {
            return 1;
        }
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) != 0) {
            return 1;
        }
        return (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 0);
        // 0x14dcd48..0x14dcd98: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14dcde8 (3572 bytes, 893 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dcde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_44 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(v0_1) > (uint64_t)(5)) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 10;
            auto v1_1 = *(uint8_t*)((char*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) + 0x4);
            local_11 = (int64_t)(((int32_t)(*(int32_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))))));
            auto call_1_2 = memcmp@plt((&local_10 | 1), "RTID(", 5);
            x0 = (int64_t)(call_1_2);
            if (((int32_t)(x0)) == 0) goto loc_14dced0;
        }
        *(__int128*)(sret_x8) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = g_data_0x1c48058;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x28) = g_data_0x1c48058;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        loc_14dcea0: // loop header
        return x0;
        loc_14dced0:
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(v5_1);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        if ((uint64_t)(x8) > (uint64_t)(4)) {
            x20 = (int64_t)((x8 - 5));
            x23 = (int64_t)((((((int32_t)x9) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14dd9d8;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_c0 | 1));
                x25 = (int64_t)((&local_c0 | 1));
                if (x20 != 0) goto loc_14dcf5c;
                goto loc_14dcf6c;
            }
            auto call_10_1 = operator_new@plt(((x8 + 11) & 0xfffffffffffffff0));
            local_c8 = (int64_t)(x20);
            local_d0 = (int64_t)(call_10_1);
            local_c0 = (int64_t)((((x8 + 11) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_10_1);
            x25 = (int64_t)((&local_c0 | 1));
            loc_14dcf5c:
            auto call_11_1 = memcpy@plt(x21, (x23 + 5), x20);
            x0 = (int64_t)(call_11_1);
            loc_14dcf6c:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto v12_1 = *(uint8_t*)((char*)(((((local_c0) & 1) == 0) ? x25 : local_d0)) + (((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) - 1));
            x8 = (int64_t)(local_c0);
            x9 = (int64_t)(((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
            x10 = (int64_t)((((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) - 1));
            x20 = (int64_t)(((((local_c0) & 1) == 0) ? x25 : local_d0));
            if (((int32_t)(v12_1)) == 41) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                x21 = (int64_t)((((uint64_t)(x9) < (uint64_t)(x10)) ? x9 : x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14dd9e0;
                if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dcfd8;
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_14dcff8;
                goto loc_14dd008;
            }
            x22 = (int64_t)((((int32_t)x8) & 1));
            loc_14dd0d0:
            *(__int128*)(sret_x8) = 0.0;
            *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = g_data_0x1c48058;
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x28) = g_data_0x1c48058;
            *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
            if (((int32_t)x22) == 0) goto loc_14dcea0;
            loc_14dd0f0: // loop header
            auto call_33_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_33_1);
            goto loc_14dcea0;
        }
        throw_length_error_0x6aab58(&local_c0);
        loc_14dcfd8:
        auto call_18_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_18_1);
        loc_14dcff8:
        memcpy@plt(x22, x20, x21);
        loc_14dd008:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        if (((local_c0) & 1) == 0) {
            local_c0 = 0;
        } else {
            *(uint8_t*)(local_d0) = 0;
            local_c8 = 0;
        }
        auto call_23_1 = sub_5c4644(&local_c0, 0);
        *(__int128*)(&local_c0) = *(__int128*)(&local_10);
        local_d0 = (int64_t)(local_20);
        x0 = (int64_t)(call_23_1);
        x20 = (int64_t)(((((local_c0) & 1) == 0) ? x25 : local_20));
        x21 = (int64_t)(((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
        x22 = (int64_t)((((int32_t)(local_c0)) & 1));
        if (x21 != 0) {
            if (x21 == 1) {
                if (((int32_t)(*(uint8_t*)(x20))) == 48) goto loc_14dd0d0;
            }
            auto call_26_1 = memchr@plt(x20, 64, x21);
            x0 = (int64_t)(call_26_1);
            if (x0 != 0) {
                x26 = (int64_t)((x0 - x20));
                if (x26 != -1) {
                    local_a0 = 0;
                    local_a8 = 0;
                    local_b0 = 0;
                    x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x26)) ? x21 : x26));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14dd9e8;
                    if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dd0fc;
                    local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_a0 | 1));
                    if (x21 != 0) goto loc_14dd11c;
                    goto loc_14dd12c;
                }
            }
        }
        goto loc_14dd0d0;
        loc_14dd0fc:
        auto call_34_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_34_1);
        loc_14dd11c:
        auto call_35_1 = memcpy@plt(x22, x20, x21);
        x0 = (int64_t)(call_35_1);
        loc_14dd12c:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        x8 = (int64_t)(local_c0);
        x20 = (int64_t)((((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) - (x26 + 1)));
        x23 = (int64_t)((x26 + 1));
        if true {
            x25 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x25 : local_d0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14dd9f8;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_88 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_88 | 1));
                if (x20 != 0) goto loc_14dd1ac;
                goto loc_14dd1bc;
            }
            auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_88 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_41_1);
            loc_14dd1ac:
            auto call_42_1 = memcpy@plt(x21, (x25 + x23), x20);
            x0 = (int64_t)(call_42_1);
            loc_14dd1bc:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            x8 = (int64_t)(local_a0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_a8) != 0) {
                x9 = (int64_t)(local_88);
                x10 = (int64_t)(((((local_88) & 1) == 0) ? ((uint64_t)(local_88) >> 1) : local_90));
                if (((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_90) != 0) {
                    local_78 = 0;
                    x25 = (int64_t)(g_data_0x1c48058);
                    if (x10 == 1) {
                        if (((int32_t)(*(uint8_t*)((((((int32_t)x9) & 1) == 0) ? (&local_88 | 1) : local_98)))) == 46) goto loc_14dd268;
                    }
                    sub_14cf60c(&local_88, /* sret_x8= */ &local_10);
                    sub_14d9c50(&local_60, &local_10);
                    sub_14ddbdc(&local_78, &local_60);
                    sub_14d9e14(&local_60);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    x8 = (int64_t)(local_a0);
                    loc_14dd268:
                    x9 = (int64_t)((((int32_t)x8) & 1));
                    x20 = (int64_t)(((((int32_t)((((int32_t)x8) & 1))) == 0) ? (&local_a0 | 1) : local_b0));
                    x26 = (int64_t)((&local_a0 | 1));
                    if ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)(((((int32_t)(x9)) == 0) ? x26 : local_b0)))) - 48)))) > (uint64_t)(9)) goto loc_14dd348;
                    x21 = (int64_t)(((((int32_t)x9) == 0) ? ((uint64_t)(x8) >> 1) : local_a8));
                    if (x21 == 0) goto loc_14dd3b0;
                    auto call_52_1 = memchr@plt(x20, 46, x21);
                    x0 = (int64_t)(call_52_1);
                    if (x0 == 0) goto loc_14dd3b0;
                    x27 = (int64_t)((x0 - x20));
                    if (x27 == -1) goto loc_14dd3b0;
                    local_60 = 0;
                    local_70 = 0;
                    x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x27)) ? x21 : x27));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14dda00;
                    if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dd3d8;
                    local_60 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_60 | 1));
                    if (x21 != 0) goto loc_14dd3f8;
                    goto loc_14dd408;
                }
            }
            *(__int128*)(sret_x8) = 0.0;
            *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = g_data_0x1c48058;
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x28) = g_data_0x1c48058;
            *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
            if (((local_88) & 1) != 0) {
                loc_14dd320: // loop header
                auto call_59_1 = operator_delete@plt(local_98);
                x0 = (int64_t)(call_59_1);
            }
            loc_14dd328: // loop header
            if (((local_a0) & 1) != 0) {
                auto call_61_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_61_1);
            }
            if (((int32_t)((((int32_t)(local_c0)) & 1))) != 0) goto loc_14dd0f0;
            goto loc_14dcea0;
        }
        throw_length_error_0x6aab58(&local_88);
        loc_14dd348:
        sub_14cf60c(&local_a0, /* sret_x8= */ &local_10);
        sub_14d9c50(&local_60, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int32_t*)((sret_x8 + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = x25;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x28) = x25;
        sub_14ddbdc((sret_x8 + 0x10), &local_60);
        sub_14ddbdc((sret_x8 + 32), &local_78);
        sub_14d9e14(&local_60);
        loc_14dd3c4: // loop header
        auto call_68_1 = sub_14d9e14(&local_78);
        x0 = (int64_t)(call_68_1);
        if (((local_88) & 1) == 0) goto loc_14dd328;
        goto loc_14dd320;
        loc_14dd3b0:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x28) = x25;
        *(__int128*)(sret_x8) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = x25;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        goto loc_14dd3c4;
        loc_14dd3d8:
        auto call_70_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_70_1);
        loc_14dd3f8:
        memcpy@plt(x22, x20, x21);
        loc_14dd408:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = (int64_t)(local_a0);
        x20 = (int64_t)((((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8) - (x27 + 1)));
        x23 = (int64_t)((x27 + 1));
        if true {
            x27 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : local_b0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14dda10;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_10 | 1));
                if (x20 != 0) goto loc_14dd488;
                goto loc_14dd498;
            }
            auto call_77_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_77_1);
            loc_14dd488:
            memcpy@plt(x21, (x27 + x23), x20);
            loc_14dd498:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_a0) & 1) == 0) {
                local_a0 = 0;
            } else {
                *(uint8_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5c4644(&local_a0, 0);
            *(__int128*)(&local_a0) = *(__int128*)(&local_10);
            local_b0 = (int64_t)(local_20);
            x20 = (int64_t)(((((local_a0) & 1) == 0) ? x26 : local_20));
            x21 = (int64_t)(((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
            if (x21 != 0) {
                auto call_83_1 = memchr@plt(x20, 46, x21);
                x0 = (int64_t)(call_83_1);
                if (x0 != 0) {
                    x27 = (int64_t)((x0 - x20));
                    if (x27 != -1) {
                        local_48 = 0;
                        local_58 = 0;
                        x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x27)) ? x21 : x27));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14dda18;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dd570;
                        local_48 = (int64_t)(((int32_t)((x21 << 1))));
                        x22 = (int64_t)((&local_48 | 1));
                        if (x21 != 0) goto loc_14dd590;
                        goto loc_14dd5a0;
                    }
                }
            }
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x28) = x25;
            *(__int128*)(sret_x8) = 0.0;
            *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = x25;
            *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
            loc_14dd55c: // loop header
            if (((local_60) & 1) == 0) goto loc_14dd3c4;
            loc_14dd564: // loop header
            operator_delete@plt(local_70);
            goto loc_14dd3c4;
        }
        throw_length_error_0x6aab58(&local_10);
        loc_14dd570:
        auto call_92_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_48 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_92_1);
        loc_14dd590:
        memcpy@plt(x22, x20, x21);
        loc_14dd5a0:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = (int64_t)(local_a0);
        x20 = (int64_t)((((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8) - (x27 + 1)));
        x23 = (int64_t)((x27 + 1));
        if true {
            x27 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : local_b0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14dda28;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_10 | 1));
                if (x20 != 0) goto loc_14dd620;
                goto loc_14dd630;
            }
            auto call_99_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_99_1);
            loc_14dd620:
            memcpy@plt(x21, (x27 + x23), x20);
            loc_14dd630:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_a0) & 1) == 0) {
                local_a0 = 0;
            } else {
                *(uint8_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5c4644(&local_a0, 0);
            *(__int128*)(&local_a0) = *(__int128*)(&local_10);
            auto call_104_2 = atoi@plt(((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58));
            auto call_104_3 = atoi@plt(((((local_60) & 1) == 0) ? (&local_60 | 1) : x23));
            local_44 = 0;
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 4;
            local_11 = 30768;
            auto call_104_4 = sub_60fb50(&local_10, ((((local_a0) & 1) == 0) ? x26 : x20), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : x28));
            *(int64_t*)((char*)(&local_a0) + 0x3f) = *(int64_t*)((char*)(call_104_4) + 0x8);
            local_d8 = (int64_t)(*(int64_t*)((char*)(call_104_4) + 0x1));
            *(int64_t*)(call_104_4) = 0;
            *(int64_t*)((char*)(call_104_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_104_4) + 0x10) = 0;
            x20 = (int64_t)(*(uint8_t*)(call_104_4));
            x21 = (int64_t)(((int32_t)(call_104_2)));
            x22 = (int64_t)(((int32_t)(call_104_3)));
            x23 = (int64_t)(*(int64_t*)((char*)(call_104_4) + 0x10));
            x27 = (int64_t)(&local_a0);
            if (((local_a0) & 1) == 0) {
                local_a0 = 0;
            } else {
                *(uint8_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5c4644(&local_a0, 0);
            local_a0 = (int64_t)(((int32_t)x20));
            local_d8 = 0;
            *(int64_t*)((char*)(x27) + 0x1) = local_d8;
            local_a8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x3f));
            local_b0 = (int64_t)(x23);
            *(int64_t*)((char*)(x27) + 0x3f) = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
                x20 = (int64_t)(local_a0);
            }
            sub_14d0ec8((((((int32_t)x20) & 1) == 0) ? x26 : x23), &local_44);
            local_20 = 0;
            local_30 = 0;
            local_10 = (int64_t)(((int32_t)x21));
            local_18 = (int64_t)(((int32_t)(local_44)));
            sub_14ddbdc(((char*)(&local_10) + 32), &local_78);
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(local_18));
            *(int64_t*)(sret_x8) = local_10;
            *(int32_t*)((char*)(sret_x8) + 0x10) = ((int32_t)(local_20));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
            x20 = (int64_t)(((char*)(&local_10) + 32));
            x21 = (int64_t)(local_20);
            x26 = (int64_t)(&local_10);
            if (x0 == 0) {
                auto call_110_1 = operator_new@plt(160);
                *(int64_t*)((call_110_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x30) = (call_110_1 + 48);
                *(int64_t*)((char*)(call_110_1) + 0x38) = (call_110_1 + 48);
                *(int64_t*)(call_110_1) = (call_110_1 + 0x8);
                *(int64_t*)((char*)(call_110_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x68) = (call_110_1 + 104);
                *(int64_t*)((char*)(call_110_1) + 0x70) = (call_110_1 + 104);
                *(int64_t*)((char*)(call_110_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x18) = 0;
                *(int64_t*)((char*)(x23) + 0x8d0) = call_110_1;
                *(int64_t*)((char*)(call_110_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_110_1) + 0x80) = 0;
                *(int64_t*)(&g_data_0x25998c8) = call_110_1;
                x0 = (int64_t)(call_110_1);
            }
            if (((int32_t)x21) != 0) {
                auto v112_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
                *(int32_t*)((char*)(v112_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v112_1) + 0x30))) + 1)));
                x8 = (int64_t)(v112_1);
                x9 = (int64_t)((v112_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14dd850;
                x8 = (int64_t)((x9 + 4));
                goto loc_14dd8a8;
            }
            if (x0 != 0) {
            } else {
                auto call_117_1 = operator_new@plt(160);
                *(int64_t*)((call_117_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x30) = (call_117_1 + 48);
                *(int64_t*)((char*)(call_117_1) + 0x38) = (call_117_1 + 48);
                *(int64_t*)((char*)(call_117_1) + 0x68) = (call_117_1 + 104);
                *(int64_t*)((char*)(call_117_1) + 0x70) = (call_117_1 + 104);
                *(int64_t*)(call_117_1) = (call_117_1 + 0x8);
                *(int64_t*)((char*)(call_117_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x28) = 0;
                *(int64_t*)(&g_data_0x25998c8) = call_117_1;
                *(int64_t*)((char*)(call_117_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x18) = 0;
                *(int64_t*)((char*)(x23) + 0x8d0) = call_117_1;
                *(int64_t*)((char*)(call_117_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x80) = 0;
                x0 = (int64_t)(call_117_1);
            }
            x8 = (int64_t)((x8 + 88));
            loc_14dd8a8:
            *(int64_t*)((char*)(sret_x8) + 0x18) = x8;
            *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)(local_30));
            x21 = (int64_t)((x26 + 16));
            x25 = (int64_t)(local_30);
            if (x0 == 0) {
                auto call_120_1 = operator_new@plt(160);
                *(int64_t*)((call_120_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x30) = (call_120_1 + 48);
                *(int64_t*)((char*)(call_120_1) + 0x38) = (call_120_1 + 48);
                *(int64_t*)(call_120_1) = (call_120_1 + 0x8);
                *(int64_t*)((char*)(call_120_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x68) = (call_120_1 + 104);
                *(int64_t*)((char*)(call_120_1) + 0x70) = (call_120_1 + 104);
                *(int64_t*)((char*)(call_120_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x18) = 0;
                *(int64_t*)((char*)(x23) + 0x8d0) = call_120_1;
                *(int64_t*)((char*)(call_120_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x80) = 0;
                *(int64_t*)(&g_data_0x25998c8) = call_120_1;
                x0 = (int64_t)(call_120_1);
            }
            if (((int32_t)x25) != 0) {
                auto v122_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x25) - 1))))) << 3));
                *(int32_t*)((char*)(v122_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v122_1) + 0x30))) + 1)));
                x8 = (int64_t)(v122_1);
                x9 = (int64_t)((v122_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14dd944;
                x8 = (int64_t)((x9 + 4));
                goto loc_14dd99c;
            }
            if (x0 != 0) {
            } else {
                auto call_127_1 = operator_new@plt(160);
                *(int64_t*)((char*)(call_127_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x18) = 0;
                *(int64_t*)((call_127_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x30) = (call_127_1 + 48);
                *(int64_t*)((char*)(call_127_1) + 0x38) = (call_127_1 + 48);
                *(int64_t*)((char*)(call_127_1) + 0x68) = (call_127_1 + 104);
                *(int64_t*)((char*)(call_127_1) + 0x70) = (call_127_1 + 104);
                *(int64_t*)(call_127_1) = (call_127_1 + 0x8);
                *(int64_t*)((char*)(x23) + 0x8d0) = call_127_1;
                *(int64_t*)((char*)(call_127_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_127_1) + 0x80) = 0;
                *(int64_t*)(&g_data_0x25998c8) = call_127_1;
            }
            x8 = (int64_t)((x8 + 88));
            loc_14dd99c:
            *(int64_t*)((char*)(sret_x8) + 0x28) = x8;
            sub_14d9e14(x20);
            sub_14d9e14(x21);
            if (((local_48) & 1) == 0) goto loc_14dd55c;
            operator_delete@plt(local_58);
            if (((local_60) & 1) == 0) goto loc_14dd3c4;
            goto loc_14dd564;
        }
        throw_length_error_0x6aab58(&local_10);
        loc_14dd850:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14dd8a8;
        loc_14dd944:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14dd99c;
        loc_14dd9d8:
        throw_length_error_0x5ac64c(&local_c0);
        loc_14dd9e0:
        throw_length_error_0x5ac64c(&local_10);
        loc_14dd9e8:
        throw_length_error_0x5ac64c(&local_a0);
        loc_14dd9f8:
        throw_length_error_0x5ac64c(&local_88);
        loc_14dda00:
        throw_length_error_0x5ac64c(&local_60);
        loc_14dda10:
        throw_length_error_0x5ac64c(&local_10);
        loc_14dda18:
        throw_length_error_0x5ac64c(&local_48);
        loc_14dda28:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14dcde8..0x14ddbdc: 893 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 183 basic blocks (17 unwind)
    }

    // helper @ 0x14fb4e4 (360 bytes, 90 instructions, role=helper_d8, classCallers=8)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x23 = 0;
        sub_14fa7b4(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg2);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2c));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (((x0) & 1) != 0) {
            if (((int32_t)x8) == 0) goto loc_14fb540;
            x23 = (int64_t)((x21 + 40));
            goto loc_14fb588;
        }
        if (((int32_t)x8) != 0) {
            x19 = (int64_t)((x21 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x21));
            x19 = (int64_t)((x21 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                x21 = (int64_t)((x21 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_12_1 = sub_807e00(x21, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x19));
                    x9 = (int64_t)(*(int64_t*)(x21));
                }
            }
            *(uint8_t*)((x9 + x8)) = 132;
        }
        *(int32_t*)(x19) = ((int32_t)((((int32_t)(*(int32_t*)(x19))) + 1)));
        loc_14fb60c:
        return x0;
        loc_14fb540:
        x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)((x21 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            x21 = (int64_t)((x21 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                sub_807e00(x21, ((x8 + 1) - x10));
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x21));
            }
        }
        *(uint8_t*)((x9 + x8)) = 131;
        loc_14fb588:
        *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        sub_14d90fc(sp, arg2);
        sub_14d9294(sp, *(int64_t*)(arg0));
        auto call_9_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_9_3);
        goto loc_14fb60c;
        // 0x14fb4e4..0x14fb64c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14fb64c (432 bytes, 108 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb64c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        sub_14fa7b4(arg0);
        auto call_0_2 = sub_14dcd48(arg2);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2c));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (((x0) & 1) != 0) {
            if (((int32_t)x8) == 0) goto loc_14fb6a8;
            x23 = (int64_t)((x21 + 40));
            goto loc_14fb6f0;
        }
        if (((int32_t)x8) != 0) {
            x19 = (int64_t)((x21 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x21));
            x19 = (int64_t)((x21 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                x21 = (int64_t)((x21 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_12_1 = sub_807e00(x21, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x19));
                    x9 = (int64_t)(*(int64_t*)(x21));
                }
            }
            *(uint8_t*)((x9 + x8)) = 132;
        }
        *(int32_t*)(x19) = ((int32_t)((((int32_t)(*(int32_t*)(x19))) + 1)));
        loc_14fb790:
        return x0;
        loc_14fb6a8:
        x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)((x21 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            x21 = (int64_t)((x21 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                sub_807e00(x21, ((x8 + 1) - x10));
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x21));
            }
        }
        *(uint8_t*)((x9 + x8)) = 131;
        loc_14fb6f0:
        *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        sub_14fb7fc(&local_8, arg2);
        sub_14dde58(&local_8, *(int64_t*)(arg0));
        auto call_9_3 = sub_14d8788();
        sub_14d89ec(call_9_3, local_28);
        auto call_9_5 = sub_14d8788();
        auto call_9_6 = sub_14d89ec(call_9_5, local_18);
        x0 = (int64_t)(call_9_6);
        goto loc_14fb790;
        // 0x14fb64c..0x14fb7fc: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14fb7fc (160 bytes, 40 instructions, role=helper_d9, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb7fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, *(int32_t*)((char*)(arg0) + 0x10));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, *(int32_t*)((char*)(arg0) + 0x10));
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_4;
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        auto call_0_5 = sub_14d8788();
        sub_14d89c4(call_0_5, *(int32_t*)((char*)(arg0) + 0x20));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d896c(call_0_7, *(int32_t*)((char*)(arg0) + 0x20));
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_8;
        return call_0_8;
        // 0x14fb7fc..0x14fb89c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x14ff818 (232 bytes, 58 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14ff818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        pthread_mutex_lock@plt(g_data_0x2599a28);
        x19 = (int64_t)(arg2);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599ac0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14ff850: // loop header
            auto call_1_1 = sub_14ff9e0(g_data_0x2599a50, arg0, arg1, arg2);
            pthread_mutex_unlock@plt(g_data_0x2599a28);
            return (((int32_t)(((int32_t)(call_1_1)))) & 1);
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2599ac0);
        if (((int32_t)(call_2_1)) == 0) goto loc_14ff850;
        *(int64_t*)(g_data_0x2599a50) = 0;
        memset@plt((g_data_0x2599a50 + 0x10), 0, 96);
        __cxa_atexit@plt(g_data_0x14ff900, g_data_0x2599a50, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2599ac0);
        goto loc_14ff850;
        // 0x14ff818..0x14ff900: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x14ff900 (224 bytes, 56 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14ff900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            x0->vfunc_0();
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x60) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                goto loc_14ff984;
            }
            x0 = (int64_t)(x20);
            loc_14ff984:
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x14ff900..0x14ff9e0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x14ff9e0 (712 bytes, 178 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14ff9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != 0) {
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_14ffa70;
            loc_14ffa28: // loop header
            *(uint16_t*)(arg3) = 0;
            goto loc_14ffa7c;
        }
        sub_1730638(&vtable_Sexy_RtSerial_JsonParser_FeastClient);
        auto call_3_2 = sub_15596e0(0);
        *(int64_t*)(arg0) = call_3_2;
        sub_150540c(arg0, call_3_2);
        ((RtObject*)(*(int64_t*)(arg0)))->vfunc_4();
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) goto loc_14ffa28;
        loc_14ffa70:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
        *(int64_t*)((char*)(arg3) + 0x8) = 0;
        loc_14ffa7c:
        auto vcall_5_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_6(arg1, 4);
        x22 = (int64_t)(vcall_5_1);
        if (x22 != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = arg2;
            sub_1505a58(arg0, x22);
            x22->vfunc_0();
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
            }
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg0) + 0x58);
            x0 = 1;
            goto loc_14ffc50;
        }
        auto vcall_12_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_7(&local_40, &local_38);
        local_30 = 0;
        local_20 = 0;
        auto call_12_2 = strlen@plt(vcall_12_1);
        x21 = (int64_t)(call_12_2);
        x22 = (int64_t)(vcall_12_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                x24 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_14ffb88;
                goto loc_14ffb98;
            }
            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_16_1);
            x24 = (int64_t)((&local_20 | 1));
            loc_14ffb88:
            memcpy@plt(x23, x22, x21);
            loc_14ffb98:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            sub_14d5764("(Line %lu) : syntax error(column %lu) : %s", local_40, local_38, ((((local_20) & 1) == 0) ? x24 : local_30), /* sret_x8= */ &local_8);
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(uint16_t*)(arg3) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
                *(int64_t*)((char*)(arg3) + 0x8) = 0;
            }
            sub_5c4644(arg3, 0);
            *(int64_t*)((char*)(arg3) + 0x10) = local_18;
            *(__int128*)(arg3) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
            }
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg0) + 0x58);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x0 = 0;
            loc_14ffc50:
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x14ff9e0..0x14ffca8: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x150540c (1256 bytes, 314 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150540c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg1->vfunc_3("start", "object", 0);
        auto vcall_0_2 = arg1->vfunc_1();
        vcall_0_2->vfunc_1(1);
        vcall_0_2->vfunc_3(0);
        vcall_0_2->vfunc_2(0, ".");
        vcall_0_2->vfunc_3(1);
        auto vcall_0_7 = vcall_0_2->vfunc_11(1);
        vcall_0_2->vfunc_2(0, vcall_0_7);
        auto vcall_0_9 = vcall_0_2->vfunc_11(2);
        vcall_0_2->vfunc_2(0, vcall_0_9);
        vcall_0_2->vfunc_2(9, "\\/\\*");
        vcall_0_2->vfunc_4(9, g_data_0x15059a4);
        auto vcall_0_13 = vcall_0_2->vfunc_11(10);
        vcall_0_2->vfunc_2(2, vcall_0_13);
        vcall_0_2->vfunc_2(4, "(\\-)?(([0-9]+[Ee][\\+\\-]?[0-9]+)|([0-9]*\\.[0-9]+([Ee][\\+\\-]?[0-9]+)?)|([0-9]+\\.[0-9]*([Ee][\\+\\-]?[0-9]+)?))");
        vcall_0_2->vfunc_2(5, "(\\-)?[0-9]+");
        vcall_0_2->vfunc_2(6, "0[xX][0-9a-fA-F]+");
        arg1->vfunc_2("STRING", 2, 1);
        arg1->vfunc_2("FLOAT", 4, 2);
        arg1->vfunc_2("DECINTEGER", 5, 3);
        arg1->vfunc_2("HEXINTEGER", 6, 4);
        arg1->vfunc_3("integer", "DECINTEGER", 0);
        arg1->vfunc_3("integer", "HEXINTEGER", 0);
        arg1->vfunc_3("object", "'{':0 '}'", 6);
        arg1->vfunc_3("object", "'{' kvp_list:1 '}'", 7);
        arg1->vfunc_3("array", "'[':0 ']'", 8);
        arg1->vfunc_3("array", "'[' element_list:1 ']'", 9);
        arg1->vfunc_3("kvp_list", "kvp", 0);
        arg1->vfunc_3("kvp_list", "kvp_list:1 ',' kvp:2", 5);
        arg1->vfunc_3("kvp", "STRING:1 ':' value:2", 10);
        arg1->vfunc_3("element_list", "element", 0);
        arg1->vfunc_3("element_list", "element_list:1 ',' element:2", 5);
        arg1->vfunc_3("element", "value:1", 11);
        arg1->vfunc_3("value", "STRING", 0);
        arg1->vfunc_3("value", "integer", 0);
        arg1->vfunc_3("value", "FLOAT", 0);
        arg1->vfunc_3("value", "object", 0);
        arg1->vfunc_3("value", "array", 0);
        arg1->vfunc_3("value", "\"true\":0", 12);
        arg1->vfunc_3("value", "\"false\":0", 13);
        return arg1->vfunc_3("value", "\"null\":0", 14);
        // 0x150540c..0x15058f4: 314 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15059a4 (180 bytes, 45 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15059a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0;
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg3)));
        loc_15059c4: // loop header
        auto vcall_1_1 = arg0->vfunc_8(1);
        x8 = (int64_t)((((int32_t)(vcall_1_1)) & 255));
        if (((int32_t)(x8)) != 42) {
            if (((int32_t)x8) != 0) goto loc_15059c4;
            goto loc_1505a2c;
        }
        auto vcall_4_1 = arg0->vfunc_8(0);
        if (((int32_t)((((int32_t)(vcall_4_1)) & 255))) != 47) goto loc_15059c4;
        arg0->vfunc_8(1);
        *(int64_t*)(arg1) = 0;
        x20 = 1;
        loc_1505a44:
        return ((int32_t)x20);
        loc_1505a2c:
        strncpy@plt(arg2, "Found block comment without terminating \"*/\"", ((int32_t)(x22)));
        x20 = 0;
        goto loc_1505a44;
        // 0x15059a4..0x1505a58: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1505a58 (6808 bytes, 1702 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1505a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        float s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto vcall_1_1 = arg1->vfunc_1();
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)((vcall_1_1 - 1));
            if ((uint64_t)((x0 - 1)) <= (uint64_t)(13)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4e5fc) + (x8 << 2)) + g_data_0x1c4e5fc)))))) { // jump table @ 0x1c4e5fc
                    case 0: goto loc_1505ac4;
                    case 1: goto loc_1505e60;
                    case 2: goto loc_1505d14;
                    case 3: goto loc_1505d94;
                    case 4: goto loc_1505bcc;
                    case 5: goto loc_1505ef0;
                    case 6: goto loc_1505f88;
                    case 7: goto loc_1505e14;
                    case 8: goto loc_150600c;
                    case 9: goto loc_1505c80;
                    case 10: goto loc_1505fd0;
                    case 11: goto loc_1505b48;
                    case 12: goto loc_1505bfc;
                    case 13: goto loc_1505f38;
                    default: goto loc_15071ac;
                }
                loc_1505ac4:
                arg1->vfunc_2();
                sub_15074f0(/* sret_x8= */ &local_50);
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
                x20 = (int64_t)(&local_50);
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_58) == 0) goto loc_15072b8;
                int64_t prev_x20_4 = x20;
                x20 = (int64_t)((((uint64_t)((x9 - 1)) < (uint64_t)((x9 - 2))) ? (x9 - 1) : (x9 - 2)));
                x23 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (prev_x20_4 | 1) : local_60));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_15072c0;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x20 << 1))));
                    x21 = (int64_t)((&local_20 | 1));
                    if (x20 != 0) goto loc_15060ac;
                    goto loc_15060bc;
                }
                auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_51_1);
                loc_15060ac:
                memcpy@plt(x21, (x23 + 1), x20);
                loc_15060bc:
                *(uint8_t*)((char*)(x21) + x20) = 0;
                if (((local_50) & 1) == 0) {
                    local_50 = 0;
                } else {
                    *(uint8_t*)(local_60) = 0;
                    local_58 = 0;
                }
                sub_5c4644(&local_50, 0);
                local_60 = (int64_t)(local_30);
                *(__int128*)(&local_50) = *(__int128*)(&local_20);
                auto call_60_2 = sub_14dad74(&local_50);
                if (((call_60_2) & 1) != 0) {
                    sub_14dcde8(&local_50, /* sret_x8= */ &local_20);
                    auto v61_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v61_2) == 0) goto loc_1506798;
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    sub_14fb64c(x20, sp, &local_20);
                    goto loc_1507110;
                }
                auto call_63_1 = sub_1507688(&local_50);
                if (((call_63_1) & 1) != 0) {
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    sub_1507868(&local_20, &local_50);
                    auto v64_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v64_2) == 0) goto loc_1506d98;
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    sub_14fa7b4(x20, sp);
                    auto call_65_2 = sub_14fa110(x20, &local_20);
                    x0 = (int64_t)(call_65_2);
                    goto loc_150727c;
                }
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                sub_1507eac(&local_20, &local_50);
                auto v104_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v104_2) != 0) {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    sub_14fa7b4(x20, sp);
                    auto call_105_2 = sub_14f9dbc(x20, &local_20);
                    x0 = (int64_t)(call_105_2);
                    goto loc_150727c;
                }
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x9);
                    goto loc_1507264;
                }
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1507324;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) >= (uint64_t)(23)) goto loc_1507230;
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_1507250;
                goto loc_1507260;
            }
        }
        loc_15071ac: // loop header
        return x0;
        loc_1505b48:
        auto v8_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v8_1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_9_1 = sub_14fa7b4(x20, &local_20);
            x0 = (int64_t)(call_9_1);
            x19 = (int64_t)(*(int64_t*)(x20));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) goto loc_15069ec;
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 != 0) goto loc_1506990;
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            x19 = (int64_t)((x19 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) > (uint64_t)(x8)) goto loc_1506990;
            auto call_12_1 = sub_807e00(x19, ((x8 + 1) - x10));
            x0 = (int64_t)(call_12_1);
            goto loc_1506988;
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072b0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_1506928;
                goto loc_1506938;
            }
            auto call_164_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_164_1);
            loc_1506928:
            memcpy@plt(x22, x21, x19);
            loc_1506938:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        auto call_167_1 = sub_14fa7b4(x20, &local_20);
        x0 = (int64_t)(call_167_1);
        x19 = (int64_t)(*(int64_t*)(x20));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) == 0) {
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_170_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_170_1);
                    loc_1506988:
                    x8 = (int64_t)(*(int32_t*)(x20));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            loc_1506990:
            *(uint8_t*)((x9 + x8)) = 1;
            goto loc_1506a38;
        }
        loc_15069ec:
        x20 = (int64_t)((x19 + 40));
        loc_1506a38:
        *(int32_t*)(x20) = ((int32_t)((((int32_t)(*(int32_t*)(x20))) + 1)));
        if (((local_20) & 1) == 0) {
        } else {
            loc_15071a4:
            x0 = (int64_t)(local_30);
            loc_15071a8: // loop header
            auto call_298_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_298_1);
        }
        goto loc_15071ac;
        loc_1505bcc:
        auto vcall_13_1 = arg1->vfunc_5(0);
        sub_1505a58(arg0, vcall_13_1);
        x0 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg1));
        loc_1506354:
        auto vcall_81_1 = x0->vfunc_5();
        auto call_81_2 = sub_1505a58(arg0, vcall_81_1);
        x0 = (int64_t)(call_81_2);
        goto loc_15071ac;
        loc_1505bfc:
        auto v14_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v14_1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_15_1 = sub_14fa7b4(x20, &local_20);
            x0 = (int64_t)(call_15_1);
            x19 = (int64_t)(*(int64_t*)(x20));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) goto loc_15069ec;
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 != 0) goto loc_1506a30;
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            x19 = (int64_t)((x19 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) > (uint64_t)(x8)) goto loc_1506a30;
            auto call_18_1 = sub_807e00(x19, ((x8 + 1) - x10));
            x0 = (int64_t)(call_18_1);
            goto loc_1506a28;
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072b0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_15069c0;
                goto loc_15069d0;
            }
            auto call_173_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_173_1);
            loc_15069c0:
            memcpy@plt(x22, x21, x19);
            loc_15069d0:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        auto call_176_1 = sub_14fa7b4(x20, &local_20);
        x0 = (int64_t)(call_176_1);
        x19 = (int64_t)(*(int64_t*)(x20));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) == 0) goto loc_15069f4;
        goto loc_15069ec;
        loc_1505c80:
        auto vcall_19_1 = arg1->vfunc_5(0);
        vcall_19_1->vfunc_2();
        sub_15074f0(/* sret_x8= */ &local_20);
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)(local_20);
        x9 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x21 = (int64_t)(&local_20);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) != 0) {
            int64_t prev_x21_20 = x21;
            x21 = (int64_t)((((uint64_t)((x9 - 1)) < (uint64_t)((x9 - 2))) ? (x9 - 1) : (x9 - 2)));
            x24 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (prev_x21_20 | 1) : local_30));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_15072d0;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_1506068;
                goto loc_1506078;
            }
            auto call_47_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_47_1);
            x23 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
            loc_1506068:
            memcpy@plt(x22, (x24 + 1), x21);
            loc_1506078:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_30 = (int64_t)(local_60);
            *(__int128*)(&local_20) = *(__int128*)(&local_50);
            sub_1507eac(&local_50, &local_20);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x21 != *(int64_t*)((char*)(arg0) + 0x38)) {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if (((local_50) & 1) != 0) goto loc_15063a8;
                *(int64_t*)((char*)(x21) + 0x10) = local_60;
                *(__int128*)(x21) = *(__int128*)(&local_50);
                goto loc_15067f8;
            }
            sub_5ac6ac((arg0 + 40), &local_50);
            loc_1506804:
            auto vcall_146_1 = arg1->vfunc_5(1);
            auto call_146_2 = sub_1505a58(arg0, vcall_146_1);
            x0 = (int64_t)(call_146_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) != 0) {
                auto call_147_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                x0 = (int64_t)(call_147_1);
            }
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            if (((local_50) & 1) == 0) {
            } else {
                loc_1507194:
                auto call_295_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_295_1);
            }
            loc_150719c:
            if (((local_20) & 1) == 0) goto loc_15071ac;
            goto loc_15071a4;
        }
        throw_length_error_0x6aab58(&local_50);
        loc_1505d14:
        arg1->vfunc_2();
        sub_15074f0(/* sret_x8= */ &local_20);
        auto call_24_3 = atoi@plt(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
        auto v24_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(((int32_t)(call_24_3)));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v24_4) != 0) {
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_25_1 = sub_14fa434(x20, &local_50, ((int32_t)x21));
            x0 = (int64_t)(call_25_1);
        } else {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072f4;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x19 << 1))));
                    x23 = (int64_t)((&local_50 | 1));
                    if (x19 != 0) goto loc_1506a70;
                    goto loc_1506a80;
                }
                auto call_185_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_185_1);
                loc_1506a70:
                memcpy@plt(x23, x22, x19);
                loc_1506a80:
                *(uint8_t*)((char*)(x23) + x19) = 0;
            }
            auto call_188_1 = sub_14fa434(x20, &local_50, ((int32_t)x21));
            x0 = (int64_t)(call_188_1);
        }
        loc_150718c:
        if (((local_50) & 1) == 0) goto loc_150719c;
        goto loc_1507194;
        loc_1505d94:
        arg1->vfunc_2();
        sub_15074f0(/* sret_x8= */ &local_20);
        sub_14d0ec8(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), sp);
        auto v26_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v26_4) != 0) {
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_27_1 = sub_14fa434(x20, &local_50, local_0);
            x0 = (int64_t)(call_27_1);
        } else {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072fc;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_50 | 1));
                    if (x19 != 0) goto loc_1506d70;
                    goto loc_1506d80;
                }
                auto call_226_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_226_1);
                loc_1506d70:
                memcpy@plt(x22, x21, x19);
                loc_1506d80:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            auto call_229_1 = sub_14fa434(x20, &local_50, local_0);
            x0 = (int64_t)(call_229_1);
        }
        goto loc_150718c;
        loc_1505e14:
        auto v28_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v28_1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_29_1 = sub_5b2440(x20, &local_20, 0, 253);
            x0 = (int64_t)(call_29_1);
        } else {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x9);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_15072b0;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_1506ab8;
                    goto loc_1506ac8;
                }
                auto call_189_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_189_1);
                loc_1506ab8:
                memcpy@plt(x23, x22, x21);
                loc_1506ac8:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_192_1 = sub_5b2440(x20, &local_20, 0, 253);
            x0 = (int64_t)(call_192_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_194_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_194_1);
        }
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) - 1);
        x19 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) == 0) {
            loc_1506d08:
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x20 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_224_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_224_1);
                    x8 = (int64_t)(*(int32_t*)(x20));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            x8 = (int64_t)((x9 + x8));
            x9 = 254;
            goto loc_1506f58;
        }
        loc_1506f0c:
        x20 = (int64_t)((x19 + 40));
        loc_1506f5c:
        *(int32_t*)(x20) = ((int32_t)((((int32_t)(*(int32_t*)(x20))) + 1)));
        goto loc_15071ac;
        loc_1505e60:
        arg1->vfunc_2();
        sub_15074f0(/* sret_x8= */ &local_20);
        auto call_30_3 = atof@plt(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
        auto v30_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        nzcv = arm64_fcmp_nzcv(call_30_3, ((double)(((float)(call_30_3))))); // 0x1505ec4
        x8 = (int64_t)(((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v30_4));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        d8 = (double)(call_30_3);
        s9 = (float)(((float)(call_30_3)));
        if (d8 == ((double)(((float)(d8))))) {
            if (x8 == 0) goto loc_15065c4;
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_32_1 = sub_9e12bc(x20, &local_50, d9);
            x0 = (int64_t)(call_32_1);
            goto loc_150718c;
        }
        if (x8 != 0) {
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_75_1 = sub_15081ec(x20, &local_50, d8);
            x0 = (int64_t)(call_75_1);
        } else {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1507314;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_50 | 1));
                    if (x19 != 0) goto loc_1507168;
                    goto loc_1507178;
                }
                auto call_290_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_290_1);
                loc_1507168:
                memcpy@plt(x22, x21, x19);
                loc_1507178:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            auto call_293_1 = sub_15081ec(x20, &local_50, d8);
            x0 = (int64_t)(call_293_1);
        }
        goto loc_150718c;
        loc_1505ef0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            auto v34_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((x8 - 1)) >> 3) & 0x1ffffffffffffff8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((v34_1 & (1 << (((x8 - 1) & 63) & 63))) == 0) goto loc_15065f0;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_604a58(x20, &local_20);
            goto loc_1506ed8;
        }
        sub_14f22a0(*(int64_t*)((char*)(arg0) + 0x8));
        loc_1506ee8:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(arg0) + 0x18) != 0) {
            loc_1506ef4: // loop header
            *(int64_t*)((char*)(x0) + 0x10) = (*(int64_t*)((char*)(x0) + 0x10) - 1);
            x19 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) == 0) goto loc_1506f14;
            goto loc_1506f0c;
        }
        loc_1507064:
        auto call_274_1 = sub_15004a8();
        x0 = (int64_t)(call_274_1);
        goto loc_15071ac;
        loc_1505f38:
        auto v36_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 1)) >> 3) & 0x1ffffffffffffff8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 1) & 63) & 63)) & v36_1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            sub_14fb4e4(x20, &local_20, &local_50);
        } else {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15072b0;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_20 | 1));
                    if (x19 != 0) goto loc_1506b30;
                    goto loc_1506b40;
                }
                auto call_197_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_197_1);
                loc_1506b30:
                memcpy@plt(x22, x21, x19);
                loc_1506b40:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            sub_14fb4e4(x20, &local_20, &local_50);
        }
        auto call_201_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_201_1);
        if (((local_20) & 1) == 0) {
            goto loc_15071ac;
        }
        goto loc_15071a4;
        loc_1505f88:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            auto v39_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((x8 - 1)) >> 3) & 0x1ffffffffffffff8));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((v39_1 & (1 << (((x8 - 1) & 63) & 63))) == 0) goto loc_150661c;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_604a58(x21, &local_20);
            goto loc_1506fac;
        }
        sub_14f22a0(*(int64_t*)((char*)(arg0) + 0x8));
        loc_1506fbc:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072e8;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v270_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        }
        *(int64_t*)((char*)(arg0) + 0x18) = (x8 + 1);
        auto v273_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v273_1;
        auto vcall_273_2 = arg1->vfunc_5(0);
        sub_150835c(arg0, vcall_273_2);
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) - 1);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((*(int64_t*)((char*)(arg0) + 0x18) - 1) != 0) goto loc_1506ef4;
        goto loc_1507064;
        loc_1505fd0:
        auto v41_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x48) - 1)) >> 3) & 0x1ffffffffffffff8));
        if (((1 << (((*(int64_t*)((char*)(arg0) + 0x48) - 1) & 63) & 63)) & v41_1) != 0) {
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) - 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) - 0x4))) + 1)));
        } else {
            x0 = (int64_t)(arg1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            goto loc_1506354;
        }
        goto loc_15071ac;
        loc_150600c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x21 = (int64_t)((arg0 + 64));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072d8;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v46_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        }
        *(int64_t*)((char*)(arg0) + 0x48) = (x8 + 1);
        auto v91_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) | (1 << ((x8 & 63) & 63)));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v91_1;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x68))) {
            *(int32_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x60) = (x8 + 0x4);
        } else {
            sub_7be730((arg0 + 88), &local_20);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)((arg0 + 16));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072e0;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v97_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        }
        *(int64_t*)((char*)(arg0) + 0x18) = (x8 + 1);
        auto v100_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) | (1 << ((x8 & 63) & 63)));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v100_1;
        auto vcall_100_2 = arg1->vfunc_5(0);
        sub_150835c(arg0, vcall_100_2);
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) - 1);
        *(int64_t*)((char*)(arg0) + 0x60) = (*(int64_t*)((char*)(arg0) + 0x60) - 0x4);
        *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) - 1);
        auto v100_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 2)) >> 3) & 0x1ffffffffffffff8));
        x23 = (int64_t)(*(int32_t*)((*(int64_t*)((char*)(arg0) + 0x60) - 0x4)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((v100_4 & (1 << (((*(int64_t*)((char*)(arg0) + 0x18) - 2) & 63) & 63))) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_5b2440(x24, &local_20, ((int32_t)x23), 253);
        } else {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x9);
            } else {
                x25 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_15072b0;
                x1 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x25 << 1))));
                    x27 = (int64_t)((&local_20 | 1));
                    if (x25 != 0) goto loc_1506b98;
                    goto loc_1506ba4;
                }
                auto call_203_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_203_1);
                loc_1506b98:
                memcpy@plt(x27, x1, x25);
                loc_1506ba4:
                *(uint8_t*)((char*)(x27) + x25) = 0;
            }
            sub_5b2440(x24, &local_20, ((int32_t)x23), 253);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072d8;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v212_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        }
        *(int64_t*)((char*)(arg0) + 0x48) = (x8 + 1);
        auto v215_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v215_1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_15072e0;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v218_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            sub_5b25a8(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        }
        *(int64_t*)((char*)(arg0) + 0x18) = (x8 + 1);
        auto v221_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) | (1 << ((x8 & 63) & 63)));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v221_1;
        auto vcall_221_2 = arg1->vfunc_5(0);
        auto call_221_3 = sub_150835c(arg0, vcall_221_2);
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) - 1);
        *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) - 1);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) - 1);
        x0 = (int64_t)(call_221_3);
        x19 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) goto loc_1506f0c;
        goto loc_1506d08;
        loc_15063a8:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_15067e4;
                goto loc_15067f4;
            }
            auto call_142_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_142_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_142_1);
            loc_15067e4:
            memcpy@plt(x21, x23, x22);
            loc_15067f4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_15067f8:
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 24);
            goto loc_1506804;
        }
        throw_length_error_0x5ac64c(x21);
        loc_15065c4:
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1507304;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x19 != 0) goto loc_1506e70;
                goto loc_1506e80;
            }
            auto call_242_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_242_1);
            loc_1506e70:
            memcpy@plt(x22, x21, x19);
            loc_1506e80:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        auto call_245_1 = sub_9e12bc(x20, &local_50, d9);
        x0 = (int64_t)(call_245_1);
        goto loc_150718c;
        loc_15065f0:
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_15072b0;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_1506eb8;
                goto loc_1506ec8;
            }
            auto call_246_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_246_1);
            loc_1506eb8:
            memcpy@plt(x23, x22, x21);
            loc_1506ec8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_604a58(x20, &local_20);
        loc_1506ed8:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_1506ee8;
        loc_150661c:
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_15072b0;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_1506f8c;
                goto loc_1506f9c;
            }
            auto call_261_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_261_1);
            loc_1506f8c:
            memcpy@plt(x24, x23, x22);
            loc_1506f9c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_604a58(x21, &local_20);
        loc_1506fac:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_1506fbc;
        loc_1506798:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_150730c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_15070ec;
                goto loc_15070fc;
            }
            auto call_283_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_283_1);
            loc_15070ec:
            memcpy@plt(x22, x21, x19);
            loc_15070fc:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        sub_14fb64c(x20, sp, &local_20);
        loc_1507110:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_289_1 = sub_14d8788();
        sub_14d89ec(call_289_1, local_40);
        auto call_289_3 = sub_14d8788();
        auto call_289_4 = sub_14d89ec(call_289_3, local_30);
        x0 = (int64_t)(call_289_4);
        loc_150729c:
        if (((local_50) & 1) == 0) goto loc_15071ac;
        x0 = (int64_t)(local_60);
        goto loc_15071a8;
        loc_15069f4:
        x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x19));
        x20 = (int64_t)((x19 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            x19 = (int64_t)((x19 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                auto call_180_1 = sub_807e00(x19, ((x8 + 1) - x10));
                x0 = (int64_t)(call_180_1);
                loc_1506a28:
                x8 = (int64_t)(*(int32_t*)(x20));
                x9 = (int64_t)(*(int64_t*)(x19));
            }
        }
        loc_1506a30:
        *(uint8_t*)((x9 + x8)) = 0;
        goto loc_1506a38;
        loc_1506d98:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_150731c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_1507200;
                goto loc_1507210;
            }
            auto call_301_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_301_1);
            loc_1507200:
            memcpy@plt(x22, x21, x19);
            loc_1507210:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        sub_14fa7b4(x20, sp);
        auto call_304_2 = sub_14fa110(x20, &local_20);
        x0 = (int64_t)(call_304_2);
        loc_150727c:
        if (((local_0) & 1) != 0) {
            auto call_310_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_310_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_312_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_312_1);
        }
        goto loc_150729c;
        loc_1506f14:
        x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x19));
        x20 = (int64_t)((x19 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            x19 = (int64_t)((x19 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                auto call_257_1 = sub_807e00(x19, ((x8 + 1) - x10));
                x0 = (int64_t)(call_257_1);
                x8 = (int64_t)(*(int32_t*)(x20));
                x9 = (int64_t)(*(int64_t*)(x19));
            }
        }
        x8 = (int64_t)((x9 + x8));
        x9 = 255;
        loc_1506f58:
        *(uint8_t*)(x8) = ((int32_t)x9);
        goto loc_1506f5c;
        loc_1507230:
        auto call_305_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_305_1);
        loc_1507250:
        memcpy@plt(x22, x21, x19);
        loc_1507260:
        *(uint8_t*)((char*)(x22) + x19) = 0;
        loc_1507264:
        sub_14fa7b4(x20, sp);
        auto call_308_2 = sub_14f9dbc(x20, &local_20);
        x0 = (int64_t)(call_308_2);
        goto loc_150727c;
        loc_15072b0:
        throw_length_error_0x5ac64c(&local_20);
        loc_15072b8:
        throw_length_error_0x6aab58(&local_20);
        loc_15072c0:
        throw_length_error_0x5ac64c(&local_20);
        loc_15072d0:
        throw_length_error_0x5ac64c(&local_50);
        loc_15072d8:
        throw_length_error_0x5ac8b8(x21);
        loc_15072e0:
        throw_length_error_0x5ac8b8(x22);
        loc_15072e8:
        throw_length_error_0x5ac8b8();
        loc_15072f4:
        throw_length_error_0x5ac64c(&local_50);
        loc_15072fc:
        throw_length_error_0x5ac64c(&local_50);
        loc_1507304:
        throw_length_error_0x5ac64c(&local_50);
        loc_150730c:
        throw_length_error_0x5ac64c(sp);
        loc_1507314:
        throw_length_error_0x5ac64c(&local_50);
        loc_150731c:
        throw_length_error_0x5ac64c(sp);
        loc_1507324:
        throw_length_error_0x5ac64c(sp);
        // 0x1505a58..0x15074f0: 1702 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 396 basic blocks (37 unwind)
    }

    // helper @ 0x15074f0 (408 bytes, 102 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15074f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c4644(sp, (*(int64_t*)((char*)(arg0) + 0x10) + 2));
        auto v0_2 = ((*(int64_t*)((char*)(arg0) + 0x10) + 2) - ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x1 = (int64_t)(v0_2);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + 2));
        x9 = (int64_t)(local_0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if ((uint64_t)((x8 - ((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_8))) > (uint64_t)(0)) {
            sub_636504(sp, x1, 0);
        } else {
            if ((((int32_t)x9) & 1) == 0) {
                *(uint8_t*)((char*)((sp + x8)) + 0x1) = 0;
                local_0 = (int64_t)(((int32_t)((x8 << 1))));
            } else {
                *(uint8_t*)((char*)(local_10) + x8) = 0;
                local_8 = (int64_t)(x8);
            }
        }
        memcpy@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10), *(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(arg0) + 0x10));
        *(uint8_t*)((char*)(((((local_0) & 1) == 0) ? (sp | 1) : local_10)) + *(int64_t*)((char*)(arg0) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_5_2 = strlen@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x0 = (int64_t)(call_5_2);
        x20 = (int64_t)(call_5_2);
        x21 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1507610;
                goto loc_1507620;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_9_1);
            loc_1507610:
            auto call_10_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_1507620:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((local_0) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_12_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x15074f0..0x1507688: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x1507688 (480 bytes, 120 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1507688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint32_t)(((int32_t)(*(uint8_t*)(arg0)))) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(v0_1);
        x10 = (int64_t)(*(uint8_t*)(arg0));
        if (((int32_t)(x8)) >= 1) {
            x9 = 0;
            x11 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
            do {
                if (((int32_t)(*(uint8_t*)(x11))) == 92) {
                    x10 = (int64_t)((((int32_t)x9) + 1));
                    if (((int32_t)(x10)) >= ((int32_t)x8)) {
                        loc_1507860:
                        return 0;
                    }
                    x13 = (int64_t)((x11 + 1));
                    if (((int32_t)(*(uint8_t*)(x13))) != 117) goto loc_150770c;
                    x10 = (int64_t)((((int32_t)x9) + 2));
                    x13 = (int64_t)((x11 + 2));
                    if (((int32_t)(x10)) >= ((int32_t)x8)) goto loc_150770c;
                    x12 = (int64_t)(*(uint8_t*)(x13));
                    if ((uint64_t)(((int32_t)((((int32_t)(x12)) - 48)))) >= (uint64_t)(10)) goto loc_1507720;
                    x10 = -48;
                    goto loc_1507744;
                }
                x10 = (int64_t)(((int32_t)x9));
                x13 = (int64_t)(x11);
                loc_150770c: // loop header
                x9 = (int64_t)((((int32_t)x10) + 1));
                x11 = (int64_t)((x13 + 1));
            } while (((int32_t)(x9)) < ((int32_t)x8));
        }
        goto loc_1507860;
        loc_1507720:
        if ((uint64_t)(((int32_t)((((int32_t)x12) - 65)))) < (uint64_t)(6)) {
            x10 = -55;
        } else {
            if ((uint64_t)(((int32_t)((((int32_t)x12) - 97)))) > (uint64_t)(5)) goto loc_150770c;
            x10 = -87;
        }
        loc_1507744:
        int64_t prev_x10_15 = x10;
        x10 = (int64_t)((((int32_t)x9) + 3));
        x12 = (int64_t)((((int32_t)prev_x10_15) + ((int32_t)x12)));
        x13 = (int64_t)((x11 + 3));
        if (((int32_t)(x10)) < ((int32_t)x8)) {
            x12 = (int64_t)((((int32_t)x12) << 4));
            x14 = (int64_t)(*(uint8_t*)(x13));
            if ((uint64_t)(((int32_t)((((int32_t)(x14)) - 48)))) < (uint64_t)(10)) {
                x10 = -48;
            } else {
                if ((uint64_t)(((int32_t)((((int32_t)x14) - 65)))) < (uint64_t)(6)) {
                    x10 = -55;
                } else {
                    if ((uint64_t)(((int32_t)((((int32_t)x14) - 97)))) > (uint64_t)(5)) goto loc_1507850;
                    x10 = -87;
                }
            }
            int64_t prev_x10_22 = x10;
            x10 = (int64_t)((((int32_t)x9) + 4));
            x12 = (int64_t)((((int32_t)((((int32_t)prev_x10_22) + ((int32_t)x14)))) | ((int32_t)x12)));
            x13 = (int64_t)((x11 + 4));
            if (((int32_t)(x10)) < ((int32_t)x8)) {
                x12 = (int64_t)((((int32_t)x12) << 4));
                x14 = (int64_t)(*(uint8_t*)(x13));
                if ((uint64_t)(((int32_t)((((int32_t)(x14)) - 48)))) < (uint64_t)(10)) {
                    x10 = -48;
                } else {
                    if ((uint64_t)(((int32_t)((((int32_t)x14) - 65)))) < (uint64_t)(6)) {
                        x10 = -55;
                    } else {
                        if ((uint64_t)(((int32_t)((((int32_t)x14) - 97)))) > (uint64_t)(5)) goto loc_1507850;
                        x10 = -87;
                    }
                }
                int64_t prev_x10_29 = x10;
                x10 = (int64_t)((((int32_t)x9) + 5));
                x12 = (int64_t)((((int32_t)((((int32_t)prev_x10_29) + ((int32_t)x14)))) | ((int32_t)x12)));
                x13 = (int64_t)((x11 + 5));
                if (((int32_t)(x10)) < ((int32_t)x8)) {
                    x9 = (int64_t)(*(uint8_t*)(x13));
                    x12 = (int64_t)((((int32_t)x12) << 4));
                    if ((uint64_t)(((int32_t)((((int32_t)(x9)) - 48)))) < (uint64_t)(10)) {
                        x11 = -48;
                    } else {
                        if ((uint64_t)(((int32_t)((((int32_t)x9) - 65)))) < (uint64_t)(6)) {
                            x11 = -55;
                        } else {
                            if ((uint64_t)(((int32_t)((((int32_t)x9) - 97)))) > (uint64_t)(5)) goto loc_1507850;
                            x11 = -87;
                        }
                    }
                    x12 = (int64_t)((((int32_t)((((int32_t)x11) + ((int32_t)x9)))) | ((int32_t)x12)));
                }
            }
        }
        loc_1507850:
        if (((int32_t)x12) <= 255) goto loc_150770c;
        return 1;
        // 0x1507688..0x1507868: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x1507868 (1604 bytes, 401 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1507868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint32_t)(((int32_t)(*(uint8_t*)(arg1)))) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x24 = (int64_t)(v0_1);
        if (((int32_t)(x24)) >= 1) {
            x25 = (int64_t)((arg0 + 4));
            x26 = (int64_t)(g_data_0x1c4e634);
            x27 = 0;
            x28 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                x20 = (int64_t)(*(uint8_t*)(x28));
                if (((int32_t)(x20)) == 92) {
                    x20 = (int64_t)((((int32_t)x27) + 1));
                    if (((int32_t)(x20)) >= ((int32_t)x24)) {
                        loc_1507e88:
                        return x0;
                    }
                    x8 = (int64_t)((((int32_t)(*(uint8_t*)((x28 + 1)))) - 34));
                    x21 = (int64_t)((x28 + 1));
                    x22 = (int64_t)(*(uint8_t*)((x28 + 1)));
                    if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(83)) goto loc_1507b90;
                    return ((auto(*)(...))((*(int32_t*)((char*)(x26) + (x8 << 2)) + x26)))(x0);
                }
                x8 = (int64_t)(*(uint8_t*)(arg0));
                if (((x8) & 1) != 0) {
                    x1 = (int64_t)(((*(int64_t*)(arg0) & 0xfffffffffffffffe) - 1));
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (x21 == x1) goto loc_1507b40;
                    goto loc_1507b60;
                }
                x1 = 4;
                x21 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x21 == 4) {
                    loc_1507b40:
                    auto call_49_1 = sub_9a8328(arg0, x1, 1, x1, x1, 0, 0);
                    x0 = (int64_t)(call_49_1);
                    x8 = (int64_t)(*(uint8_t*)(arg0));
                }
                loc_1507b60:
                if ((((int32_t)x8) & 1) != 0) {
                    *(int64_t*)((char*)(arg0) + 0x8) = (x21 + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                } else {
                    *(uint8_t*)(arg0) = ((int32_t)((((int32_t)((((int32_t)x21) << 1))) + 2)));
                    x8 = (int64_t)(x25);
                }
                *(int32_t*)((x8 + (x21 << 2))) = ((int32_t)x20);
                *(int32_t*)((char*)((x8 + (x21 << 2))) + 0x4) = 0;
                loc_1507e78:
                x27 = (int64_t)((((int32_t)x27) + 1));
                x28 = (int64_t)((x28 + 1));
            } while (((int32_t)(x27)) < ((int32_t)x24));
        }
        goto loc_1507e88;
        loc_1507b90:
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((x8) & 1) != 0) {
            x1 = (int64_t)(((*(int64_t*)(arg0) & 0xfffffffffffffffe) - 1));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 == x1) goto loc_1507ce8;
            goto loc_1507d08;
        }
        x1 = 4;
        x27 = (int64_t)(((uint64_t)(x8) >> 1));
        if (x27 == 4) {
            loc_1507ce8:
            auto call_78_1 = sub_9a8328(arg0, x1, 1, x1, x1, 0, 0);
            x0 = (int64_t)(call_78_1);
            x8 = (int64_t)(*(uint8_t*)(arg0));
        }
        loc_1507d08:
        if ((((int32_t)x8) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (x27 + 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            *(uint8_t*)(arg0) = ((int32_t)((((int32_t)((((int32_t)x27) << 1))) + 2)));
            x8 = (int64_t)(x25);
        }
        *(int32_t*)((x8 + (x27 << 2))) = ((int32_t)x22);
        *(int32_t*)((char*)((x8 + (x27 << 2))) + 0x4) = 0;
        loc_1507e70:
        x27 = (int64_t)(((int32_t)x20));
        x28 = (int64_t)(x21);
        goto loc_1507e78;
        // 0x1507868..0x1507eac: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 106 basic blocks (11 unwind)
    }

    // helper @ 0x1507eac (832 bytes, 208 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1507eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x28 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint32_t)(((int32_t)(*(uint8_t*)(arg1)))) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x25 = (int64_t)(v0_1);
        if (((int32_t)(x25)) >= 1) {
            x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x26 = (int64_t)(g_data_0x1c4e784);
            x28 = 0;
            do {
                if (((int32_t)(*(uint8_t*)(x20))) == 92) {
                    x21 = (int64_t)((((int32_t)x28) + 1));
                    if (((int32_t)(x21)) >= ((int32_t)x25)) goto loc_150819c;
                    x8 = (int64_t)((((int32_t)(*(uint8_t*)((x20 + 1)))) - 34));
                    x22 = (int64_t)((x20 + 1));
                    if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(83)) goto loc_1508184;
                    return ((auto(*)(...))((*(int32_t*)((char*)(x26) + (x8 << 2)) + x26)))(x0);
                }
                auto call_40_1 = sub_6363d8(arg0);
                x0 = (int64_t)(call_40_1);
                x21 = (int64_t)(((int32_t)x28));
                x22 = (int64_t)(x20);
                loc_150818c:
                x20 = (int64_t)((x22 + 1));
                x28 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x28)) < ((int32_t)x25));
        }
        loc_150819c:
        return x0;
        loc_1508184:
        auto call_47_1 = sub_6363d8(arg0);
        x0 = (int64_t)(call_47_1);
        goto loc_150818c;
        // 0x1507eac..0x15081ec: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 54 basic blocks (11 unwind)
    }

    // helper @ 0x15081ec (368 bytes, 92 instructions, role=helper_d8, classCallers=7)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15081ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_14fa7b4(arg0);
        nzcv = arm64_fcmp_nzcv(farg0, 0.0); // 0x1508210
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2c));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if (fx20 != 0.0) {
            if (((int32_t)x8) == 0) goto loc_150823c;
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) + 1)));
            goto loc_150829c;
        }
        if (((int32_t)x8) != 0) {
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
                    auto call_13_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_13_1);
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(uint8_t*)((x9 + x8)) = 67;
        }
        x8 = 1;
        loc_15082f4: // loop header
        *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + ((int32_t)x8))));
        return x0;
        loc_150823c:
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (x9 == 0) {
            x0 = (int64_t)((x19 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_7_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_7_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 66;
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) + 1)));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) != 0) {
            x19 = (int64_t)(x20);
            loc_150829c:
            x8 = 8;
            x21 = (int64_t)((x19 + 40));
            goto loc_15082f4;
        }
        x8 = (int64_t)(*(int32_t*)((x20 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x20));
        x21 = (int64_t)((x20 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            x20 = (int64_t)((x20 + 0x10));
            if ((uint64_t)(((x8 + 8) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                auto call_19_1 = sub_807e00(x20);
                x0 = (int64_t)(call_19_1);
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(*(int64_t*)(x20));
            }
        }
        *(double*)((x9 + x8)) = farg0;
        x8 = 8;
        goto loc_15082f4;
        // 0x15081ec..0x150835c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x150835c (396 bytes, 99 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150835c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_8 = (int64_t)(arg1);
        x8 = (int64_t)(arg1);
        if (x8 != 0) {
            do {
                auto vcall_1_1 = x8->vfunc_1();
                if (vcall_1_1 != 5) goto loc_150841c;
                auto vcall_2_1 = local_8->vfunc_5(1);
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)(local_18);
                if ((uint64_t)(x8) < (uint64_t)(local_20)) {
                    *(int64_t*)(x8) = x0;
                    local_18 = (int64_t)((local_18 + 8));
                } else {
                    sub_1508604(&local_10, sp);
                }
                auto vcall_5_1 = local_8->vfunc_5(0);
                local_8 = (int64_t)(vcall_5_1);
                x8 = (int64_t)(vcall_5_1);
            } while (x8 != 0);
            goto loc_1508450;
        }
        x0 = 0;
        loc_1508454:
        x8 = (int64_t)((x8 - x0));
        if (((int32_t)(((uint64_t)(x8) >> 3))) >= 1) {
            x21 = (int64_t)(((((int64_t)((uint64_t)(x8) << 29)) >> 32) - 1));
            do {
                sub_1505a58(arg0, *(int64_t*)((char*)(x0) + (x21 << 3)));
                bool cond_15 = ((x21 + 1) > 1);
                x0 = (int64_t)(local_10);
                x21 = (int64_t)((x21 - 1));
            } while (cond_15);
        }
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_150841c:
        x8 = (int64_t)(local_18);
        if (x8 != local_20) {
            *(int64_t*)(x8) = local_8;
            local_18 = (int64_t)((local_18 + 8));
        } else {
            sub_1508748(&local_10, &local_8);
        }
        local_8 = 0;
        loc_1508450:
        x0 = (int64_t)(local_10);
        x8 = (int64_t)(local_18);
        goto loc_1508454;
        // 0x150835c..0x15084e8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x15084e8 (284 bytes, 71 instructions, role=helper_d9, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15084e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(((int32_t)(x0)))) <= 127) {
            auto call_1_1 = sub_6363d8(sret_x8, ((int32_t)x20));
            x0 = (int64_t)(call_1_1);
        } else {
            if (((int32_t)x20) <= 2047) {
                sub_6363d8(sret_x8, (((uint32_t)(192) & ~0x1fULL) | (((uint32_t)(((int32_t)x20)) >> 6) & 0x1fULL)));
                auto call_3_2 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x20)) & 0x3fULL)));
                x0 = (int64_t)(call_3_2);
            } else {
                if (((int32_t)x20) < 65536) {
                    sub_6363d8(sret_x8, (((uint32_t)(224) & ~0xfULL) | (((uint32_t)(((int32_t)x20)) >> 12) & 0xfULL)));
                    sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x20)) >> 6) & 0x3fULL)));
                    auto call_5_3 = sub_6363d8(sret_x8, ((int32_t)((((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x20)) & 0x3fULL)))));
                    x0 = (int64_t)(call_5_3);
                } else {
                    if (((int32_t)x20) < 1114112) {
                        sub_6363d8(sret_x8, (((uint32_t)(240) & ~0x7ULL) | (((uint32_t)(((int32_t)x20)) >> 18) & 0x7ULL)));
                        sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x20)) >> 12) & 0x3fULL)));
                        sub_6363d8(sret_x8, ((int32_t)((((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x20)) >> 6) & 0x3fULL)))));
                        auto call_7_4 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x20)) & 0x3fULL)));
                        x0 = (int64_t)(call_7_4);
                    }
                }
            }
        }
        return x0;
        // 0x15084e8..0x1508604: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1508604 (324 bytes, 81 instructions, role=helper_d9, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1508604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1508724;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_15086b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_15086b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_15086bc: // loop header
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
        loc_1508724:
        x23 = 0;
        goto loc_15086bc;
        // 0x1508604..0x1508748: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1508748 (324 bytes, 81 instructions, role=helper_d9, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1508748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1508868;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_15087f4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_15087f4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1508800: // loop header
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
        loc_1508868:
        x23 = 0;
        goto loc_1508800;
        // 0x1508748..0x150888c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x15596e0 (88 bytes, 22 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15596e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1730430(582736);
        sub_1559738();
        *(int64_t*)((char*)(call_0_1) + 582728) = arg0;
        return call_0_1;
        // 0x15596e0..0x1559738: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1559738 (440 bytes, 110 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1559738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        int64_t local_4 = 0;
        *(int64_t*)(arg0) = &vtable_FEAST_CPrsParser;
        memset@plt((arg0 + 0x8), 0, 581665);
        *(__int128*)((char*)(arg0) + 582696) = 0.0;
        auto call_0_2 = sub_1636b8c();
        *(int64_t*)((char*)(arg0) + 582712) = call_0_2;
        if (call_0_2 == 0) {
            sub_1730564("CPrsParser::CPrsParser(): Cannot create terminal lexer");
        }
        *(uint8_t*)((char*)(arg0) + 582720) = 0;
        *(int64_t*)((char*)(arg0) + 582728) = 1;
        sub_155997c(arg0, "NULL", "NULL", 0, 0);
        auto call_2_2 = sub_155a2e0(arg0, "!eoi", &local_4, 1);
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_2);
        if (((int32_t)(local_4)) != 0) {
            auto call_3_1 = sub_1730564("CPrsParser::RegisterTerminal: Rule \"%s\" already exists; terminal tags cannot share rules (share tags instead)", "!eoi");
            x0 = (int64_t)(call_3_1);
        }
        x8 = (int64_t)(*(int64_t*)((arg0 + 32776)));
        x22 = -60876;
        if (x8 != 0) {
            x9 = (int64_t)((arg0 + 48));
            x10 = 0;
            loc_1559838: // loop header
            if (*(int64_t*)(x9) != x22) {
                x9 = (int64_t)((x9 + 64));
                x10 = (int64_t)((x10 + 1));
                if ((uint64_t)(x10) < (uint64_t)(x8)) goto loc_1559838;
                goto loc_1559870;
            }
            auto call_9_1 = sub_1730564("CPrsParser::RegisterTerminal: Rule \"%s\" has same tag as rule \"%s\"", "!eoi", *(int64_t*)((char*)(x9) - 0x28));
            x0 = (int64_t)(call_9_1);
        }
        loc_1559870:
        *(int64_t*)((char*)(x20) + 0x28) = x22;
        *(int64_t*)((char*)(x20) + 0x38) = 0;
        *(int64_t*)((char*)(x20) + 0x18) = (*(int64_t*)((char*)(x20) + 0x18) | 1);
        return x0;
        // 0x1559738..0x15598f0: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x15598f0 (140 bytes, 35 instructions, role=helper_d9, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15598f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        if (*(int64_t*)(x19) != 0) {
            sub_1730544();
            *(int64_t*)(arg0) = 0;
        }
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            sub_1730544();
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x0 != 0) {
            auto call_5_1 = sub_1730544();
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_5_1);
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x19 != 0) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (*(int64_t*)((char*)(x19) + 0x38) != 0) {
                    sub_1730544();
                }
                if (*(int64_t*)((char*)(x19) + 0x18) != 0) {
                    sub_1730544();
                }
                auto call_11_1 = sub_1730544(x19);
                x0 = (int64_t)(call_11_1);
                x19 = (int64_t)(x20);
            } while (x19 != 0);
        }
        return x0;
        // 0x15598f0..0x155997c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x155997c (748 bytes, 187 instructions, role=helper_d9, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155997c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x15 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_155a14c(arg0);
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(arg2);
        if (arg1 != 0) {
            if (arg2 != 0) {
                auto call_2_1 = sub_155a2e0(arg0, arg1, 0, 1);
                x19 = (int64_t)(call_2_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                    sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" is used by a terminal", arg1);
                }
                auto call_4_1 = sub_1730430(64);
                *(int64_t*)(call_4_1) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x8) = x19;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                auto call_4_2 = strlen@plt(arg2);
                auto call_4_3 = sub_1730430((call_4_2 + 1));
                *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                strcpy@plt(call_4_3, arg2);
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = arg3;
                ((RtObject*)(*(int64_t*)((arg0 + 581664))))->vfunc_6(*(int64_t*)((char*)(call_4_1) + 0x28), 0, 0, 0);
                auto vcall_4_6 = ((RtObject*)(*(int64_t*)((arg0 + 581664))))->vfunc_9(g_data_0x259d048, 1);
                x20 = (int64_t)(call_4_1);
                x22 = (int64_t)(g_data_0x259d048);
                x26 = (int64_t)((arg0 + 581664));
                x27 = 0;
                if (vcall_4_6 != 0) {
                    x19 = (int64_t)(g_data_0x259a048);
                    x23 = (int64_t)(g_data_0x259c848);
                    x24 = 40;
                    do {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if (*(int64_t*)((char*)(x28) + 0x48) == 5) goto loc_1559aa0;
                        *(int64_t*)((char*)((x19 + (x8 * x24))) + 0x20) = *(int64_t*)((char*)(x22) + 0x20);
                        *(__int128*)((x19 + (x8 * x24))) = *(__int128*)(x22);
                        *(__int128*)((char*)((x19 + (x8 * x24))) + 0x10) = *(__int128*)((char*)(x22) + 0x10);
                        *(int64_t*)((char*)(x23) + (*(int64_t*)((char*)(x20) + 0x10) << 3)) = 0;
                        *(int64_t*)((char*)(x20) + 0x10) = (*(int64_t*)((char*)(x20) + 0x10) + 1);
                        loc_1559b5c:
                        auto vcall_13_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_9(x22);
                    } while (vcall_13_1 != 0);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x8 == 0) {
                    sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" has production with no valid items", arg1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                }
                auto call_16_1 = sub_1730430(((x8 + (x8 << 2)) << 3));
                *(int64_t*)((char*)(x20) + 0x30) = call_16_1;
                auto call_16_2 = sub_1730430((*(int64_t*)((char*)(x20) + 0x10) << 3));
                *(int64_t*)((char*)(x20) + 0x18) = call_16_2;
                x0 = (int64_t)(call_16_2);
                x15 = (int64_t)(local_10);
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = 0;
                    x9 = 0;
                    x10 = (int64_t)(g_data_0x259a048);
                    x11 = (int64_t)(g_data_0x259c848);
                    do {
                        *(int64_t*)((char*)((*(int64_t*)((char*)(x20) + 0x30) + x8)) + 0x20) = *(int64_t*)((char*)((x10 + x8)) + 0x20);
                        *(__int128*)((char*)((*(int64_t*)((char*)(x20) + 0x30) + x8)) + 0x10) = *(__int128*)((char*)((x10 + x8)) + 0x10);
                        *(__int128*)((*(int64_t*)((char*)(x20) + 0x30) + x8)) = *(__int128*)((x10 + x8));
                        *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (x9 << 3)) = *(int64_t*)((char*)(x11) + (x9 << 3));
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                        x8 = (int64_t)((x8 + 40));
                        x9 = (int64_t)((x9 + 1));
                    } while ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x10)));
                }
                if ((((int32_t)x27) & 1) == 0) {
                    *(int64_t*)(x0) = 1;
                }
                *(int64_t*)(x20) = *(int64_t*)((char*)(x15) + 0x30);
                *(int64_t*)((char*)(x15) + 0x30) = x20;
            }
        }
        return x0;
        loc_1559aa0: // loop header
        if (x8 == 0) {
            sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" has a production with an invalid AST marker", arg1);
        }
        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_9(x22, 1);
        if (vcall_8_1 != 4) {
            sub_1730564("CPrsParser::RegisterNonTerminal: Rule \"%s\" has a production with an invalid AST marker", arg1);
        }
        sprintf@plt(&local_18, "%0.*s", *(int64_t*)((char*)(x22) + 0x10), *(int64_t*)((char*)(x22) + 0x8));
        auto call_10_2 = atoi@plt(&local_18);
        *(int64_t*)((char*)((x23 + (*(int64_t*)((char*)(x20) + 0x10) << 3))) - 0x8) = ((int32_t)(call_10_2));
        x27 = 1;
        goto loc_1559b5c;
        // 0x155997c..0x1559c68: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x155a14c (404 bytes, 101 instructions, role=helper_d10, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155a14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 581664));
        if (*(int64_t*)((x0 + 581664)) != 0) {
            return x0;
        }
        auto call_2_1 = sub_1636b8c();
        *(int64_t*)(x20) = call_2_1;
        x0 = (int64_t)(call_2_1);
        if (x0 == 0) {
            sub_1730564("CPrsParser::RegisterNonTerminal: Cannot create production lexer");
            x0 = (int64_t)(*(int64_t*)(x20));
        }
        x0->vfunc_3(0);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(0, ".");
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_3(1);
        auto vcall_4_4 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(1);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(0, vcall_4_4);
        auto vcall_4_6 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(11);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(1, vcall_4_6);
        auto vcall_4_8 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(10);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(2, vcall_4_8);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(3, "[a-zA-Z_!]([a-zA-Z_!]|[0-9])*");
        auto vcall_4_11 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_11(5);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(4, vcall_4_11);
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_2(5, "\\:");
        return ((RtObject*)(*(int64_t*)(x20)))->vfunc_5();
        // 0x155a14c..0x155a2e0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x155a2e0 (284 bytes, 71 instructions, role=helper_d9, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155a2e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)((arg0 + 32776));
        x25 = (int64_t)(*(int64_t*)((arg0 + 32776)));
        if (*(int64_t*)(x24) != 0) {
            x20 = (int64_t)((arg0 + 8));
            x26 = 0;
            do {
                auto call_2_1 = strcmp@plt(arg1, *(int64_t*)(x20));
                if (((int32_t)(call_2_1)) == 0) goto loc_155a3cc;
                x20 = (int64_t)((x20 + 64));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
            x8 = (int64_t)(x25);
            if ((((int32_t)x23) & 1) != 0) goto loc_155a35c;
            loc_155a348: // loop header
            if (arg2 == 0) goto loc_155a3dc;
            x20 = 0;
            goto loc_155a3c4;
        }
        x8 = 0;
        if ((((int32_t)x23) & 1) == 0) goto loc_155a348;
        loc_155a35c:
        if ((uint64_t)(x8) >= (uint64_t)(512)) {
            sub_1730564("CPrsParser::MakeRule: Exceeded maximum rule count");
            x25 = (int64_t)(*(int64_t*)(x24));
        }
        x20 = (int64_t)(((arg0 + (x25 << 6)) + 0x8));
        if (*(int64_t*)(x20) != 0) {
            sub_1730544();
            *(int64_t*)(x20) = 0;
        }
        if (arg1 != 0) {
            auto call_13_1 = strlen@plt(arg1);
            auto call_13_2 = sub_1730430((call_13_1 + 1));
            *(int64_t*)(x20) = call_13_2;
            strcpy@plt(call_13_2, arg1);
        }
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x30) = 0;
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x38) = 0;
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + (x25 << 6))) + 0x28) = *(int64_t*)(x24);
        *(int64_t*)(x24) = (*(int64_t*)(x24) + 1);
        if (arg2 != 0) {
            loc_155a3c4:
            *(uint8_t*)(arg2) = 0;
        }
        loc_155a3e0:
        return x20;
        loc_155a3cc:
        if (arg2 != 0) {
            *(uint8_t*)(arg2) = 1;
        }
        goto loc_155a3e0;
        loc_155a3dc:
        x20 = 0;
        goto loc_155a3e0;
        // 0x155a2e0..0x155a3fc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1636b8c (68 bytes, 17 instructions, role=helper_d9, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1730430(1256);
        sub_1636bd0();
        return call_0_1;
        // 0x1636b8c..0x1636bd0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1636bd0 (664 bytes, 166 instructions, role=helper_d10, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1c54bf0) /* rodata 0x1c54bf0: i32x4={0, 0, 2048, 0} */;
        *(int64_t*)(arg0) = &vtable_FEAST_CLexLexer;
        *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)(&g_data_0x1c54bf0) /* rodata 0x1c54bf0: i32x4={0, 0, 2048, 0} */;
        auto call_0_1 = sub_1730430(147456);
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(&local_10);
        auto call_0_2 = sub_1730430(0x8000);
        *(int64_t*)((char*)(arg0) + 0x30) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        *(__int128*)((char*)(arg0) + 0xa8) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        auto call_0_3 = sub_1730430(32);
        *(int64_t*)((char*)(arg0) + 0xa0) = call_0_3;
        memset@plt(call_0_3, 0, *(int64_t*)((char*)(arg0) + 0xb0));
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1c54c10) /* rodata 0x1c54c10: i32x4={2048, 0, 256, 0} */;
        *(__int128*)((char*)(arg0) + 0x4c0) = *(__int128*)(&g_data_0x1c54c10) /* rodata 0x1c54c10: i32x4={2048, 0, 256, 0} */;
        auto call_0_5 = sub_1730430(0x100);
        *(int64_t*)((char*)(arg0) + 0x4b8) = call_0_5;
        memset@plt(call_0_5, 0, *(int64_t*)((char*)(arg0) + 0x4c8));
        *(__int128*)((arg0 + 1240)) = *(__int128*)(&local_10);
        auto call_0_7 = sub_1730430(0x100);
        *(int64_t*)((char*)(arg0) + 0x4d0) = call_0_7;
        memset@plt(call_0_7, 0, *(int64_t*)((char*)(arg0) + 0x4e0));
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + 1);
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x38) = *(__int128*)(&local_0);
        auto call_2_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x30) = call_2_1;
        memset@plt(call_2_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x8) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x18) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x20) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = (*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72));
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 8;
        *(uint16_t*)((char*)(arg0) + 0x98) = 0x100;
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        auto call_2_3 = memset@plt(*(int64_t*)((char*)(arg0) + 0xa0), 0, *(int64_t*)((char*)(arg0) + 0xb0));
        *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
        return call_2_3;
        // 0x1636bd0..0x1636e68: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (7 unwind)
    }

    // helper @ 0x1640528 (160 bytes, 40 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_Sexy_BaseResource;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x8));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 16));
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_GenericResFile;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x1640528..0x16405c8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x16405c8 (112 bytes, 28 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16405c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        if (x19 == 0) {
            auto call_1_1 = ResourceClass_construct_0x1631720();
            *(int64_t*)(&g_data_0x25a4510) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("GenericResFile", call_1_2, g_data_0x1640528);
            sub_16405c8();
            x19 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        }
        auto call_2_1 = sub_1640640();
        *(int64_t*)((char*)(x19) + 0x48) = call_2_1;
        return call_2_1;
        // 0x16405c8..0x1640638: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1640640 (284 bytes, 71 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4568));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(128);
            sub_163a40c();
            *(int64_t*)(call_1_1) = &vtable_Sexy_ResourceInfoClass;
            *(int32_t*)((char*)(call_1_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((call_1_1 + 0x70)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_1_1) + 0x68) = (call_1_1 + 0x70);
            *(int64_t*)(&g_data_0x25a4568) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4520));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(&vtable_Sexy_ResourceInfoClass);
            x24 = (int64_t)(g_data_0x1c48058);
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(128);
                sub_163a40c();
                *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x50) = 0;
                *(int64_t*)(call_2_1) = (x23 + 16);
                *(int64_t*)((call_2_1 + 0x70)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x78) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x60) = x24;
                *(int64_t*)((char*)(call_2_1) + 0x68) = (call_2_1 + 0x70);
                *(int64_t*)((char*)(x22) + 0x520) = call_2_1;
                auto call_2_3 = RtObject_getRtClass_0x1639f80();
                Sexy_RtClass_vfunc_8_0x163ac20(call_2_1, "ResourceInfo", call_2_3, g_data_0x1640aec);
                x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x520));
            }
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::GenericResFileRes", x2, g_data_0x16420d0);
            sub_1642120();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4568));
        }
        return x0;
        // 0x1640640..0x164075c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x16420d0 (80 bytes, 20 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16420d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_164f978();
        *(int64_t*)(call_0_1) = &vtable_Sexy_ResourceInfoTypes_GenericResFileRes;
        return call_0_1;
        // 0x16420d0..0x1642120: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1642120 (268 bytes, 67 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1642120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_1640640();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        x19 = (int64_t)(call_0_1);
        if (x8 == 0) {
            auto call_1_1 = ResourceClass_construct_0x1631720();
            *(int64_t*)(&g_data_0x25a4510) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("GenericResFile", call_1_2, g_data_0x1640528);
            sub_16405c8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        }
        *(int64_t*)((char*)(x19) + 0x48) = x8;
        auto call_2_1 = sub_1640640();
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, "F");
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        x19 = (int64_t)(((int32_t)(call_2_3)));
        x20 = (int64_t)(call_2_1);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_3_1 = sub_14d8788();
            sub_14d89ec(call_3_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_3_3 = sub_14d8788();
            sub_14d89c4(call_3_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_3_5 = sub_14d8788();
            auto call_3_6 = sub_14d896c(call_3_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_3_6;
        }
        auto call_4_1 = sub_14d8788();
        auto call_4_2 = sub_14d89ec(call_4_1, ((int32_t)x19));
        return call_4_2;
        // 0x1642120..0x164222c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x164df78 (468 bytes, 117 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164df78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg3)));
        if (x2 != 0) {
            x24 = (int64_t)((x2 + 112));
            x25 = (int64_t)(*(int64_t*)((char*)(x2) + 0x68));
            loc_164dfc4: // loop header
            if (x25 == x24) goto loc_164e11c;
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x28));
            if ((((int32_t)x20) & 1) != 0) {
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x78));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1e0)))) goto loc_164e02c;
                }
            }
            if ((((int32_t)x19) & 1) != 0) {
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x7c));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1e4)))) goto loc_164e02c;
                }
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x9 != arg0) {
                if (*(int64_t*)((char*)(x9) + 0x30) != arg0) goto loc_164e02c;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x80))) != 0) {
                loc_164e02c:
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 == 0) goto loc_164e080;
                loc_164e034: // loop header
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_14);
                if (x25 != 0) goto loc_164e034;
                goto loc_164dfc4;
            }
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != *(int64_t*)((char*)(arg1) + 0x10)) {
                *(int64_t*)(x9) = x8;
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_164e034;
                goto loc_164e080;
            }
            auto call_19_1 = sub_1650400(arg1, sp);
            x0 = (int64_t)(call_19_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) goto loc_164e034;
            loc_164e080:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_164dfc0;
            do {
                bool cond_21 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_21 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_21) + 0x10)));
            } while (cond_21);
            goto loc_164dfc4;
        }
        auto v23_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(v23_1);
        if (((int32_t)(((uint64_t)(x9) >> 3))) != 0) {
            auto call_24_1 = sub_164df78(arg0, arg1, *(int64_t*)(*(int64_t*)((char*)(x8) + 0x8)), (((int32_t)x20) & 1), (((int32_t)x19) & 1));
            x0 = (int64_t)(call_24_1);
            x24 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
            if (x24 != 1) {
                x25 = 1;
                do {
                    auto call_26_1 = sub_164df78(arg0, arg1, *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x8)) + (x25 << 3)), (((int32_t)x20) & 1), (((int32_t)x19) & 1));
                    x0 = (int64_t)(call_26_1);
                    x25 = (int64_t)((x25 + 1));
                } while (x24 != x25);
            }
        }
        loc_164e11c:
        return x0;
        loc_164dfc0: // loop header
        x25 = (int64_t)(x9);
        goto loc_164dfc4;
        // 0x164df78..0x164e14c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x1650400 (324 bytes, 81 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1650520;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_16504ac;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_16504ac:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_16504b8: // loop header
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
        loc_1650520:
        x23 = 0;
        goto loc_16504b8;
        // 0x1650400..0x1650544: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1730350 (224 bytes, 56 instructions, role=helper_d10, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_10 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_90 = (int64_t)(arg2);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (*(int64_t*)(x0) != 0) {
            local_e8 = (int64_t)(&local_140);
            *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
            *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
            vsprintf@plt(((x1 == 0) ? g_data_0x25c8fe0 : x1), *(int64_t*)(x0), &local_c0);
            x19 = (int64_t)(((x1 == 0) ? g_data_0x25c8fe0 : x1));
        } else {
            x19 = 0;
        }
        return x19;
        // 0x1730350..0x1730430: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1730430 (216 bytes, 54 instructions, role=helper_d8, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25c8fd8);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(x19), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_173044c: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(&g_data_0x25c8fd0)))->vfunc_0((x0 + 8));
            x0 = (int64_t)(vcall_1_1);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(x19), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_17304c8;
            loc_1730470: // loop header
            *(int64_t*)(x0) = *(int64_t*)((char*)(x20) + 0xfd0);
            return (x0 + 0x8);
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x20 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_3_1)))) == 0) goto loc_173044c;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(x20);
        goto loc_173044c;
        loc_17304c8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x19 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_5_1)))) == 0) goto loc_1730470;
        *(int64_t*)((char*)(x20) + 0xfd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(x19);
        goto loc_1730470;
        // 0x1730430..0x1730508: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1730544 (32 bytes, 8 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            return ((RtObject*)(*(int64_t*)((x8 - 0x8))))->vfunc_2((x8 - 0x8));
        }
        return x0;
        // 0x1730544..0x1730564: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1730564 (212 bytes, 53 instructions, role=helper_d9, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_c0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_c0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25c8fd8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_17305b8: // loop header
            auto call_1_1 = sub_1730350(&local_c0, 0);
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(&g_data_0x25c8fd0)))->vfunc_3(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            return x0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        if (((int32_t)(call_3_1)) == 0) goto loc_17305b8;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        goto loc_17305b8;
        // 0x1730564..0x1730638: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1730638 (228 bytes, 57 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x10 = (int64_t)(g_data_0x25c8fd8);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(x10), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1730654: // loop header
            bool cond_1 = ((((int32_t)(__atomic_load_n((uint8_t*)(x10), __ATOMIC_ACQUIRE))) & 1) == 0);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25c8fd0));
            x10 = (int64_t)(((x0 == 0) ? &vtable_FEAST_CLibClient : x0));
            if (cond_1) goto loc_17306dc;
            loc_1730674: // loop header
            *(int64_t*)((char*)(x9) + 0xfd0) = x10;
            return x8;
        }
        local_8 = (int64_t)(x0);
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(local_8);
        x10 = (int64_t)(g_data_0x25c8fd8);
        if (((int32_t)(((int32_t)(call_3_1)))) == 0) goto loc_1730654;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(local_8);
        x10 = (int64_t)(g_data_0x25c8fd8);
        goto loc_1730654;
        loc_17306dc:
        local_0 = (int64_t)(x10);
        local_8 = (int64_t)(x8);
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x8 = (int64_t)(local_8);
        x10 = (int64_t)(local_0);
        x11 = (int64_t)(&vtable_FEAST_CLibClient);
        if (((int32_t)(call_5_1)) == 0) goto loc_1730674;
        *(int64_t*)((char*)(x9) + 0xfd0) = x11;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x8 = (int64_t)(local_8);
        x10 = (int64_t)(local_0);
        goto loc_1730674;
        // 0x1730638..0x173071c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x239b940) ---
    //   [0] 0x7c1858  own implementation (rendered above); introduced by LevelMetaDataSource_Rsb
    //   [1] 0x7c1878  own implementation (rendered above); introduced by LevelMetaDataSource_Rsb; deleting destructor (calls operator delete)
    //   [2] 0x7c05d8  own implementation (rendered above); introduced by LevelMetaDataSource_Rsb
    //   [3] 0x7c12d0  own implementation (rendered above); introduced by LevelMetaDataSource_Rsb
    //   [4] 0x7c12dc  own implementation (rendered above); introduced by LevelMetaDataSource_Rsb
    //   [5] 0x7c137c  own implementation (rendered above); introduced by LevelMetaDataSource_Rsb
    //   [6] 0x7c1418  own implementation (rendered above); introduced by LevelMetaDataSource_Rsb
    //   [7] 0x7c15dc  own implementation (rendered above); introduced by LevelMetaDataSource_Rsb
    //   [8] 0x7c17e0  own implementation (rendered above); introduced by LevelMetaDataSource_Rsb
    //   [9] 0x7c17e8  own implementation (rendered above); introduced by LevelMetaDataSource_Rsb
    //   [10] 0x7c18b4  own implementation (rendered above); introduced by LevelMetaDataSource_Rsb
};
