package com.google.android.datatransport.cct.internal;
// SourceFile: QosTier.java from classes.dex
public final enum QosTier extends java.lang.Enum {
    private static final com.google.android.datatransport.cct.internal.QosTier[] $VALUES;
    public static final enum com.google.android.datatransport.cct.internal.QosTier DEFAULT;
    public static final enum com.google.android.datatransport.cct.internal.QosTier FAST_IF_RADIO_AWAKE;
    public static final enum com.google.android.datatransport.cct.internal.QosTier NEVER;
    public static final enum com.google.android.datatransport.cct.internal.QosTier UNMETERED_ONLY;
    public static final enum com.google.android.datatransport.cct.internal.QosTier UNMETERED_OR_DAILY;
    public static final enum com.google.android.datatransport.cct.internal.QosTier UNRECOGNIZED;
    private static final android.util.SparseArray valueMap;
    private final int value;

    static <clinit>():void {
        // registers=14, insnsUnits=104, instructions=50, tries=0
        // const-string: "DEFAULT"
        // const-string: "UNMETERED_ONLY"
        // const-string: "UNMETERED_OR_DAILY"
        // const-string: "FAST_IF_RADIO_AWAKE"
        // const-string: "NEVER"
        // const-string: "UNRECOGNIZED"
        // type-ref: com.google.android.datatransport.cct.internal.QosTier
        // type-ref: com.google.android.datatransport.cct.internal.QosTier
        // type-ref: com.google.android.datatransport.cct.internal.QosTier
        // type-ref: com.google.android.datatransport.cct.internal.QosTier
        // type-ref: com.google.android.datatransport.cct.internal.QosTier
        // type-ref: com.google.android.datatransport.cct.internal.QosTier
        // type-ref: com.google.android.datatransport.cct.internal.QosTier[]
        // type-ref: android.util.SparseArray
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->DEFAULT:com.google.android.datatransport.cct.internal.QosTier
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->UNMETERED_ONLY:com.google.android.datatransport.cct.internal.QosTier
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->UNMETERED_OR_DAILY:com.google.android.datatransport.cct.internal.QosTier
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->FAST_IF_RADIO_AWAKE:com.google.android.datatransport.cct.internal.QosTier
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->NEVER:com.google.android.datatransport.cct.internal.QosTier
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->UNRECOGNIZED:com.google.android.datatransport.cct.internal.QosTier
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->$VALUES:com.google.android.datatransport.cct.internal.QosTier[]
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->valueMap:android.util.SparseArray
        // invoke: com.google.android.datatransport.cct.internal.QosTier.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.QosTier.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.QosTier.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.QosTier.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.QosTier.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.QosTier.<init>(java.lang.String, int, int):void
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->value:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static forNumber(int):com.google.android.datatransport.cct.internal.QosTier {
        // registers=2, insnsUnits=31, instructions=21, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->NEVER:com.google.android.datatransport.cct.internal.QosTier
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->FAST_IF_RADIO_AWAKE:com.google.android.datatransport.cct.internal.QosTier
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->UNMETERED_OR_DAILY:com.google.android.datatransport.cct.internal.QosTier
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->UNMETERED_ONLY:com.google.android.datatransport.cct.internal.QosTier
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->DEFAULT:com.google.android.datatransport.cct.internal.QosTier
    }
    public static valueOf(java.lang.String):com.google.android.datatransport.cct.internal.QosTier {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.QosTier
        // type-ref: com.google.android.datatransport.cct.internal.QosTier
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.android.datatransport.cct.internal.QosTier[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.QosTier[]
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->$VALUES:com.google.android.datatransport.cct.internal.QosTier[]
        // invoke: com.google.android.datatransport.cct.internal.QosTier[].clone():java.lang.Object
    }
    public final getNumber():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->value:int
    }
}
