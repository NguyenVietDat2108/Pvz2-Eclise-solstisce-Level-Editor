package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class zzg {
    public final com.google.android.gms.internal.measurement.zzg zza;
    final com.google.android.gms.internal.measurement.zzax zzb;
    final java.util.Map zzc;
    final java.util.Map zzd;

    public <init>(com.google.android.gms.internal.measurement.zzg, com.google.android.gms.internal.measurement.zzax):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzd:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzg->zza:com.google.android.gms.internal.measurement.zzg
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzb:com.google.android.gms.internal.measurement.zzax
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public final zza():com.google.android.gms.internal.measurement.zzg {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzg
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzb:com.google.android.gms.internal.measurement.zzax
        // invoke: com.google.android.gms.internal.measurement.zzg.<init>(com.google.android.gms.internal.measurement.zzg, com.google.android.gms.internal.measurement.zzax):void
    }
    public final zzb(com.google.android.gms.internal.measurement.zzap):com.google.android.gms.internal.measurement.zzap {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzb:com.google.android.gms.internal.measurement.zzax
        // invoke: com.google.android.gms.internal.measurement.zzax.zza(com.google.android.gms.internal.measurement.zzg, com.google.android.gms.internal.measurement.zzap):com.google.android.gms.internal.measurement.zzap
    }
    public final zzc(com.google.android.gms.internal.measurement.zzae):com.google.android.gms.internal.measurement.zzap {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.measurement.zzag
        // field-ref: com.google.android.gms.internal.measurement.zzap->zzf:com.google.android.gms.internal.measurement.zzap
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzb:com.google.android.gms.internal.measurement.zzax
        // invoke: com.google.android.gms.internal.measurement.zzae.zzk():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.measurement.zzae.zze(int):com.google.android.gms.internal.measurement.zzap
        // invoke: com.google.android.gms.internal.measurement.zzax.zza(com.google.android.gms.internal.measurement.zzg, com.google.android.gms.internal.measurement.zzap):com.google.android.gms.internal.measurement.zzap
    }
    public final zzd(java.lang.String):com.google.android.gms.internal.measurement.zzap {
        // registers=5, insnsUnits=44, instructions=24, tries=0
        // const-string: "%s is not defined"
        // type-ref: com.google.android.gms.internal.measurement.zzap
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzg->zza:com.google.android.gms.internal.measurement.zzg
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzg.zzd(java.lang.String):com.google.android.gms.internal.measurement.zzap
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zze(java.lang.String, com.google.android.gms.internal.measurement.zzap):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzd:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzc:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzf(java.lang.String, com.google.android.gms.internal.measurement.zzap):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzd:java.util.Map
        // invoke: com.google.android.gms.internal.measurement.zzg.zze(java.lang.String, com.google.android.gms.internal.measurement.zzap):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzg(java.lang.String, com.google.android.gms.internal.measurement.zzap):void {
        // registers=4, insnsUnits=48, instructions=25, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzg->zza:com.google.android.gms.internal.measurement.zzg
        // field-ref: com.google.android.gms.internal.measurement.zzg->zza:com.google.android.gms.internal.measurement.zzg
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzd:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzc:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzg.zzh(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.measurement.zzg.zzg(java.lang.String, com.google.android.gms.internal.measurement.zzap):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzh(java.lang.String):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzg->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzg->zza:com.google.android.gms.internal.measurement.zzg
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzg.zzh(java.lang.String):boolean
    }
}
