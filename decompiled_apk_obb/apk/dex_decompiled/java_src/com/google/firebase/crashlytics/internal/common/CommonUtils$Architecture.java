package com.google.firebase.crashlytics.internal.common;
// SourceFile: CommonUtils.java from classes2.dex
final enum CommonUtils$Architecture extends java.lang.Enum {
    private static final com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture[] $VALUES;
    public static final enum com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture ARM64;
    public static final enum com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture ARMV6;
    public static final enum com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture ARMV7;
    public static final enum com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture ARMV7S;
    public static final enum com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture ARM_UNKNOWN;
    public static final enum com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture PPC;
    public static final enum com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture PPC64;
    public static final enum com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture UNKNOWN;
    public static final enum com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture X86_32;
    public static final enum com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture X86_64;
    private static final java.util.Map matcher;

    static <clinit>():void {
        // registers=16, insnsUnits=162, instructions=80, tries=0
        // const-string: "X86_32"
        // const-string: "X86_64"
        // const-string: "ARM_UNKNOWN"
        // const-string: "PPC"
        // const-string: "PPC64"
        // const-string: "ARMV6"
        // const-string: "ARMV7"
        // const-string: "UNKNOWN"
        // const-string: "ARMV7S"
        // const-string: "ARM64"
        // const-string: "armeabi-v7a"
        // const-string: "armeabi"
        // const-string: "arm64-v8a"
        // const-string: "x86"
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture[]
        // type-ref: java.util.HashMap
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->X86_32:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->X86_64:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->ARM_UNKNOWN:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->PPC:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->PPC64:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->ARMV6:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->ARMV7:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->UNKNOWN:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->ARMV7S:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->ARM64:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->$VALUES:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture[]
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->matcher:java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture.<init>(java.lang.String, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture.<init>(java.lang.String, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture.<init>(java.lang.String, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture.<init>(java.lang.String, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture.<init>(java.lang.String, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture.<init>(java.lang.String, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture.<init>(java.lang.String, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture.<init>(java.lang.String, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture.<init>(java.lang.String, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture.<init>(java.lang.String, int):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    static getValue():com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture {
        // registers=2, insnsUnits=39, instructions=20, tries=0
        // const-string: "Architecture#getValue()::Build.CPU_ABI returned null or empty"
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // field-ref: android.os.Build->CPU_ABI:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->UNKNOWN:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->matcher:java.util.Map
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->UNKNOWN:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public static valueOf(java.lang.String):com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture[]
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture->$VALUES:com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture[]
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture[].clone():java.lang.Object
    }
}
