package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzls extends android.os.HandlerThread implements android.os.Handler$Callback {
    private com.google.android.gms.internal.ads.zzalb zza;
    private android.os.Handler zzb;
    private java.lang.Error zzc;
    private java.lang.RuntimeException zzd;
    private com.google.android.gms.internal.ads.zzlu zze;

    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "ExoPlayer:DummySurface"
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
    }
    public final handleMessage(android.os.Message):boolean {
        // registers=6, insnsUnits=125, instructions=77, tries=12
        // const-string: "DummySurface"
        // const-string: "Failed to release dummy surface"
        // const-string: "DummySurface"
        // const-string: "Failed to initialize dummy surface"
        // const-string: "DummySurface"
        // const-string: "Failed to initialize dummy surface"
        // type-ref: com.google.android.gms.internal.ads.zzlu
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.internal.ads.zzls->zza:com.google.android.gms.internal.ads.zzalb
        // field-ref: android.os.Message->arg1:int
        // field-ref: com.google.android.gms.internal.ads.zzls->zza:com.google.android.gms.internal.ads.zzalb
        // field-ref: com.google.android.gms.internal.ads.zzls->zza:com.google.android.gms.internal.ads.zzalb
        // field-ref: com.google.android.gms.internal.ads.zzls->zze:com.google.android.gms.internal.ads.zzlu
        // field-ref: com.google.android.gms.internal.ads.zzls->zzc:java.lang.Error
        // field-ref: com.google.android.gms.internal.ads.zzls->zzd:java.lang.RuntimeException
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzalb.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzls.quit():boolean
        // invoke: com.google.android.gms.internal.ads.zzaln.zzb(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzls.quit():boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzalb.zza(int):void
        // invoke: com.google.android.gms.internal.ads.zzalb.zzc():android.graphics.SurfaceTexture
        // invoke: com.google.android.gms.internal.ads.zzlu.<init>(com.google.android.gms.internal.ads.zzls, android.graphics.SurfaceTexture, boolean, com.google.android.gms.internal.ads.zzlt):void
        // invoke: java.lang.Object.notify():void
        // invoke: com.google.android.gms.internal.ads.zzaln.zzb(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.Object.notify():void
        // invoke: com.google.android.gms.internal.ads.zzaln.zzb(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.Object.notify():void
        // invoke: java.lang.Object.notify():void
    }
    public final zza(int):com.google.android.gms.internal.ads.zzlu {
        // registers=5, insnsUnits=85, instructions=47, tries=4
        // type-ref: android.os.Handler
        // type-ref: com.google.android.gms.internal.ads.zzalb
        // field-ref: com.google.android.gms.internal.ads.zzls->zzb:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzls->zzb:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzls->zza:com.google.android.gms.internal.ads.zzalb
        // field-ref: com.google.android.gms.internal.ads.zzls->zzb:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzls->zze:com.google.android.gms.internal.ads.zzlu
        // field-ref: com.google.android.gms.internal.ads.zzls->zzd:java.lang.RuntimeException
        // field-ref: com.google.android.gms.internal.ads.zzls->zzc:java.lang.Error
        // field-ref: com.google.android.gms.internal.ads.zzls->zzd:java.lang.RuntimeException
        // field-ref: com.google.android.gms.internal.ads.zzls->zzc:java.lang.Error
        // field-ref: com.google.android.gms.internal.ads.zzls->zze:com.google.android.gms.internal.ads.zzlu
        // invoke: com.google.android.gms.internal.ads.zzls.start():void
        // invoke: com.google.android.gms.internal.ads.zzls.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper, android.os.Handler$Callback):void
        // invoke: com.google.android.gms.internal.ads.zzalb.<init>(android.os.Handler, com.google.android.gms.internal.ads.zzala):void
        // invoke: android.os.Handler.obtainMessage(int, int, int):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public final zzb():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzls->zzb:android.os.Handler
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
}
