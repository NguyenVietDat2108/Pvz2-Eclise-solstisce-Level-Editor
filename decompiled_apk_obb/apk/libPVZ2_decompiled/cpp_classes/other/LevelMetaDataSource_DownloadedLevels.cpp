// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelMetaDataSource_DownloadedLevels | VTable: 0x23b44d0 (13 virtual slots) | type_info 0x23b4540
// C++ name: LevelMetaDataSource_DownloadedLevels
// Inheritance (RTTI primary bases): LevelMetaDataSource_DownloadedLevels -> LevelMetaDataSource
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelMetaDataSource_DownloadedLevels : public LevelMetaDataSource {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int32_t i32_18; // +0x18

    // vtable[0] @ 0x92b66c (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelMetaDataSource_DownloadedLevels;
        return sub_7c4150((this + 8), this->ptr_10);
        // 0x92b66c..0x92b68c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x92b600 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelMetaDataSource_DownloadedLevels;
        sub_7c4150((this + 8), this->ptr_10);
        return operator_delete@plt(this);
        // 0x92b600..0x92b63c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x92a828 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x92a828..0x92a82c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x92a9b4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_4() /* LevelMetaDataSource_DownloadedLevels::vfunc_4 */;
        // 0x92a9b4..0x92a9c0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x92a9c0 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_12(/* sret_x8= */ sp) /* LevelMetaDataSource_DownloadedLevels::vfunc_12 */;
        auto call_0_2 = sub_ce4eb4(sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x92a9c0..0x92aa4c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[5] @ 0x92aa4c (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = this->vfunc_4() /* LevelMetaDataSource_DownloadedLevels::vfunc_4 */;
        x19 = (int64_t)(this);
        if (((vcall_0_1) & 1) != 0) {
            sub_14d7aac(arg1, /* sret_x8= */ sp);
            auto call_1_2 = sub_7c44a8((this + 8), sp);
            x21 = (int64_t)(call_1_2);
            if ((this + 16) == x21) goto loc_92aae4;
            auto vcall_2_1 = this->vfunc_7(arg1) /* LevelMetaDataSource_DownloadedLevels::vfunc_7 */;
            if (((int32_t)(vcall_2_1)) != ((int32_t)(*(int32_t*)((char*)(x21) + 0x70)))) goto loc_92aaf8;
            x19 = (int64_t)((x21 + 56));
            if (((local_0) & 1) != 0) goto loc_92ab10;
            goto loc_92ab18;
        }
        x19 = 0;
        loc_92ab18:
        return x19;
        loc_92aae4:
        auto call_6_1 = sub_92ab64(this, arg1);
        x19 = (int64_t)(call_6_1);
        loc_92ab08:
        if (((local_0) & 1) != 0) {
            loc_92ab10:
            operator_delete@plt(local_10);
        }
        goto loc_92ab18;
        loc_92aaf8:
        auto call_7_1 = sub_92ab64(this, arg1);
        x19 = (int64_t)(call_7_1);
        goto loc_92ab08;
        // 0x92aa4c..0x92ab64: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[6] @ 0x92add8 (296 bytes, 74 instructions)
    // strings: ["CDNTarPackages"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(this);
        std::string sso_0 = "CDNTarPackages";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x23) & 1) != 0) {
            this->vfunc_12(arg2, /* sret_x8= */ sp) /* LevelMetaDataSource_DownloadedLevels::vfunc_12 */;
            auto vcall_3_2 = this->vfunc_11() /* LevelMetaDataSource_DownloadedLevels::vfunc_11 */;
            auto call_3_3 = sub_d98b98(((int32_t)x19), sp, 0, (((int32_t)(vcall_3_2)) & 1), /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_3_3);
            if (((local_0) & 1) == 0) goto loc_92aeb4;
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
            goto loc_92aeb4;
        }
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_92aeb4:
        return x0;
        // 0x92add8..0x92af00: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x92af00 (1084 bytes, 271 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_c4 = 0, local_c8 = 0;
        auto vcall_0_1 = this->vfunc_4() /* LevelMetaDataSource_DownloadedLevels::vfunc_4 */;
        x19 = (int64_t)(this);
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_12(arg1, /* sret_x8= */ &local_20) /* LevelMetaDataSource_DownloadedLevels::vfunc_12 */;
            sub_153c19c(&local_c8);
            auto call_1_3 = sub_14e4538(*(int64_t*)(0x2599998), &local_20, &local_c8, 1);
            if (((call_1_3) & 1) == 0) goto loc_92afe0;
            auto vcall_2_1 = this->vfunc_11() /* LevelMetaDataSource_DownloadedLevels::vfunc_11 */;
            if (((vcall_2_1) & 1) == 0) goto loc_92afe8;
            sub_153cdc0(&local_c8, 0);
            sub_92b33c(&local_38);
            local_8 = 0;
            local_18 = 0;
            auto call_3_3 = sub_153fce4(&local_c8);
            sub_14ff818(call_3_3, &local_38, &local_8);
            x8 = (int64_t)(local_38);
            if (*(int64_t*)(x8) == 0) goto loc_92b010;
            goto loc_92b020;
        }
        x19 = 0;
        loc_92b184:
        return ((int32_t)x19);
        loc_92afe0:
        x19 = 0;
        loc_92b16c:
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_c8);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_92b184;
        loc_92afe8:
        auto call_7_1 = sub_153fce4(&local_c8);
        auto call_7_2 = sub_153c814(&local_c8);
        auto call_7_3 = sub_d98b70(call_7_1, ((int32_t)(call_7_2)));
        x19 = (int64_t)(((int32_t)(call_7_3)));
        goto loc_92b16c;
        loc_92b010:
        auto v8_1 = ((*(int64_t*)((char*)(x8) + 0x10) == *(int64_t*)((char*)(x8) + 0x18)) ? 0 : *(int64_t*)((char*)(x8) + 0x10));
        loc_92b020:
        auto call_9_1 = sub_d98b70();
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)(local_c4)) != 0) {
            if (arg1 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(arg1) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(arg1);
            }
        }
        if (arg1 != 0) {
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
            } while (x23 != arg1);
            local_a8 = 0;
            x8 = (int64_t)(local_98);
            x9 = (int64_t)(local_a0);
            if (x8 == 0) goto loc_92b0e0;
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b0e0;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b0e0;
            operator_delete_array@plt(x0);
            if (arg1 != 0) goto loc_92b0e8;
            goto loc_92b15c;
        }
        local_a8 = 0;
        loc_92b0e0:
        if (arg1 != 0) {
            loc_92b0e8:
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
            } while (x23 != arg1);
            local_70 = 0;
            x8 = (int64_t)(local_60);
            x9 = (int64_t)(local_68);
            if (x8 == 0) goto loc_92b160;
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b160;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b160;
            operator_delete_array@plt(x0);
            x0 = (int64_t)(local_40);
            if (x0 != 0) goto loc_92b168;
            goto loc_92b16c;
        }
        loc_92b15c:
        local_70 = 0;
        loc_92b160:
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            loc_92b168:
            operator_delete@plt(x0);
        }
        goto loc_92b16c;
        // 0x92af00..0x92b33c: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 98 basic blocks (3 unwind)
    }

    // vtable[8] @ 0x92b400 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_18;
        // 0x92b400..0x92b408: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x92b408 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(this->ptr_8);
        if (((int32_t)(x1)) >= 1) {
            x8 = 0;
            do {
                x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                if (x10 != 0) {
                    do {
                        x9 = (int64_t)(x10);
                        x10 = (int64_t)(*(int64_t*)(x10));
                    } while (*(int64_t*)(x9) != 0);
                    goto loc_92b464;
                }
                x10 = (int64_t)((x9 + 0x10));
                x11 = (int64_t)(*(int64_t*)((x9 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x10)) != x9) {
                    do {
                        bool cond_6 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                        x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                        x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                    } while (cond_6);
                    goto loc_92b464;
                }
                x9 = (int64_t)(x11);
                loc_92b464:
                x8 = (int64_t)((((int32_t)x8) + 1));
            } while (((int32_t)(x8)) != ((int32_t)x1));
        }
        return (x9 + 56);
        // 0x92b408..0x92b478: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x92b63c (40 bytes, 10 instructions)
    // strings: ["DownloadedLevels"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 32;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("DownloadedLevels");
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 0;
        return;
        // 0x92b63c..0x92b664: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x92b664 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x92b664..0x92b66c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x92a82c (392 bytes, 98 instructions)
    // strings: ["levels/",".json"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_d14ef4(/* sret_x8= */ &local_40);
        sub_66f5bc(&local_40, "levels/", /* sret_x8= */ &local_8);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_4 = sub_60fb50(&local_8, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_3);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_4);
        *(int64_t*)(call_0_4) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        auto call_0_5 = sub_60fb50(&local_20, ".json", 5);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_5) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_5);
        *(int64_t*)((char*)(call_0_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_5) + 0x10) = 0;
        *(int64_t*)(call_0_5) = 0;
        x0 = (int64_t)(call_0_5);
        if (((local_20) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_92a928;
            loc_92a8e4: // loop header
            if (((local_40) & 1) != 0) {
                loc_92a8ec: // loop header
                auto call_3_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_3_1);
            }
            loc_92a8f4: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_6_1);
        if (((local_8) & 1) == 0) goto loc_92a8e4;
        loc_92a928:
        auto call_7_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_7_1);
        if (((local_40) & 1) != 0) goto loc_92a8ec;
        goto loc_92a8f4;
        // 0x92a82c..0x92a9b4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c1114 (240 bytes, 60 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x7c18d4 (1056 bytes, 264 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c18d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        if (arg0 != arg1) {
            sub_763274((arg0 + 16), *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x18));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? (arg1 + 41) : *(int64_t*)((char*)(arg1) + 0x38));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5afa28((arg0 + 40), v1_2, v1_3);
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? (arg1 + 65) : *(int64_t*)((char*)(arg1) + 0x50));
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x40)) >> 1) : *(int64_t*)((char*)(arg1) + 0x48));
            sub_5afa28((arg0 + 64), v1_5, v1_6);
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) & 1) == 0) ? (arg1 + 89) : *(int64_t*)((char*)(arg1) + 0x68));
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x58)) >> 1) : *(int64_t*)((char*)(arg1) + 0x60));
            sub_5afa28((arg0 + 88), v1_8, v1_9);
        }
        *(int32_t*)((char*)(arg0) + 0x78) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x78)));
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 128), (arg1 + 128));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), (arg1 + 136));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 144), (arg1 + 144));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 152), (arg1 + 152));
        if (arg0 != arg1) {
            sub_7c1dd8((arg0 + 160), *(int64_t*)((char*)(arg1) + 0xa0), *(int64_t*)((char*)(arg1) + 0xa8));
        }
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184), (arg1 + 184));
        if (arg0 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc0))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xd0) : ((arg1 + 192) + 1));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xc0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc8));
            sub_5afa28((arg0 + 192), v5_1, v5_2);
            auto v5_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? (arg1 + 217) : *(int64_t*)((char*)(arg1) + 0xe8));
            auto v5_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xe0));
            sub_5afa28((arg0 + 216), v5_4, v5_5);
            *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(arg1) + 0xf0);
            auto v5_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xf8))) & 1) == 0) ? (arg1 + 249) : *(int64_t*)((char*)(arg1) + 0x108));
            auto v5_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xf8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xf8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x100));
            sub_5afa28((arg0 + 248), v5_7, v5_8);
            *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x110)));
            auto v5_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x118))) & 1) == 0) ? (arg1 + 281) : *(int64_t*)((char*)(arg1) + 0x128));
            auto v5_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x118))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x118)) >> 1) : *(int64_t*)((char*)(arg1) + 0x120));
            sub_5afa28((arg0 + 280), v5_10, v5_11);
            *(uint16_t*)((char*)(arg0) + 0x130) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x130)));
            auto v5_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x138))) & 1) == 0) ? (arg1 + 313) : *(int64_t*)((char*)(arg1) + 0x148));
            auto v5_14 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x138))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x138)) >> 1) : *(int64_t*)((char*)(arg1) + 0x140));
            sub_5afa28((arg0 + 312), v5_13, v5_14);
            auto v5_16 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x150))) & 1) == 0) ? (arg1 + 337) : *(int64_t*)((char*)(arg1) + 0x160));
            auto v5_17 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x150))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x150)) >> 1) : *(int64_t*)((char*)(arg1) + 0x158));
            sub_5afa28((arg0 + 336), v5_16, v5_17);
            auto v5_19 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x168))) & 1) == 0) ? (arg1 + 361) : *(int64_t*)((char*)(arg1) + 0x178));
            auto v5_20 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x168))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x168)) >> 1) : *(int64_t*)((char*)(arg1) + 0x170));
            sub_5afa28((arg0 + 360), v5_19, v5_20);
            auto v5_22 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x180))) & 1) == 0) ? (arg1 + 385) : *(int64_t*)((char*)(arg1) + 0x190));
            auto v5_23 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x180))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x180)) >> 1) : *(int64_t*)((char*)(arg1) + 0x188));
            sub_5afa28((arg0 + 384), v5_22, v5_23);
            auto v5_25 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x198))) & 1) == 0) ? (arg1 + 409) : *(int64_t*)((char*)(arg1) + 0x1a8));
            auto v5_26 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x198))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x198)) >> 1) : *(int64_t*)((char*)(arg1) + 0x1a0));
            sub_5afa28((arg0 + 408), v5_25, v5_26);
            *(uint16_t*)((char*)(arg0) + 0x1b4) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x1b4)));
            *(int32_t*)((char*)(arg0) + 0x1b0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1b0)));
            *(uint8_t*)((char*)(arg0) + 0x1b6) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1b6)));
            auto v5_28 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1b8))) & 1) == 0) ? (arg1 + 441) : *(int64_t*)((char*)(arg1) + 0x1c8));
            auto v5_29 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1b8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x1b8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x1c0));
            sub_5afa28((arg0 + 440), v5_28, v5_29);
            sub_7c1f8c((arg0 + 464), *(int64_t*)((char*)(arg1) + 0x1d0), *(int64_t*)((char*)(arg1) + 0x1d8));
            auto v5_32 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1e8))) & 1) == 0) ? (arg1 + 489) : *(int64_t*)((char*)(arg1) + 0x1f8));
            auto v5_33 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1e8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x1e8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x1f0));
            sub_5afa28((arg0 + 488), v5_32, v5_33);
            auto v5_35 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x200))) & 1) == 0) ? (arg1 + 513) : *(int64_t*)((char*)(arg1) + 0x210));
            auto v5_36 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x200))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x200)) >> 1) : *(int64_t*)((char*)(arg1) + 0x208));
            sub_5afa28((arg0 + 512), v5_35, v5_36);
            auto v5_38 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x218))) & 1) == 0) ? (arg1 + 537) : *(int64_t*)((char*)(arg1) + 0x228));
            auto v5_39 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x218))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x218)) >> 1) : *(int64_t*)((char*)(arg1) + 0x220));
            sub_5afa28((arg0 + 536), v5_38, v5_39);
            auto v5_41 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x230))) & 1) == 0) ? (arg1 + 561) : *(int64_t*)((char*)(arg1) + 0x240));
            auto v5_42 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x230))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x230)) >> 1) : *(int64_t*)((char*)(arg1) + 0x238));
            sub_5afa28((arg0 + 560), v5_41, v5_42);
            *(uint8_t*)((char*)(arg0) + 0x248) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x248)));
            sub_644574((arg0 + 592), *(int64_t*)((char*)(arg1) + 0x250), *(int64_t*)((char*)(arg1) + 0x258));
            sub_644574((arg0 + 616), *(int64_t*)((char*)(arg1) + 0x268), *(int64_t*)((char*)(arg1) + 0x270));
            sub_644574((arg0 + 640), *(int64_t*)((char*)(arg1) + 0x280), *(int64_t*)((char*)(arg1) + 0x288));
            sub_644574((arg0 + 664), *(int64_t*)((char*)(arg1) + 0x298), *(int64_t*)((char*)(arg1) + 0x2a0));
        } else {
            *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(arg1) + 0xf0);
            *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x110)));
            *(uint16_t*)((char*)(arg0) + 0x130) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x130)));
            *(uint16_t*)((char*)(arg0) + 0x1b4) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x1b4)));
            *(int32_t*)((char*)(arg0) + 0x1b0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1b0)));
            *(uint8_t*)((char*)(arg0) + 0x1b6) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1b6)));
            *(uint8_t*)((char*)(arg0) + 0x248) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x248)));
        }
        *(int32_t*)((char*)(arg0) + 0x2c0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c0)));
        *(__int128*)((char*)(arg0) + 0x2b0) = *(__int128*)((char*)(arg1) + 0x2b0);
        sub_7c1cf4((arg0 + 712), (arg1 + 712));
        if (arg0 != arg1) {
            sub_644574((arg0 + 1064), *(int64_t*)((char*)(arg1) + 0x428), *(int64_t*)((char*)(arg1) + 0x430));
            sub_7c2b0c((arg0 + 1088), *(int64_t*)((char*)(arg1) + 0x440), *(int64_t*)((char*)(arg1) + 0x448));
        }
        return arg0;
        // 0x7c18d4..0x7c1cf4: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7c2d80 (520 bytes, 130 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x7c35bc (704 bytes, 176 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x7c3e30 (800 bytes, 200 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x7c41b4 (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x7c42cc (476 bytes, 119 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x92ab64 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92ab64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0, local_m10 = 0, local_m20 = 0;
        local_20 = 0;
        local_28 = 0;
        local_38 = 0;
        local_30 = 0;
        sub_11e71a8(((char*)(&local_20) + 64));
        *(__int128*)((char*)(&local_20) + 0x4e0) = 0.0;
        *(__int128*)((char*)(&local_20) + 0x4a0) = 0.0;
        sub_14d7aac(arg1, /* sret_x8= */ &local_m20);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(&local_20);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        local_30 = (int64_t)(local_m10);
        *(__int128*)(&local_20) = *(__int128*)((char*)(x21) + 0x500);
        auto vcall_3_2 = arg0->vfunc_7(arg1);
        local_38 = 0;
        local_10 = (int64_t)(&local_20);
        auto call_3_3 = sub_7c41b4((arg0 + 8), &local_18, &local_20, /* sret_x8= */ &local_20);
        x8 = (int64_t)(*(int64_t*)(call_3_3));
        x20 = (int64_t)((arg0 + 8));
        x21 = (int64_t)(call_3_3);
        if (x8 == 0) {
            sub_7c42cc(x20, g_data_0x1bba84b, &local_10, &local_8, /* sret_x8= */ &local_m20);
            *(int64_t*)(local_m20) = 0;
            *(int64_t*)((char*)(local_m20) + 0x8) = 0;
            *(int64_t*)((char*)(local_m20) + 0x10) = local_18;
            *(int64_t*)(x21) = local_m20;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x8 = (int64_t)(local_m20);
        }
        sub_7c1114((x8 + 56), &local_20);
        auto call_7_2 = sub_7c41b4(x20, &local_18, &local_20);
        x21 = (int64_t)(call_7_2);
        x23 = (int64_t)(*(int64_t*)(call_7_2));
        if (*(int64_t*)(x21) == 0) {
            sub_7c42cc(x20, g_data_0x1bba84b, &local_10, &local_8, /* sret_x8= */ &local_m20);
            *(int64_t*)(local_m20) = 0;
            *(int64_t*)((char*)(local_m20) + 0x8) = 0;
            *(int64_t*)((char*)(local_m20) + 0x10) = local_18;
            *(int64_t*)(x21) = local_m20;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x23 = (int64_t)(local_m20);
        }
        sub_7c1204(&local_20);
        return (x23 + 56);
        // 0x92ab64..0x92add8: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x92b33c (196 bytes, 49 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)(arg0) + 0x60) = eastl_gpEmptyBucketArray;
        *(double*)((char*)(arg0) + 0x40) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)((char*)(arg0) + 0x78) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(uint8_t*)((char*)(arg0) + 0x8c) = 1;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)(call_0_1) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x25) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(arg0) = call_0_1;
        *(uint8_t*)((char*)(call_0_1) + 0x2d) = 0;
        return call_0_1;
        // 0x92b33c..0x92b400: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x92b704 (176 bytes, 44 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b7a0:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b7a0;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b7a0;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b7a0;
        // 0x92b704..0x92b7b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x92b7b4 (176 bytes, 44 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b850:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b850;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b850;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b850;
        // 0x92b7b4..0x92b864: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xa2459c (644 bytes, 161 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0xce4e74 (36 bytes, 9 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x28)))->vfunc_9(((int32_t)(((int32_t)(arg0)))));
        // 0xce4e74..0xce4e98: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4eb4 (28 bytes, 7 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14e4d3c(*(int64_t*)(0x2593760), arg0);
        // 0xce4eb4..0xce4ed0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd14ef4 (364 bytes, 91 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d14ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_ce4e74(3, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_60fb50(&local_8, "CDN", 3);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_2);
        *(int64_t*)(call_0_2) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        sub_d15060(&local_20, /* sret_x8= */ &local_40);
        auto call_0_4 = sub_60fb50(&local_40, "/", 1);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_4) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        x0 = (int64_t)(call_0_4);
        if (((local_40) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_d14fd4;
            loc_d14f94: // loop header
            if (((local_8) & 1) != 0) {
                loc_d14f9c: // loop header
                auto call_3_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_3_1);
            }
            loc_d14fa4: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_6_1);
        if (((local_20) & 1) == 0) goto loc_d14f94;
        loc_d14fd4:
        auto call_7_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_7_1);
        if (((local_8) & 1) != 0) goto loc_d14f9c;
        goto loc_d14fa4;
        // 0xd14ef4..0xd15060: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xd15060 (416 bytes, 104 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d15060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_8 = 0;
        sub_113c374(0, /* sret_x8= */ &local_20);
        sub_14d5764(".%d.%d", local_48, local_4c, /* sret_x8= */ &local_8);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = sub_757acc(&local_8, 0, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_4) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = (int64_t)(&vtable_PropertySheetBase);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != sret_x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_30);
                goto loc_d15144;
            }
            x0 = (int64_t)(sret_x8);
            loc_d15144:
            operator_delete@plt(x0);
        }
        auto call_11_1 = GameObject_vfunc_2_0x8ae3f4(&local_20);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xd15060..0xd15200: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xd98b70 (40 bytes, 10 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d98b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = crc32@plt(0, arg0, ((int32_t)(((int32_t)(arg1)))));
        return call_0_1;
        // 0xd98b70..0xd98b98: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd98b98 (1100 bytes, 275 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x113c374 (292 bytes, 73 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113c374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8ae3a8(sret_x8);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(double*)((char*)(sret_x8) + 0x28) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)(sret_x8) = &vtable_PVZVersion;
        *(int32_t*)((char*)(sret_x8) + 0x30) = -1;
        sub_1674f90(/* sret_x8= */ sp);
        auto call_0_3 = sub_113bbb0(sret_x8, sp);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x113c374..0x113c498: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x11bd548 (344 bytes, 86 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0x11bdc8c (952 bytes, 238 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bdc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_11bd414(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (((int32_t)(x20)) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xad))) == 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_2_1, 0);
                sub_14eb07c(call_2_2, 1);
                local_30 = 1;
                auto call_2_4 = sub_14ed508(call_2_2, &local_20, arg3);
                x24 = (int64_t)(call_2_2);
                if (((call_2_4) & 1) == 0) goto loc_11bddb0;
                if (*(int64_t*)((char*)(x19) + 0x50) == 0) {
                    if (*(int64_t*)((char*)(x19) + 0x40) == 0) goto loc_11bdd38;
                }
                auto vcall_5_1 = ((RtObject*)((x19 + 56)))->vfunc_12(x24);
                if (((vcall_5_1) & 1) == 0) goto loc_11bde60;
                loc_11bdd38:
                sub_14eb07c(x24, 1);
            }
        }
        if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(141)) {
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x48) + (((int32_t)(x20)) << 5)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x18))) != 0) goto loc_11bdefc;
            goto loc_11bdf08;
        }
        x26 = (int64_t)((arg0 + 0x98));
        x27 = (int64_t)(*(int64_t*)((arg0 + 0x98)));
        if (*(int64_t*)(x26) != 0) {
            x26 = (int64_t)((arg0 + 152));
            loc_11bdd80: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x27) + 0x20))) > ((int32_t)x20)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_11bdd78;
                goto loc_11bde90;
            }
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_11bde14;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_11bde14;
            x27 = (int64_t)(x8);
            goto loc_11bdd80;
        }
        x27 = (int64_t)(x26);
        loc_11bde14:
        x24 = (int64_t)(*(int64_t*)(x26));
        if (x24 == 0) {
            loc_11bde1c: // loop header
            auto call_29_1 = operator_new@plt(72);
            *(int32_t*)((char*)(call_29_1) + 0x20) = ((int32_t)x20);
            *(int64_t*)((char*)(call_29_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x30) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_29_1) + 0x38) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            *(int64_t*)(x26) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x21) + 0x90)));
            x24 = (int64_t)(call_29_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x21) + 0x90) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x98));
            *(int64_t*)((char*)(x21) + 0xa0) = (*(int64_t*)((char*)(x21) + 0xa0) + 1);
        }
        loc_11bdef0:
        x24 = (int64_t)((x24 + 40));
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x18))) != 0) {
            loc_11bdefc:
            sub_11be7bc(x21, ((int32_t)x20));
        }
        loc_11bdf08:
        auto call_46_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_46_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_46_1, ((int32_t)x20));
        local_30 = 1;
        sub_14ed508(call_46_2, &local_20, arg3);
        sub_14ebf20(call_46_2, (x19 + 8));
        *(uint8_t*)((char*)(x24) + 0x18) = 1;
        x20 = 1;
        loc_11bdfec:
        return ((int32_t)x20);
        loc_11bdd78: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_11bdd80;
        loc_11bddb0:
        if ((uint64_t)(((int32_t)x20)) < (uint64_t)(142)) {
            loc_11bddb8: // loop header
            auto v20_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) == 0) ? (x19 + 25) : *(int64_t*)((char*)(x19) + 0x28));
        } else {
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_11bdf50;
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) < ((int32_t)x20)) goto loc_11bdf50;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if (x8 == x9) goto loc_11bdf44;
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x20)) goto loc_11bdf48;
                x9 = (int64_t)((x9 + 4));
            } while (x8 != x9);
            goto loc_11bdf48;
        }
        loc_11bde84:
        sub_168908c(9);
        loc_11bdfe8:
        x20 = 0;
        goto loc_11bdfec;
        loc_11bde60:
        if ((uint64_t)(((int32_t)x20)) < (uint64_t)(142)) {
            loc_11bde68: // loop header
            auto v32_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) == 0) ? (x19 + 25) : *(int64_t*)((char*)(x19) + 0x28));
            goto loc_11bde84;
        }
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) >= ((int32_t)x20)) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                if (x8 != x9) {
                    do {
                        if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x20)) goto loc_11bdf94;
                        x9 = (int64_t)((x9 + 4));
                    } while (x8 != x9);
                    goto loc_11bdf94;
                }
                x9 = (int64_t)(x8);
                loc_11bdf94:
                if (x8 == x9) goto loc_11bde68;
            }
        }
        sub_14d5764("%d", ((int32_t)x20), /* sret_x8= */ &local_8);
        sub_168908c(9, "PVZDB::LoadPackageForTableFromBuffer failed serialize data on invalid table index", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        loc_11bdfd8:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_11bdfe8;
        loc_11bde90:
        x24 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x24 == 0) {
            goto loc_11bde1c;
        }
        goto loc_11bdef0;
        loc_11bdf44:
        x9 = (int64_t)(x8);
        loc_11bdf48:
        if (x8 == x9) goto loc_11bddb8;
        loc_11bdf50:
        sub_14d5764("%d", ((int32_t)x20), /* sret_x8= */ &local_8);
        sub_168908c(9, "PVZDB::LoadPackageForTableFromBuffer failed serialize data on invalid table index", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        goto loc_11bdfd8;
        // 0x11bdc8c..0x11be044: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 62 basic blocks (1 unwind)
    }

    // helper @ 0x11be044 (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x11be15c (1240 bytes, 310 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x11e4d48 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x11e4e58 (196 bytes, 49 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e4e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelDefinition";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11e4f24, 1112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11e4e58..0x11e4f1c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11e71a8 (2272 bytes, 568 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x14e4d3c (20 bytes, 5 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x28)))->vfunc_34(arg1, 0);
        // 0x14e4d3c..0x14e4d50: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14f6d10 (76 bytes, 19 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x14fc128 (340 bytes, 85 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x22 = 0;
        *(int64_t*)((arg0 + 0xc)) = 0;
        *(uint8_t*)((char*)((arg0 + 0xc)) - 0x4) = 1;
        *(int64_t*)((char*)((arg0 + 0xc)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xc)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0xc)) + 0x18) = 0;
        auto call_0_1 = operator_new@plt(144);
        *(int64_t*)(call_0_1) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x25) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x2d) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)(call_0_1) + 0x68) = eastl_gpEmptyBucketArray;
        *(double*)((char*)(call_0_1) + 0x50) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(call_0_1) + 0x40) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)((char*)(call_0_1) + 0x80) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(call_0_1) + 0x70) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(int64_t*)(arg0) = call_0_1;
        auto call_0_2 = sub_14fb89c(call_0_1, arg1, ((int32_t)(((int32_t)(arg2)))));
        x0 = (int64_t)(call_0_2);
        x22 = (int64_t)((arg0 + 0xc));
        if (((x0) & 1) != 0) {
            *(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2d) = 1;
            *(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x28) = 0;
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (*(int64_t*)(x8) == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            }
            *(int32_t*)((char*)(x8) + 0x28) = 4;
            if (((int32_t)(*(int32_t*)(x10))) == 0x4e4f5452) {
                x10 = (int64_t)(x9);
                if (x10 == 0) {
                    x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                }
                *(int32_t*)((char*)(x8) + 0x28) = 6;
                if (((int32_t)(*(uint16_t*)((char*)(x10) + 0x4))) == 1) {
                    if (x9 == 0) {
                        x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    }
                    *(int32_t*)((char*)(x8) + 0x28) = 8;
                    bool cond_9 = (((int32_t)(*(uint16_t*)((char*)(x9) + 0x6))) != 1);
                    x9 = 8;
                    if (!cond_9) {
                        *(int32_t*)(arg0) = ((int32_t)x9);
                    }
                }
            }
        }
        return x0;
        // 0x14fc128..0x14fc27c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x14fc474 (108 bytes, 27 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x20 != 0) {
                sub_92b704((x20 + 96));
                sub_92b7b4((x20 + 48));
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x20) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(x20);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x18) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x14fc474..0x14fc4e0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14ff818 (232 bytes, 58 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x14ff9e0 (712 bytes, 178 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x150540c (1256 bytes, 314 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x1505a58 (6808 bytes, 1702 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x153cdc0 (476 bytes, 119 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 7))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) - ((int32_t)((((int32_t)(v0_1)) & 0xfffffff8)))));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) - ((int32_t)((((int32_t)(x9)) & 0xfffffff8)))) != 0) {
            auto v1_1 = (((int32_t)((((int32_t)((((int32_t)x20) & 255))) << (((int32_t)x8) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + ((int32_t)(((int32_t)(((int32_t)x9)) >> 3)))))));
            *(uint8_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + ((int32_t)(((int32_t)(((int32_t)x9)) >> 3)))) = ((int32_t)(v1_1));
            x0 = (int64_t)((arg0 + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
            x24 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)x20) & 255)))) >> (((int32_t)((8 - ((int32_t)x8)))) & 31)));
            if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) goto loc_153ce60;
            *(uint8_t*)(x10) = ((int32_t)x24);
            goto loc_153ce50;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(uint8_t*)(x9) = ((int32_t)x20);
            loc_153ce50:
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            goto loc_153cf64;
        }
        x0 = (int64_t)((arg0 + 8));
        int64_t prev_x9_10 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)((arg0 + 8))) + 1));
        x21 = (int64_t)(*(int64_t*)((arg0 + 8)));
        x22 = (int64_t)((prev_x9_10 - *(int64_t*)((arg0 + 8))));
        if (((x9 - *(int64_t*)(x0)) + 1) >= 0) {
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 != 0) goto loc_153cf20;
                x23 = 0;
                goto loc_153cf2c;
            }
            x24 = 0x7fffffffffffffff;
            loc_153cf20:
            auto call_21_1 = operator_new@plt(x24);
            x0 = (int64_t)(call_21_1);
            x23 = (int64_t)(call_21_1);
            loc_153cf2c:
            *(uint8_t*)((x23 + x22)) = ((int32_t)x20);
            x24 = (int64_t)((x23 + x24));
            x25 = (int64_t)(((x23 + x22) + 0x1));
            if (x22 >= 1) {
                auto call_23_1 = memcpy@plt(x23, x21, x22);
                x0 = (int64_t)(call_23_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            *(int64_t*)((char*)(arg0) + 0x18) = x24;
            if (x21 != 0) {
                x0 = (int64_t)(x21);
                loc_153cf60:
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
            loc_153cf64:
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 8)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 8));
            if (((int32_t)(x8)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))) {
                *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
            }
            return x0;
        }
        loc_153cf98:
        throw_length_error_0x5ac8b8();
        loc_153ce60:
        x8 = (int64_t)(((x10 - *(int64_t*)(x0)) + 1));
        x20 = (int64_t)(*(int64_t*)(x0));
        x21 = (int64_t)((x10 - *(int64_t*)(x0)));
        if (x8 >= 0) {
            x9 = (int64_t)((x9 - x20));
            if ((uint64_t)(x9) <= (uint64_t)(0x3ffffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 != 0) goto loc_153ced8;
                x22 = 0;
                goto loc_153cee4;
            }
            x23 = 0x7fffffffffffffff;
            loc_153ced8:
            auto call_15_1 = operator_new@plt(x23);
            x0 = (int64_t)(call_15_1);
            x22 = (int64_t)(call_15_1);
            loc_153cee4:
            *(uint8_t*)((x22 + x21)) = ((int32_t)x24);
            x23 = (int64_t)((x22 + x23));
            x25 = (int64_t)(((x22 + x21) + 0x1));
            if (x21 >= 1) {
                auto call_17_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_17_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            if (x20 != 0) {
                x0 = (int64_t)(x20);
                goto loc_153cf60;
            }
            goto loc_153cf64;
        }
        goto loc_153cf98;
        // 0x153cdc0..0x153cf9c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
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

    // helper @ 0x15596e0 (88 bytes, 22 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15596e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1730430(582736);
        sub_1559738();
        *(int64_t*)((char*)(call_0_1) + 582728) = arg0;
        return call_0_1;
        // 0x15596e0..0x1559738: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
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

    // helper @ 0x1688a50 (488 bytes, 122 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1688a50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_1688ad4;
                goto loc_1688ae4;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_1688ad4:
            memcpy@plt(x22, arg0, x21);
            loc_1688ae4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            local_8 = 0;
            local_18 = 0;
            auto call_6_1 = strlen@plt(arg1);
            x20 = (int64_t)(call_6_1);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1688be0;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_8 | 1));
                x22 = (int64_t)((&local_8 | 1));
                if (x20 != 0) goto loc_1688b50;
                goto loc_1688b60;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_10_1);
            x22 = (int64_t)((&local_8 | 1));
            loc_1688b50:
            memcpy@plt(x21, arg1, x20);
            loc_1688b60:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_12_1 = sub_168793c(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_8) & 1) == 0) ? x22 : local_18));
            x0 = (int64_t)(call_12_1);
            if (((local_8) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_13_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_15_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_1688be0:
        throw_length_error_0x5ac64c(&local_8);
        // 0x1688a50..0x1688c38: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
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

    // helper @ 0x1730638 (228 bytes, 57 instructions, role=helper_d3, classCallers=1)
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

    // --- Complete Virtual Slot Table (13 slots of 0x23b44d0) ---
    //   [0] 0x92b66c  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [1] 0x92b600  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels; deleting destructor (calls operator delete)
    //   [2] 0x92a828  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [3] 0x92a9b4  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [4] 0x92a9c0  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [5] 0x92aa4c  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [6] 0x92add8  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [7] 0x92af00  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [8] 0x92b400  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [9] 0x92b408  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [10] 0x92b63c  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [11] 0x92b664  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [12] 0x92a82c  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
};
