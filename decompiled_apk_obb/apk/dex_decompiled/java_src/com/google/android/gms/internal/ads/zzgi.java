package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public abstract class zzgi implements com.google.android.gms.internal.ads.zzhh {
    private final java.util.ArrayList zza;
    private final java.util.HashSet zzb;
    private final com.google.android.gms.internal.ads.zzho zzc;
    private final com.google.android.gms.internal.ads.zzfa zzd;
    private android.os.Looper zze;
    private com.google.android.gms.internal.ads.zzaiq zzf;

    public <init>():void {
        // registers=3, insnsUnits=33, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.gms.internal.ads.zzho
        // type-ref: com.google.android.gms.internal.ads.zzfa
        // field-ref: com.google.android.gms.internal.ads.zzgi->zza:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzb:java.util.HashSet
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzc:com.google.android.gms.internal.ads.zzho
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzd:com.google.android.gms.internal.ads.zzfa
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzho.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfa.<init>():void
    }
    protected zzF():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected abstract zza(com.google.android.gms.internal.ads.zzay):void {
    }
    protected zzc():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected abstract zzd():void {
    }
    protected final zze(com.google.android.gms.internal.ads.zzaiq):void {
        // registers=6, insnsUnits=24, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzhg
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzf:com.google.android.gms.internal.ads.zzaiq
        // field-ref: com.google.android.gms.internal.ads.zzgi->zza:java.util.ArrayList
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzhg.zza(com.google.android.gms.internal.ads.zzhh, com.google.android.gms.internal.ads.zzaiq):void
    }
    protected final zzf(com.google.android.gms.internal.ads.zzhf):com.google.android.gms.internal.ads.zzho {
        // registers=6, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzc:com.google.android.gms.internal.ads.zzho
        // invoke: com.google.android.gms.internal.ads.zzho.zza(int, com.google.android.gms.internal.ads.zzhf, long):com.google.android.gms.internal.ads.zzho
    }
    protected final zzg(int, com.google.android.gms.internal.ads.zzhf, long):com.google.android.gms.internal.ads.zzho {
        // registers=7, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzc:com.google.android.gms.internal.ads.zzho
        // invoke: com.google.android.gms.internal.ads.zzho.zza(int, com.google.android.gms.internal.ads.zzhf, long):com.google.android.gms.internal.ads.zzho
    }
    protected final zzh(com.google.android.gms.internal.ads.zzhf):com.google.android.gms.internal.ads.zzfa {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzd:com.google.android.gms.internal.ads.zzfa
        // invoke: com.google.android.gms.internal.ads.zzfa.zza(int, com.google.android.gms.internal.ads.zzhf):com.google.android.gms.internal.ads.zzfa
    }
    protected final zzi(int, com.google.android.gms.internal.ads.zzhf):com.google.android.gms.internal.ads.zzfa {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzd:com.google.android.gms.internal.ads.zzfa
        // invoke: com.google.android.gms.internal.ads.zzfa.zza(int, com.google.android.gms.internal.ads.zzhf):com.google.android.gms.internal.ads.zzfa
    }
    protected final zzj():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzb:java.util.HashSet
        // invoke: java.util.HashSet.isEmpty():boolean
    }
    public final zzk(android.os.Handler, com.google.android.gms.internal.ads.zzhp):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzc:com.google.android.gms.internal.ads.zzho
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzho.zzb(android.os.Handler, com.google.android.gms.internal.ads.zzhp):void
    }
    public final zzl(com.google.android.gms.internal.ads.zzhp):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzc:com.google.android.gms.internal.ads.zzho
        // invoke: com.google.android.gms.internal.ads.zzho.zzc(com.google.android.gms.internal.ads.zzhp):void
    }
    public final zzm(android.os.Handler, com.google.android.gms.internal.ads.zzfb):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzd:com.google.android.gms.internal.ads.zzfa
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfa.zzb(android.os.Handler, com.google.android.gms.internal.ads.zzfb):void
    }
    public final zzn(com.google.android.gms.internal.ads.zzfb):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzd:com.google.android.gms.internal.ads.zzfa
        // invoke: com.google.android.gms.internal.ads.zzfa.zzc(com.google.android.gms.internal.ads.zzfb):void
    }
    public final zzo(com.google.android.gms.internal.ads.zzhg, com.google.android.gms.internal.ads.zzay):void {
        // registers=6, insnsUnits=47, instructions=23, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zze:android.os.Looper
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzf:com.google.android.gms.internal.ads.zzaiq
        // field-ref: com.google.android.gms.internal.ads.zzgi->zza:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzgi->zze:android.os.Looper
        // field-ref: com.google.android.gms.internal.ads.zzgi->zze:android.os.Looper
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzb:java.util.HashSet
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.ads.zzakt.zza(boolean):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzgi.zza(com.google.android.gms.internal.ads.zzay):void
        // invoke: com.google.android.gms.internal.ads.zzgi.zzp(com.google.android.gms.internal.ads.zzhg):void
        // invoke: com.google.android.gms.internal.ads.zzhg.zza(com.google.android.gms.internal.ads.zzhh, com.google.android.gms.internal.ads.zzaiq):void
    }
    public final zzp(com.google.android.gms.internal.ads.zzhg):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zze:android.os.Looper
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzb:java.util.HashSet
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzb:java.util.HashSet
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.isEmpty():boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzgi.zzF():void
    }
    public final zzq(com.google.android.gms.internal.ads.zzhg):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzb:java.util.HashSet
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzb:java.util.HashSet
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzb:java.util.HashSet
        // invoke: java.util.HashSet.isEmpty():boolean
        // invoke: java.util.HashSet.remove(java.lang.Object):boolean
        // invoke: java.util.HashSet.isEmpty():boolean
        // invoke: com.google.android.gms.internal.ads.zzgi.zzc():void
    }
    public final zzr(com.google.android.gms.internal.ads.zzhg):void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgi->zza:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzgi->zza:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzgi->zze:android.os.Looper
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzf:com.google.android.gms.internal.ads.zzaiq
        // field-ref: com.google.android.gms.internal.ads.zzgi->zzb:java.util.HashSet
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.HashSet.clear():void
        // invoke: com.google.android.gms.internal.ads.zzgi.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzgi.zzq(com.google.android.gms.internal.ads.zzhg):void
    }
    public final zzs():com.google.android.gms.internal.ads.zzaiq {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzt():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
