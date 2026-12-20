package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfii {
    public static final int zza;
    private static int zzf;
    private final android.content.Context zzb;
    private final java.util.concurrent.Executor zzc;
    private final com.google.android.gms.tasks.Task zzd;
    private final boolean zze;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(android.content.Context, java.util.concurrent.Executor, com.google.android.gms.tasks.Task, boolean):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfii->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzfii->zzc:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzfii->zzd:com.google.android.gms.tasks.Task
        // field-ref: com.google.android.gms.internal.ads.zzfii->zze:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(android.content.Context, java.util.concurrent.Executor, boolean):com.google.android.gms.internal.ads.zzfii {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfif
        // type-ref: com.google.android.gms.internal.ads.zzfii
        // invoke: com.google.android.gms.internal.ads.zzfif.<init>(android.content.Context, boolean):void
        // invoke: com.google.android.gms.tasks.Tasks.call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.internal.ads.zzfii.<init>(android.content.Context, java.util.concurrent.Executor, com.google.android.gms.tasks.Task, boolean):void
    }
    static zzg(int):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfii->zzf:int
    }
    private final zzh(int, long, java.lang.Exception, java.lang.String, java.util.Map, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=9, insnsUnits=80, instructions=37, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfih
        // field-ref: com.google.android.gms.internal.ads.zzfii->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzfii->zzd:com.google.android.gms.tasks.Task
        // field-ref: com.google.android.gms.internal.ads.zzfii->zzc:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzfig->zza:com.google.android.gms.tasks.Continuation
        // field-ref: com.google.android.gms.internal.ads.zzfii->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzfii->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzfii->zzd:com.google.android.gms.tasks.Task
        // field-ref: com.google.android.gms.internal.ads.zzfii->zzc:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.internal.ads.zzxz.zza():com.google.android.gms.internal.ads.zzxv
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzxv.zza(java.lang.String):com.google.android.gms.internal.ads.zzxv
        // invoke: com.google.android.gms.internal.ads.zzxv.zzb(long):com.google.android.gms.internal.ads.zzxv
        // invoke: com.google.android.gms.internal.ads.zzxv.zzg(int):com.google.android.gms.internal.ads.zzxv
        // invoke: com.google.android.gms.internal.ads.zzfmk.zzb(java.lang.Throwable):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzxv.zzc(java.lang.String):com.google.android.gms.internal.ads.zzxv
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzxv.zzd(java.lang.String):com.google.android.gms.internal.ads.zzxv
        // invoke: com.google.android.gms.internal.ads.zzxv.zze(java.lang.String):com.google.android.gms.internal.ads.zzxv
        // invoke: com.google.android.gms.internal.ads.zzxv.zzf(java.lang.String):com.google.android.gms.internal.ads.zzxv
        // invoke: com.google.android.gms.internal.ads.zzfih.<init>(com.google.android.gms.internal.ads.zzxv, int):void
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    public final zzb(int, long):com.google.android.gms.tasks.Task {
        // registers=12, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfii.zzh(int, long, java.lang.Exception, java.lang.String, java.util.Map, java.lang.String):com.google.android.gms.tasks.Task
    }
    public final zzc(int, long, java.lang.Exception):com.google.android.gms.tasks.Task {
        // registers=13, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfii.zzh(int, long, java.lang.Exception, java.lang.String, java.util.Map, java.lang.String):com.google.android.gms.tasks.Task
    }
    public final zzd(int, long, java.lang.String, java.util.Map):com.google.android.gms.tasks.Task {
        // registers=14, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfii.zzh(int, long, java.lang.Exception, java.lang.String, java.util.Map, java.lang.String):com.google.android.gms.tasks.Task
    }
    public final zze(int, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=11, insnsUnits=13, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfii.zzh(int, long, java.lang.Exception, java.lang.String, java.util.Map, java.lang.String):com.google.android.gms.tasks.Task
    }
    public final zzf(int, long, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=13, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfii.zzh(int, long, java.lang.Exception, java.lang.String, java.util.Map, java.lang.String):com.google.android.gms.tasks.Task
    }
}
