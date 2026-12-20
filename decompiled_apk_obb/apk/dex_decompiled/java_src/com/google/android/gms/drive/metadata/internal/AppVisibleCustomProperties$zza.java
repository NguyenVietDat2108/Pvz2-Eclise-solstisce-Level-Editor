package com.google.android.gms.drive.metadata.internal;
// from classes.dex
public final class AppVisibleCustomProperties$zza {
    private final java.util.Map zzjd;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza->zzjd:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public final zza(com.google.android.gms.drive.metadata.CustomPropertyKey, java.lang.String):com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // const-string: "key"
        // type-ref: com.google.android.gms.drive.metadata.internal.zzc
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza->zzjd:java.util.Map
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.internal.zzc.<init>(com.google.android.gms.drive.metadata.CustomPropertyKey, java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zza(com.google.android.gms.drive.metadata.internal.zzc):com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "property"
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza->zzjd:java.util.Map
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->zzje:com.google.android.gms.drive.metadata.CustomPropertyKey
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzbb():com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza->zzjd:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties.<init>(java.util.Collection):void
    }
}
