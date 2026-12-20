// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::Image | VTable: 0x24dda00 (9 virtual slots) | type_info 0x24dda50
// C++ name: Sexy::Image
// Inheritance (RTTI primary bases): Sexy::Image -> Sexy::BaseResource -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Image : public Sexy_BaseResource {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_18; // +0x18
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x1522894 (104 bytes, 26 instructions)
    // strings: ["Image"]
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599ad0));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x2599ad0) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("Image", call_1_2, g_data_0x15228fc);
            sub_1522904();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2599ad0));
        }
        return x0;
        // 0x1522894..0x15228fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1522a1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1522a1c..0x1522a24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1523548 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_Sexy_Image;
        if ((((int32_t)(this->i32_18)) & (1ULL << 10)) != 0) {
            x8 = (int64_t)(*(int64_t*)(0x2599998));
            if (x8 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x7c8));
                if (x0 != 0) {
                    sub_164f2bc(x0, this);
                }
            }
        }
        RtWeakPtr_Reset_0x14d9154((this + 88));
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_Sexy_BaseResource;
        RtWeakPtr_Reset_0x14d9154((this + 16));
        RtWeakPtr_Reset_0x14d9154((this + 0x8));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1523548..0x1523600: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1523600 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Image_vfunc_2_0x1523548(this);
        return operator_delete@plt(this);
        // 0x1523600..0x1523624: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1523734 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1523734..0x152373c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x152373c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x152373c..0x1523744: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1640eb8 (208 bytes, 52 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1640d3c();
        auto call_0_2 = sub_152282c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1640d3c();
        *(int64_t*)((char*)(call_0_3) + 0x50) = g_data_0x1640f90;
        auto call_0_4 = sub_1640d3c();
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d8934(call_0_5, "I");
        auto call_0_7 = sub_14d8788();
        sub_14d89c4(call_0_7, ((int32_t)(((int32_t)(call_0_6)))));
        auto call_0_9 = sub_14d8788();
        sub_14d896c(call_0_9, ((int32_t)(((int32_t)(call_0_6)))));
        x19 = (int64_t)(((int32_t)(call_0_6)));
        x20 = (int64_t)(call_0_4);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1640eb8..0x1640f88: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x164f2bc (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164f2bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 300));
        sub_14cf18c((arg1 + 48), /* sret_x8= */ &local_30);
        local_0 = 0;
        local_10 = 0;
        x19 = (int64_t)((*(int64_t*)(0x2599998) + 300));
        x21 = (int64_t)(arg1);
        if (((local_30) & 1) == 0) {
            local_10 = (int64_t)(local_40);
            *(__int128*)(&local_0) = *(__int128*)(&local_30);
        } else {
            if ((uint64_t)(arg1) >= (uint64_t)(-16)) goto loc_164f474;
            if ((uint64_t)(arg1) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((arg1 << 1))));
                x23 = (int64_t)((sp | 1));
                if (arg1 != 0) goto loc_164f384;
                goto loc_164f394;
            }
            auto call_6_1 = operator_new@plt(((arg1 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((arg1 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_164f384:
            memcpy@plt(x23, x22, arg1);
            loc_164f394:
            *(uint8_t*)((char*)(x23) + arg1) = 0;
        }
        local_18 = 0;
        local_28 = 0;
        auto call_9_1 = sub_1650654((arg0 + 208), sp);
        x8 = (int64_t)(call_9_1);
        x21 = (int64_t)((arg0 + 208));
        if ((arg0 + 216) != x8) {
            sub_1650d88(x21, x8);
            loc_164f3d0: // loop header
            if (((local_18) & 1) == 0) {
                if (((local_0) & 1) != 0) goto loc_164f434;
                loc_164f3e0: // loop header
                if (((local_30) & 1) != 0) {
                    loc_164f3e8: // loop header
                    operator_delete@plt(local_40);
                }
                loc_164f3f0: // loop header
                auto call_15_1 = pthread_mutex_unlock@plt(x19);
                x0 = (int64_t)(call_15_1);
                return x0;
            }
            operator_delete@plt(local_28);
            if (((local_0) & 1) == 0) goto loc_164f3e0;
            loc_164f434:
            operator_delete@plt(local_10);
            if (((local_30) & 1) != 0) goto loc_164f3e8;
            goto loc_164f3f0;
        }
        sub_14d5a1c("ResourceManager::RemoveUngroupedSharedImage: Image not found in ungrouped image map: %s\n", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        goto loc_164f3d0;
        loc_164f474:
        throw_length_error_0x5ac64c(sp);
        // 0x164f2bc..0x164f4f4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 34 basic blocks (4 unwind)
    }

    // helper @ 0x1650654 (360 bytes, 90 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_16507bc(arg0, arg1, *(int64_t*)((arg0 + 0x8)), (arg0 + 0x8));
        x19 = (int64_t)((arg0 + 0x8));
        x20 = (int64_t)(call_0_1);
        if (x19 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)((x20 + 0x20));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            x26 = (int64_t)(*(uint8_t*)(arg1));
            if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x22 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_16506f4;
                    goto loc_165079c;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x23)) {
                loc_16506f4:
                if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                    auto call_7_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x22 + 1)), (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650730;
                        goto loc_16507a0;
                    }
                }
                if ((uint64_t)(x23) < (uint64_t)(x24)) {
                    loc_16507a0:
                    return x20;
                }
                loc_1650730:
                auto v11_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                auto v11_2 = (((((int32_t)(*(uint8_t*)((arg1 + 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x18))) >> 1) : *(int64_t*)((char*)((arg1 + 0x18)) + 0x8));
                x8 = (int64_t)((arg1 + 0x18));
                x9 = (int64_t)((x20 + 0x38));
                x10 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                x11 = (int64_t)(*(uint8_t*)((arg1 + 0x18)));
                x22 = (int64_t)(v11_1);
                x23 = (int64_t)(v11_2);
                if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                    auto call_12_1 = memcmp@plt((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x9 + 1)));
                    x0 = (int64_t)(call_12_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_165079c;
                        goto loc_16507a0;
                    }
                }
                if ((uint64_t)(x23) >= (uint64_t)(x22)) goto loc_16507a0;
            }
        }
        loc_165079c:
        x20 = (int64_t)(arg0);
        goto loc_16507a0;
        // 0x1650654..0x16507bc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x16507bc (352 bytes, 88 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16507bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg2);
        if (x20 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x18)) >> 1) : *(int64_t*)((char*)(x1) + 0x20));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x18))) & 1) == 0) ? (x1 + 25) : *(int64_t*)((char*)(x1) + 0x28));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_3);
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)(v1_2);
            loc_1650818: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            x25 = (int64_t)(v2_1);
            x26 = (int64_t)((x20 + 0x20));
            x27 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            if ((((uint64_t)(x23) < (uint64_t)(x25)) ? x23 : x25) != 0) {
                auto call_3_1 = memcmp@plt((((((int32_t)x27) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x26 + 1)), x21);
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650864;
                    goto loc_16508f0;
                }
            }
            if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                loc_1650864:
                if ((((uint64_t)(x25) < (uint64_t)(x23)) ? x25 : x23) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x27) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x26 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650898;
                        goto loc_16508d8;
                    }
                }
                if ((uint64_t)(x23) >= (uint64_t)(x25)) {
                    loc_1650898:
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                    x8 = (int64_t)((x20 + 0x38));
                    x9 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                    x25 = (int64_t)(v12_1);
                    if ((((uint64_t)(x24) < (uint64_t)(x25)) ? x24 : x25) == 0) goto loc_16508e8;
                    auto call_13_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1)), x22);
                    x0 = (int64_t)(call_13_1);
                    if (((int32_t)(x0)) == 0) goto loc_16508e8;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_16508f0;
                }
                loc_16508d8: // loop header
                x19 = (int64_t)(x20);
                x20 = (int64_t)(*(int64_t*)(x20));
                if (*(int64_t*)(x19) != 0) goto loc_1650818;
                goto loc_16508fc;
            }
            loc_16508f0:
            x20 = (int64_t)(*(int64_t*)((x20 + 8)));
            if (x20 != 0) goto loc_1650818;
        }
        loc_16508fc:
        return x19;
        loc_16508e8:
        if ((uint64_t)(x25) >= (uint64_t)(x24)) goto loc_16508d8;
        goto loc_16508f0;
        // 0x16507bc..0x165091c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1650d88 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            do {
                int64_t prev_x8_1 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x20 = (int64_t)(prev_x8_1);
            } while (x20 != 0);
            goto loc_1650ddc;
        }
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
        if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
            do {
                bool cond_4 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_4) + 0x10)));
            } while (cond_4);
        }
        loc_1650ddc:
        if (*(int64_t*)(x0) == arg1) {
            *(int64_t*)(x0) = x20;
        }
        *(int64_t*)((char*)(x0) + 0x10) = (*(int64_t*)((char*)(x0) + 0x10) - 1);
        sub_6ab0c0(*(int64_t*)((char*)(x0) + 0x8), arg1);
        RtWeakPtr_Reset_0x14d9154((arg1 + 80));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
        }
        operator_delete@plt(arg1);
        return x20;
        // 0x1650d88..0x1650e44: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24dda00) ---
    //   [0] 0x1522894  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1522a1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1523548  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1523600  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1523734  own implementation (rendered above); introduced by Sexy::Image
    //   [8] 0x152373c  own implementation (rendered above); introduced by Sexy::Image
};
