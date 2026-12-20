// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomBeachLilypadPlacer | VTable: 0x24b2c78 (23 virtual slots) | type_info 0x24b2d30
// C++ name: DangerRoomBeachLilypadPlacer
// Inheritance (RTTI primary bases): DangerRoomBeachLilypadPlacer -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomBeachLilypadPlacer : public DangerRoomLevelDesigner {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x122baf8 (104 bytes, 26 instructions)
    // strings: ["DangerRoomBeachLilypadPlacer"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dfe8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258dfe8) = call_1_1;
            auto call_1_2 = sub_1315e98();
            call_1_1->vfunc_8("DangerRoomBeachLilypadPlacer", call_1_2, g_data_0x122bb60);
            sub_122bba0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dfe8));
        }
        return x0;
        // 0x122baf8..0x122bb60: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x122bd6c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x122bd6c..0x122bd74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x122c7c8 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomBeachLilypadPlacer;
        BoundedRandomRegion_vfunc_2_0x122c994((this + 376));
        BoundedRandomRegion_vfunc_2_0x122c994((this + 208));
        BoundedRandomRegion_vfunc_2_0x122c994((this + 40));
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_122c854;
            }
            x0 = (int64_t)(x20);
            loc_122c854:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x122c7c8..0x122c870: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x122c870 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomBeachLilypadPlacer_vfunc_2_0x122c7c8(this);
        return operator_delete@plt(this);
        // 0x122c870..0x122c894: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x122c110 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_122c200(/* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_13f6710(x20, arg1);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x122c110..0x122c200: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[21] @ 0x122c368 (764 bytes, 191 instructions)
    // floats: [9]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = sub_80968c();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(this);
        if (x0 != 0) {
            auto call_1_1 = sub_80c954();
            auto call_1_2 = sub_13f4154((this + 208), *(int32_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8), (9.0f - call_1_1), 9.0f);
            auto v1_3 = ((((int32_t)(call_1_2)) < ((int32_t)(((int32_t)((9.0f - call_1_1)))))) ? ((int32_t)(((int32_t)((9.0f - call_1_1))))) : ((int32_t)(call_1_2)));
            auto call_1_4 = sub_13f4154((this + 376), *(int32_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_1_4);
            x21 = (int64_t)(v1_3);
            x22 = (int64_t)(((((int32_t)(call_1_4)) < 9) ? ((int32_t)(call_1_4)) : 9));
            if (((int32_t)(x21)) <= ((int32_t)(((((int32_t)(x0)) < 9) ? ((int32_t)(x0)) : 9)))) {
                auto call_2_1 = sub_13f4154((this + 40), *(int32_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_2_1);
                x20 = (int64_t)(((int32_t)(call_2_1)));
                if (((int32_t)(((int32_t)(x0)))) >= 1) {
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    x8 = 0;
                    x9 = 0;
                    x24 = 1;
                    x25 = 2;
                    x26 = 3;
                    x27 = 4;
                    loc_122c44c:
                    local_8 = (int64_t)(((int32_t)x21));
                    local_c = 0;
                    if ((uint64_t)(x9) < (uint64_t)(x8)) {
                        *(int32_t*)(x9) = ((int32_t)x21);
                        *(int32_t*)((char*)(x9) + 0x4) = 0;
                        local_18 = (int64_t)((x9 + 0x8));
                        x9 = (int64_t)((x9 + 0x8));
                    } else {
                        sub_9bcc84(&local_10, &local_8);
                        x8 = (int64_t)(local_20);
                        x9 = (int64_t)(local_18);
                    }
                    local_8 = (int64_t)(((int32_t)x21));
                    local_c = (int64_t)(((int32_t)x24));
                    if ((uint64_t)(x9) < (uint64_t)(x8)) {
                        *(int32_t*)(x9) = ((int32_t)x21);
                        *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x24);
                        local_18 = (int64_t)((x9 + 0x8));
                        x9 = (int64_t)((x9 + 0x8));
                    } else {
                        sub_9bcc84(&local_10, &local_8);
                        x8 = (int64_t)(local_20);
                        x9 = (int64_t)(local_18);
                    }
                    local_8 = (int64_t)(((int32_t)x21));
                    local_c = (int64_t)(((int32_t)x25));
                    if ((uint64_t)(x9) < (uint64_t)(x8)) {
                        *(int32_t*)(x9) = ((int32_t)x21);
                        *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x25);
                        local_18 = (int64_t)((x9 + 0x8));
                        x9 = (int64_t)((x9 + 0x8));
                    } else {
                        sub_9bcc84(&local_10, &local_8);
                        x8 = (int64_t)(local_20);
                        x9 = (int64_t)(local_18);
                    }
                    local_8 = (int64_t)(((int32_t)x21));
                    local_c = (int64_t)(((int32_t)x26));
                    if ((uint64_t)(x9) < (uint64_t)(x8)) {
                        *(int32_t*)(x9) = ((int32_t)x21);
                        *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x26);
                        local_18 = (int64_t)((x9 + 0x8));
                        x9 = (int64_t)((x9 + 0x8));
                    } else {
                        sub_9bcc84(&local_10, &local_8);
                        x8 = (int64_t)(local_20);
                        x9 = (int64_t)(local_18);
                    }
                    local_8 = (int64_t)(((int32_t)x21));
                    local_c = (int64_t)(((int32_t)x27));
                    if ((uint64_t)(x9) < (uint64_t)(x8)) {
                        *(int32_t*)(x9) = ((int32_t)x21);
                        *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x27);
                        local_18 = (int64_t)((x9 + 8));
                        if (((int32_t)x21) < ((int32_t)x22)) goto loc_122c444;
                        goto loc_122c524;
                    }
                    sub_9bcc84(&local_10, &local_8);
                    if (((int32_t)x21) < ((int32_t)x22)) goto loc_122c444;
                    loc_122c524:
                    if (((int32_t)x20) >= 1) {
                        x24 = (int64_t)((((int32_t)x20) + 1));
                        do {
                            x0 = (int64_t)(local_10);
                            x9 = (int64_t)(local_18);
                            if (x0 == x9) goto loc_122c5d4;
                            auto call_24_1 = sub_1557f98(*(int64_t*)((char*)(arg1) + 0x8), ((int64_t)((x9 - x0)) >> 3));
                            x20 = (int64_t)(*(int32_t*)((char*)((local_10 + (call_24_1 << 3))) + 0x4));
                            x21 = (int64_t)(*(int32_t*)((local_10 + (call_24_1 << 3))));
                            x22 = (int64_t)((local_10 + (call_24_1 << 3)));
                            x25 = (int64_t)(((int64_t)((local_18 - ((local_10 + (call_24_1 << 3)) + 8))) >> 3));
                            if ((local_18 - (x22 + 8)) != 0) {
                                memmove@plt(x22);
                            }
                            local_18 = (int64_t)((x22 + (x25 << 3)));
                            auto call_26_1 = sub_ce4d8c();
                            sub_122c200(/* sret_x8= */ &local_8);
                            RtWeakPtr_InitNull_0x14d90dc(sp);
                            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                            sub_aa2550(call_26_1, sp, ((int32_t)x21), ((int32_t)x20));
                            RtWeakPtr_Reset_0x14d9154(sp);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            x24 = (int64_t)((((int32_t)x24) - 1));
                        } while (((int32_t)(x24)) > 1);
                    }
                    x0 = (int64_t)(local_10);
                    loc_122c5d4:
                    if (x0 != 0) {
                        local_18 = (int64_t)(x0);
                        auto call_29_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_29_1);
                    }
                }
            }
        }
        return x0;
        loc_122c444: // loop header
        x8 = (int64_t)(local_20);
        x9 = (int64_t)(local_18);
        x21 = (int64_t)((((int32_t)x21) + 1));
        goto loc_122c44c;
        // 0x122c368..0x122c664: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x629054 (104 bytes, 26 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_629054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        }
        auto call_2_1 = sub_1095244(x8, *(int32_t*)((char*)(arg0) + 0x54));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_2_1));
        return call_2_1;
        // 0x629054..0x6290bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x806154 (232 bytes, 58 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_806154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 272), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_8061c4;
            }
        }
        x20 = 0;
        loc_8061c4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_13f6218(x20, *(int32_t*)((char*)(arg0) + 0x50), /* sret_x8= */ &local_8);
        sub_14d91c8((arg0 + 296), &local_8);
        auto call_4_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_4);
        return x0;
        // 0x806154..0x80623c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x80968c (104 bytes, 26 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80968c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25717a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25717a0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("TideModule", call_1_2, g_data_0x80975c);
            sub_80979c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25717a0));
        }
        return x0;
        // 0x80968c..0x8096f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x80979c (200 bytes, 50 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80979c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TideModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x80986c, 120, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x80979c..0x809864: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x80c954 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80c954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x80c954..0x80c95c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x122bba0 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122bba0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("DangerRoomBeachLilypadPlacer") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomBeachLilypadPlacer");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x122bd74, 544, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x122bba0..0x122bc80: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x122c200 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto sub_122c200(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        auto call_2_1 = sub_5d08ec((x20 + 8), &local_8);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_20);
        auto call_5_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_5_3);
        if (((local_8) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x122c200..0x122c368: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x1351f3c (616 bytes, 154 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1351f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        local_c0 = (int64_t)(v0_2);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_40) + 128), ((char*)(&local_40) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_40 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_c0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_50) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_40) + 32));
        local_28 = 0;
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)((char*)(&local_40) + 0x68) = 0.0;
        *(__int128*)((char*)(&local_40) + 0x58) = 0.0;
        local_38 = 0;
        sub_637210(((char*)(&local_40) + 24), &local_28);
        x19 = (int64_t)(((char*)(&local_40) + 128));
        x21 = (int64_t)(((char*)(&local_40) + 32));
        x23 = (int64_t)(((char*)(&local_40) + 24));
        x24 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sub_9a4d5c(((char*)(&local_40) + 16), *(float*)(arg1), /* sret_x8= */ &local_40);
        sub_637518(x23, /* sret_x8= */ &local_10);
        sub_13f2dc8(arg0, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = (int64_t)((x26 + 24));
        local_c0 = (int64_t)((x26 + 104));
        local_50 = (int64_t)((x26 + 64));
        local_58 = (int64_t)((x27 + 16));
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        local_58 = (int64_t)((x24 + 16));
        std_locale_locale_dtor@plt(x21);
        auto call_6_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x1351f3c..0x13521a4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x13f32a0 (592 bytes, 148 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f32a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x9 = (int64_t)(*(uint8_t*)((arg1 + 0x18)));
        x24 = (int64_t)((arg1 + 0x18));
        x25 = (int64_t)((arg0 + 0x18));
        if (((int32_t)(*(uint8_t*)((x0 + 0x18)))) != 0) {
            x8 = (int64_t)((((int32_t)x9) == 0));
            s0 = (float)(*(float*)((char*)(x0) + 0x1c));
            if x8 goto loc_13f330c;
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f32e0
            if (s0 >= 0.0f) goto loc_13f330c;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x1c), 0.0f); // 0x13f32ec
            if (*(float*)((char*)(x1) + 0x1c) <= 0.0f) goto loc_13f3320;
            goto loc_13f3374;
        }
        if (((int32_t)x9) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x1c), 0.0f); // 0x13f3300
            if (*(float*)((char*)(x1) + 0x1c) > 0.0f) goto loc_13f3374;
            goto loc_13f33c4;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x1c), *(float*)((char*)(x1) + 0x1c)); // 0x13f336c
        if (*(float*)((char*)(x0) + 0x1c) < *(float*)((char*)(x1) + 0x1c)) {
            loc_13f3374:
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x1);
                goto loc_13f34c8;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13f34e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_13f3444;
            loc_13f33b0: // loop header
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x22 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_13f3464;
            goto loc_13f3474;
        }
        loc_13f33c4:
        x24 = (int64_t)((x2 + 0x18));
        if (((int32_t)(*(uint8_t*)(x24))) != 0) {
            loc_13f33d0:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x1c), 0.0f); // 0x13f33d4
            if (*(float*)((char*)(x2) + 0x1c) < 0.0f) goto loc_13f3340;
            loc_13f33dc: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x0);
                goto loc_13f34c4;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13f34e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_13f3490;
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x22 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_13f34b0;
            goto loc_13f34c0;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x1c), *(float*)((char*)(x2) + 0x1c)); // 0x13f3484
        if (*(float*)((char*)(x0) + 0x1c) <= *(float*)((char*)(x2) + 0x1c)) goto loc_13f33dc;
        goto loc_13f3340;
        loc_13f330c:
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f330c
        if (((int32_t)((((int32_t)((s0 < 0.0f))) & ((int32_t)x8)))) != 1) {
            loc_13f3320:
            x8 = (int64_t)(*(uint8_t*)((x2 + 0x18)));
            x24 = (int64_t)((x2 + 0x18));
            if (((int32_t)(x8)) != 0) {
                nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f332c
                if (s0 > 0.0f) goto loc_13f33d0;
            }
            if (((int32_t)x8) != 0) goto loc_13f33dc;
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f3338
            if (s0 <= 0.0f) goto loc_13f33dc;
            loc_13f3340: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) goto loc_13f342c;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x2);
            goto loc_13f34c8;
        }
        goto loc_13f3374;
        loc_13f342c:
        x20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_13f33b0;
            loc_13f3444:
            auto call_32_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_32_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_32_1);
            loc_13f3464:
            auto call_33_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_33_1);
            loc_13f3474:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_13f34c8:
            *(int64_t*)((char*)(sret_x8) + 0x18) = *(int64_t*)(x24);
            return x0;
        }
        loc_13f34e8:
        throw_length_error_0x5ac64c(sret_x8);
        loc_13f3490:
        auto call_37_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_37_1;
        *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x22 = (int64_t)(call_37_1);
        loc_13f34b0:
        auto call_38_1 = memcpy@plt(x22, x21, x20);
        x0 = (int64_t)(call_38_1);
        loc_13f34c0:
        *(uint8_t*)((char*)(x22) + x20) = 0;
        loc_13f34c4:
        x24 = (int64_t)(arg0);
        goto loc_13f34c8;
        // 0x13f32a0..0x13f34f0: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x13f34f0 (192 bytes, 48 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f34f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_44 = 0, local_8 = 0;
        *(float*)(&local_4) = ((*(float*)((char*)(arg0) + 0xc) * farg0) + *(float*)((char*)(arg0) + 0x8));
        sub_1351f3c(&local_8, &local_4, ((*(float*)((char*)(arg0) + 0xc) * farg0) + *(float*)((char*)(arg0) + 0x8)), *(float*)((char*)(arg0) + 0xc), *(float*)((char*)(arg0) + 0x8));
        auto call_0_2 = sub_13f32a0(&local_8, (arg0 + 16), (arg0 + 48), /* sret_x8= */ &local_28);
        x0 = (int64_t)(call_0_2);
        s8 = (float)(*(float*)(&local_44));
        if (((local_28) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        return d8;
        // 0x13f34f0..0x13f35b0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13f4154 (108 bytes, 27 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f4154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_13f34f0((arg0 + 8), ((float)((int32_t)(((int32_t)(arg1))))));
        auto call_0_2 = sub_13f34f0((arg0 + 88), ((float)((int32_t)(((int32_t)(arg1))))));
        auto call_0_3 = sub_15580a8(arg2, ((float)((int32_t)(((int32_t)(((int32_t)ceilf(call_0_1))))))), ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)floorf(call_0_2)))) + 1)))))));
        return ((int32_t)floorf(call_0_3));
        // 0x13f4154..0x13f41c0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1557f98 (40 bytes, 10 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return (call_0_1 - (((uint64_t)(call_0_1) / (uint64_t)(arg1)) * arg1));
        // 0x1557f98..0x1557fc0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15580a8 (68 bytes, 17 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15580a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        float fv0_2 = (((float)(((((double)((uint64_t)(call_0_1))) / 2147483647.0) * ((double)((farg1 - farg0)))))) + farg0);
        return call_0_1;
        // 0x15580a8..0x15580ec: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x24b2c78) ---
    //   [0] 0x122baf8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x122bd6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x122c7c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x122c870  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x122c110  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x5b33ec  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x925de8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [21] 0x122c368  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [22] 0x5b3404  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
};
