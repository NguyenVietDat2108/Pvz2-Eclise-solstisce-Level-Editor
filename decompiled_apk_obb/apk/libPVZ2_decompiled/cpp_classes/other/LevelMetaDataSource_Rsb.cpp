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

    // helper @ 0xce4eb4 (28 bytes, 7 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14e4d3c(*(int64_t*)(0x2593760), arg0);
        // 0xce4eb4..0xce4ed0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
                auto call_23_1 = sub_11e4d48();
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

    // helper @ 0xdcab90 (248 bytes, 62 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcab90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14d7aac(arg1, /* sret_x8= */ &local_20);
        sub_14cfebc(&local_20, /* sret_x8= */ &local_8);
        x19 = (int64_t)(arg2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = sub_dcad10(arg0, &local_8, arg2);
        if (((call_2_1) & 1) != 0) {
            x19 = 1;
            if (((local_8) & 1) != 0) goto loc_dcac20;
            goto loc_dcac28;
        }
        auto call_5_1 = sub_dcae68(arg0, &local_8, arg2);
        x19 = (int64_t)(((int32_t)(call_5_1)));
        if (((local_8) & 1) != 0) {
            loc_dcac20:
            operator_delete@plt(local_18);
        }
        loc_dcac28:
        return (((int32_t)x19) & 1);
        // 0xdcab90..0xdcac88: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xdcad10 (344 bytes, 86 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcad10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_14d7aac(arg1, /* sret_x8= */ &local_20);
        sub_14cfebc(&local_20, /* sret_x8= */ &local_8);
        x19 = (int64_t)(arg2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_dcb360(arg0, &local_8, /* sret_x8= */ &local_20);
        auto call_2_2 = sub_14e4d3c(*(int64_t*)(0x2599998), &local_20);
        if (((call_2_2) & 1) != 0) {
            x8 = (int64_t)(&local_20);
            if (x8 != arg2) {
                sub_5afa28(arg2, ((((local_20) & 1) == 0) ? (x8 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            }
            x19 = 1;
            if (((local_20) & 1) != 0) goto loc_dcadd4;
            goto loc_dcaddc;
        }
        x19 = 0;
        if (((local_20) & 1) != 0) {
            loc_dcadd4:
            operator_delete@plt(local_30);
        }
        loc_dcaddc:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return ((int32_t)x19);
        // 0xdcad10..0xdcae68: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xdcae68 (428 bytes, 107 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcae68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_c = 0;
        sub_14d7aac(arg1, /* sret_x8= */ &local_30);
        sub_14cfebc(&local_30, /* sret_x8= */ &local_18);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_dcc360(arg0, &local_18, /* sret_x8= */ &local_30);
        x20 = 0x2599998;
        if (*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x858) != 0) {
            auto call_3_1 = sub_1652038();
            if (((call_3_1) & 1) != 0) {
                auto call_4_1 = sub_1657554(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x858), &local_30, 1, 1);
                x8 = (int64_t)(((int32_t)(call_4_1)));
                if (((int32_t)(x8)) != -1) {
                    local_10 = 0;
                    auto call_5_1 = sub_1657954(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x858), ((int32_t)x8), &local_30, &local_10, &local_c);
                    if (((call_5_1) & 1) != 0) {
                        x8 = (int64_t)(&local_30);
                        if (x8 != arg2) {
                            sub_5afa28(arg2, ((((local_30) & 1) == 0) ? (x8 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                        }
                        x19 = 1;
                        if (((local_30) & 1) != 0) goto loc_dcaf78;
                        goto loc_dcaf80;
                    }
                }
            }
        }
        x19 = 0;
        if (((local_30) & 1) != 0) {
            loc_dcaf78:
            operator_delete@plt(local_40);
        }
        loc_dcaf80:
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        return ((int32_t)x19);
        // 0xdcae68..0xdcb014: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xdcb360 (452 bytes, 113 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcb360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_14d7aac(arg1, /* sret_x8= */ &local_50);
        sub_14cfebc(&local_50, /* sret_x8= */ &local_38);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sub_6b2350((arg0 + 24), 92, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_60fb50(&local_8, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_2_2);
        *(int64_t*)(call_2_2) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        auto call_2_3 = sub_60fb50(&local_20, ".rton", 5);
        local_60 = (int64_t)(*(int64_t*)((char*)(call_2_3) + 0x10));
        *(__int128*)(&local_50) = *(__int128*)(call_2_3);
        *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_3) + 0x10) = 0;
        *(int64_t*)(call_2_3) = 0;
        x0 = (int64_t)(call_2_3);
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_dcc064(x0, &local_50, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_6_1);
        if (((local_50) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_38) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xdcb360..0xdcb524: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0xdcc360 (452 bytes, 113 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcc360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_14d7aac(arg1, /* sret_x8= */ &local_50);
        sub_14cfebc(&local_50, /* sret_x8= */ &local_38);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sub_6b2350(arg0, 92, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_60fb50(&local_8, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_2_2);
        *(int64_t*)(call_2_2) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        auto call_2_3 = sub_60fb50(&local_20, ".rton", 5);
        local_60 = (int64_t)(*(int64_t*)((char*)(call_2_3) + 0x10));
        *(__int128*)(&local_50) = *(__int128*)(call_2_3);
        *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_3) + 0x10) = 0;
        *(int64_t*)(call_2_3) = 0;
        x0 = (int64_t)(call_2_3);
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_dcc064(x0, &local_50, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_6_1);
        if (((local_50) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_38) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xdcc360..0xdcc524: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x11bd548 (344 bytes, 86 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bd548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_28 = 0;
        sub_153c19c(&local_28);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (v0_2 != 0) {
            sub_1688a50("LastLoadPackage", (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            auto call_1_2 = sub_14e4538(*(int64_t*)(0x2599998), arg2, &local_28, 1);
            if (((call_1_2) & 1) == 0) goto loc_11bd618;
        }
        auto call_2_1 = sub_153fce4(&local_28);
        auto call_2_2 = sub_153c814(&local_28);
        sub_14fc128(sp, call_2_1, ((int32_t)(call_2_2)));
        auto call_2_4 = sub_11bdc8c(arg0, ((int32_t)x20), sp, arg2);
        sub_14fc474(sp);
        x19 = (int64_t)(((int32_t)(call_2_4)));
        loc_11bd640:
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_28);
        return (((int32_t)x19) & 1);
        loc_11bd618:
        sub_168908c(9, "PVZDB::LoadPackageForTableFromRTONFile failed to open file for reading", (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
        x19 = 0;
        goto loc_11bd640;
        // 0x11bd548..0x11bd6a0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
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

    // helper @ 0x11e4d48 (104 bytes, 26 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e4d48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d6c8) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("LevelDefinition", call_1_2, g_data_0x11e4e18);
            sub_11e4e58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6c8));
        }
        return x0;
        // 0x11e4d48..0x11e4db0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11e71a8 (2272 bytes, 568 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x14cfebc (340 bytes, 85 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(uint8_t*)(arg0));
        x23 = (int64_t)(v0_1);
        if (((int32_t)(x23)) > 0) {
            x22 = 0;
            x24 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x25 = (int64_t)(((int32_t)(x23)));
            loc_14cff0c: // loop header
            auto call_2_1 = isspace@plt(*(uint8_t*)((char*)(x24) + x22));
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) {
                x22 = (int64_t)((x22 + 1));
                if (x22 < x25) goto loc_14cff0c;
            }
            x24 = (int64_t)((((int32_t)x23) - 1));
            if (x24 < 0) goto loc_14cff5c;
            x24 = (int64_t)((x25 - 1));
            x26 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                auto call_6_1 = isspace@plt(*(uint8_t*)((char*)(x26) + x24));
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(x0)) == 0) goto loc_14cff5c;
                x24 = (int64_t)((x24 - 1));
            } while (x24 >= 0);
            goto loc_14cff5c;
        }
        x22 = 0;
        x24 = (int64_t)((((int32_t)x23) - 1));
        loc_14cff5c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((x23 - ((int32_t)(x22))));
        x25 = (int64_t)(((int32_t)(x22)));
        if true {
            auto v11_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)x22)))) + ((int32_t)x24)))))) ? x8 : ((int32_t)((((int32_t)((1 - ((int32_t)x22)))) + ((int32_t)x24)))));
            x20 = (int64_t)(v11_1);
            x22 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14d0008;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14cffd4;
                goto loc_14cffe4;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_15_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_15_1);
            loc_14cffd4:
            auto call_16_1 = memcpy@plt(x19, (x22 + x25), x20);
            x0 = (int64_t)(call_16_1);
            loc_14cffe4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            return x0;
        }
        throw_length_error_0x6aab58(sret_x8);
        loc_14d0008:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14cfebc..0x14d0010: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x14d2988 (168 bytes, 42 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_16(/* sret_x8= */ sp);
        auto call_0_2 = sub_14d2a30(arg0, sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x14d2988..0x14d2a30: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x14d2a30 (3272 bytes, 818 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x26 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d35bc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_80 | 1));
                if (x22 != 0) goto loc_14d2ae4;
                goto loc_14d2af4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_14d2ae4:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_14d2af4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto v9_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x2 = (int64_t)(v9_1);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if ((uint64_t)(x2) >= (uint64_t)(2)) {
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x1))) != 58) goto loc_14d2b50;
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if ((((int32_t)x8) & 1) != 0) goto loc_14d2c20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
            if (((local_80) & 1) == 0) goto loc_14d3524;
            goto loc_14d3584;
        }
        if (x2 != 0) {
            loc_14d2b50:
            auto call_15_1 = memchr@plt(x24, 92);
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                if ((x0 - x24) != -1) goto loc_14d2bac;
            }
        }
        auto v17_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (v17_1 != 0) {
            auto call_18_1 = memchr@plt(x22, 92);
            local_2c = 47;
            x0 = (int64_t)(call_18_1);
            if (x0 == 0) goto loc_14d2bbc;
            if ((x0 - x22) == -1) goto loc_14d2bbc;
            loc_14d2bac:
            x8 = 92;
            goto loc_14d2bb8;
        }
        x8 = 47;
        loc_14d2bb8:
        local_2c = (int64_t)(((int32_t)x8));
        loc_14d2bbc:
        x8 = (int64_t)(local_88);
        x9 = (int64_t)((((int32_t)(local_80)) & 1));
        x10 = (int64_t)(((uint64_t)(local_80) >> 1));
        x24 = (int64_t)(&local_b8);
        if ((uint64_t)(((x9 == 0) ? x10 : x8)) >= (uint64_t)(2)) {
            x11 = (int64_t)(((((int32_t)x9) == 0) ? (&local_80 | 1) : local_90));
            x19 = (int64_t)((&local_80 | 1));
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x1))) == 58) {
                local_d0 = 0;
                local_d8 = 0;
                local_e0 = 0;
                x20 = (int64_t)(*(uint16_t*)(x11));
                if (((local_a0) & 1) == 0) {
                    local_a0 = 0;
                } else {
                    *(uint8_t*)(local_b0) = 0;
                    local_a8 = 0;
                }
                sub_5c4644(&local_a0, 0);
                local_a0 = 4;
                auto v32_2 = (((((local_80) & 1) == 0) ? (&local_80 | 3) : (local_90 + 2)) - ((((local_80) & 1) == 0) ? x19 : local_90));
                *(__int128*)(&local_a4) = *(__int128*)((char*)(x24) + 0x18);
                x8 = (int64_t)(local_88);
                x9 = (int64_t)((((int32_t)(local_80)) & 1));
                x10 = (int64_t)(((uint64_t)(local_80) >> 1));
                x11 = (int64_t)(local_80);
                x12 = (int64_t)(local_90);
                x13 = (int64_t)(((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                x14 = (int64_t)(v32_2);
                if ((((x9 == 0) ? (&x11 | 3) : (x12 + 2)) - ((x9 == 0) ? x19 : x12)) != 0) {
                    x8 = (int64_t)((((uint64_t)(x13) < (uint64_t)(x14)) ? x13 : x14));
                    x22 = (int64_t)(((((int32_t)x9) == 0) ? x19 : x12));
                    x23 = (int64_t)((x13 - (((uint64_t)(x13) < (uint64_t)(x14)) ? x13 : x14)));
                    if ((x13 - x8) != 0) {
                        memmove@plt(x22, (x22 + x8), x23);
                        x11 = (int64_t)(local_80);
                    }
                    if ((((int32_t)x11) & 1) == 0) {
                        local_80 = (int64_t)(((int32_t)((x23 << 1))));
                    } else {
                    }
                    *(uint8_t*)((char*)(x22) + x23) = 0;
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)((((int32_t)(local_80)) & 1));
                    x10 = (int64_t)(((uint64_t)(local_80) >> 1));
                }
            }
        }
        x8 = (int64_t)(((((int32_t)x9) == 0) ? x10 : x8));
        if (x8 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)((((((int32_t)x9) == 0) ? (&local_80 | 1) : local_90) + x8)) - 0x1));
            if (((int32_t)(x8)) != 47) {
                if (((int32_t)x8) != 92) {
                    sub_6363d8(&local_80, local_2c);
                }
            }
        }
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)((char*)(x24) + 0x18) = *(__int128*)(arg0);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d35c4;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_d0 | 1));
                if (x22 != 0) goto loc_14d2dfc;
                goto loc_14d2e0c;
            }
            auto call_53_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_d8 = (int64_t)(x22);
            local_e0 = (int64_t)(call_53_1);
            local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_53_1);
            loc_14d2dfc:
            memcpy@plt(x23, x21, x22);
            loc_14d2e0c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        local_68 = 0;
        local_70 = 0;
        local_50 = 0;
        local_58 = 0;
        local_68 = 4;
        local_50 = 4;
        local_78 = 0;
        local_60 = 0;
        if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
            local_18 = (int64_t)((&local_50 | 1));
            local_20 = (int64_t)((&local_b8 | 1));
            x9 = 0;
            x10 = 0;
            x11 = 4;
            x21 = (int64_t)((&local_d0 | 1));
            x26 = (int64_t)((&local_80 | 1));
            x27 = (int64_t)((&local_68 | 1));
            x28 = (int64_t)((&local_38 | 1));
            loc_14d2eac:
            x8 = (int64_t)(((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
            x9 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x27 : x9));
            x10 = (int64_t)((((((int32_t)x11) & 1) == 0) ? ((uint64_t)((((int32_t)x11) & 254)) >> 1) : x10));
            x22 = (int64_t)(((((local_d0) & 1) == 0) ? x21 : local_e0));
            if (x10 != 0) {
                if (x8 != 0) {
                    x11 = (int64_t)(x22);
                    x12 = (int64_t)((x22 + x8));
                    loc_14d2ee8: // loop header
                    x13 = (int64_t)(*(uint8_t*)(x11));
                    x14 = (int64_t)(x10);
                    x15 = (int64_t)(x9);
                    loc_14d2ef4: // loop header
                    bool cond_63 = (((int32_t)x13) == ((int32_t)(*(uint8_t*)(x15))));
                    x15 = (int64_t)((x15 + 0x1));
                    if (!cond_63) {
                        x14 = (int64_t)((x14 - 1));
                        if (x14 != 0) goto loc_14d2ef4;
                        x11 = (int64_t)((x11 + 1));
                        if (x11 != x12) goto loc_14d2ee8;
                        goto loc_14d3368;
                    }
                    if (x11 != x12) {
                        x19 = (int64_t)((x11 - x22));
                        if (x19 != -1) {
                            local_38 = 0;
                            local_40 = 0;
                            local_48 = 0;
                            x23 = (int64_t)((((uint64_t)(x8) < (uint64_t)(x19)) ? x8 : x19));
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_14d3598;
                            if ((uint64_t)(x23) < (uint64_t)(23)) {
                                local_38 = (int64_t)(((int32_t)((x23 << 1))));
                                x24 = (int64_t)(x28);
                                if (x23 != 0) goto loc_14d2f80;
                                goto loc_14d2f90;
                            }
                            auto call_73_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                            local_38 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                            x24 = (int64_t)(call_73_1);
                            loc_14d2f80:
                            memcpy@plt(x24, x22, x23);
                            loc_14d2f90:
                            auto v75_1 = ((((((local_d0) & 1) != 0) ? (local_e0 + x19) : (((char*)(&local_d0) + x19) + 1)) + 1) - ((((local_d0) & 1) == 0) ? x21 : local_e0));
                            *(uint8_t*)((char*)(x24) + x23) = 0;
                            x8 = (int64_t)(local_d0);
                            x9 = (int64_t)(local_e0);
                            x10 = (int64_t)(((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
                            x11 = (int64_t)(v75_1);
                            if (((((((x8) & 1) != 0) ? (x9 + x19) : (((char*)(&x8) + x19) + 1)) + 1) - ((((x8) & 1) == 0) ? x21 : x9)) != 0) {
                                int64_t prev_x9_76 = x9;
                                x9 = (int64_t)((((uint64_t)(x10) < (uint64_t)(x11)) ? x10 : x11));
                                x22 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x21 : prev_x9_76));
                                x23 = (int64_t)((x10 - (((uint64_t)(x10) < (uint64_t)(x11)) ? x10 : x11)));
                                if ((x10 - x9) != 0) {
                                    memmove@plt(x22, (x22 + x9), x23);
                                    x8 = (int64_t)(local_d0);
                                }
                                if ((((int32_t)x8) & 1) == 0) {
                                    local_d0 = (int64_t)(((int32_t)((x23 << 1))));
                                } else {
                                    local_d8 = (int64_t)(x23);
                                }
                                *(uint8_t*)((char*)(x22) + x23) = 0;
                            }
                            auto v82_1 = (((uint64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40)) > (uint64_t)(2)) ? 2 : ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            x19 = (int64_t)(local_38);
                            x22 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            if (v82_1 != 0) {
                                auto call_83_1 = memcmp@plt((((((int32_t)x19) & 1) == 0) ? x28 : local_48), "..");
                                x0 = (int64_t)(call_83_1);
                                if (((int32_t)(((nzcv & 6u) == 2u))) == ((int32_t)(((uint64_t)(x22) > (uint64_t)(1))))) goto loc_14d312c;
                                if (((int32_t)x0) != 0) goto loc_14d312c;
                                loc_14d3060: // loop header
                                auto v85_1 = ((((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) ? (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) - 2) : (~0));
                                x8 = (int64_t)(v85_1);
                                x19 = (int64_t)(((((local_80) & 1) == 0) ? x26 : local_90));
                                x22 = (int64_t)(((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70));
                                x23 = (int64_t)(((((local_68) & 1) == 0) ? x27 : local_78));
                                x24 = (int64_t)(((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                                if (x22 != 0) {
                                    x25 = (int64_t)((((uint64_t)(x24) <= (uint64_t)(x8)) ? x24 : (x8 + 1)));
                                    if (x25 != 0) {
                                        do {
                                            auto call_87_1 = memchr@plt(x23, *(uint8_t*)((char*)((x19 + x25)) - 0x1), x22);
                                            x20 = (int64_t)((x19 + x25));
                                            if (call_87_1 != 0) goto loc_14d3334;
                                            x25 = (int64_t)((x25 - 1));
                                        } while (x25 != 0);
                                    }
                                }
                                x8 = 0xffffffffffffffff;
                                loc_14d30d0: // loop header
                                local_b8 = 0;
                                local_c0 = 0;
                                local_c8 = 0;
                                int64_t prev_x8_90 = x8;
                                x8 = (int64_t)((x24 - (x8 + 1)));
                                x9 = (int64_t)((x24 - (prev_x8_90 + 1)));
                                x25 = (int64_t)((prev_x8_90 + 1));
                                if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14d35a0;
                                x22 = (int64_t)((((uint64_t)(x8) < (uint64_t)((x9 - 1))) ? x8 : (x9 - 1)));
                                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d35a8;
                                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_14d3198;
                                local_b8 = (int64_t)(((int32_t)((x22 << 1))));
                                if (x22 != 0) goto loc_14d31b8;
                                goto loc_14d31c8;
                            }
                            if (((int32_t)(((nzcv & 6u) == 2u))) != ((int32_t)(((uint64_t)(x22) > (uint64_t)(1))))) goto loc_14d3060;
                            loc_14d312c:
                            if (x22 != 0) {
                                x8 = (int64_t)((((((int32_t)x19) & 1) == 0) ? x28 : local_48));
                                if (x22 == 1) {
                                    if (((int32_t)(*(uint8_t*)(x8))) == 46) goto loc_14d3300;
                                }
                                sub_6b2350(&local_38, local_2c, /* sret_x8= */ &local_b8);
                                sub_60fb50(&local_80, ((((local_b8) & 1) == 0) ? local_20 : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
                                if (((local_b8) & 1) == 0) goto loc_14d3358;
                                operator_delete@plt(local_c8);
                                goto loc_14d3358;
                            }
                            if (((local_80) & 1) == 0) {
                                local_80 = 2;
                                x8 = (int64_t)(x26);
                            } else {
                                local_88 = 1;
                                x8 = (int64_t)(local_90);
                            }
                            *(uint8_t*)((char*)(x8) + 0x1) = 0;
                            *(uint8_t*)(x8) = ((int32_t)(local_2c));
                            loc_14d3358:
                            x19 = 2;
                            if (((local_38) & 1) != 0) goto loc_14d330c;
                            goto loc_14d3314;
                        }
                    }
                }
            }
        }
        loc_14d3368:
        sub_655b84(&local_a0, &local_80, /* sret_x8= */ &local_38);
        auto call_132_2 = sub_60fb50(&local_38, ((((local_d0) & 1) == 0) ? (&local_d0 | 1) : local_e0), ((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
        *(int64_t*)((char*)(&local_b8) + 0x7) = *(int64_t*)((char*)(call_132_2) + 0x8);
        local_b8 = (int64_t)(*(int64_t*)((char*)(call_132_2) + 0x1));
        *(int64_t*)(call_132_2) = 0;
        *(int64_t*)((char*)(call_132_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_132_2) + 0x10) = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(call_132_2) + 0x10));
        x20 = (int64_t)(*(uint8_t*)(call_132_2));
        x21 = (int64_t)(&local_b8);
        if (((local_80) & 1) == 0) {
            local_80 = 0;
        } else {
            *(uint8_t*)(local_90) = 0;
            local_88 = 0;
        }
        auto call_135_1 = sub_5c4644(&local_80, 0);
        local_80 = (int64_t)(((int32_t)x20));
        local_b8 = 0;
        local_88 = (int64_t)(*(int64_t*)((char*)(x21) + 0x7));
        local_90 = (int64_t)(x19);
        *(int64_t*)((char*)(x21) + 0x7) = 0;
        x0 = (int64_t)(call_135_1);
        if (((local_38) & 1) != 0) {
            auto call_136_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_136_1);
        }
        x19 = (int64_t)((&local_80 | 1));
        if (((int32_t)(local_2c)) == 47) {
            x21 = 47;
            loc_14d3438:
            x20 = (int64_t)(((((local_80) & 1) == 0) ? x19 : local_90));
            if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
                auto call_141_1 = memchr@plt(x20, 92);
                x0 = (int64_t)(call_141_1);
                x8 = (int64_t)(((call_141_1 != 0) ? (call_141_1 - x20) : (~0)));
                if (((int32_t)(((x0 != 0) ? (x0 - x20) : (~0)))) != -1) goto loc_14d3434;
                goto loc_14d34e0;
            }
            x8 = 0xffffffffffffffff;
            if (x8 != -1) goto loc_14d3434;
            goto loc_14d34e0;
        }
        x21 = 92;
        loc_14d3494:
        x20 = (int64_t)(((((local_80) & 1) == 0) ? x19 : local_90));
        if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
            auto call_148_1 = memchr@plt(x20, 47);
            x0 = (int64_t)(call_148_1);
            x8 = (int64_t)(((call_148_1 != 0) ? (call_148_1 - x20) : (~0)));
            if (((int32_t)(((x0 != 0) ? (x0 - x20) : (~0)))) != -1) goto loc_14d3490;
            goto loc_14d34e0;
        }
        x8 = 0xffffffffffffffff;
        if (x8 != -1) goto loc_14d3490;
        loc_14d34e0:
        local_80 = 0;
        local_88 = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_90;
        *(__int128*)(x22) = *(__int128*)(&local_80);
        local_90 = 0;
        if (((local_50) & 1) != 0) {
            auto call_152_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_152_1);
        }
        if (((local_68) & 1) == 0) {
            if (((local_d0) & 1) != 0) goto loc_14d3574;
            loc_14d351c: // loop header
            if (((local_80) & 1) != 0) goto loc_14d3584;
            loc_14d3524: // loop header
            if (((local_a0) & 1) != 0) {
                loc_14d352c: // loop header
                auto call_157_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_157_1);
            }
            loc_14d3534: // loop header
            return x0;
        }
        auto call_160_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_160_1);
        if (((local_d0) & 1) == 0) goto loc_14d351c;
        loc_14d3574:
        auto call_161_1 = operator_delete@plt(local_e0);
        x0 = (int64_t)(call_161_1);
        if (((local_80) & 1) == 0) goto loc_14d3524;
        loc_14d3584:
        auto call_162_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_162_1);
        if (((local_a0) & 1) != 0) goto loc_14d352c;
        goto loc_14d3534;
        loc_14d2c20:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x22 << 1)));
                x26 = (int64_t)((sret_x8 + 0x1));
                if (x22 != 0) goto loc_14d2d08;
                goto loc_14d2d18;
            }
            auto call_37_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_37_1;
            *(int64_t*)(sret_x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_37_1);
            loc_14d2d08:
            auto call_38_1 = memcpy@plt(x26, x23, x22);
            x0 = (int64_t)(call_38_1);
            loc_14d2d18:
            *(uint8_t*)((char*)(x26) + x22) = 0;
            if (((local_80) & 1) != 0) {
                goto loc_14d3584;
            }
            goto loc_14d3524;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_14d2ea4: // loop header
        x9 = (int64_t)(local_78);
        x10 = (int64_t)(local_70);
        x11 = (int64_t)(local_68);
        goto loc_14d2eac;
        loc_14d3198:
        auto call_101_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_c0 = (int64_t)(x22);
        local_c8 = (int64_t)(call_101_1);
        local_b8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_101_1);
        loc_14d31b8:
        memcpy@plt(x23, (x19 + x25), x22);
        loc_14d31c8:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        auto v103_1 = (((uint64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58)) < (uint64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0))) ? ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) : ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
        x8 = (int64_t)(local_b8);
        x11 = (int64_t)(local_58);
        x19 = (int64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
        x22 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        x23 = (int64_t)(((((local_50) & 1) == 0) ? local_18 : local_60));
        if (v103_1 != 0) {
            auto call_104_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? local_20 : local_c8), x23);
            if (((int32_t)(call_104_1)) != 0) goto loc_14d324c;
        }
        if (x19 == x22) {
            sub_60fb50(&local_80, x23, x22);
            sub_6363d8(&local_80, local_2c);
        } else {
            loc_14d324c:
            x8 = (int64_t)(local_80);
            if (((x8) & 1) == 0) {
                x9 = (int64_t)(((&local_80 | 1) + x25));
                x10 = (int64_t)(((&local_80 | 1) + ((uint64_t)(x8) >> 1)));
                x11 = (int64_t)(x26);
                x19 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x9 = (int64_t)((x11 + x25));
                x10 = (int64_t)((x11 + x19));
            }
            int64_t prev_x11_112 = x11;
            x11 = (int64_t)((x9 - x11));
            x12 = (int64_t)((x19 - (x9 - prev_x11_112)));
            if ((uint64_t)((x19 - x11)) < (uint64_t)(0)) goto loc_14d35b4;
            x9 = (int64_t)((x10 - x9));
            if (x9 != 0) {
                x22 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : local_90));
                x23 = (int64_t)((((uint64_t)(x12) < (uint64_t)(x9)) ? x12 : x9));
                if ((x12 - x23) != 0) {
                    memmove@plt((x22 + x11), ((x22 + x11) + x23));
                    x8 = (int64_t)(local_80);
                }
                x9 = (int64_t)((x19 - x23));
                if ((((int32_t)x8) & 1) == 0) {
                    local_80 = (int64_t)(((int32_t)((x9 << 1))));
                } else {
                    local_88 = (int64_t)(x9);
                }
                *(uint8_t*)((char*)(x22) + x9) = 0;
            }
        }
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        loc_14d3300:
        x19 = 0;
        if (((local_38) & 1) != 0) {
            loc_14d330c: // loop header
            operator_delete@plt(local_48);
        }
        loc_14d3314: // loop header
        if (((int32_t)x19) == 0) {
            if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) goto loc_14d2ea4;
        }
        goto loc_14d3368;
        loc_14d3334:
        x8 = (int64_t)(((x20 - 1) - x19));
        goto loc_14d30d0;
        loc_14d3434: // loop header
        *(uint8_t*)((char*)(x20) + ((int64_t)(int32_t)(((int32_t)x8)))) = ((int32_t)x21);
        goto loc_14d3438;
        loc_14d3490: // loop header
        *(uint8_t*)((char*)(x20) + ((int64_t)(int32_t)(((int32_t)x8)))) = ((int32_t)x21);
        goto loc_14d3494;
        loc_14d3598:
        throw_length_error_0x5ac64c(&local_38);
        loc_14d35a0:
        throw_length_error_0x6aab58(&local_b8);
        loc_14d35a8:
        throw_length_error_0x5ac64c(&local_b8);
        loc_14d35b4:
        throw_length_error_0x6aab58(&local_80);
        loc_14d35bc:
        throw_length_error_0x5ac64c(&local_80);
        loc_14d35c4:
        throw_length_error_0x5ac64c(&local_d0);
        // 0x14d2a30..0x14d36f8: 818 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 203 basic blocks (10 unwind)
    }

    // helper @ 0x14d7aac (252 bytes, 63 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d7aac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) != 0) goto loc_14d7b68;
            loc_14d7aec: // loop header
            x19 = (int64_t)((sret_x8 + 1));
            x20 = (int64_t)(((sret_x8 + 1) + ((uint64_t)(x8) >> 1)));
            if (x19 != (x19 + ((uint64_t)(x8) >> 1))) goto loc_14d7b78;
            goto loc_14d7b8c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14d7b4c;
                goto loc_14d7b5c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_8_1);
            loc_14d7b4c:
            auto call_9_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_14d7b5c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) == 0) goto loc_14d7aec;
            loc_14d7b68:
            x19 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            x20 = (int64_t)((*(int64_t*)((char*)(sret_x8) + 0x10) + *(int64_t*)((char*)(sret_x8) + 0x8)));
            if (x19 != (x19 + *(int64_t*)((char*)(sret_x8) + 0x8))) {
                loc_14d7b78: // loop header
                auto call_12_1 = tolower@plt(*(uint8_t*)(x19));
                *(uint8_t*)(x19) = ((int32_t)(call_12_1));
                x0 = (int64_t)(call_12_1);
                x19 = (int64_t)((x19 + 0x1));
                if (x20 != x19) goto loc_14d7b78;
            }
            loc_14d7b8c:
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14d7aac..0x14d7ba8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14e4538 (1028 bytes, 257 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
            sub_14d2988(arg1, /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x858) != 0) {
            auto call_4_1 = sub_1652038();
            if (((call_4_1) & 1) != 0) {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg1);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14e4914;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_10 | 1));
                        if (x22 != 0) goto loc_14e4614;
                        goto loc_14e4624;
                    }
                    auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_11_1);
                    loc_14e4614:
                    memcpy@plt(x24, x23, x22);
                    loc_14e4624:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_14_1 = sub_1657554(*(int64_t*)((char*)(arg0) + 0x858), &local_10, 1, 1);
                x8 = (int64_t)(((int32_t)(call_14_1)));
                if (((int32_t)(x8)) != -1) {
                    local_8 = 0;
                    auto call_15_1 = sub_1657954(*(int64_t*)((char*)(arg0) + 0x858), ((int32_t)x8), &local_10, &local_8, &local_4);
                    if (((call_15_1) & 1) != 0) {
                        sub_153cb10(arg2);
                        sub_153dc90(arg2, local_8, local_4);
                        x22 = 1;
                        if (((local_10) & 1) != 0) goto loc_14e469c;
                        goto loc_14e46a4;
                    }
                }
                x22 = 0;
                if (((local_10) & 1) != 0) {
                    loc_14e469c:
                    operator_delete@plt(local_20);
                }
                loc_14e46a4:
                if (((int32_t)x22) != 0) goto loc_14e4890;
            }
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x1 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x24 = 0x25a5ca8;
        if (x0 != 0) {
            auto vcall_22_1 = x0->vfunc_3(x1, "rb", -1);
            x22 = (int64_t)(vcall_22_1);
            if (x22 == 0) goto loc_14e48b4;
            loc_14e46e8: // loop header
            x25 = (int64_t)(*(int64_t*)(x24));
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_6(x22, 0, 2);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e477c;
                    loc_14e471c: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e477c;
                    auto vcall_27_1 = x25->vfunc_7(x22);
                    x23 = (int64_t)(vcall_27_1);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e4784;
                    loc_14e4744: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e4784;
                    x25->vfunc_6(x22, 0, 0);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    goto loc_14e4788;
                }
            }
            *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x22) + 0x20);
            if (x25 != 0) goto loc_14e471c;
            loc_14e477c:
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if (x25 != 0) goto loc_14e4744;
            loc_14e4784:
            *(int64_t*)((char*)(x22) + 0x28) = 0;
            loc_14e4788:
            auto call_33_1 = operator_new_array@plt(((x23 >= 0) ? x23 : (~0)));
            x24 = (int64_t)(call_33_1);
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_8(x24, 1, x23, x22);
                    if (*(int64_t*)(x22) != 0) goto loc_14e4834;
                    loc_14e47cc: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x0 == 0) goto loc_14e4834;
                    x0->vfunc_1();
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) == 0) goto loc_14e483c;
                    loc_14e47e8: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if (x0 == 0) goto loc_14e483c;
                    operator_delete@plt(x0);
                    goto loc_14e483c;
                }
            }
            auto v40_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + x23)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : x23);
            memcpy@plt(x24, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v40_1);
            *(int64_t*)((char*)(x22) + 0x28) = (*(int64_t*)((char*)(x22) + 0x28) + v40_1);
            if (*(int64_t*)(x22) == 0) goto loc_14e47cc;
            loc_14e4834:
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) != 0) goto loc_14e47e8;
            loc_14e483c:
            operator_delete@plt(x22);
            sub_153cb10(arg2);
            sub_153dc90(arg2, x24, ((int32_t)(x23)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                    sub_14d2988(arg1, /* sret_x8= */ &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
            }
            operator_delete_array@plt(x24);
            loc_14e4890:
            x0 = 1;
            goto loc_14e48e4;
        }
        auto call_48_1 = sub_16b1d8c(x1, "rb");
        x22 = (int64_t)(call_48_1);
        if (x22 != 0) goto loc_14e46e8;
        loc_14e48b4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                sub_14d2988(arg1, /* sret_x8= */ &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
        }
        x0 = 0;
        loc_14e48e4:
        return x0;
        loc_14e4914:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14e4538..0x14e493c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
    }

    // helper @ 0x14e4d3c (20 bytes, 5 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x28)))->vfunc_34(arg1, 0);
        // 0x14e4d3c..0x14e4d50: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153da14 (636 bytes, 159 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153da14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        x26 = (int64_t)((arg3 - arg2));
        if ((x22 - x21) >= 1) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x26 > (x10 - x9)) {
                x8 = (int64_t)(((x9 - *(int64_t*)(arg0)) + x26));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (x8 < 0) goto loc_153dc88;
                x9 = (int64_t)((x10 - x24));
                x27 = (int64_t)((arg1 - x24));
                if ((uint64_t)(x9) >= (uint64_t)(0x3fffffffffffffff)) goto loc_153db58;
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 != 0) goto loc_153db5c;
                x25 = 0;
                goto loc_153db68;
            }
            x10 = (int64_t)((x9 - arg1));
            if (x26 > x10) {
                x8 = (int64_t)(x9);
                x23 = (int64_t)((arg2 + x10));
                if (x23 != arg3) {
                    x11 = (int64_t)(x23);
                    do {
                        *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)(x11)));
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 1);
                        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 1));
                        x11 = (int64_t)((x11 + 0x1));
                    } while (arg3 != x11);
                }
                if (x10 >= 1) goto loc_153dae8;
                goto loc_153dc68;
            }
            x8 = (int64_t)(x9);
            x23 = (int64_t)(arg3);
            loc_153dae8:
            x2 = (int64_t)((x8 - (arg1 + x26)));
            x10 = (int64_t)((arg1 + x26));
            if ((uint64_t)((x8 - x26)) < (uint64_t)(x9)) {
                x9 = (int64_t)((x9 + ((x10 - x8) - arg1)));
                x10 = (int64_t)(((x8 + arg1) - x10));
                x11 = (int64_t)(x8);
                do {
                    *(uint8_t*)(x11) = ((int32_t)(*(uint8_t*)(x10)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 1);
                    x9 = (int64_t)((x9 - 1));
                    x10 = (int64_t)((x10 + 0x1));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 1));
                } while (x9 != 0);
            }
            if (x2 != 0) {
                memmove@plt((x8 - x2), arg1);
            }
            if ((x23 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        loc_153dc68:
        return x19;
        loc_153db58:
        x23 = 0x7fffffffffffffff;
        loc_153db5c:
        auto call_21_1 = operator_new@plt(x23);
        x25 = (int64_t)(call_21_1);
        loc_153db68:
        x27 = (int64_t)((x25 + x27));
        if (arg2 != arg3) {
            x8 = (int64_t)((arg3 + ((arg1 - arg2) - x24)));
            if ((uint64_t)(x26) >= (uint64_t)(32)) goto loc_153db98;
            x9 = (int64_t)(x27);
            goto loc_153dbf4;
        }
        x21 = (int64_t)(x27);
        loc_153dc0c:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x25 + x23));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x26 >= 1) {
            memcpy@plt(x21, arg1, x26);
            x21 = (int64_t)((x21 + x26));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_153dc68;
        loc_153db98:
        if ((uint64_t)(x27) < (uint64_t)(arg3)) {
            if ((uint64_t)((x25 + x8)) > (uint64_t)(arg2)) {
                x9 = (int64_t)(x27);
                goto loc_153dbf4;
            }
        }
        x9 = (int64_t)((x27 + (x26 & 0xffffffffffffffe0)));
        x10 = (int64_t)((x26 & 0xffffffffffffffe0));
        x11 = (int64_t)((arg2 + 16));
        x12 = (int64_t)((x25 + ((arg1 + 16) - x24)));
        x13 = (int64_t)((x26 & 0xffffffffffffffe0));
        x21 = (int64_t)((arg2 + (x26 & 0xffffffffffffffe0)));
        do {
            *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x11) - 0x10);
            *(__int128*)(x12) = *(__int128*)(x11);
            x11 = (int64_t)((x11 + 32));
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 32));
        } while (x13 != 0);
        if (x26 != x10) {
            loc_153dbf4: // loop header
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x21)));
            x9 = (int64_t)((x9 + 0x1));
            x21 = (int64_t)((x21 + 0x1));
            if (arg3 != x21) goto loc_153dbf4;
        }
        x21 = (int64_t)((x25 + x8));
        x24 = (int64_t)(*(int64_t*)(arg0));
        goto loc_153dc0c;
        loc_153dc88:
        throw_length_error_0x5ac8b8(arg0);
        // 0x153da14..0x153dc90: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x153dc90 (168 bytes, 42 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153dc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = *(int64_t*)((arg0 + 0x8));
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if ((uint64_t)((*(int64_t*)((char*)(x22) + 0x10) - *(int64_t*)(x22))) < (uint64_t)(arg2)) {
            auto call_1_1 = operator_new@plt(arg2);
            *(int64_t*)((char*)(arg0) + 0x8) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_1_1 + arg2);
            x0 = (int64_t)(call_1_1);
            if (x23 != 0) {
                operator_delete@plt(x23);
                x23 = (int64_t)(*(int64_t*)(arg0));
            } else {
                x23 = (int64_t)(x0);
            }
        }
        auto call_4_1 = sub_153da14(arg0, x23, arg1, (arg1 + arg2));
        auto v4_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) << 3);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v4_2));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(v4_2));
        return call_4_1;
        // 0x153dc90..0x153dd38: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1640640 (284 bytes, 71 instructions, role=helper_d2, classCallers=3)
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
                auto call_2_3 = sub_1639f80();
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

    // helper @ 0x1642120 (268 bytes, 67 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1642120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_1640640();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        x19 = (int64_t)(call_0_1);
        if (x8 == 0) {
            auto call_1_1 = sub_1631720();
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

    // helper @ 0x1650400 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x1656588 (988 bytes, 247 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1656588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) != -1) {
            if ((((int32_t)x20) & (1ULL << 28)) != 0) goto loc_16565e8;
            auto v2_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200)))) + 0x18);
            x23 = (int64_t)(v2_1);
            if (((int32_t)(x23)) != 3) goto loc_165668c;
            goto loc_1656684;
        }
        x19 = 0;
        loc_165690c:
        return ((int32_t)x19);
        loc_16565e8:
        auto v5_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x20) & 0xfffffff))));
        auto v5_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v5_1);
        x8 = (int64_t)(*(int32_t*)((char*)(v5_2) + 0x480));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        x11 = (int64_t)(v5_1);
        if (((int32_t)(x8)) != 0) {
            x9 = (int64_t)(((x9 + (x10 + x11)) + 136));
            x10 = 200;
            x23 = 3;
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x9) - 0x4));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_1656670;
                }
                x11 = (int64_t)(*(int32_t*)(x9));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_1656670;
                }
                auto v11_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x9) - 0x8) * x10))) + 0x18);
                x23 = (int64_t)(((((int32_t)(v11_1)) < ((int32_t)x23)) ? ((int32_t)(v11_1)) : ((int32_t)x23)));
                loc_1656670:
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 16));
            } while (x8 != 0);
            if (((int32_t)x23) != 3) goto loc_165668c;
        }
        loc_1656684:
        x19 = 1;
        goto loc_165690c;
        loc_165668c:
        local_0 = 0;
        local_10 = 0;
        if ((((int32_t)x20) & (1ULL << 28)) == 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if (sp == x8) goto loc_1656714;
            auto v17_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? (x8 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x9 + (((int32_t)x20) * 200))) + 0x8)) + 0x10));
            auto v17_2 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)((x9 + (((int32_t)x20) * 200))) + 0x8));
            sub_5afa28(sp, v17_1, v17_2);
            goto loc_1656714;
        }
        auto v18_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x20) & 0xfffffff))));
        auto v18_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v18_1);
        auto call_18_3 = strlen@plt(v18_2);
        sub_5afa28(sp, v18_2, call_18_3);
        loc_1656714:
        if (((int32_t)x23) == 0) {
            auto call_20_1 = sub_1655d4c(arg0, ((int32_t)x20));
            if (((call_20_1) & 1) == 0) goto loc_16568e0;
        }
        x21 = (int64_t)(((int32_t)x20));
        x23 = (int64_t)((((int32_t)x20) & 0xfffffff));
        x24 = 200;
        x25 = 0x2599998;
        loc_165673c: // loop header
        if ((((int32_t)x20) & (1ULL << 28)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x21 * x24))) + 0x18))) != 3) goto loc_16567f0;
            goto loc_1656810;
        }
        auto v25_1 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
        x8 = (int64_t)(*(int32_t*)((char*)(v25_1) + 0x480));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
        if (((int32_t)(x8)) != 0) {
            int64_t prev_x9_26 = x9;
            x9 = 3;
            x10 = (int64_t)(((prev_x9_26 + (x10 + x11)) + 136));
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_16567dc;
                }
                x11 = (int64_t)(*(int32_t*)(x10));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_16567dc;
                }
                auto v31_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x24))) + 0x18);
                x9 = (int64_t)(((((int32_t)(v31_1)) < ((int32_t)x9)) ? ((int32_t)(v31_1)) : ((int32_t)x9)));
                loc_16567dc:
                x8 = (int64_t)((x8 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x8 != 0);
            if (((int32_t)x9) != 3) {
                loc_16567f0:
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x25)) + 0x3bd))) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) goto loc_16568bc;
                    sub_165696c(arg0);
                    goto loc_165673c;
                }
            }
            loc_1656810:
            if ((((int32_t)x20) & (1ULL << 28)) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x21 * 200))) + 0x18));
                goto loc_16568f4;
            }
            auto v39_1 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
            x9 = (int64_t)(*(int32_t*)((char*)(v39_1) + 0x480));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
            if (((int32_t)(x9)) != 0) {
                int64_t prev_x8_40 = x8;
                x8 = 3;
                x10 = (int64_t)(((x10 + (prev_x8_40 + x11)) + 136));
                x11 = 200;
                do {
                    x12 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
                    if (((int32_t)(x12)) != 0) {
                        if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_16568ac;
                    }
                    x12 = (int64_t)(*(int32_t*)(x10));
                    if (((int32_t)(x12)) != 0) {
                        if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_16568ac;
                    }
                    auto v45_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x11))) + 0x18);
                    x8 = (int64_t)(((((int32_t)(v45_1)) < ((int32_t)x8)) ? ((int32_t)(v45_1)) : ((int32_t)x8)));
                    loc_16568ac:
                    x9 = (int64_t)((x9 - 1));
                    x10 = (int64_t)((x10 + 16));
                } while (x9 != 0);
                goto loc_16568f4;
            }
        }
        x8 = 3;
        loc_16568f4:
        x19 = (int64_t)((((int32_t)x8) == 3));
        if (((local_0) & 1) != 0) {
            loc_1656904:
            operator_delete@plt(local_10);
        }
        goto loc_165690c;
        loc_16568bc:
        sub_14d5a1c("RSB Error: Could not load group '%s'.\n", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        loc_16568e0:
        x19 = 0;
        if (((local_0) & 1) == 0) {
            goto loc_165690c;
        }
        goto loc_1656904;
        // 0x1656588..0x1656964: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 5 hint/nop, 13 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
    }

    // helper @ 0x1657954 (488 bytes, 122 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1657954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0;
        x19 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x22)) != -1) {
            strcpy@plt(&local_18, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x8 = 92;
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x26 = (int64_t)(&local_18);
            loc_16579c8:
            x9 = (int64_t)(*(uint8_t*)(x26));
            if (((int32_t)(x9)) != 47) {
                if (((int32_t)x9) != 0) goto loc_16579c4;
                goto loc_16579e4;
            }
            *(uint8_t*)(x26) = ((int32_t)x8);
            goto loc_16579c4;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        if (((int32_t)(x8)) != 0) {
            x22 = 0;
            x25 = (int64_t)((arg2 + 1));
            x26 = 200;
            x27 = 92;
            do {
                x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                if (((int32_t)(*(int32_t*)((char*)((x28 + (x22 * x26))) + 0x18))) == 3) {
                    if (*(int64_t*)((char*)(*(int64_t*)((char*)((x28 + (x22 * x26))) + 0x38)) + 0x48) != 0) {
                        strcpy@plt(&local_18, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg2) + 0x10)));
                        x19 = (int64_t)(&local_18);
                        loc_1657ab4:
                        x8 = (int64_t)(*(uint8_t*)(x19));
                        if (((int32_t)(x8)) != 47) {
                            if (((int32_t)x8) != 0) goto loc_1657ab0;
                            goto loc_1657ad0;
                        }
                        *(uint8_t*)(x19) = ((int32_t)x27);
                        goto loc_1657ab0;
                    }
                }
                loc_1657ae8:
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((uint32_t)(((int32_t)x8)))));
        }
        loc_1657af4: // loop header
        x0 = 0;
        loc_1657af8:
        return x0;
        loc_16579c4: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_16579c8;
        loc_16579e4:
        auto call_7_1 = sub_1753cc0(((x25 + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200))) + 32), &local_18);
        x0 = (int64_t)(call_7_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)(x0))) == 0) {
                loc_1657a04: // loop header
                auto v9_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x38);
                auto v9_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x80);
                auto v9_3 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x48);
                auto v9_4 = (*(int64_t*)((char*)(*(int64_t*)((char*)(v9_1) + 0x40)) + (v9_2 << 4)) + *(int32_t*)((char*)(v9_3) + 0x94));
                *(int64_t*)(arg3) = (v9_4 + *(int32_t*)((char*)(x0) + 0x4));
                *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x8)));
                x0 = 1;
                goto loc_1657af8;
            }
            goto loc_1657af4;
        }
        goto loc_1657af8;
        loc_1657ab0: // loop header
        x19 = (int64_t)((x19 + 1));
        goto loc_1657ab4;
        loc_1657ad0:
        auto call_20_1 = sub_1753cc0(((x28 + (x22 * x26)) + 32), &local_18);
        x0 = (int64_t)(call_20_1);
        if (x0 == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
            goto loc_1657ae8;
        }
        if (((int32_t)(*(int32_t*)(x0))) != 0) goto loc_1657af4;
        goto loc_1657a04;
        // 0x1657954..0x1657b3c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x16b1d8c (584 bytes, 146 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b1d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(0x25999a8));
        x21 = (int64_t)(call_0_1);
        x25 = 0x25999a8;
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(0x25999a8))) + 0x88));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_16b1e24;
                goto loc_16b1e34;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_16b1e24:
            memcpy@plt(x22, arg0, x21);
            loc_16b1e34:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto vcall_6_1 = ((auto(*)(...))(x26))(x20, &local_20);
            x20 = (int64_t)(vcall_6_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (x20 == 0) {
                ((RtObject*)(*(int64_t*)(x25)))->vfunc_7(/* sret_x8= */ &local_8);
                auto call_9_2 = strlen@plt(arg0);
                auto call_9_3 = sub_60fb50(&local_8, arg0, call_9_2);
                local_30 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_9_3);
                *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
                *(int64_t*)(call_9_3) = 0;
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto vcall_11_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_17(&local_20);
                x20 = (int64_t)(vcall_11_1);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (x20 == 0) goto loc_16b1f60;
            }
            auto vcall_14_1 = x20->vfunc_5();
            x20->vfunc_8();
            if ((((int32_t)(((int32_t)(vcall_14_1)))) & 1) != 0) {
                auto call_15_1 = operator_new@plt(56);
                *(int64_t*)((char*)(call_15_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
                *(int64_t*)(call_15_1) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = x20;
                *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                auto vcall_15_2 = x20->vfunc_7();
                *(int64_t*)((char*)(call_15_1) + 0x20) = vcall_15_2;
                auto vcall_15_3 = x20->vfunc_6();
                *(int64_t*)((char*)(call_15_1) + 0x18) = vcall_15_3;
                *(uint8_t*)((char*)(call_15_1) + 0x30) = 0;
                x19 = (int64_t)(call_15_1);
            } else {
                x20->vfunc_1();
                loc_16b1f60:
                x19 = 0;
            }
            return x19;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x16b1d8c..0x16b1fd4: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x1753cb0 (16 bytes, 4 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)(arg0) != 0);
        // 0x1753cb0..0x1753cc0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
