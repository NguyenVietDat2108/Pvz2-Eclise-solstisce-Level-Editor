package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzahs {
    private final com.google.android.gms.internal.ads.zzahr zza;
    private final com.google.android.gms.internal.ads.zzahq zzb;
    private final com.google.android.gms.internal.ads.zzaku zzc;
    private final com.google.android.gms.internal.ads.zzaiq zzd;
    private int zze;
    private java.lang.Object zzf;
    private final android.os.Looper zzg;
    private final int zzh;
    private boolean zzi;
    private boolean zzj;
    private boolean zzk;

    public <init>(com.google.android.gms.internal.ads.zzahq, com.google.android.gms.internal.ads.zzahr, com.google.android.gms.internal.ads.zzaiq, int, com.google.android.gms.internal.ads.zzaku, android.os.Looper):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzb:com.google.android.gms.internal.ads.zzahq
        // field-ref: com.google.android.gms.internal.ads.zzahs->zza:com.google.android.gms.internal.ads.zzahr
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzd:com.google.android.gms.internal.ads.zzaiq
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzg:android.os.Looper
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzc:com.google.android.gms.internal.ads.zzaku
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzh:int
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():com.google.android.gms.internal.ads.zzahr {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzahs->zza:com.google.android.gms.internal.ads.zzahr
    }
    public final zzb(int):com.google.android.gms.internal.ads.zzahs {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzahs->zze:int
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
    }
    public final zzc():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzahs->zze:int
    }
    public final zzd(java.lang.Object):com.google.android.gms.internal.ads.zzahs {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzf:java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
    }
    public final zze():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzf:java.lang.Object
    }
    public final zzf():android.os.Looper {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzg:android.os.Looper
    }
    public final zzg():com.google.android.gms.internal.ads.zzahs {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzb:com.google.android.gms.internal.ads.zzahq
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzahq.zzi(com.google.android.gms.internal.ads.zzahs):void
    }
    public final zzh():boolean {
        // registers=2, insnsUnits=4, instructions=4, tries=0
    }
    public final zzi(boolean):void {
        // registers=3, insnsUnits=17, instructions=12, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzk:boolean
        // invoke: java.lang.Object.notifyAll():void
    }
    public final zzj(long):boolean {
        // registers=8, insnsUnits=68, instructions=39, tries=1
        // const-string: "Message delivery timed out."
        // type-ref: java.util.concurrent.TimeoutException
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzg:android.os.Looper
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzahs->zzj:boolean
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: com.google.android.gms.internal.ads.zzakt.zzd(boolean):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.Object.wait(long):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.util.concurrent.TimeoutException.<init>(java.lang.String):void
    }
}
