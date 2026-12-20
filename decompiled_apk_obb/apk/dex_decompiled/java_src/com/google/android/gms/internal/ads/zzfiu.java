package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzfiu implements com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener {
    private final com.google.android.gms.internal.ads.zzfjp zza;
    private final com.google.android.gms.internal.ads.zzfjj zzb;
    private final java.lang.Object zzc;
    private boolean zzd;
    private boolean zze;

    <init>(android.content.Context, android.os.Looper, com.google.android.gms.internal.ads.zzfjj):void {
        // registers=11, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.Object
        // type-ref: com.google.android.gms.internal.ads.zzfjp
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zzb:com.google.android.gms.internal.ads.zzfjj
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zza:com.google.android.gms.internal.ads.zzfjp
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfjp.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener, int):void
    }
    private final zzb():void {
        // registers=3, insnsUnits=32, instructions=18, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zza:com.google.android.gms.internal.ads.zzfjp
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zza:com.google.android.gms.internal.ads.zzfjp
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zza:com.google.android.gms.internal.ads.zzfjp
        // invoke: com.google.android.gms.internal.ads.zzfjp.isConnected():boolean
        // invoke: com.google.android.gms.internal.ads.zzfjp.isConnecting():boolean
        // invoke: com.google.android.gms.internal.ads.zzfjp.disconnect():void
        // invoke: android.os.Binder.flushPendingCommands():void
    }
    public final onConnected(android.os.Bundle):void {
        // registers=5, insnsUnits=46, instructions=27, tries=3
        // type-ref: com.google.android.gms.internal.ads.zzfjn
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zza:com.google.android.gms.internal.ads.zzfjp
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zzb:com.google.android.gms.internal.ads.zzfjj
        // invoke: com.google.android.gms.internal.ads.zzfjp.zzp():com.google.android.gms.internal.ads.zzfju
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzao():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfjn.<init>(byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzfju.zzf(com.google.android.gms.internal.ads.zzfjn):void
        // invoke: com.google.android.gms.internal.ads.zzfiu.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzfiu.zzb():void
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onConnectionSuspended(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    final zza():void {
        // registers=3, insnsUnits=20, instructions=13, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfiu->zza:com.google.android.gms.internal.ads.zzfjp
        // invoke: com.google.android.gms.internal.ads.zzfjp.checkAvailabilityAndConnect():void
    }
}
