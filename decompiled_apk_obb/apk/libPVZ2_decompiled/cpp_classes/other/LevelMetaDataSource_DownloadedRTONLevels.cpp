// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelMetaDataSource_DownloadedRTONLevels | VTable: 0x23b4568 (13 virtual slots) | type_info 0x23b45d0
// C++ name: LevelMetaDataSource_DownloadedRTONLevels
// Inheritance (RTTI primary bases): LevelMetaDataSource_DownloadedRTONLevels -> LevelMetaDataSource_DownloadedLevels -> LevelMetaDataSource
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelMetaDataSource_DownloadedRTONLevels : public LevelMetaDataSource_DownloadedLevels {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[1] @ 0x92b68c (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelMetaDataSource_DownloadedLevels;
        sub_7c4150((this + 8), this->ptr_10);
        return operator_delete@plt(this);
        // 0x92b68c..0x92b6c8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x92b6c8 (52 bytes, 13 instructions)
    // strings: ["DownloadedRTONLevels"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 40;
        *(int32_t*)((char*)(sret_x8) + 0x11) = 0x736c6576;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("DownloadedRTONLevels");
        *(uint8_t*)((char*)(sret_x8) + 0x15) = 0;
        return;
        // 0x92b6c8..0x92b6fc: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x92b6fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x92b6fc..0x92b704: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x92b478 (392 bytes, 98 instructions)
    // strings: ["levels/",".rton"]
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
        auto call_0_5 = sub_60fb50(&local_20, ".rton", 5);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_5) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_5);
        *(int64_t*)((char*)(call_0_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_5) + 0x10) = 0;
        *(int64_t*)(call_0_5) = 0;
        x0 = (int64_t)(call_0_5);
        if (((local_20) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_92b574;
            loc_92b530: // loop header
            if (((local_40) & 1) != 0) {
                loc_92b538: // loop header
                auto call_3_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_3_1);
            }
            loc_92b540: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_6_1);
        if (((local_8) & 1) == 0) goto loc_92b530;
        loc_92b574:
        auto call_7_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_7_1);
        if (((local_40) & 1) != 0) goto loc_92b538;
        goto loc_92b540;
        // 0x92b478..0x92b600: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xce4e74 (36 bytes, 9 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x28)))->vfunc_9(((int32_t)(((int32_t)(arg0)))));
        // 0xce4e74..0xce4e98: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (13 slots of 0x23b4568) ---
    //   [0] 0x92b66c  inherited, implemented by LevelMetaDataSource_DownloadedLevels; introduced by LevelMetaDataSource_DownloadedLevels
    //   [1] 0x92b68c  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels; deleting destructor (calls operator delete)
    //   [2] 0x92a828  inherited, implemented by LevelMetaDataSource_DownloadedLevels; introduced by LevelMetaDataSource_DownloadedLevels
    //   [3] 0x92a9b4  inherited, implemented by LevelMetaDataSource_DownloadedLevels; introduced by LevelMetaDataSource_DownloadedLevels
    //   [4] 0x92a9c0  inherited, implemented by LevelMetaDataSource_DownloadedLevels; introduced by LevelMetaDataSource_DownloadedLevels
    //   [5] 0x92aa4c  inherited, implemented by LevelMetaDataSource_DownloadedLevels; introduced by LevelMetaDataSource_DownloadedLevels
    //   [6] 0x92add8  inherited, implemented by LevelMetaDataSource_DownloadedLevels; introduced by LevelMetaDataSource_DownloadedLevels
    //   [7] 0x92af00  inherited, implemented by LevelMetaDataSource_DownloadedLevels; introduced by LevelMetaDataSource_DownloadedLevels
    //   [8] 0x92b400  inherited, implemented by LevelMetaDataSource_DownloadedLevels; introduced by LevelMetaDataSource_DownloadedLevels
    //   [9] 0x92b408  inherited, implemented by LevelMetaDataSource_DownloadedLevels; introduced by LevelMetaDataSource_DownloadedLevels
    //   [10] 0x92b6c8  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [11] 0x92b6fc  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
    //   [12] 0x92b478  own implementation (rendered above); introduced by LevelMetaDataSource_DownloadedLevels
};
