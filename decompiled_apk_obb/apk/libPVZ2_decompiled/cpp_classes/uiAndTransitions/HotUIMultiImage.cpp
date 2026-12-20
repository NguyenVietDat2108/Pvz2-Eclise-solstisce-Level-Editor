// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIMultiImage | VTable: 0x239fa40 (103 virtual slots) | type_info 0x239fd80
// C++ name: HotUIMultiImage
// Inheritance (RTTI primary bases): HotUIMultiImage -> HotUIImage -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIMultiImage : public HotUIImage {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_290; // +0x290
    int64_t ptr_298; // +0x298
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2a8; // +0x2a8
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8

    // vtable[0] @ 0x7f86fc (104 bytes, 26 instructions)
    // strings: ["HotUIMultiImage"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25713c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25713c8) = call_1_1;
            auto call_1_2 = sub_14210f4();
            call_1_1->vfunc_8("HotUIMultiImage", call_1_2, g_data_0x7f8764);
            sub_7f87cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25713c8));
        }
        return x0;
        // 0x7f86fc..0x7f8764: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7f8890 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7f8890..0x7f8898: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7f9da4 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HotUIMultiImage;
        x21 = (int64_t)(this->ptr_2a8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_2b0);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_2a8);
                goto loc_7f9dfc;
            }
            x0 = (int64_t)(x21);
            loc_7f9dfc:
            this->ptr_2b0 = x21;
            operator_delete@plt(x0);
        }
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
                goto loc_7f9e44;
            }
            x0 = (int64_t)(x20);
            loc_7f9e44:
            this->ptr_298 = x20;
            operator_delete@plt(x0);
        }
        return HotUIImage_vfunc_2_0x7fa2e8(this);
        // 0x7f9da4..0x7f9e60: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7f9e60 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIMultiImage_vfunc_2_0x7f9da4(this);
        return operator_delete@plt(this);
        // 0x7f9e60..0x7f9e84: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x7f8d0c (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(this);
        if ((uint64_t)(((int64_t)((x0->ptr_2b0 - x0->ptr_2a8)) >> 3)) >= (uint64_t)(3)) {
            auto call_1_1 = sub_6b0520(this);
            sub_5b3490((call_1_1 + 592), /* sret_x8= */ sp);
            sub_7f8ddc(&local_10, (this + 680), *(int32_t*)((char*)(call_1_1) + 0x218), *(int32_t*)((char*)(call_1_1) + 0x21c), sp);
            sub_1421ec4(this, arg1, &local_10);
            auto call_1_5 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_1_5);
        }
        return x0;
        // 0x7f8d0c..0x7f8ddc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x7f8bc0 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(this->ptr_2b0);
        x21 = (int64_t)(this->ptr_2a8);
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->ptr_2b0 = x21;
        x8 = (int64_t)(this->ptr_290);
        if (this->ptr_298 != x8) {
            x20 = (int64_t)((this + 680));
            x23 = 0;
            x24 = 0;
            x25 = 0xaaaaaaaaaaaaaaab;
            do {
                sub_5b3d24((x8 + x23), /* sret_x8= */ sp);
                x21 = (int64_t)(this->ptr_2b0);
                if (x21 != this->ptr_2b8) {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    RtWeakPtr_CopyAssign_0x14d920c(x21, sp);
                    this->ptr_2b0 = (this->ptr_2b0 + 8);
                } else {
                    sub_7fa4d0(x20, sp);
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                x8 = (int64_t)(this->ptr_290);
                x23 = (int64_t)((x23 + 24));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)((((int64_t)((this->ptr_298 - x8)) >> 3) * x25)));
        }
        auto call_8_1 = sub_6b0520(this);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x7f8bc0..0x7f8d0c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[96] @ 0x7f8a24 (412 bytes, 103 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = sub_6b0520(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->ptr_298);
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(this->ptr_290);
        if (x8 != x22) {
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x23);
            } while (x22 != x8);
        }
        this->ptr_298 = x22;
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x2f8));
        if (*(int64_t*)((char*)(x21) + 0x300) != x8) {
            x22 = 0xaaaaaaaaaaaaaaab;
            x26 = (int64_t)((this + 656));
            x27 = 0;
            x28 = 0;
            do {
                auto call_7_1 = sub_8baa5c(this, (x8 + x27), arg1);
                x0 = (int64_t)(call_7_1);
                x8 = (int64_t)(call_7_1);
                x23 = (int64_t)(this->ptr_298);
                if (x23 != this->ptr_2a0) {
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    *(int64_t*)(x23) = 0;
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_7f8b00;
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x23) = *(__int128*)(x8);
                    goto loc_7f8b6c;
                }
                auto call_10_1 = sub_5ac6ac(x26, x8);
                x0 = (int64_t)(call_10_1);
                loc_7f8b78:
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x2f8));
                x27 = (int64_t)((x27 + 24));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)(x28) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x300) - x8)) >> 3) * x22)));
        }
        return x0;
        loc_7f8b00:
        x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_7f8b58;
                goto loc_7f8b68;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x8) = x24;
            *(int64_t*)((char*)(x23) + 0x10) = call_15_1;
            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x22 = 0xaaaaaaaaaaaaaaab;
            x23 = (int64_t)(call_15_1);
            loc_7f8b58:
            auto call_16_1 = memcpy@plt(x23, x25, x24);
            x0 = (int64_t)(call_16_1);
            loc_7f8b68:
            *(uint8_t*)((char*)(x23) + x24) = 0;
            loc_7f8b6c:
            this->ptr_298 = (this->ptr_298 + 24);
            goto loc_7f8b78;
        }
        throw_length_error_0x5ac64c(x23);
        // 0x7f8a24..0x7f8bc0: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x7f8ec4 (1936 bytes, 484 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        HotUIWidget_vfunc_99_0x8bbf18(this, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_6b0520(this);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0x218));
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x218))) != 4) {
            if (((int32_t)x8) != 6) {
                if (((int32_t)x8) != 5) goto loc_7f95a4;
                x23 = (int64_t)(this->ptr_2a8);
                if ((uint64_t)(((int64_t)((this->ptr_2b0 - x23)) >> 3)) < (uint64_t)(3)) goto loc_7f95a4;
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x58))) != 2) goto loc_7f9398;
                *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) & ((int32_t)(((int32_t)(*(int32_t*)(sret_x8)))) >> 31))));
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x23, /* sret_x8= */ sp);
                auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x22 = (int64_t)(call_5_1);
                if (((call_5_3) & 1) != 0) goto loc_7f908c;
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 == 0) goto loc_7f908c;
                auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_7_1);
                goto loc_7f9090;
            }
            x23 = (int64_t)(this->ptr_2a8);
            if ((uint64_t)(((int64_t)((this->ptr_2b0 - x23)) >> 3)) < (uint64_t)(3)) goto loc_7f95a4;
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x58))) != 2) goto loc_7f9114;
            *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) & ((int32_t)(((int32_t)(*(int32_t*)(sret_x8)))) >> 31))));
            auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, x23, /* sret_x8= */ sp);
            auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x22 = (int64_t)(call_10_1);
            if (((call_10_3) & 1) != 0) goto loc_7f90f0;
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 == 0) goto loc_7f90f0;
            auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x22 = (int64_t)(call_12_1);
            goto loc_7f90f4;
        }
        x23 = (int64_t)(this->ptr_2a8);
        if ((uint64_t)(((int64_t)((this->ptr_2b0 - x23)) >> 3)) >= (uint64_t)(9)) {
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x58))) == 2) {
                *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) & ((int32_t)(((int32_t)(*(int32_t*)(sret_x8)))) >> 31))));
                x22 = (int64_t)RtWeakPtr_Resolve(x23);
                sub_1523624(x22);
                x23 = (int64_t)(call_29_3);
                x22 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 8));
                sub_1523624(x23);
                x24 = (int64_t)(call_41_3);
                x23 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 16));
                auto call_57_2 = sub_1523624(x24);
                auto v57_3 = ((((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x22)))) + ((int32_t)(call_57_2))))) < ((int32_t)(*(int32_t*)(sret_x8)))) ? ((int32_t)(*(int32_t*)(sret_x8))) : ((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x22)))) + ((int32_t)(call_57_2))))));
                *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v57_3));
                x0 = (int64_t)(call_57_2);
            }
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x78))) == 2) {
                auto v59_1 = (((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) & ((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4)))) >> 31));
                *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v59_1));
                x21 = (int64_t)RtWeakPtr_Resolve(this->ptr_2a8);
                sub_152362c(x21);
                x22 = (int64_t)(call_63_3);
                x21 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 24));
                sub_152362c(x22);
                x22 = (int64_t)(call_67_3);
                x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 48));
                auto call_71_2 = sub_152362c(x22);
                auto v71_3 = ((((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) + ((int32_t)(call_71_2))))) < ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc)))) ? ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) : ((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) + ((int32_t)(call_71_2))))));
                x0 = (int64_t)(call_71_2);
                x8 = (int64_t)(v71_3);
                loc_7f95a0:
                *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)x8);
            }
        }
        loc_7f95a4:
        return x0;
        loc_7f908c:
        x22 = 0;
        loc_7f9090:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_1523624(x22);
        x23 = (int64_t)(call_19_3);
        x22 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 8));
        sub_1523624(x23);
        x24 = (int64_t)(call_37_3);
        x23 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 16));
        auto call_49_2 = sub_1523624(x24);
        auto v49_3 = ((((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x22)))) + ((int32_t)(call_49_2))))) < ((int32_t)(*(int32_t*)(sret_x8)))) ? ((int32_t)(*(int32_t*)(sret_x8))) : ((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x22)))) + ((int32_t)(call_49_2))))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v49_3));
        x0 = (int64_t)(call_49_2);
        loc_7f9398:
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x78))) == 2) {
            auto v51_1 = (((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) & ((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4)))) >> 31));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v51_1));
            x20 = (int64_t)RtWeakPtr_Resolve(this->ptr_2a8);
            auto call_55_2 = sub_152362c(x20);
            auto v55_3 = ((((int32_t)(call_55_2)) < ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc)))) ? ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) : ((int32_t)(call_55_2)));
            x0 = (int64_t)(call_55_2);
            x8 = (int64_t)(v55_3);
            goto loc_7f95a0;
        }
        goto loc_7f95a4;
        loc_7f90f0:
        x22 = 0;
        loc_7f90f4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_23_2 = sub_1523624(x22);
        auto v23_3 = ((((int32_t)(call_23_2)) < ((int32_t)(*(int32_t*)(sret_x8)))) ? ((int32_t)(*(int32_t*)(sret_x8))) : ((int32_t)(call_23_2)));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v23_3));
        x0 = (int64_t)(call_23_2);
        loc_7f9114:
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x78))) == 2) {
            auto v25_1 = (((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) & ((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4)))) >> 31));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v25_1));
            x21 = (int64_t)RtWeakPtr_Resolve(this->ptr_2a8);
            sub_152362c(x21);
            x22 = (int64_t)(call_33_3);
            x21 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 8));
            auto call_45_2 = sub_152362c(x22);
            auto call_45_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_45_3, (this->ptr_2a8 + 16), /* sret_x8= */ sp);
            auto call_45_5 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(((int32_t)(call_45_2)));
            x22 = (int64_t)(call_45_3);
            if (((call_45_5) & 1) == 0) {
                auto call_46_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_46_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_46_1)));
                x0 = (int64_t)(call_46_2);
                if (x0 != 0) {
                    auto call_47_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x22 = (int64_t)(call_47_1);
                    goto loc_7f957c;
                }
            }
            goto loc_7f9578;
        }
        goto loc_7f95a4;
        // 0x7f8ec4..0x7f9654: 484 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 103 basic blocks (26 unwind)
    }

    // vtable[100] @ 0x7f9654 (936 bytes, 234 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_6b0520(this);
        x8 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x218));
        x19 = (int64_t)(this);
        if (((int32_t)(x8)) != 4) {
            if (((int32_t)x8) != 6) {
                if (((int32_t)x8) != 5) goto loc_7f97bc;
                x21 = (int64_t)(this->ptr_2a8);
                if ((uint64_t)(((int64_t)((this->ptr_2b0 - x21)) >> 3)) < (uint64_t)(3)) goto loc_7f97bc;
                auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, x21, /* sret_x8= */ sp);
                auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_4_1);
                if (((call_4_3) & 1) != 0) goto loc_7f97dc;
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 == 0) goto loc_7f97dc;
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_6_1);
                goto loc_7f97e0;
            }
            x20 = (int64_t)(this->ptr_2a8);
            if ((uint64_t)(((int64_t)((this->ptr_2b0 - x20)) >> 3)) < (uint64_t)(3)) goto loc_7f97bc;
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, x20, /* sret_x8= */ sp);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x19 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_7f97c4;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_7f97c4;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_10_1);
            goto loc_7f97c8;
        }
        x21 = (int64_t)(this->ptr_2a8);
        if ((uint64_t)(((int64_t)((this->ptr_2b0 - x21)) >> 3)) >= (uint64_t)(9)) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_17_2 = sub_1523624(x19);
        x0 = (int64_t)(call_17_2);
        goto loc_7f9988;
        loc_7f97dc:
        x20 = 0;
        loc_7f97e0:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_1523624(x20);
        x21 = (int64_t)(call_19_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 8));
        sub_1523624(x21);
        x21 = (int64_t)(call_27_3);
        x19 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 16));
        auto call_35_2 = sub_1523624(x21);
        x0 = (int64_t)((((int32_t)((((int32_t)x19) + ((int32_t)x20)))) + ((int32_t)(call_35_2))));
        goto loc_7f9988;
        loc_7f9840:
        x20 = 0;
        loc_7f9844:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_1523624(x20);
        x21 = (int64_t)(call_23_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 8));
        auto call_31_2 = sub_1523624(x21);
        auto call_31_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_31_3, (this->ptr_2a8 + 16), /* sret_x8= */ sp);
        auto call_31_5 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(((int32_t)(call_31_2)));
        x21 = (int64_t)(call_31_3);
        if (((call_31_5) & 1) == 0) {
            auto call_32_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_32_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_32_1)));
            x0 = (int64_t)(call_32_2);
            if (x0 != 0) {
                auto call_33_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_33_1);
                goto loc_7f9970;
            }
        }
        goto loc_7f996c;
        // 0x7f9654..0x7f99fc: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (12 unwind)
    }

    // vtable[101] @ 0x7f99fc (936 bytes, 234 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_6b0520(this);
        x8 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x218));
        x19 = (int64_t)(this);
        if (((int32_t)(x8)) != 4) {
            if (((int32_t)x8) != 6) {
                if (((int32_t)x8) != 5) goto loc_7f9b64;
                x20 = (int64_t)(this->ptr_2a8);
                if ((uint64_t)(((int64_t)((this->ptr_2b0 - x20)) >> 3)) < (uint64_t)(3)) goto loc_7f9b64;
                auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, x20, /* sret_x8= */ sp);
                auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x19 = (int64_t)(call_4_1);
                if (((call_4_3) & 1) != 0) goto loc_7f9bd0;
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 == 0) goto loc_7f9bd0;
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_6_1);
                goto loc_7f9bd4;
            }
            x21 = (int64_t)(this->ptr_2a8);
            if ((uint64_t)(((int64_t)((this->ptr_2b0 - x21)) >> 3)) < (uint64_t)(3)) goto loc_7f9b64;
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, x21, /* sret_x8= */ sp);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_7f9b6c;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_7f9b6c;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_10_1);
            goto loc_7f9b70;
        }
        x21 = (int64_t)(this->ptr_2a8);
        if ((uint64_t)(((int64_t)((this->ptr_2b0 - x21)) >> 3)) >= (uint64_t)(9)) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_152362c(x20);
        x21 = (int64_t)(call_17_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 8));
        sub_152362c(x21);
        x21 = (int64_t)(call_27_3);
        x19 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 16));
        auto call_35_2 = sub_152362c(x21);
        x0 = (int64_t)((((int32_t)((((int32_t)x19) + ((int32_t)x20)))) + ((int32_t)(call_35_2))));
        goto loc_7f9d30;
        loc_7f9bd0:
        x19 = 0;
        loc_7f9bd4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_21_2 = sub_152362c(x19);
        x0 = (int64_t)(call_21_2);
        goto loc_7f9d30;
        loc_7f9be8:
        x20 = 0;
        loc_7f9bec:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_152362c(x20);
        x21 = (int64_t)(call_23_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_2a8 + 24));
        auto call_31_2 = sub_152362c(x21);
        auto call_31_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_31_3, (this->ptr_2a8 + 48), /* sret_x8= */ sp);
        auto call_31_5 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(((int32_t)(call_31_2)));
        x21 = (int64_t)(call_31_3);
        if (((call_31_5) & 1) == 0) {
            auto call_32_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_32_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_32_1)));
            x0 = (int64_t)(call_32_2);
            if (x0 != 0) {
                auto call_33_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_33_1);
                goto loc_7f9d18;
            }
        }
        goto loc_7f9d14;
        // 0x7f99fc..0x7f9da4: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (12 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b3490 (252 bytes, 63 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b3490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        auto call_0_1 = sub_155dfd0(sret_x8, 0, 0, 0, 0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == 0) goto loc_5b350c;
            loc_5b34cc: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) == 0) goto loc_5b3530;
            loc_5b34d4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x78))) == 0) goto loc_5b3560;
            loc_5b34dc: // loop header
            return x0;
        }
        auto call_5_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x1c));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(call_5_1))));
        x0 = (int64_t)(call_5_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) != 0) goto loc_5b34cc;
        loc_5b350c:
        auto call_6_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x5c));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(call_6_1))));
        x0 = (int64_t)(call_6_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) != 0) goto loc_5b34d4;
        loc_5b3530:
        auto call_7_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x3c));
        s1 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0x4))); // 0x5b3548
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((call_7_1 + s1)))));
        x0 = (int64_t)(call_7_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x78))) != 0) goto loc_5b34dc;
        loc_5b3560:
        auto call_8_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x7c));
        s1 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0xc))); // 0x5b3578
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((call_8_1 + s1)))));
        x0 = (int64_t)(call_8_1);
        goto loc_5b34dc;
        // 0x5b3490..0x5b358c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x65632c (272 bytes, 68 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65632c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_6563b4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6563b4:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_656420;
                        goto loc_656424;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_656424:
                    return x20;
                }
            }
        }
        loc_656420:
        x20 = (int64_t)(arg0);
        goto loc_656424;
        // 0x65632c..0x65643c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7f87cc (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f87cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIMultiImage";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x7f8898, 704, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7f87cc..0x7f8890: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7f8ddc (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f8ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d1 = 0.0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        sub_155dfc8((arg0 + 24));
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(arg0, sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(((int32_t)(arg2))));
        *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(((int32_t)(arg3))));
        *(__int128*)((arg0 + 24)) = *(__int128*)(arg4);
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        d1 = (double)(simd_add_2s(*(double*)(arg4), *(double*)((char*)(arg4) + 0x8))); // 0x7f8e60
        d1 = (double)(simd_neg_2s(d1)); // 0x7f8e64
        *(double*)((char*)(arg0) + 0x28) = *(double*)(arg4);
        *(double*)((char*)(arg0) + 0x30) = d1;
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x7f8ddc..0x7f8ec4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x7fa4d0 (520 bytes, 130 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fa4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_7fa644;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_7fa57c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_7fa57c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_7fa588: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_7fa5e4;
            }
            x24 = (int64_t)(x23);
            loc_7fa5e4:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7fa644:
        x19 = 0;
        goto loc_7fa588;
        // 0x7fa4d0..0x7fa6d8: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x8baa5c (56 bytes, 14 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8baa5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_65632c(arg2);
        return (((arg2 + 8) == call_0_1) ? arg1 : (call_0_1 + 56));
        // 0x8baa5c..0x8baa94: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1421ec4 (64 bytes, 16 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1421ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)("l") + (x8 << 2)) + "l")))))) { // jump table @ 0x1c41e7c
                case 0: goto loc_1421ee8;
                case 1: goto loc_1421ef0;
                case 2: goto loc_1421ef4;
                case 3: goto loc_1421ef8;
                case 4: goto loc_1421efc;
                case 5: goto loc_1421f00;
                default: goto loc_1421eec;
            }
            loc_1421ee8:
            return sub_1421fec();
        }
        loc_1421eec:
        return sub_142303c();
        loc_1421ef0:
        return sub_1422300();
        loc_1421ef4:
        return sub_1421f04();
        loc_1421ef8:
        return sub_1422418();
        loc_1421efc:
        return sub_14228f0();
        loc_1421f00:
        return sub_1422bf0();
        // 0x1421ec4..0x1421f04: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1421f04 (232 bytes, 58 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1421f04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        d0 = (double)(simd_add_2s(*(double*)((char*)(arg2) + 0x30), *(double*)((char*)(arg0) + 0x4c))); // 0x1421f38
        *(double*)(&local_8) = d0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0, d0, *(double*)((char*)(arg2) + 0x30));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg2, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_1421f90;
            }
        }
        x20 = 0;
        loc_1421f90:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_2 = sub_155e654(arg1, sp, x20, 1.0f);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1421f04..0x1421fec: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1421fec (788 bytes, 197 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1421fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x14));
        x22 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x14)))) <= (uint64_t)(7)) {
            if ((((int32_t)((1 << (((int32_t)x21) & 31)))) & 250) != 0) {
                s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x142204c
                s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x30))); // 0x1422050
                *(float*)(&local_34) = ((*(float*)((char*)(arg0) + 0x28c) * s0) + s1);
                s4 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x34))); // 0x1422068
                s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x1422070
                *(float*)(&local_30) = ((*(float*)((char*)(arg0) + 0x28c) * s1) + s4);
                s2 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x28))); // 0x1422090
                s3 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x2c))); // 0x1422094
                *(float*)(&local_28) = (((s1 - (*(float*)((char*)(arg0) + 0x28c) * s1)) * 0.5f) + s3);
                *(float*)(&local_2c) = (((s0 - (*(float*)((char*)(arg0) + 0x28c) * s0)) * 0.5f) + s2);
                RtWeakPtr_InitNull_0x14d90dc(&local_20, (((s0 - (*(float*)((char*)(arg0) + 0x28c) * s0)) * 0.5f) + s2), (((s1 - (*(float*)((char*)(arg0) + 0x28c) * s1)) * 0.5f) + s3), s2, s3);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
                sub_1423424(arg0, ((int32_t)x21), &local_20, &local_34, &local_30, &local_2c, &local_28);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x21 = (int64_t)RtWeakPtr_Resolve(arg2);
                auto call_6_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_2, arg2, /* sret_x8= */ &local_10);
                auto call_6_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                int64_t prev_x21_6 = x21;
                x21 = (int64_t)(call_6_2);
                x22 = (int64_t)(*(int32_t*)((char*)(prev_x21_6) + 0x48));
                if (((call_6_4) & 1) == 0) {
                    auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
                    x0 = (int64_t)(call_7_2);
                    if (x0 != 0) {
                        auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x21 = (int64_t)(call_8_1);
                        goto loc_1422180;
                    }
                }
                x21 = 0;
                loc_1422180:
                RtWeakPtr_Reset_0x14d9154(&local_10);
                local_10 = 0;
                x21 = (int64_t)RtWeakPtr_Resolve(arg2);
                auto call_14_2 = sub_15504b4(arg1, x20, sp, &local_10, 1, *(float*)(&local_2c), *(float*)(&local_28), *(float*)(&local_34), *(float*)(&local_30));
                x0 = (int64_t)(call_14_2);
                loc_1422220: // loop header
                return x0;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_21_2 = sub_155029c(arg1, x21, *(int32_t*)((char*)(arg2) + 0x28), *(int32_t*)((char*)(arg2) + 0x2c), 1);
        x0 = (int64_t)(call_21_2);
        goto loc_1422220;
        // 0x1421fec..0x1422300: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0x1422300 (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1422300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x14));
        x21 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 250) != 0) {
                loc_142234c: // loop header
                return x0;
            }
        }
        sub_14ce8dc(&local_10);
        sub_14ceae8(&local_10, *(float*)((char*)(arg0) + 0x28c), (-*(float*)((char*)(arg0) + 0x28c)));
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x28))); // 0x14223ec
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x2c))); // 0x14223f0
        auto call_8_2 = sub_1551518(arg1, x21, &local_10, s0, s1);
        x0 = (int64_t)(call_8_2);
        goto loc_142234c;
        // 0x1422300..0x1422418: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1422418 (1240 bytes, 310 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1422418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        d0 = (double)(simd_add_2s(*(double*)((char*)(arg2) + 0x30), *(double*)((char*)(arg0) + 0x4c))); // 0x1422458
        local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
        *(double*)(&local_38) = d0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x27 = (int64_t)(arg1);
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(x21) + 0x8) != 0) {
            x21 = (int64_t)(*(int64_t*)(x28));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x28) + 0x8) - x21)) >> 3)) < (uint64_t)(9)) goto loc_142285c;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, x21, /* sret_x8= */ &local_40);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
            x20 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_1422530;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_1422530;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
            x20 = (int64_t)(call_4_1);
            goto loc_1422534;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_9_2 = sub_155e748(arg1, &local_30, x20);
        x0 = (int64_t)(call_9_2);
        loc_142285c:
        return x0;
        loc_1422530:
        x20 = 0;
        loc_1422534:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 8));
        x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 16));
        x23 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 24));
        x24 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 32));
        x25 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 40));
        auto call_31_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_31_2, (*(int64_t*)(x28) + 48), /* sret_x8= */ &local_40);
        auto call_31_4 = RtWeakPtr_IsNull_0x14d926c(&local_40);
        x26 = (int64_t)(call_31_2);
        if (((call_31_4) & 1) == 0) {
            auto call_32_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_32_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_32_1)));
            x0 = (int64_t)(call_32_2);
            if (x0 != 0) {
                RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                int64_t prev_x22_33 = x22;
                x22 = (int64_t)(x20);
                x23 = (int64_t)(x25);
                x25 = (int64_t)(prev_x22_33);
                goto loc_1422768;
            }
        }
        int64_t prev_x22_34 = x22;
        x22 = (int64_t)(x20);
        x23 = (int64_t)(x25);
        x25 = (int64_t)(prev_x22_34);
        loc_1422768:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x27 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 56));
        x28 = (int64_t)(call_39_2);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 64));
        auto call_44_2 = sub_155e9d4(x21, &local_30, x20, local_20, x22, local_28, x24);
        x0 = (int64_t)(call_44_2);
        goto loc_142285c;
        // 0x1422418..0x14228f0: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 67 basic blocks (18 unwind)
    }

    // helper @ 0x14228f0 (768 bytes, 192 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14228f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_c = 0;
        local_c = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        if (x8 != 0) {
            x23 = (int64_t)(*(int64_t*)(x8));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x8) + 0x8) - x23)) >> 3)) >= (uint64_t)(3)) goto loc_1422958;
        }
        x23 = (int64_t)(arg2);
        loc_1422958:
        x22 = (int64_t)RtWeakPtr_Resolve(x23);
        auto call_7_2 = sub_152362c(x22);
        local_c = (int64_t)(((int32_t)(call_7_2)));
        x0 = (int64_t)(call_7_2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x14));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 250) != 0) {
                local_c = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x34))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))))));
            }
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != 0) {
            x21 = (int64_t)(*(int64_t*)(x22));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x22) + 0x8) - x21)) >> 3)) < (uint64_t)(3)) goto loc_1422b8c;
            auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, x21, /* sret_x8= */ &local_10);
            auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_12_1);
            if (((call_12_3) & 1) != 0) goto loc_1422ab4;
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 == 0) goto loc_1422ab4;
            auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_14_1);
            goto loc_1422ab8;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_19_2 = sub_155dfe8(arg1, sp, x20);
        x0 = (int64_t)(call_19_2);
        loc_1422b8c:
        return x0;
        loc_1422ab4:
        x20 = 0;
        loc_1422ab8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x22) + 8));
        x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x22) + 16));
        auto call_29_2 = sub_155e3fc(arg1, sp, x20, x21, x22, 0);
        x0 = (int64_t)(call_29_2);
        goto loc_1422b8c;
        // 0x14228f0..0x1422bf0: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (8 unwind)
    }

    // helper @ 0x1422bf0 (1100 bytes, 275 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1422bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(x20) + 0x8) != 0) {
            x23 = (int64_t)(*(int64_t*)(x24));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x23)) >> 3)) >= (uint64_t)(3)) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, x23, /* sret_x8= */ &local_10);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x22 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_1422d00;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_1422d00;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_4_1);
                goto loc_1422d04;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_9_2 = sub_1523624(x22);
        x0 = (int64_t)(call_9_2);
        loc_1422de4:
        local_8 = (int64_t)(((int32_t)x0));
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x14));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 250) != 0) {
                local_8 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))))));
            }
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != 0) {
            x21 = (int64_t)(*(int64_t*)(x22));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x22) + 0x8) - x21)) >> 3)) < (uint64_t)(3)) goto loc_1422fbc;
            auto call_25_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_1, x21, /* sret_x8= */ &local_10);
            auto call_25_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_25_1);
            if (((call_25_3) & 1) != 0) goto loc_1422ee4;
            auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_26_1)));
            x0 = (int64_t)(call_26_2);
            if (x0 == 0) goto loc_1422ee4;
            auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_27_1);
            goto loc_1422ee8;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_32_2 = sub_155e138(arg1, sp, x20);
        x0 = (int64_t)(call_32_2);
        loc_1422fbc:
        return x0;
        loc_1422d00:
        x22 = 0;
        loc_1422d04:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1523624(x22);
        x23 = (int64_t)(call_11_3);
        x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x24) + 8));
        sub_1523624(x23);
        x24 = (int64_t)(call_15_3);
        x23 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x24) + 16));
        auto call_19_2 = sub_1523624(x24);
        x0 = (int64_t)((((int32_t)((((int32_t)x23) + ((int32_t)x22)))) + ((int32_t)(call_19_2))));
        goto loc_1422de4;
        loc_1422ee4:
        x20 = 0;
        loc_1422ee8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x22) + 8));
        x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x22) + 16));
        auto call_42_2 = sub_155e28c(arg1, sp, x20, x21, x22, 0);
        x0 = (int64_t)(call_42_2);
        goto loc_1422fbc;
        // 0x1422bf0..0x142303c: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 61 basic blocks (14 unwind)
    }

    // helper @ 0x142303c (848 bytes, 212 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142303c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x14));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 250) != 0) {
                s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x14230a0
                s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x30))); // 0x14230a4
                *(float*)(&local_1c) = ((*(float*)((char*)(arg0) + 0x28c) * s0) + s1);
                s4 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x34))); // 0x14230bc
                s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x14230c4
                *(float*)(&local_18) = ((*(float*)((char*)(arg0) + 0x28c) * s1) + s4);
                s2 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x28))); // 0x14230e4
                s3 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x2c))); // 0x14230e8
                *(float*)(&local_10) = (((s1 - (*(float*)((char*)(arg0) + 0x28c) * s1)) * 0.5f) + s3);
                *(float*)(&local_14) = (((s0 - (*(float*)((char*)(arg0) + 0x28c) * s0)) * 0.5f) + s2);
                RtWeakPtr_InitNull_0x14d90dc(&local_8, (((s0 - (*(float*)((char*)(arg0) + 0x28c) * s0)) * 0.5f) + s2), (((s1 - (*(float*)((char*)(arg0) + 0x28c) * s1)) * 0.5f) + s3), s2, s3);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
                sub_1423424(arg0, ((int32_t)(*(int32_t*)((char*)(arg2) + 0x14))), sp, &local_1c, &local_18, &local_14, &local_10);
                RtWeakPtr_Reset_0x14d9154(sp);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg2) + 0x38), 0.0f); // 0x142314c
                if (*(float*)((char*)(arg2) + 0x38) != 0.0f) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_1550e7c(arg1, x21, ((int32_t)(*(float*)(&local_14))), ((int32_t)(*(float*)(&local_10))), ((int32_t)(*(float*)(&local_1c))), ((int32_t)(*(float*)(&local_18))), 0, ((double)(*(float*)((char*)(arg2) + 0x38))), *(float*)((char*)(arg2) + 0x3c), *(float*)((char*)(arg2) + 0x40), *(float*)(&local_10));
                    goto loc_1423260;
                }
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_15506a8(arg1, x20, ((int32_t)(*(float*)(&local_14))), ((int32_t)(*(float*)(&local_10))), ((int32_t)(*(float*)(&local_1c))), ((int32_t)(*(float*)(&local_18))), *(float*)(&local_14), *(float*)(&local_10), *(float*)(&local_1c), *(float*)(&local_18));
                loc_1423260:
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_13_1);
                loc_1423268: // loop header
                return x0;
            }
        }
        s8 = (float)(*(float*)((char*)(arg2) + 0x38));
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x14232f0
        x2 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x28));
        x3 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x2c));
        if (s8 != 0.0f) {
            auto call_21_1 = sub_1550d44(arg1, x21, x2, x3, ((int32_t)(*(float*)((char*)(arg2) + 0x3c))), ((int32_t)(*(float*)((char*)(arg2) + 0x40))), 0, ((double)(*(float*)((char*)(arg2) + 0x38))), *(float*)((char*)(arg2) + 0x3c), *(float*)((char*)(arg2) + 0x40));
            x0 = (int64_t)(call_21_1);
            goto loc_1423268;
        }
        auto call_22_1 = sub_154fec4(arg1, x21);
        x0 = (int64_t)(call_22_1);
        goto loc_1423268;
        // 0x142303c..0x142338c: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0x1423424 (956 bytes, 239 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1423424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(arg5);
        x25 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(x23)) | 1))) == 7) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, arg2, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x26 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_14234d4;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_14234d4;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x26 = (int64_t)(call_3_1);
            goto loc_14234d8;
        }
        x8 = (int64_t)(((int32_t)x23));
        if (x8 != 4) {
        } else {
            loc_1423574:
            x25 = (int64_t)RtWeakPtr_Resolve(arg2);
            auto call_16_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_2, arg2, /* sret_x8= */ sp);
            auto call_16_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x25_16 = x25;
            x25 = (int64_t)(call_16_2);
            s8 = (float)(*(float*)((char*)(prev_x25_16) + 0x48));
            if (((call_16_4) & 1) == 0) {
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 != 0) {
                    auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x25 = (int64_t)(call_18_1);
                    goto loc_1423618;
                }
            }
            x25 = 0;
            loc_1423618:
            s8 = (float)(simd_scvtf(s8)); // 0x142361c
            auto call_20_1 = RtWeakPtr_Reset_0x14d9154(sp);
            s0 = (float)(simd_scvtf(*(float*)((char*)(x25) + 0x4c))); // 0x1423634
            *(float*)(arg5) = (*(float*)(arg5) + ((*(float*)(arg3) - (*(float*)(arg4) * (s8 / s0))) * 0.5f));
            *(float*)(arg3) = (*(float*)(arg4) * (s8 / s0));
            x0 = (int64_t)(call_20_1);
            x8 = 4;
        }
        x24 = (int64_t)((((int32_t)x23) == 5));
        if (((int32_t)x23) != 5) {
            if (((int32_t)x8) != 3) goto loc_1423768;
        }
        loc_142367c:
        x23 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_29_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_29_2, arg2, /* sret_x8= */ sp);
        auto call_29_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x23_29 = x23;
        x23 = (int64_t)(call_29_2);
        s8 = (float)(*(float*)((char*)(prev_x23_29) + 0x4c));
        if (((call_29_4) & 1) == 0) {
            auto call_30_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_30_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_30_1)));
            x0 = (int64_t)(call_30_2);
            if (x0 != 0) {
                auto call_31_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_31_1);
                goto loc_1423720;
            }
        }
        x22 = 0;
        loc_1423720:
        s8 = (float)(simd_scvtf(s8)); // 0x1423724
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(sp);
        s0 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0x48))); // 0x142373c
        s1 = (float)(((((int32_t)x24) != 0) ? (*(float*)(arg4) - (*(float*)(arg3) * (s8 / s0))) : ((*(float*)(arg4) - (*(float*)(arg3) * (s8 / s0))) * 0.5f))); // 0x1423758
        *(float*)(arg6) = (*(float*)(arg6) + s1);
        *(float*)(arg4) = (*(float*)(arg3) * (s8 / s0));
        x0 = (int64_t)(call_33_1);
        loc_1423768:
        return x0;
        loc_14234d4:
        x26 = 0;
        loc_14234d8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_7_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_2, arg2, /* sret_x8= */ sp);
        auto call_7_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x26_7 = x26;
        x26 = (int64_t)(call_7_2);
        s8 = (float)(*(float*)((char*)(prev_x26_7) + 0x4c));
        s9 = (float)(*(float*)((char*)(arg0) + 0x50));
        if (((call_7_4) & 1) == 0) {
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 != 0) {
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x26 = (int64_t)(call_9_1);
                goto loc_1423534;
            }
        }
        x26 = 0;
        loc_1423534:
        s0 = (float)(simd_scvtf(s8)); // 0x1423534
        s1 = (float)(simd_scvtf(s9)); // 0x1423538
        RtWeakPtr_Reset_0x14d9154(sp, s0, s1);
        float prev_s0_11_2 = s0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x48))); // 0x1423558
        float prev_s1_11_3 = s1;
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x142355c
        nzcv = arm64_fcmp_nzcv((prev_s0_11_2 / prev_s1_11_3), (s0 / s1)); // 0x1423564
        if ((((int32_t)((((int32_t)((((int32_t)x23) == 7))) ^ ((int32_t)(((prev_s0_11_2 / prev_s1_11_3) > (s0 / s1))))))) & 1) == 0) goto loc_1423674;
        goto loc_1423574;
        loc_1423674:
        x24 = (int64_t)((((int32_t)x23) == 5));
        goto loc_142367c;
        // 0x1423424..0x14237e0: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 48 basic blocks (10 unwind)
    }

    // helper @ 0x14ce8dc (28 bytes, 7 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x24) = 1;
        *(float*)((char*)(arg0) + 0x38) = 1.0f;
        *(float*)((char*)(arg0) + 0x3c) = 1.0f;
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        return;
        // 0x14ce8dc..0x14ce8f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14ceae8 (332 bytes, 83 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ceae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s4 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25))) != 0) {
            double fv1_1 = simd_insert_f32(simd_insert_f32(simd_pack_f32x2(simd_lane_f32(d0, 0), simd_lane_f32(d0, 0)), 2, s0), 3, s1);
            double fv1_2 = simd_f32x4((simd_lane_f32(d0, 0) * *(float*)(arg0)), (simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x4)), (s0 * *(float*)((char*)(arg0) + 0x8)), (s1 * *(float*)((char*)(arg0) + 0xc)));
            d0 = (double)(fv1_2);
            s2 = (float)(*(float*)((char*)(arg0) + 0x10));
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x26))) == 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x28), 0.0f); // 0x14ceb30
                if (*(float*)((char*)(arg0) + 0x28) == 0.0f) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2c), 0.0f); // 0x14ceb3c
                    if (*(float*)((char*)(arg0) + 0x2c) == 0.0f) goto loc_14ceba4;
                }
            }
            loc_14ceb44: // loop header
            *(uint8_t*)((char*)(arg0) + 0x25) = 1;
            *(__int128*)(&local_0) = d0;
            *(__int128*)(&local_10) = d1;
            auto call_5_1 = sub_14cec34(arg0);
            double fv5_2 = simd_insert_f32(simd_insert_f32(simd_pack_f32x2(*(float*)(&local_0), *(float*)(&local_0)), 2, *(float*)(&local_0)), 3, *(float*)(&local_10));
            double fv5_3 = simd_f32x4((*(float*)(&local_0) * *(float*)(arg0)), (*(float*)(&local_0) * *(float*)((char*)(arg0) + 0x4)), (*(float*)(&local_0) * *(float*)((char*)(arg0) + 0x8)), (*(float*)(&local_10) * *(float*)((char*)(arg0) + 0xc)));
            x0 = (int64_t)(call_5_1);
            d0 = (double)(fv5_3);
            d1 = (double)(*(__int128*)(&local_10));
            s2 = (float)(*(float*)((char*)(arg0) + 0x10));
        }
        *(__int128*)(arg0) = d0;
        *(float*)((char*)(arg0) + 0x10) = (s2 * s1);
        x8 = (int64_t)((arg0 + 20));
        loc_14ceb88: // loop header
        *(float*)(x8) = (*(float*)(x8) * s1);
        return (*(float*)(x8) * s1);
        loc_14ceba4:
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x14ceba4
        if (s0 < 0.0f) {
            nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x14cebac
            if (s1 < 0.0f) goto loc_14ceb44;
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x38) * s0), -1.0f); // 0x14cebc0
            if ((*(float*)((char*)(arg0) + 0x38) * s0) == -1.0f) goto loc_14cebd4;
            goto loc_14ceb44;
        }
        nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x14cebcc
        if (s1 < 0.0f) goto loc_14ceb44;
        loc_14cebd4:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x30), 0.0f); // 0x14cebd8
        s4 = (float)(*(float*)((char*)(arg0) + 0x30));
        if (s4 != 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0x14cebe0
            if (s0 != s1) goto loc_14ceb44;
            x8 = (int64_t)((arg0 + 52));
            goto loc_14cec08;
        }
        nzcv = arm64_fcmp_nzcv(s0, s1); // 0x14cebf8
        x8 = (int64_t)((arg0 + 0x34));
        s2 = (float)(*(float*)((arg0 + 0x34)));
        if (s0 != s1) {
            nzcv = arm64_fcmp_nzcv(s2, 0.0f); // 0x14cec00
            if (s2 != 0.0f) goto loc_14ceb44;
        }
        loc_14cec08:
        double fv18_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x38)), (s1 * *(float*)((char*)(arg0) + 0x3c)));
        *(uint8_t*)((char*)(arg0) + 0x24) = 1;
        *(uint8_t*)((char*)(arg0) + 0x27) = 1;
        *(float*)((char*)(arg0) + 0x38) = (simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x38));
        *(float*)((char*)(arg0) + 0x3c) = (s1 * *(float*)((char*)(arg0) + 0x3c));
        *(float*)((char*)(arg0) + 0x30) = (s4 * s0);
        goto loc_14ceb88;
        // 0x14ceae8..0x14cec34: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x155029c (84 bytes, 21 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155029c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_15502f0(arg0, arg1, arg2, arg3, &local_8, (((int32_t)(arg4)) & 1));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x155029c..0x15502f0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x15504b4 (228 bytes, 57 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15504b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        double d0 = 0.0;
        int64_t local_8 = 0;
        x2 = (int64_t)(arg2);
        if (((arg4) & 1) != 0) {
            d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x10))); // 0x15504f4
            d0 = (double)(simd_add_2s(*(double*)(x2), d0)); // 0x15504f8
            *(double*)(&local_8) = d0;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), d0, *(double*)(x2));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_21(arg1, &local_8, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)));
            x0 = (int64_t)(vcall_1_2);
        } else {
            auto call_2_1 = sub_1550598(arg0, arg1, x2, arg3);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x15504b4..0x1550598: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1550d44 (312 bytes, 78 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d9 = 0.0, d11 = 0.0, d12 = 0.0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), ((float)((int32_t)(((int32_t)(arg2))))), ((float)((int32_t)(((int32_t)(arg3))))), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
        s9 = (float)(((float)((int32_t)(((int32_t)(arg4))))));
        s10 = (float)(((float)((int32_t)(((int32_t)(arg5))))));
        s11 = (float)((*(float*)((char*)(arg0) + 0x10) + ((float)((int32_t)(((int32_t)(arg2)))))));
        s12 = (float)((*(float*)((char*)(arg0) + 0x14) + ((float)((int32_t)(((int32_t)(arg3)))))));
        if (arg6 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)(d11);
            d1 = (double)(d12);
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)(d11);
            d1 = (double)(d12);
        }
        auto vcall_3_1 = ((auto(*)(...))(x8))(x0, s0, s1, farg0, d9);
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x1550d44..0x1550e7c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1550e7c (244 bytes, 61 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x10))); // 0x1550ec0
        d0 = (double)(simd_add_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(arg2))), 1, ((int32_t)(arg3))), d0)); // 0x1550ec4
        *(double*)(&local_18) = d0;
        local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), d0, simd_insert_u32(std::bit_cast<float>(((int32_t)(arg2))), 1, ((int32_t)(arg3))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_22(arg1, &local_18, &local_8, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), farg0, farg1, farg2);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550e7c..0x1550f70: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1551518 (84 bytes, 21 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_15510d8(arg0, arg1, arg2, &local_8, 0);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1551518..0x155156c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x155dfd0 (12 bytes, 3 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155dfd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg3));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg4));
        return;
        // 0x155dfd0..0x155dfdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155e138 (340 bytes, 85 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_1 = sub_152362c(arg2);
        local_48 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto v0_2 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)(call_0_1))) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
        auto v0_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(v0_2))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))));
        local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_4 = sub_1523624(arg2);
        local_28 = 0;
        auto call_0_5 = sub_152362c(arg2);
        auto call_0_6 = sub_1523624(arg2);
        local_18 = 0;
        auto call_0_7 = sub_1523624(arg2);
        auto call_0_8 = sub_152362c(arg2);
        local_8 = 0;
        sub_1550598(arg0, arg2, &local_58, &local_28);
        sub_1550598(arg0, arg2, &local_38, &local_8);
        auto call_0_11 = sub_1550598(arg0, arg2, &local_48, &local_18);
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0x155e138..0x155e28c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x155e28c (368 bytes, 92 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_1 = sub_152362c(arg2);
        local_48 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_2 = sub_152362c(arg4);
        auto v0_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(call_0_2))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))));
        auto v0_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - ((int32_t)(call_0_2))))) - ((int32_t)(((int32_t)(call_0_1)))));
        local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_5 = sub_1523624(arg2);
        auto call_0_6 = sub_152362c(arg2);
        auto call_0_7 = sub_1523624(arg4);
        auto call_0_8 = sub_152362c(arg4);
        auto call_0_9 = sub_1523624(arg3);
        auto call_0_10 = sub_152362c(arg3);
        sub_1550598(arg0, arg2, &local_58, &local_28);
        sub_1550598(arg0, arg3, &local_38, &local_8);
        auto call_0_13 = sub_1550598(arg0, arg4, &local_48, &local_18);
        x0 = (int64_t)(call_0_13);
        return x0;
        // 0x155e28c..0x155e3fc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x155e3fc (600 bytes, 150 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e3fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x12 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_1c = 0, local_4 = 0, local_8 = 0, local_c = 0;
        local_0 = (int64_t)(((int32_t)(arg5)));
        auto call_0_1 = sub_1523624(arg2);
        sub_15506a8(arg0, arg2, ((int32_t)(*(int32_t*)(arg1))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_0_1)), *(int32_t*)((char*)(arg1) + 0xc));
        auto call_0_3 = sub_1523624(arg3);
        auto call_0_4 = sub_1523624(arg2);
        auto call_0_5 = sub_1523624(arg4);
        auto v0_6 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(call_0_4))))) - ((int32_t)(call_0_5)));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        float fv0_7 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) - *(float*)((char*)(arg0) + 0x10));
        float fv0_8 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))))) - *(float*)((char*)(arg0) + 0x14));
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto v0_9 = (((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) * ((int32_t)(((int32_t)(call_0_3)))));
        auto v0_10 = ((((int32_t)(v0_6)) == ((int32_t)(v0_9))) ? ((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) : (((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) + 1));
        auto call_0_11 = sub_1523624(arg2, fv0_7, fv0_8, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))));
        auto v0_12 = ((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) > ((int32_t)(((int32_t)(fv0_7))))) ? ((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) : ((int32_t)(((int32_t)(fv0_7)))));
        auto v0_13 = ((((int32_t)((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) + ((int32_t)(v0_6))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(((int32_t)(fv0_7)))))))) ? ((int32_t)((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) + ((int32_t)(v0_6))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(((int32_t)(fv0_7))))))));
        auto v0_14 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) > ((int32_t)(((int32_t)(fv0_8))))) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) : ((int32_t)(((int32_t)(fv0_8)))));
        x2 = (int64_t)(v0_14);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x12 = (int64_t)(local_1c);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(call_0_3)));
        x25 = (int64_t)(v0_6);
        x27 = (int64_t)(((int32_t)(fv0_8)));
        x28 = (int64_t)(v0_10);
        if ((((int32_t)(v0_13)) - ((int32_t)(v0_12))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)x8)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x27))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x27)))));
            if ((((int32_t)(v1_1)) - ((int32_t)x2)) >= 0) goto loc_155e53c;
        }
        loc_155e53c:
        sub_1551b30(arg0);
        if (((int32_t)x25) >= 1) {
            if (((local_0) & 1) != 0) {
                auto call_5_1 = sub_1523624(arg2);
                sub_15506a8(arg0, arg3, (((int32_t)(call_5_1)) + ((int32_t)(*(int32_t*)(arg1)))), *(int32_t*)((char*)(arg1) + 0x4), ((int32_t)x25), *(int32_t*)((char*)(arg1) + 0xc));
                goto loc_155e5d4;
            }
        }
        if (((int32_t)x28) >= 1) {
            x27 = 0;
            do {
                auto call_8_1 = sub_1523624(arg2);
                auto call_8_2 = sub_1523624(arg3);
                sub_15506a8(arg0, arg3, ((int32_t)((((int32_t)x27) + ((int32_t)((((int32_t)(call_8_1)) + ((int32_t)(*(int32_t*)(arg1))))))))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_8_2)), *(int32_t*)((char*)(arg1) + 0xc));
                x27 = (int64_t)((((int32_t)x27) + ((int32_t)x24)));
                x28 = (int64_t)((((int32_t)x28) - 1));
            } while (x28 != 0);
        }
        loc_155e5d4:
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_c));
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_8));
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_4));
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_1c));
        auto call_9_1 = sub_1523624(x24);
        auto v9_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) - ((int32_t)(call_9_1)));
        auto call_9_3 = sub_1523624(x24);
        return sub_15506a8(arg0, x24, ((int32_t)(v9_2)), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_9_3)), *(int32_t*)((char*)(arg1) + 0xc));
        // 0x155e3fc..0x155e654: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x155e654 (244 bytes, 61 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_1551c9c(arg0);
        auto call_0_2 = sub_1523624(arg2);
        auto call_0_3 = sub_152362c(arg2, (((float)((int32_t)(((int32_t)(call_0_2))))) * farg0));
        auto v0_4 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * farg0))))));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * farg0))));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(v0_4)) >= 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
            x23 = (int64_t)(((int32_t)((((float)((int32_t)x0)) * farg0))));
            x26 = 0;
            do {
                if (((int32_t)((((int32_t)x9) + ((int32_t)x23)))) >= 1) {
                    x27 = 0;
                    do {
                        auto call_4_1 = sub_15506a8(arg0, arg2, (((int32_t)(*(int32_t*)(arg1))) + ((int32_t)x26)), (((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))), ((int32_t)x22), ((int32_t)x23));
                        x0 = (int64_t)(call_4_1);
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                        x27 = (int64_t)((((int32_t)x27) + ((int32_t)x23)));
                    } while (((int32_t)(x27)) < ((int32_t)((((int32_t)(x9)) + ((int32_t)x23)))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                }
                x26 = (int64_t)((((int32_t)x26) + ((int32_t)x22)));
            } while (((int32_t)(x26)) < ((int32_t)((((int32_t)x8) + ((int32_t)x22)))));
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x24;
        *(int64_t*)((char*)(arg0) + 0x30) = x25;
        return x0;
        // 0x155e654..0x155e748: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x155e9d4 (788 bytes, 197 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e9d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x26 = 0, x27 = 0;
        int64_t local_30 = 0, local_38 = 0, local_a0 = 0, local_a8 = 0, local_c = 0;
        local_30 = (int64_t)(arg6);
        local_38 = (int64_t)(local_a8);
        sub_154fec4(arg0, arg2, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        auto call_0_2 = sub_1523624(arg2);
        auto call_0_3 = sub_1523624(arg2);
        auto call_0_4 = sub_1523624(arg4);
        auto v0_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(call_0_3))))) - ((int32_t)(call_0_4)));
        auto call_0_6 = sub_152362c(arg3);
        sub_15506a8(arg0, arg3, ((int32_t)((((int32_t)(call_0_2)) + ((int32_t)(*(int32_t*)(arg1)))))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(v0_5)), ((int32_t)(call_0_6)));
        auto call_0_8 = sub_1523624(arg4);
        auto v0_9 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) - ((int32_t)(call_0_8)));
        sub_154fec4(arg0, arg4, v0_9, *(int32_t*)((char*)(arg1) + 0x4));
        auto call_0_11 = sub_152362c(arg2);
        auto call_0_12 = sub_1523624(arg5);
        auto call_0_13 = sub_152362c(arg2);
        auto call_0_14 = sub_152362c(local_a0);
        auto v0_15 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - ((int32_t)(call_0_13))))) - ((int32_t)(call_0_14)));
        sub_15506a8(arg0, arg5, ((int32_t)(*(int32_t*)(arg1))), ((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))), ((int32_t)(((int32_t)(call_0_12)))), v0_15);
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(arg2);
        x27 = (int64_t)(local_a0);
        if (local_30 != 0) {
            auto call_1_1 = sub_1523624(arg5);
            local_c = (int64_t)(((int32_t)((((int32_t)(call_1_1)) + ((int32_t)(*(int32_t*)(arg1)))))));
            auto call_1_2 = sub_152362c(*(int32_t*)(arg1));
            auto call_1_3 = sub_1523624(arg5);
            auto call_1_4 = sub_1523624(x27);
            auto v1_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(call_1_3))))) - ((int32_t)(call_1_4)));
            auto call_1_6 = sub_152362c(*(int32_t*)(arg1));
            auto call_1_7 = sub_152362c(local_38);
            auto v1_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - ((int32_t)(call_1_6))))) - ((int32_t)(call_1_7)));
            sub_15506a8(arg0, local_30, local_c, ((int32_t)((((int32_t)(call_1_2)) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))), ((int32_t)(v1_5)), v1_8);
            x26 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        }
        auto call_2_1 = sub_1523624(x27);
        auto v2_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) - ((int32_t)(call_2_1)));
        auto call_2_3 = sub_152362c(arg4);
        auto call_2_4 = sub_1523624(x27);
        auto call_2_5 = sub_152362c(arg4);
        auto call_2_6 = sub_152362c(arg4);
        auto v2_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - ((int32_t)(call_2_5))))) - ((int32_t)(call_2_6)));
        sub_15506a8(arg0, x27, ((int32_t)(v2_2)), ((int32_t)((((int32_t)(call_2_3)) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))), ((int32_t)(((int32_t)(call_2_4)))), v2_7);
        auto call_2_9 = sub_152362c(x26);
        auto v2_10 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) - ((int32_t)(call_2_9)));
        sub_154fec4(arg0, x26, ((int32_t)(*(int32_t*)(arg1))), v2_10);
        auto call_2_12 = sub_1523624(x26);
        auto call_2_13 = sub_152362c(((int32_t)(call_2_4)));
        auto v2_14 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) - ((int32_t)(call_2_13)));
        auto call_2_15 = sub_1523624(x26);
        auto call_2_16 = sub_1523624(arg4);
        auto v2_17 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(call_2_15))))) - ((int32_t)(call_2_16)));
        auto call_2_18 = sub_152362c(((int32_t)(call_2_4)));
        sub_15506a8(arg0, ((int32_t)(call_2_4)), ((int32_t)((((int32_t)(call_2_12)) + ((int32_t)(*(int32_t*)(arg1)))))), ((int32_t)(v2_14)), ((int32_t)(v2_17)), ((int32_t)(call_2_18)));
        auto call_2_20 = sub_1523624(arg4);
        auto v2_21 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) - ((int32_t)(call_2_20)));
        auto call_2_22 = sub_152362c(arg4);
        auto v2_23 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) - ((int32_t)(call_2_22)));
        return sub_154fec4(arg0, arg4, ((int32_t)(v2_21)), v2_23);
        // 0x155e9d4..0x155ece8: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x239fa40) ---
    //   [0] 0x7f86fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7f8890  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7f9da4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7f9e60  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x1423bac  inherited, implemented by HotUIImage; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x8bd8dc  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [12] 0x8bd900  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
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
    //   [33] 0x8bda14  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x8bda60  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [38] 0x8bda48  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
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
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [92] 0x8bc26c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [93] 0x7f8d0c  own implementation (rendered above); introduced by HotUIWidget
    //   [94] 0x8bda40  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [95] 0x7f8bc0  own implementation (rendered above); introduced by HotUIWidget
    //   [96] 0x7f8a24  own implementation (rendered above); introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0x69d37c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [99] 0x7f8ec4  own implementation (rendered above); introduced by HotUIWidget
    //   [100] 0x7f9654  own implementation (rendered above); introduced by HotUIWidget
    //   [101] 0x7f99fc  own implementation (rendered above); introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
};
