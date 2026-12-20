package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzauk extends android.os.Handler implements java.lang.Runnable {
    public final int zza;
    final com.google.android.gms.internal.ads.zzaun zzb;
    private final com.google.android.gms.internal.ads.zzaul zzc;
    private final com.google.android.gms.internal.ads.zzauj zzd;
    private final long zze;
    private java.io.IOException zzf;
    private int zzg;
    private java.lang.Thread zzh;
    private boolean zzi;

    public <init>(com.google.android.gms.internal.ads.zzaun, android.os.Looper, com.google.android.gms.internal.ads.zzaul, com.google.android.gms.internal.ads.zzauj, int, long):void {
        // registers=8, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzb:com.google.android.gms.internal.ads.zzaun
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzc:com.google.android.gms.internal.ads.zzaul
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzd:com.google.android.gms.internal.ads.zzauj
        // field-ref: com.google.android.gms.internal.ads.zzauk->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzauk->zze:long
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    private final zzd():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzf:java.io.IOException
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzb:com.google.android.gms.internal.ads.zzaun
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzb:com.google.android.gms.internal.ads.zzaun
        // invoke: com.google.android.gms.internal.ads.zzaun.zza(com.google.android.gms.internal.ads.zzaun):java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.internal.ads.zzaun.zzb(com.google.android.gms.internal.ads.zzaun):com.google.android.gms.internal.ads.zzauk
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public final handleMessage(android.os.Message):void {
        // registers=13, insnsUnits=133, instructions=73, tries=0
        // type-ref: java.io.IOException
        // type-ref: java.lang.Error
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzi:boolean
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzb:com.google.android.gms.internal.ads.zzaun
        // field-ref: com.google.android.gms.internal.ads.zzauk->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzc:com.google.android.gms.internal.ads.zzaul
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzd:com.google.android.gms.internal.ads.zzauj
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzc:com.google.android.gms.internal.ads.zzaul
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzf:java.io.IOException
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzd:com.google.android.gms.internal.ads.zzauj
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzc:com.google.android.gms.internal.ads.zzaul
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzb:com.google.android.gms.internal.ads.zzaun
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzf:java.io.IOException
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzd:com.google.android.gms.internal.ads.zzauj
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzc:com.google.android.gms.internal.ads.zzaul
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzd:com.google.android.gms.internal.ads.zzauj
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzc:com.google.android.gms.internal.ads.zzaul
        // field-ref: android.os.Message->obj:java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzauk.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzaun.zzc(com.google.android.gms.internal.ads.zzaun, com.google.android.gms.internal.ads.zzauk):com.google.android.gms.internal.ads.zzauk
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzaul.zzd():boolean
        // invoke: com.google.android.gms.internal.ads.zzauj.zzz(com.google.android.gms.internal.ads.zzaul, long, long, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzauj.zzy(com.google.android.gms.internal.ads.zzaul, long, long, java.io.IOException):int
        // invoke: com.google.android.gms.internal.ads.zzaun.zzd(com.google.android.gms.internal.ads.zzaun, java.io.IOException):java.io.IOException
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzauk.zzb(long):void
        // invoke: com.google.android.gms.internal.ads.zzauj.zzA(com.google.android.gms.internal.ads.zzaul, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzauj.zzz(com.google.android.gms.internal.ads.zzaul, long, long, boolean):void
    }
    public final run():void {
        // registers=7, insnsUnits=172, instructions=87, tries=3
        // const-string: "LoadTask"
        // const-string: "load:"
        // const-string: "Unexpected error loading stream"
        // const-string: "OutOfMemory error loading stream"
        // const-string: "Unexpected exception loading stream"
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzaum
        // type-ref: com.google.android.gms.internal.ads.zzaum
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzh:java.lang.Thread
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzc:com.google.android.gms.internal.ads.zzaul
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzc:com.google.android.gms.internal.ads.zzaul
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzc:com.google.android.gms.internal.ads.zzaul
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzc:com.google.android.gms.internal.ads.zzaul
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzi:boolean
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: com.google.android.gms.internal.ads.zzaul.zzd():boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzavc.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzaul.zze():void
        // invoke: com.google.android.gms.internal.ads.zzavc.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzavc.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzauk.sendEmptyMessage(int):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.internal.ads.zzauk.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.internal.ads.zzaum.<init>(java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzauk.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.internal.ads.zzaum.<init>(java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzauk.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.google.android.gms.internal.ads.zzaul.zzd():boolean
        // invoke: com.google.android.gms.internal.ads.zzaup.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzauk.sendEmptyMessage(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzauk.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
    public final zza(int):void {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzf:java.io.IOException
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzg:int
    }
    public final zzb(long):void {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzb:com.google.android.gms.internal.ads.zzaun
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzb:com.google.android.gms.internal.ads.zzaun
        // invoke: com.google.android.gms.internal.ads.zzaun.zzb(com.google.android.gms.internal.ads.zzaun):com.google.android.gms.internal.ads.zzauk
        // invoke: com.google.android.gms.internal.ads.zzaup.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzaun.zzc(com.google.android.gms.internal.ads.zzaun, com.google.android.gms.internal.ads.zzauk):com.google.android.gms.internal.ads.zzauk
        // invoke: com.google.android.gms.internal.ads.zzauk.sendEmptyMessageDelayed(int, long):boolean
        // invoke: com.google.android.gms.internal.ads.zzauk.zzd():void
    }
    public final zzc(boolean):void {
        // registers=10, insnsUnits=61, instructions=31, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzf:java.io.IOException
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzc:com.google.android.gms.internal.ads.zzaul
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzh:java.lang.Thread
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzh:java.lang.Thread
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzb:com.google.android.gms.internal.ads.zzaun
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzd:com.google.android.gms.internal.ads.zzauj
        // field-ref: com.google.android.gms.internal.ads.zzauk->zzc:com.google.android.gms.internal.ads.zzaul
        // field-ref: com.google.android.gms.internal.ads.zzauk->zze:long
        // invoke: com.google.android.gms.internal.ads.zzauk.hasMessages(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzauk.removeMessages(int):void
        // invoke: com.google.android.gms.internal.ads.zzauk.sendEmptyMessage(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzaul.zzc():void
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.google.android.gms.internal.ads.zzaun.zzc(com.google.android.gms.internal.ads.zzaun, com.google.android.gms.internal.ads.zzauk):com.google.android.gms.internal.ads.zzauk
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzauj.zzz(com.google.android.gms.internal.ads.zzaul, long, long, boolean):void
    }
}
