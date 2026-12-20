package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zacx {
    public static final com.google.android.gms.common.api.Status zaa;
    final java.util.Set zab;
    private final com.google.android.gms.common.api.internal.zacw zac;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "The connection to Google Play services was lost"
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zacx->zaa:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
    }
    public <init>():void {
        // registers=2, insnsUnits=26, instructions=12, tries=0
        // type-ref: java.util.WeakHashMap
        // type-ref: com.google.android.gms.common.api.internal.zacw
        // field-ref: com.google.android.gms.common.api.internal.zacx->zab:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zacx->zac:com.google.android.gms.common.api.internal.zacw
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.Collections.newSetFromMap(java.util.Map):java.util.Set
        // invoke: java.util.Collections.synchronizedSet(java.util.Set):java.util.Set
        // invoke: com.google.android.gms.common.api.internal.zacw.<init>(com.google.android.gms.common.api.internal.zacx):void
    }
    final zaa(com.google.android.gms.common.api.internal.BasePendingResult):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zacx->zab:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zacx->zac:com.google.android.gms.common.api.internal.zacw
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zan(com.google.android.gms.common.api.internal.zacw):void
    }
    public final zab():void {
        // registers=6, insnsUnits=35, instructions=19, tries=0
        // type-ref: com.google.android.gms.common.api.internal.BasePendingResult[]
        // type-ref: com.google.android.gms.common.api.internal.BasePendingResult[]
        // field-ref: com.google.android.gms.common.api.internal.zacx->zab:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zacx->zab:java.util.Set
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zan(com.google.android.gms.common.api.internal.zacw):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zaj():boolean
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
}
