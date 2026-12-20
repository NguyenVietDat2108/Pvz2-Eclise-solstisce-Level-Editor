package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzht implements com.google.android.gms.internal.ads.zzhe, com.google.android.gms.internal.ads.zzhd {
    private final com.google.android.gms.internal.ads.zzhe[] zza;
    private final java.util.IdentityHashMap zzb;
    private final java.util.ArrayList zzc;
    private com.google.android.gms.internal.ads.zzhd zzd;
    private com.google.android.gms.internal.ads.zzs zze;
    private com.google.android.gms.internal.ads.zzhe[] zzf;
    private com.google.android.gms.internal.ads.zziw zzg;
    private final com.google.android.gms.internal.ads.zzgs zzh;

    public <init>(com.google.android.gms.internal.ads.zzgs, long[], com.google.android.gms.internal.ads.zzhe[], byte[]):void {
        // registers=9, insnsUnits=61, instructions=30, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zziw[]
        // type-ref: com.google.android.gms.internal.ads.zzgr
        // type-ref: java.util.IdentityHashMap
        // type-ref: com.google.android.gms.internal.ads.zzhe[]
        // type-ref: com.google.android.gms.internal.ads.zzhr
        // field-ref: com.google.android.gms.internal.ads.zzht->zzh:com.google.android.gms.internal.ads.zzgs
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzht->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzht->zzg:com.google.android.gms.internal.ads.zziw
        // field-ref: com.google.android.gms.internal.ads.zzht->zzb:java.util.IdentityHashMap
        // field-ref: com.google.android.gms.internal.ads.zzht->zzf:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzgr.<init>(com.google.android.gms.internal.ads.zziw[]):void
        // invoke: java.util.IdentityHashMap.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzhr.<init>(com.google.android.gms.internal.ads.zzhe, long):void
    }
    public final zza(int):com.google.android.gms.internal.ads.zzhe {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzhr
        // type-ref: com.google.android.gms.internal.ads.zzhr
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // invoke: com.google.android.gms.internal.ads.zzhr.zza(com.google.android.gms.internal.ads.zzhr):com.google.android.gms.internal.ads.zzhe
    }
    public final zzb(com.google.android.gms.internal.ads.zzhd, long):void {
        // registers=7, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzht->zzd:com.google.android.gms.internal.ads.zzhd
        // field-ref: com.google.android.gms.internal.ads.zzht->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: com.google.android.gms.internal.ads.zzhe.zzb(com.google.android.gms.internal.ads.zzhd, long):void
    }
    public final zzc():void {
        // registers=5, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // invoke: com.google.android.gms.internal.ads.zzhe.zzc():void
    }
    public final zzd():com.google.android.gms.internal.ads.zzs {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzht->zze:com.google.android.gms.internal.ads.zzs
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public final zze(long, boolean):void {
        // registers=8, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzht->zzf:com.google.android.gms.internal.ads.zzhe[]
        // invoke: com.google.android.gms.internal.ads.zzhe.zze(long, boolean):void
    }
    public final zzf(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzht->zzg:com.google.android.gms.internal.ads.zziw
        // invoke: com.google.android.gms.internal.ads.zziw.zzf(long):void
    }
    public final zzg():long {
        // registers=18, insnsUnits=97, instructions=54, tries=0
        // const-string: "Unexpected child seekToUs result."
        // const-string: "Conflicting discontinuities."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.ads.zzht->zzf:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzht->zzf:com.google.android.gms.internal.ads.zzhe[]
        // invoke: com.google.android.gms.internal.ads.zzhe.zzg():long
        // invoke: com.google.android.gms.internal.ads.zzhe.zzi(long):long
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzhe.zzi(long):long
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzh():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzht->zzg:com.google.android.gms.internal.ads.zziw
        // invoke: com.google.android.gms.internal.ads.zziw.zzh():long
    }
    public final zzi(long):long {
        // registers=7, insnsUnits=37, instructions=21, tries=0
        // const-string: "Unexpected child seekToUs result."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.ads.zzht->zzf:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzht->zzf:com.google.android.gms.internal.ads.zzhe[]
        // invoke: com.google.android.gms.internal.ads.zzhe.zzi(long):long
        // invoke: com.google.android.gms.internal.ads.zzhe.zzi(long):long
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzj(long, com.google.android.gms.internal.ads.zzahz):long {
        // registers=7, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzht->zzf:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // invoke: com.google.android.gms.internal.ads.zzhe.zzj(long, com.google.android.gms.internal.ads.zzahz):long
    }
    public final zzk():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzht->zzg:com.google.android.gms.internal.ads.zziw
        // invoke: com.google.android.gms.internal.ads.zziw.zzk():long
    }
    public final zzl(long):boolean {
        // registers=7, insnsUnits=40, instructions=22, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzhe
        // field-ref: com.google.android.gms.internal.ads.zzht->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzht->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzht->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzht->zzg:com.google.android.gms.internal.ads.zziw
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzhe.zzl(long):boolean
        // invoke: com.google.android.gms.internal.ads.zziw.zzl(long):boolean
    }
    public final zzm():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzht->zzg:com.google.android.gms.internal.ads.zziw
        // invoke: com.google.android.gms.internal.ads.zziw.zzm():boolean
    }
    public final zzn(com.google.android.gms.internal.ads.zzhe):void {
        // registers=12, insnsUnits=85, instructions=48, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzq[]
        // type-ref: com.google.android.gms.internal.ads.zzs
        // field-ref: com.google.android.gms.internal.ads.zzht->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzht->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzs->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzs->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzht->zze:com.google.android.gms.internal.ads.zzs
        // field-ref: com.google.android.gms.internal.ads.zzht->zzd:com.google.android.gms.internal.ads.zzhd
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: com.google.android.gms.internal.ads.zzhe.zzd():com.google.android.gms.internal.ads.zzs
        // invoke: com.google.android.gms.internal.ads.zzhe.zzd():com.google.android.gms.internal.ads.zzs
        // invoke: com.google.android.gms.internal.ads.zzs.zza(int):com.google.android.gms.internal.ads.zzq
        // invoke: com.google.android.gms.internal.ads.zzs.<init>(com.google.android.gms.internal.ads.zzq[]):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzhd.zzn(com.google.android.gms.internal.ads.zzhe):void
    }
    public final zzp(com.google.android.gms.internal.ads.zziw):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzhe
        // field-ref: com.google.android.gms.internal.ads.zzht->zzd:com.google.android.gms.internal.ads.zzhd
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzhd.zzp(com.google.android.gms.internal.ads.zziw):void
    }
    public final zzq(com.google.android.gms.internal.ads.zzjg[], boolean[], com.google.android.gms.internal.ads.zziu[], boolean[], long):long {
        // registers=27, insnsUnits=255, instructions=145, tries=0
        // const-string: "Children enabled at different positions."
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.ads.zziu[]
        // type-ref: com.google.android.gms.internal.ads.zziu[]
        // type-ref: com.google.android.gms.internal.ads.zzjg[]
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.android.gms.internal.ads.zzhe[]
        // type-ref: com.google.android.gms.internal.ads.zzhe[]
        // type-ref: com.google.android.gms.internal.ads.zzgr
        // field-ref: com.google.android.gms.internal.ads.zzht->zzb:java.util.IdentityHashMap
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzht->zzb:java.util.IdentityHashMap
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzht->zzb:java.util.IdentityHashMap
        // field-ref: com.google.android.gms.internal.ads.zzht->zza:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzht->zzf:com.google.android.gms.internal.ads.zzhe[]
        // field-ref: com.google.android.gms.internal.ads.zzht->zzg:com.google.android.gms.internal.ads.zziw
        // invoke: java.util.IdentityHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzjg.zzb():com.google.android.gms.internal.ads.zzq
        // invoke: com.google.android.gms.internal.ads.zzhe.zzd():com.google.android.gms.internal.ads.zzs
        // invoke: com.google.android.gms.internal.ads.zzs.zzb(com.google.android.gms.internal.ads.zzq):int
        // invoke: java.util.IdentityHashMap.clear():void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzhe.zzq(com.google.android.gms.internal.ads.zzjg[], boolean[], com.google.android.gms.internal.ads.zziu[], boolean[], long):long
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.IdentityHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzgr.<init>(com.google.android.gms.internal.ads.zziw[]):void
    }
}
