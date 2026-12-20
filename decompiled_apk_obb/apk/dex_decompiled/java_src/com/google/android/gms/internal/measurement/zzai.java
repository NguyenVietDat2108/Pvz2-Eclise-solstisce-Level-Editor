package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public abstract class zzai implements com.google.android.gms.internal.measurement.zzap, com.google.android.gms.internal.measurement.zzal {
    protected final java.lang.String zzd;
    protected final java.util.Map zze;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzai->zze:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzai->zzd:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=24, instructions=15, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzai
        // type-ref: com.google.android.gms.internal.measurement.zzai
        // field-ref: com.google.android.gms.internal.measurement.zzai->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzai->zzd:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzai->zzd:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public abstract zza(com.google.android.gms.internal.measurement.zzg, java.util.List):com.google.android.gms.internal.measurement.zzap {
    }
    public final zzbK(java.lang.String, com.google.android.gms.internal.measurement.zzg, java.util.List):com.google.android.gms.internal.measurement.zzap {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // const-string: "toString"
        // type-ref: com.google.android.gms.internal.measurement.zzat
        // type-ref: com.google.android.gms.internal.measurement.zzat
        // field-ref: com.google.android.gms.internal.measurement.zzai->zzd:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzat.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzat.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzaj.zza(com.google.android.gms.internal.measurement.zzal, com.google.android.gms.internal.measurement.zzap, com.google.android.gms.internal.measurement.zzg, java.util.List):com.google.android.gms.internal.measurement.zzap
    }
    public final zzc():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzai->zzd:java.lang.String
    }
    public zzd():com.google.android.gms.internal.measurement.zzap {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final zzf(java.lang.String):com.google.android.gms.internal.measurement.zzap {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // field-ref: com.google.android.gms.internal.measurement.zzai->zze:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzai->zze:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzai->zzf:com.google.android.gms.internal.measurement.zzap
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final zzg():java.lang.Boolean {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public final zzh():java.lang.Double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public final zzi():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzai->zzd:java.lang.String
    }
    public final zzl():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzai->zze:java.util.Map
        // invoke: com.google.android.gms.internal.measurement.zzaj.zzb(java.util.Map):java.util.Iterator
    }
    public final zzr(java.lang.String, com.google.android.gms.internal.measurement.zzap):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzai->zze:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzai->zze:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzt(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzai->zze:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
}
