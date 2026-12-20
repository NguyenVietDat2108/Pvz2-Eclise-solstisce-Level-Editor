// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HolidayEventProperties | VTable: 0x24c4910 (7 virtual slots) | type_info 0x24c4950
// C++ name: HolidayEventProperties
// Inheritance (RTTI primary bases): HolidayEventProperties -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HolidayEventProperties : public ObjectTypeDescriptor {
public:
    // Member Fields (82 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8
    uint8_t u8_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_f0; // +0xf0
    int64_t ptr_100; // +0x100
    uint8_t u8_108; // +0x108
    int64_t ptr_118; // +0x118
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    uint8_t u8_138; // +0x138
    int64_t ptr_148; // +0x148
    uint8_t u8_150; // +0x150
    int64_t ptr_160; // +0x160
    uint8_t u8_168; // +0x168
    int64_t ptr_178; // +0x178
    uint8_t u8_180; // +0x180
    int64_t ptr_190; // +0x190
    uint8_t u8_198; // +0x198
    int64_t ptr_1a8; // +0x1a8
    uint8_t u8_1b0; // +0x1b0
    int64_t ptr_1c0; // +0x1c0
    uint8_t u8_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    uint8_t u8_1e0; // +0x1e0
    int64_t ptr_1f0; // +0x1f0
    uint8_t u8_1f8; // +0x1f8
    int64_t ptr_208; // +0x208
    uint8_t u8_210; // +0x210
    int64_t ptr_220; // +0x220
    uint8_t u8_228; // +0x228
    int64_t ptr_238; // +0x238
    uint8_t u8_240; // +0x240
    int64_t ptr_250; // +0x250
    uint8_t u8_258; // +0x258
    int64_t ptr_268; // +0x268
    uint8_t u8_270; // +0x270
    int64_t ptr_280; // +0x280
    uint8_t u8_288; // +0x288
    int64_t ptr_298; // +0x298
    uint8_t u8_2a0; // +0x2a0
    int64_t ptr_2b0; // +0x2b0
    uint8_t u8_2b8; // +0x2b8
    int64_t ptr_2c8; // +0x2c8
    uint8_t u8_2d0; // +0x2d0
    int64_t ptr_2e0; // +0x2e0
    uint8_t u8_2e8; // +0x2e8
    int64_t ptr_2f8; // +0x2f8
    uint8_t u8_300; // +0x300
    int64_t ptr_310; // +0x310
    uint8_t u8_318; // +0x318
    int64_t ptr_328; // +0x328
    uint8_t u8_330; // +0x330
    int64_t ptr_340; // +0x340
    uint8_t u8_348; // +0x348
    int64_t ptr_358; // +0x358
    uint8_t u8_360; // +0x360
    int64_t ptr_370; // +0x370
    uint8_t u8_378; // +0x378
    int64_t ptr_388; // +0x388
    uint8_t u8_390; // +0x390
    int64_t ptr_3a0; // +0x3a0
    uint8_t u8_3a8; // +0x3a8
    int64_t ptr_3b8; // +0x3b8
    uint8_t u8_3c0; // +0x3c0
    int64_t ptr_3d0; // +0x3d0
    uint8_t u8_3d8; // +0x3d8
    int64_t ptr_3e8; // +0x3e8
    uint8_t u8_3f0; // +0x3f0
    int64_t ptr_400; // +0x400

    // vtable[0] @ 0x132e470 (104 bytes, 26 instructions)
    // strings: ["HolidayEventProperties"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25913e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25913e8) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("HolidayEventProperties", call_1_2, g_data_0x132e4d8);
            sub_132e518();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25913e8));
        }
        return x0;
        // 0x132e470..0x132e4d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x132e8dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x132e8dc..0x132e8e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1331000 (1136 bytes, 284 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HolidayEventProperties;
        RtWeakPtr_Reset_0x14d9154((this + 1032));
        if (((this->u8_3f0) & 1) == 0) {
            if (((this->u8_3d8) & 1) != 0) goto loc_1331168;
            loc_133103c: // loop header
            if (((this->u8_3c0) & 1) != 0) goto loc_1331178;
            loc_1331044: // loop header
            if (((this->u8_3a8) & 1) != 0) goto loc_1331188;
            loc_133104c: // loop header
            if (((this->u8_390) & 1) != 0) goto loc_1331198;
            loc_1331054: // loop header
            if (((this->u8_378) & 1) != 0) goto loc_13311a8;
            loc_133105c: // loop header
            if (((this->u8_360) & 1) != 0) goto loc_13311b8;
            loc_1331064: // loop header
            if (((this->u8_348) & 1) != 0) goto loc_13311c8;
            loc_133106c: // loop header
            if (((this->u8_330) & 1) != 0) goto loc_13311d8;
            loc_1331074: // loop header
            if (((this->u8_318) & 1) != 0) goto loc_13311e8;
            loc_133107c: // loop header
            if (((this->u8_300) & 1) != 0) goto loc_13311f8;
            loc_1331084: // loop header
            if (((this->u8_2e8) & 1) != 0) goto loc_1331208;
            loc_133108c: // loop header
            if (((this->u8_2d0) & 1) != 0) goto loc_1331218;
            loc_1331094: // loop header
            if (((this->u8_2b8) & 1) != 0) goto loc_1331228;
            loc_133109c: // loop header
            if (((this->u8_2a0) & 1) != 0) goto loc_1331238;
            loc_13310a4: // loop header
            if (((this->u8_288) & 1) != 0) goto loc_1331248;
            loc_13310ac: // loop header
            if (((this->u8_270) & 1) != 0) goto loc_1331258;
            loc_13310b4: // loop header
            if (((this->u8_258) & 1) != 0) goto loc_1331268;
            loc_13310bc: // loop header
            if (((this->u8_240) & 1) != 0) goto loc_1331278;
            loc_13310c4: // loop header
            if (((this->u8_228) & 1) != 0) goto loc_1331288;
            loc_13310cc: // loop header
            if (((this->u8_210) & 1) != 0) goto loc_1331298;
            loc_13310d4: // loop header
            if (((this->u8_1f8) & 1) != 0) goto loc_13312a8;
            loc_13310dc: // loop header
            if (((this->u8_1e0) & 1) != 0) goto loc_13312b8;
            loc_13310e4: // loop header
            if (((this->u8_1c8) & 1) != 0) goto loc_13312c8;
            loc_13310ec: // loop header
            if (((this->u8_1b0) & 1) != 0) goto loc_13312d8;
            loc_13310f4: // loop header
            if (((this->u8_198) & 1) != 0) goto loc_13312e8;
            loc_13310fc: // loop header
            if (((this->u8_180) & 1) != 0) goto loc_13312f8;
            loc_1331104: // loop header
            if (((this->u8_168) & 1) != 0) goto loc_1331308;
            loc_133110c: // loop header
            if (((this->u8_150) & 1) != 0) goto loc_1331318;
            loc_1331114: // loop header
            if (((this->u8_138) & 1) != 0) goto loc_1331328;
            loc_133111c: // loop header
            if (((this->u8_120) & 1) != 0) goto loc_1331338;
            loc_1331124: // loop header
            if (((this->u8_108) & 1) != 0) goto loc_1331348;
            loc_133112c: // loop header
            if (((this->u8_f0) & 1) != 0) goto loc_1331358;
            loc_1331134: // loop header
            if (((this->u8_d8) & 1) != 0) goto loc_1331368;
            loc_133113c: // loop header
            if (((this->u8_c0) & 1) != 0) goto loc_1331378;
            loc_1331144: // loop header
            if (((this->u8_a8) & 1) != 0) goto loc_1331388;
            loc_133114c: // loop header
            x21 = (int64_t)(this->ptr_80);
            if (x21 != 0) goto loc_1331398;
            goto loc_13313cc;
        }
        operator_delete@plt(this->ptr_400);
        if (((this->u8_3d8) & 1) == 0) goto loc_133103c;
        loc_1331168:
        operator_delete@plt(this->ptr_3e8);
        if (((this->u8_3c0) & 1) == 0) goto loc_1331044;
        loc_1331178:
        operator_delete@plt(this->ptr_3d0);
        if (((this->u8_3a8) & 1) == 0) goto loc_133104c;
        loc_1331188:
        operator_delete@plt(this->ptr_3b8);
        if (((this->u8_390) & 1) == 0) goto loc_1331054;
        loc_1331198:
        operator_delete@plt(this->ptr_3a0);
        if (((this->u8_378) & 1) == 0) goto loc_133105c;
        loc_13311a8:
        operator_delete@plt(this->ptr_388);
        if (((this->u8_360) & 1) == 0) goto loc_1331064;
        loc_13311b8:
        operator_delete@plt(this->ptr_370);
        if (((this->u8_348) & 1) == 0) goto loc_133106c;
        loc_13311c8:
        operator_delete@plt(this->ptr_358);
        if (((this->u8_330) & 1) == 0) goto loc_1331074;
        loc_13311d8:
        operator_delete@plt(this->ptr_340);
        if (((this->u8_318) & 1) == 0) goto loc_133107c;
        loc_13311e8:
        operator_delete@plt(this->ptr_328);
        if (((this->u8_300) & 1) == 0) goto loc_1331084;
        loc_13311f8:
        operator_delete@plt(this->ptr_310);
        if (((this->u8_2e8) & 1) == 0) goto loc_133108c;
        loc_1331208:
        operator_delete@plt(this->ptr_2f8);
        if (((this->u8_2d0) & 1) == 0) goto loc_1331094;
        loc_1331218:
        operator_delete@plt(this->ptr_2e0);
        if (((this->u8_2b8) & 1) == 0) goto loc_133109c;
        loc_1331228:
        operator_delete@plt(this->ptr_2c8);
        if (((this->u8_2a0) & 1) == 0) goto loc_13310a4;
        loc_1331238:
        operator_delete@plt(this->ptr_2b0);
        if (((this->u8_288) & 1) == 0) goto loc_13310ac;
        loc_1331248:
        operator_delete@plt(this->ptr_298);
        if (((this->u8_270) & 1) == 0) goto loc_13310b4;
        loc_1331258:
        operator_delete@plt(this->ptr_280);
        if (((this->u8_258) & 1) == 0) goto loc_13310bc;
        loc_1331268:
        operator_delete@plt(this->ptr_268);
        if (((this->u8_240) & 1) == 0) goto loc_13310c4;
        loc_1331278:
        operator_delete@plt(this->ptr_250);
        if (((this->u8_228) & 1) == 0) goto loc_13310cc;
        loc_1331288:
        operator_delete@plt(this->ptr_238);
        if (((this->u8_210) & 1) == 0) goto loc_13310d4;
        loc_1331298:
        operator_delete@plt(this->ptr_220);
        if (((this->u8_1f8) & 1) == 0) goto loc_13310dc;
        loc_13312a8:
        operator_delete@plt(this->ptr_208);
        if (((this->u8_1e0) & 1) == 0) goto loc_13310e4;
        loc_13312b8:
        operator_delete@plt(this->ptr_1f0);
        if (((this->u8_1c8) & 1) == 0) goto loc_13310ec;
        loc_13312c8:
        operator_delete@plt(this->ptr_1d8);
        if (((this->u8_1b0) & 1) == 0) goto loc_13310f4;
        loc_13312d8:
        operator_delete@plt(this->ptr_1c0);
        if (((this->u8_198) & 1) == 0) goto loc_13310fc;
        loc_13312e8:
        operator_delete@plt(this->ptr_1a8);
        if (((this->u8_180) & 1) == 0) goto loc_1331104;
        loc_13312f8:
        operator_delete@plt(this->ptr_190);
        if (((this->u8_168) & 1) == 0) goto loc_133110c;
        loc_1331308:
        operator_delete@plt(this->ptr_178);
        if (((this->u8_150) & 1) == 0) goto loc_1331114;
        loc_1331318:
        operator_delete@plt(this->ptr_160);
        if (((this->u8_138) & 1) == 0) goto loc_133111c;
        loc_1331328:
        operator_delete@plt(this->ptr_148);
        if (((this->u8_120) & 1) == 0) goto loc_1331124;
        loc_1331338:
        operator_delete@plt(this->ptr_130);
        if (((this->u8_108) & 1) == 0) goto loc_133112c;
        loc_1331348:
        operator_delete@plt(this->ptr_118);
        if (((this->u8_f0) & 1) == 0) goto loc_1331134;
        loc_1331358:
        operator_delete@plt(this->ptr_100);
        if (((this->u8_d8) & 1) == 0) goto loc_133113c;
        loc_1331368:
        operator_delete@plt(this->ptr_e8);
        if (((this->u8_c0) & 1) == 0) goto loc_1331144;
        loc_1331378:
        operator_delete@plt(this->ptr_d0);
        if (((this->u8_a8) & 1) == 0) goto loc_133114c;
        loc_1331388:
        operator_delete@plt(this->ptr_b8);
        x21 = (int64_t)(this->ptr_80);
        if (x21 != 0) {
            loc_1331398:
            x20 = (int64_t)(this->ptr_88);
            if (x20 != x21) {
                do {
                    sub_dde27c((x20 - 328));
                    x20 = (int64_t)((x20 - 328));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_80);
                goto loc_13313c4;
            }
            x0 = (int64_t)(x21);
            loc_13313c4:
            this->ptr_88 = x21;
            operator_delete@plt(x0);
        }
        loc_13313cc:
        RtWeakPtr_Reset_0x14d9154((this + 120));
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x20 = (int64_t)(this->ptr_38);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_40);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_38);
                goto loc_1331424;
            }
            x0 = (int64_t)(x20);
            loc_1331424:
            this->ptr_40 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1331000..0x1331470: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 95 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1331470 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HolidayEventProperties_vfunc_2_0x1331000(this);
        return operator_delete@plt(this);
        // 0x1331470..0x1331494: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdde27c (340 bytes, 85 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dde27c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x130))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) != 0) goto loc_dde310;
            loc_dde29c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) goto loc_dde320;
            loc_dde2a4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) != 0) goto loc_dde330;
            loc_dde2ac: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) != 0) goto loc_dde340;
            loc_dde2b4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) goto loc_dde350;
            loc_dde2bc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x98))) & 1) != 0) goto loc_dde360;
            loc_dde2c4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) goto loc_dde370;
            loc_dde2cc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) != 0) goto loc_dde380;
            loc_dde2d4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) != 0) goto loc_dde390;
            loc_dde2dc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_dde3a0;
            loc_dde2e4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_dde3b0;
            loc_dde2ec: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_dde3c0;
            loc_dde2f4: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x140));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) goto loc_dde29c;
        loc_dde310:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x128));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) == 0) goto loc_dde2a4;
        loc_dde320:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x110));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) == 0) goto loc_dde2ac;
        loc_dde330:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf8));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) == 0) goto loc_dde2b4;
        loc_dde340:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) == 0) goto loc_dde2bc;
        loc_dde350:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x98))) & 1) == 0) goto loc_dde2c4;
        loc_dde360:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa8));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) goto loc_dde2cc;
        loc_dde370:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) goto loc_dde2d4;
        loc_dde380:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) goto loc_dde2dc;
        loc_dde390:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_dde2e4;
        loc_dde3a0:
        auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_24_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_dde2ec;
        loc_dde3b0:
        auto call_25_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_25_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_dde2f4;
        loc_dde3c0:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0xdde27c..0xdde3d0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x132e518 (964 bytes, 241 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132e518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x68637465727473;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x656c6974;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        std::string sso_20 = "stretchtile";
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x19 = (int64_t)(call_11_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_12_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_12_1);
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_12_1) + 0x1f) = *(int64_t*)((char*)("PinataStyleChooser::EventBackgroundDraw") + 0x1f);
                *(__int128*)(call_12_1) = *(__int128*)("PinataStyleChooser::EventBackgroundDraw");
                *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("PinataStyleChooser::EventBackgroundDraw") + 0x10);
                *(uint8_t*)((char*)(call_12_1) + 0x27) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_132e748;
            }
            x0 = (int64_t)(x19);
            loc_132e748:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        if (call_23_1 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_20 = "HolidayEventBannerData";
                x0->vfunc_5(&sso_20, g_data_0x132e8e4, 328, 0);
            }
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_20 = "HolidayEventProperties";
                auto vcall_29_1 = x0->vfunc_5(&sso_20, g_data_0x132f230, 1040, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0x132e518..0x132e8dc: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 55 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24c4910) ---
    //   [0] 0x132e470  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x132e8dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1331000  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1331470  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
