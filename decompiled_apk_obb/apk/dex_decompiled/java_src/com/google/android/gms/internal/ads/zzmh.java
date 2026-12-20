package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzmh implements android.view.Choreographer$FrameCallback, android.os.Handler$Callback {
    private static final com.google.android.gms.internal.ads.zzmh zzb;
    public long zza;
    private final android.os.Handler zzc;
    private final android.os.HandlerThread zzd;
    private android.view.Choreographer zze;
    private int zzf;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzmh
        // field-ref: com.google.android.gms.internal.ads.zzmh->zzb:com.google.android.gms.internal.ads.zzmh
        // invoke: com.google.android.gms.internal.ads.zzmh.<init>():void
    }
    private <init>():void {
        // registers=3, insnsUnits=37, instructions=16, tries=0
        // const-string: "ExoPlayer:FrameReleaseChoreographer"
        // type-ref: android.os.HandlerThread
        // field-ref: com.google.android.gms.internal.ads.zzmh->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzmh->zzd:android.os.HandlerThread
        // field-ref: com.google.android.gms.internal.ads.zzmh->zzc:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.ads.zzamq.zzi(android.os.Looper, android.os.Handler$Callback):android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public static zza():com.google.android.gms.internal.ads.zzmh {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzmh->zzb:com.google.android.gms.internal.ads.zzmh
    }
    public final doFrame(long):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzmh->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzmh->zze:android.view.Choreographer
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.view.Choreographer.postFrameCallbackDelayed(android.view.Choreographer$FrameCallback, long):void
    }
    public final handleMessage(android.os.Message):boolean {
        // registers=5, insnsUnits=59, instructions=30, tries=0
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.internal.ads.zzmh->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzmh->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzmh->zze:android.view.Choreographer
        // field-ref: com.google.android.gms.internal.ads.zzmh->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzmh->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzmh->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzmh->zze:android.view.Choreographer
        // field-ref: com.google.android.gms.internal.ads.zzmh->zze:android.view.Choreographer
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.view.Choreographer.removeFrameCallback(android.view.Choreographer$FrameCallback):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.view.Choreographer.postFrameCallback(android.view.Choreographer$FrameCallback):void
        // invoke: android.view.Choreographer.getInstance():android.view.Choreographer
    }
    public final zzb():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzmh->zzc:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public final zzc():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzmh->zzc:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
}
