// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PacketCursor | VTable: 0x2422f00 (15 virtual slots) | type_info 0x2422f80 | sizeof: 0x40 (64 bytes)
// C++ name: PacketCursor
// Inheritance (RTTI primary bases): PacketCursor -> BaseCursor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PacketCursor : public BaseCursor {
public:
    // vtable[0] @ 0xcb7bec (100 bytes, 25 instructions)
    // strings: ["PacketCursor"]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582d50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582d50) = call_1_1;
            auto call_1_2 = BaseCursor_getRtClass_0x7607ec();
            call_1_1->vfunc_8("PacketCursor", call_1_2, &PacketCursor_construct_0xcb7c50);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582d50));
        }
        return x0;
        // 0xcb7bec..0xcb7c50: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcb7cbc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xcb7cbc..0xcb7cc4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcb7f18 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PacketCursor;
        RtWeakPtr_Reset_0x14d9154((this + 0x38));
        return BaseCursor_vfunc_2_0x760bcc(this);
        // 0xcb7f18..0xcb7f4c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xcb7f4c (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PacketCursor;
        RtWeakPtr_Reset_0x14d9154((this + 0x38));
        BaseCursor_vfunc_2_0x760bcc(this);
        return operator_delete@plt(this);
        // 0xcb7f4c..0xcb7f88: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xcb7e9c (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        if (((int32_t)(x8)) == 4) {
            sub_760f6c(this);
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        }
        if (((int32_t)x8) == 3) {
            auto call_3_1 = sub_760e90(this);
            if (((call_3_1) & 1) == 0) goto loc_cb7ef0;
            sub_761074(this);
            goto loc_cb7f08;
        }
        x0 = 0;
        loc_cb7f0c:
        return x0;
        loc_cb7ef0:
        this->vfunc_14() /* PacketCursor::vfunc_14 */;
        sub_760f6c(this);
        loc_cb7f08:
        x0 = 1;
        goto loc_cb7f0c;
        // 0xcb7e9c..0xcb7f18: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xcb7f88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xcb7f88..0xcb7f90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xcb7f90 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(double*)(sret_x8) = simd_splat_imm(0xffffffffffffffff);
        return;
        // 0xcb7f90..0xcb7f9c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xcb7f9c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xcb7f9c..0xcb7fa0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x71ba0c (76 bytes, 19 instructions, role=helper_d3, classCallers=18)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71ba0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) != 0) {
            x8 = 0;
            x9 = (int64_t)((x9 + 96));
            x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xeeeeeeeeeeeeeeef));
            do {
                if (*(int64_t*)((char*)(x9) - 0x48) == x1) {
                    *(int32_t*)(x9) = ((int32_t)x2);
                    return x0;
                }
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 120));
            } while ((uint64_t)(x10) > (uint64_t)(x8));
        }
        return x0;
        // 0x71ba0c..0x71ba58: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x760e90 (76 bytes, 19 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_760e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = 0;
        x8 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x8))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x18))) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x10))))))) {
            if (((int32_t)x10) >= ((int32_t)x9)) {
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x14));
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0xc));
                if (((int32_t)(x10)) >= ((int32_t)(x9))) {
                    x0 = (int64_t)((((int32_t)x10) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) + ((int32_t)x9))))));
                }
            }
        }
        return x0;
        // 0x760e90..0x760edc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x761074 (164 bytes, 41 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x22))) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
            if (((int32_t)(x9)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)(x8)))))) {
                if (((int32_t)x9) >= ((int32_t)x8)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
                    if (((int32_t)(x9)) >= ((int32_t)(x8))) {
                        if (((int32_t)x9) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + ((int32_t)x8))))) goto loc_7610f0;
                    }
                }
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x21))) == 0) {
            sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_6_2 = sub_761118();
            x20 = 0x2593760;
            if (call_6_2 == 0) goto loc_761100;
        }
        loc_7610f0:
        return sub_760f6c(arg0);
        loc_761100:
        return sub_abc634(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8), arg0);
        // 0x761074..0x761118: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x761118 (188 bytes, 47 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_761188;
            }
        }
        x19 = 0;
        loc_761188:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x761118..0x7611d4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xabc634 (196 bytes, 49 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x3f8) - *(int64_t*)((char*)(arg0) + 0x3f0)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f0));
        if ((*(int64_t*)((char*)(x0) + 0x3f8) - *(int64_t*)((char*)(x0) + 0x3f0)) != 0) {
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            do {
                if (*(int64_t*)(x21) == arg1) goto loc_abc690;
                x9 = (int64_t)((x9 + 1));
                x21 = (int64_t)((x21 + 8));
            } while ((uint64_t)(x10) > (uint64_t)(x9));
        }
        return x0;
        loc_abc690:
        x22 = (int64_t)(((int64_t)((x8 - (x21 + 8))) >> 3));
        if ((x8 - (x21 + 8)) != 0) {
            memmove@plt(x21);
        }
        *(int64_t*)((char*)(arg0) + 0x3f8) = (x21 + (x22 << 3));
        if (*(int64_t*)((char*)(arg0) + 0x408) != 0) {
            sub_760f6c();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x408) = 0;
            }
        }
        *(int64_t*)((char*)(arg0) + 0x408) = arg1;
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        return sub_71ba0c(*(int64_t*)((char*)(arg0) + 0x3e8), arg1, 7);
        // 0xabc634..0xabc6f8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xcb7b88 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto PacketCursor_getRtClass_0xcb7b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582d50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582d50) = call_1_1;
            auto call_1_2 = BaseCursor_getRtClass_0x7607ec();
            call_1_1->vfunc_8("PacketCursor", call_1_2, &PacketCursor_construct_0xcb7c50);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582d50));
        }
        return x0;
        // 0xcb7b88..0xcb7bec: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcb7c50 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    auto PacketCursor_construct_0xcb7c50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_PacketCursor;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 56));
        return call_0_1;
        // 0xcb7c50..0xcb7cbc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2422f00) ---
    //   [0] 0xcb7bec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xcb7cbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xcb7f18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xcb7f4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xcb7e9c  own implementation (rendered above); introduced by BaseCursor
    //   [8] 0x761254  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [9] 0x761258  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [10] 0x76125c  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [11] 0x761248  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [12] 0xcb7f88  own implementation (rendered above); introduced by PacketCursor
    //   [13] 0xcb7f90  own implementation (rendered above); introduced by PacketCursor
    //   [14] 0xcb7f9c  own implementation (rendered above); introduced by PacketCursor
};
