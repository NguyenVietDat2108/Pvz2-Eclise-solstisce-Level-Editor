package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcua implements com.google.android.gms.internal.ads.zzawd {
    private com.google.android.gms.internal.ads.zzcml zza;
    private final java.util.concurrent.Executor zzb;
    private final com.google.android.gms.internal.ads.zzctm zzc;
    private final com.google.android.gms.common.util.Clock zzd;
    private boolean zze;
    private boolean zzf;
    private final com.google.android.gms.internal.ads.zzctp zzg;

    public <init>(java.util.concurrent.Executor, com.google.android.gms.internal.ads.zzctm, com.google.android.gms.common.util.Clock):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzcua->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzg:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzb:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzc:com.google.android.gms.internal.ads.zzctm
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzd:com.google.android.gms.common.util.Clock
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzctp.<init>():void
    }
    private final zzg():void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // const-string: "Failed to call video active view js"
        // type-ref: com.google.android.gms.internal.ads.zzctz
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzc:com.google.android.gms.internal.ads.zzctm
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzg:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzcua->zza:com.google.android.gms.internal.ads.zzcml
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzb:java.util.concurrent.Executor
        // invoke: com.google.android.gms.internal.ads.zzctm.zza(com.google.android.gms.internal.ads.zzctp):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzctz.<init>(com.google.android.gms.internal.ads.zzcua, org.json.JSONObject):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzb(java.lang.String, java.lang.Throwable):void
    }
    public final zza(com.google.android.gms.internal.ads.zzcml):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcua->zza:com.google.android.gms.internal.ads.zzcml
    }
    public final zzb():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcua->zze:boolean
    }
    public final zzc(com.google.android.gms.internal.ads.zzawc):void {
        // registers=5, insnsUnits=32, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzg:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzawc->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzctp->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzd:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzctp->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzg:com.google.android.gms.internal.ads.zzctp
        // field-ref: com.google.android.gms.internal.ads.zzctp->zzf:com.google.android.gms.internal.ads.zzawc
        // field-ref: com.google.android.gms.internal.ads.zzcua->zze:boolean
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzcua.zzg():void
    }
    public final zzd():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcua->zze:boolean
        // invoke: com.google.android.gms.internal.ads.zzcua.zzg():void
    }
    public final zze(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcua->zzf:boolean
    }
    final zzf(org.json.JSONObject):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "AFMA_updateActiveView"
        // field-ref: com.google.android.gms.internal.ads.zzcua->zza:com.google.android.gms.internal.ads.zzcml
        // invoke: com.google.android.gms.internal.ads.zzcml.zzr(java.lang.String, org.json.JSONObject):void
    }
}
