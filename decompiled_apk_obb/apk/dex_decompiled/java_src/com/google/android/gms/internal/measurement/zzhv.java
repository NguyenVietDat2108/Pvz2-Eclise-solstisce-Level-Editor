package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzhv implements com.google.android.gms.internal.measurement.zzhe {
    private static final java.util.Map zza;
    private final android.content.SharedPreferences zzb;
    private final android.content.SharedPreferences$OnSharedPreferenceChangeListener zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.internal.measurement.zzhv->zza:java.util.Map
        // invoke: androidx.collection.ArrayMap.<init>():void
    }
    static zza(android.content.Context, java.lang.String):com.google.android.gms.internal.measurement.zzhv {
        // registers=3, insnsUnits=36, instructions=23, tries=3
        // type-ref: com.google.android.gms.internal.measurement.zzhv
        // type-ref: com.google.android.gms.internal.measurement.zzhv
        // field-ref: com.google.android.gms.internal.measurement.zzhv->zza:java.util.Map
        // invoke: com.google.android.gms.internal.measurement.zzgw.zza():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    static zzc():void {
        // registers=4, insnsUnits=39, instructions=23, tries=2
        // type-ref: com.google.android.gms.internal.measurement.zzhv
        // type-ref: com.google.android.gms.internal.measurement.zzhv
        // field-ref: com.google.android.gms.internal.measurement.zzhv->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzhv->zzb:android.content.SharedPreferences
        // field-ref: com.google.android.gms.internal.measurement.zzhv->zzc:android.content.SharedPreferences$OnSharedPreferenceChangeListener
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Map.clear():void
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final zzb(java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
