package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdzy extends com.google.android.gms.internal.ads.zzeaa {
    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcau
        // field-ref: com.google.android.gms.internal.ads.zzdzy->zzf:com.google.android.gms.internal.ads.zzcau
        // invoke: com.google.android.gms.internal.ads.zzeaa.<init>():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzq():com.google.android.gms.ads.internal.util.zzby
        // invoke: com.google.android.gms.ads.internal.util.zzby.zza():android.os.Looper
        // invoke: com.google.android.gms.internal.ads.zzcau.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener):void
    }
    public final onConnected(android.os.Bundle):void {
        // registers=6, insnsUnits=63, instructions=33, tries=3
        // const-string: "RemoteAdRequestClientTask.onConnected"
        // type-ref: com.google.android.gms.internal.ads.zzdzz
        // type-ref: com.google.android.gms.internal.ads.zzeap
        // type-ref: com.google.android.gms.internal.ads.zzeap
        // field-ref: com.google.android.gms.internal.ads.zzdzy->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzdzy->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdzy->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdzy->zzf:com.google.android.gms.internal.ads.zzcau
        // field-ref: com.google.android.gms.internal.ads.zzdzy->zze:com.google.android.gms.internal.ads.zzcbj
        // field-ref: com.google.android.gms.internal.ads.zzdzy->zza:com.google.android.gms.internal.ads.zzchl
        // field-ref: com.google.android.gms.internal.ads.zzdzy->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: com.google.android.gms.internal.ads.zzcau.zzp():com.google.android.gms.internal.ads.zzcbb
        // invoke: com.google.android.gms.internal.ads.zzdzz.<init>(com.google.android.gms.internal.ads.zzeaa):void
        // invoke: com.google.android.gms.internal.ads.zzcbb.zze(com.google.android.gms.internal.ads.zzcbj, com.google.android.gms.internal.ads.zzcbf):void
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
        // field-ref: com.google.android.gms.internal.ads.zzdzy->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzeap.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zzd(java.lang.Throwable):boolean
    }
}
