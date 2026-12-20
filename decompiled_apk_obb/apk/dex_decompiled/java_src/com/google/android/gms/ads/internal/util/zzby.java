package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzby {
    private android.os.HandlerThread zza;
    private android.os.Handler zzb;
    private int zzc;
    private final java.lang.Object zzd;

    public <init>():void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zza:android.os.HandlerThread
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zzb:android.os.Handler
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zzc:int
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zzd:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():android.os.Looper {
        // registers=4, insnsUnits=82, instructions=41, tries=1
        // const-string: "Starting the looper thread."
        // const-string: "LooperProvider"
        // const-string: "Looper thread started."
        // const-string: "Resuming the looper thread"
        // const-string: "Invalid state: mHandlerThread should already been initialized."
        // type-ref: android.os.HandlerThread
        // type-ref: com.google.android.gms.internal.ads.zzfla
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zzd:java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zzc:int
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zza:android.os.HandlerThread
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zza:android.os.HandlerThread
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zza:android.os.HandlerThread
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zzb:android.os.Handler
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zzd:java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zza:android.os.HandlerThread
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zzc:int
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zzc:int
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zza:android.os.HandlerThread
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.ads.zzfla.<init>(android.os.Looper):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
    }
    public final zzb():android.os.Handler {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzby->zzb:android.os.Handler
    }
}
