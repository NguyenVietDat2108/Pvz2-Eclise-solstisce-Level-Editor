package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzlb extends android.os.Handler implements java.lang.Runnable {
    final com.google.android.gms.internal.ads.zzlh zza;
    private final com.google.android.gms.internal.ads.zzlc zzb;
    private final long zzc;
    private com.google.android.gms.internal.ads.zzkz zzd;
    private java.io.IOException zze;
    private int zzf;
    private java.lang.Thread zzg;
    private boolean zzh;
    private boolean zzi;

    public <init>(com.google.android.gms.internal.ads.zzlh, android.os.Looper, com.google.android.gms.internal.ads.zzlc, com.google.android.gms.internal.ads.zzkz, int, long):void {
        // registers=8, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzlb->zza:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzb:com.google.android.gms.internal.ads.zzlc
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzd:com.google.android.gms.internal.ads.zzkz
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzc:long
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    private final zzd():void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzlb->zze:java.io.IOException
        // field-ref: com.google.android.gms.internal.ads.zzlb->zza:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzlb->zza:com.google.android.gms.internal.ads.zzlh
        // invoke: com.google.android.gms.internal.ads.zzlh.zza(com.google.android.gms.internal.ads.zzlh):java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.internal.ads.zzlh.zzb(com.google.android.gms.internal.ads.zzlh):com.google.android.gms.internal.ads.zzlb
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public final handleMessage(android.os.Message):void {
        // registers=14, insnsUnits=169, instructions=87, tries=1
        // const-string: "LoadTask"
        // const-string: "Unexpected exception handling load completed"
        // type-ref: java.io.IOException
        // type-ref: com.google.android.gms.internal.ads.zzlg
        // type-ref: java.lang.Error
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzi:boolean
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.internal.ads.zzlb->zza:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzd:com.google.android.gms.internal.ads.zzkz
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzb:com.google.android.gms.internal.ads.zzlc
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzlb->zze:java.io.IOException
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzb:com.google.android.gms.internal.ads.zzlc
        // field-ref: com.google.android.gms.internal.ads.zzlb->zza:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzlb->zze:java.io.IOException
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzb:com.google.android.gms.internal.ads.zzlc
        // field-ref: com.google.android.gms.internal.ads.zzlb->zza:com.google.android.gms.internal.ads.zzlh
        // field-ref: android.os.Message->obj:java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzlb.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzlh.zzc(com.google.android.gms.internal.ads.zzlh, com.google.android.gms.internal.ads.zzlb):com.google.android.gms.internal.ads.zzlb
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzkz.zzI(com.google.android.gms.internal.ads.zzlc, long, long, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzkz.zzH(com.google.android.gms.internal.ads.zzlc, long, long, java.io.IOException, int):com.google.android.gms.internal.ads.zzla
        // invoke: com.google.android.gms.internal.ads.zzla.zza(com.google.android.gms.internal.ads.zzla):int
        // invoke: com.google.android.gms.internal.ads.zzlh.zzd(com.google.android.gms.internal.ads.zzlh, java.io.IOException):java.io.IOException
        // invoke: com.google.android.gms.internal.ads.zzla.zza(com.google.android.gms.internal.ads.zzla):int
        // invoke: com.google.android.gms.internal.ads.zzla.zza(com.google.android.gms.internal.ads.zzla):int
        // invoke: com.google.android.gms.internal.ads.zzla.zzb(com.google.android.gms.internal.ads.zzla):long
        // invoke: com.google.android.gms.internal.ads.zzla.zzb(com.google.android.gms.internal.ads.zzla):long
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzlb.zzb(long):void
        // invoke: com.google.android.gms.internal.ads.zzkz.zzJ(com.google.android.gms.internal.ads.zzlc, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzaln.zzb(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzlg.<init>(java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzlh.zzd(com.google.android.gms.internal.ads.zzlh, java.io.IOException):java.io.IOException
    }
    public final run():void {
        // registers=6, insnsUnits=171, instructions=92, tries=11
        // const-string: "load:"
        // const-string: "LoadTask"
        // const-string: "Unexpected error loading stream"
        // const-string: "LoadTask"
        // const-string: "OutOfMemory error loading stream"
        // const-string: "LoadTask"
        // const-string: "Unexpected exception loading stream"
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzlg
        // type-ref: com.google.android.gms.internal.ads.zzlg
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzg:java.lang.Thread
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzb:com.google.android.gms.internal.ads.zzlc
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzb:com.google.android.gms.internal.ads.zzlc
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzg:java.lang.Thread
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzi:boolean
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzamo.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzlc.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzamo.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzamo.zzb():void
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.google.android.gms.internal.ads.zzlb.sendEmptyMessage(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzaln.zzb(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzlb.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.google.android.gms.internal.ads.zzaln.zzb(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzlg.<init>(java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzlb.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.google.android.gms.internal.ads.zzaln.zzb(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzlg.<init>(java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzlb.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.google.android.gms.internal.ads.zzlb.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
    public final zza(int):void {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzlb->zze:java.io.IOException
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzf:int
    }
    public final zzb(long):void {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzlb->zza:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzlb->zza:com.google.android.gms.internal.ads.zzlh
        // invoke: com.google.android.gms.internal.ads.zzlh.zzb(com.google.android.gms.internal.ads.zzlh):com.google.android.gms.internal.ads.zzlb
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzlh.zzc(com.google.android.gms.internal.ads.zzlh, com.google.android.gms.internal.ads.zzlb):com.google.android.gms.internal.ads.zzlb
        // invoke: com.google.android.gms.internal.ads.zzlb.sendEmptyMessageDelayed(int, long):boolean
        // invoke: com.google.android.gms.internal.ads.zzlb.zzd():void
    }
    public final zzc(boolean):void {
        // registers=10, insnsUnits=72, instructions=38, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlb->zze:java.io.IOException
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzb:com.google.android.gms.internal.ads.zzlc
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzg:java.lang.Thread
        // field-ref: com.google.android.gms.internal.ads.zzlb->zza:com.google.android.gms.internal.ads.zzlh
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzd:com.google.android.gms.internal.ads.zzkz
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzb:com.google.android.gms.internal.ads.zzlc
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzlb->zzd:com.google.android.gms.internal.ads.zzkz
        // invoke: com.google.android.gms.internal.ads.zzlb.hasMessages(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzlb.removeMessages(int):void
        // invoke: com.google.android.gms.internal.ads.zzlb.sendEmptyMessage(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzlc.zzg():void
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.google.android.gms.internal.ads.zzlh.zzc(com.google.android.gms.internal.ads.zzlh, com.google.android.gms.internal.ads.zzlb):com.google.android.gms.internal.ads.zzlb
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzkz.zzI(com.google.android.gms.internal.ads.zzlc, long, long, boolean):void
    }
}
