package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzeag extends com.google.android.gms.internal.ads.zzeaa {
    private java.lang.String zzg;
    private int zzh;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcau
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzf:com.google.android.gms.internal.ads.zzcau
        // invoke: com.google.android.gms.internal.ads.zzeaa.<init>():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzq():com.google.android.gms.ads.internal.util.zzby
        // invoke: com.google.android.gms.ads.internal.util.zzby.zza():android.os.Looper
        // invoke: com.google.android.gms.internal.ads.zzcau.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener):void
    }
    public final onConnected(android.os.Bundle):void {
        // registers=6, insnsUnits=99, instructions=51, tries=3
        // const-string: "RemoteUrlAndCacheKeyClientTask.onConnected"
        // type-ref: com.google.android.gms.internal.ads.zzdzz
        // type-ref: com.google.android.gms.internal.ads.zzdzz
        // type-ref: com.google.android.gms.internal.ads.zzeap
        // type-ref: com.google.android.gms.internal.ads.zzeap
        // type-ref: com.google.android.gms.internal.ads.zzeap
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzf:com.google.android.gms.internal.ads.zzcau
        // field-ref: com.google.android.gms.internal.ads.zzeag->zze:com.google.android.gms.internal.ads.zzcbj
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzf:com.google.android.gms.internal.ads.zzcau
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzg:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzeag->zza:com.google.android.gms.internal.ads.zzchl
        // field-ref: com.google.android.gms.internal.ads.zzeag->zza:com.google.android.gms.internal.ads.zzchl
        // field-ref: com.google.android.gms.internal.ads.zzeag->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: com.google.android.gms.internal.ads.zzcau.zzp():com.google.android.gms.internal.ads.zzcbb
        // invoke: com.google.android.gms.internal.ads.zzdzz.<init>(com.google.android.gms.internal.ads.zzeaa):void
        // invoke: com.google.android.gms.internal.ads.zzcbb.zzg(com.google.android.gms.internal.ads.zzcbj, com.google.android.gms.internal.ads.zzcbf):void
        // invoke: com.google.android.gms.internal.ads.zzcau.zzp():com.google.android.gms.internal.ads.zzcbb
        // invoke: com.google.android.gms.internal.ads.zzdzz.<init>(com.google.android.gms.internal.ads.zzeaa):void
        // invoke: com.google.android.gms.internal.ads.zzcbb.zzh(java.lang.String, com.google.android.gms.internal.ads.zzcbf):void
        // invoke: com.google.android.gms.internal.ads.zzeap.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zzd(java.lang.Throwable):boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzeap.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zzd(java.lang.Throwable):boolean
        // invoke: com.google.android.gms.internal.ads.zzeap.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zzd(java.lang.Throwable):boolean
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "Cannot connect to remote service, fallback to local instance."
        // type-ref: com.google.android.gms.internal.ads.zzeap
        // field-ref: com.google.android.gms.internal.ads.zzeag->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzeap.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zzd(java.lang.Throwable):boolean
    }
    public final zzb(com.google.android.gms.internal.ads.zzcbj):com.google.android.gms.internal.ads.zzfsm {
        // registers=6, insnsUnits=60, instructions=34, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzeap
        // type-ref: com.google.android.gms.internal.ads.zzeae
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzeag->zza:com.google.android.gms.internal.ads.zzchl
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzeag->zze:com.google.android.gms.internal.ads.zzcbj
        // field-ref: com.google.android.gms.internal.ads.zzeaa->zzf:com.google.android.gms.internal.ads.zzcau
        // field-ref: com.google.android.gms.internal.ads.zzeag->zza:com.google.android.gms.internal.ads.zzchl
        // field-ref: com.google.android.gms.internal.ads.zzchg->zzf:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzeag->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: com.google.android.gms.internal.ads.zzeap.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzfsd.zzc(java.lang.Throwable):com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzcau.checkAvailabilityAndConnect():void
        // invoke: com.google.android.gms.internal.ads.zzeae.<init>(com.google.android.gms.internal.ads.zzeag):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zze(java.lang.Runnable, java.util.concurrent.Executor):void
    }
    public final zzc(java.lang.String):com.google.android.gms.internal.ads.zzfsm {
        // registers=6, insnsUnits=61, instructions=35, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzeap
        // type-ref: com.google.android.gms.internal.ads.zzeaf
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzeag->zza:com.google.android.gms.internal.ads.zzchl
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzeag->zzg:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzeaa->zzf:com.google.android.gms.internal.ads.zzcau
        // field-ref: com.google.android.gms.internal.ads.zzeag->zza:com.google.android.gms.internal.ads.zzchl
        // field-ref: com.google.android.gms.internal.ads.zzchg->zzf:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzeag->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: com.google.android.gms.internal.ads.zzeap.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzfsd.zzc(java.lang.Throwable):com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzcau.checkAvailabilityAndConnect():void
        // invoke: com.google.android.gms.internal.ads.zzeaf.<init>(com.google.android.gms.internal.ads.zzeag):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zze(java.lang.Runnable, java.util.concurrent.Executor):void
    }
}
