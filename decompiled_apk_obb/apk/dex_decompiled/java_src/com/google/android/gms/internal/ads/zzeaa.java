package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzeaa implements com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener {
    protected final com.google.android.gms.internal.ads.zzchl zza;
    protected final java.lang.Object zzb;
    protected boolean zzc;
    protected boolean zzd;
    protected com.google.android.gms.internal.ads.zzcbj zze;
    protected com.google.android.gms.internal.ads.zzcau zzf;

    public <init>():void {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzchl
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzeaa->zza:com.google.android.gms.internal.ads.zzchl
        // field-ref: com.google.android.gms.internal.ads.zzeaa->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzeaa->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzeaa->zzd:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzchl.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    public onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "Disconnected from remote ad request service."
        // type-ref: com.google.android.gms.internal.ads.zzeap
        // field-ref: com.google.android.gms.internal.ads.zzeaa->zza:com.google.android.gms.internal.ads.zzchl
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzeap.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzchl.zzd(java.lang.Throwable):boolean
    }
    public final onConnectionSuspended(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "Cannot connect to remote service, fallback to local instance."
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
    }
    protected final zza():void {
        // registers=3, insnsUnits=35, instructions=20, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzeaa->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzeaa->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzeaa->zzf:com.google.android.gms.internal.ads.zzcau
        // field-ref: com.google.android.gms.internal.ads.zzeaa->zzf:com.google.android.gms.internal.ads.zzcau
        // field-ref: com.google.android.gms.internal.ads.zzeaa->zzf:com.google.android.gms.internal.ads.zzcau
        // invoke: com.google.android.gms.internal.ads.zzcau.isConnected():boolean
        // invoke: com.google.android.gms.internal.ads.zzcau.isConnecting():boolean
        // invoke: com.google.android.gms.internal.ads.zzcau.disconnect():void
        // invoke: android.os.Binder.flushPendingCommands():void
    }
}
