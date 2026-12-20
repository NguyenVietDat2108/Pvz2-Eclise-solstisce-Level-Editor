package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public abstract class zzcla implements com.google.android.gms.common.api.Releasable {
    protected final android.content.Context zza;
    protected final java.lang.String zzb;
    protected final java.lang.ref.WeakReference zzc;

    public <init>(com.google.android.gms.internal.ads.zzcjb):void {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzcla->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcla->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcla->zzc:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzcjb.getContext():android.content.Context
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.internal.ads.zzcjb.zzt():com.google.android.gms.internal.ads.zzcgz
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzi(android.content.Context, java.lang.String):java.lang.String
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    static zzs(com.google.android.gms.internal.ads.zzcla, java.lang.String, java.util.Map):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "onPrecacheEvent"
        // type-ref: com.google.android.gms.internal.ads.zzcjb
        // field-ref: com.google.android.gms.internal.ads.zzcla->zzc:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcjb.zze(java.lang.String, java.util.Map):void
    }
    public release():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public abstract zzd(java.lang.String):boolean {
    }
    public zze(java.lang.String, java.lang.String[]):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcla.zzd(java.lang.String):boolean
    }
    public zzf(java.lang.String, java.lang.String[], com.google.android.gms.internal.ads.zzcks):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcla.zzd(java.lang.String):boolean
    }
    protected zzg(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected zzh(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected zzi(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected zzl(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public abstract zzm():void {
    }
    public final zzn(java.lang.String, java.lang.String, long, long, boolean, long, long, long, int, int):void {
        // registers=36, insnsUnits=46, instructions=23, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzckv
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zza:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzckv.<init>(com.google.android.gms.internal.ads.zzcla, java.lang.String, java.lang.String, long, long, long, long, long, boolean, int, int):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final zzo(java.lang.String, java.lang.String, int, int, long, long, boolean, int, int):void {
        // registers=27, insnsUnits=31, instructions=16, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzckw
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zza:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzckw.<init>(com.google.android.gms.internal.ads.zzcla, java.lang.String, java.lang.String, int, int, long, long, boolean, int, int):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    protected final zzp(java.lang.String, java.lang.String, int):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzckx
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zza:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzckx.<init>(com.google.android.gms.internal.ads.zzcla, java.lang.String, java.lang.String, int):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final zzq(java.lang.String, java.lang.String, long):void {
        // registers=13, insnsUnits=16, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcky
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zza:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzcky.<init>(com.google.android.gms.internal.ads.zzcla, java.lang.String, java.lang.String, long):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final zzr(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=13, insnsUnits=17, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzckz
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zza:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzckz.<init>(com.google.android.gms.internal.ads.zzcla, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
