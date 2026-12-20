package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzfrw extends com.google.android.gms.internal.ads.zzfoa implements java.util.concurrent.Future {
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfoa.<init>():void
    }
    public cancel(boolean):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfrw.zzb():java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.cancel(boolean):boolean
    }
    public final get():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfrw.zzb():java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.get():java.lang.Object
    }
    public final get(long, java.util.concurrent.TimeUnit):java.lang.Object {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfrw.zzb():java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.get(long, java.util.concurrent.TimeUnit):java.lang.Object
    }
    public final isCancelled():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfrw.zzb():java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.isCancelled():boolean
    }
    public final isDone():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfrw.zzb():java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.isDone():boolean
    }
    protected zza():java.lang.Object {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected abstract zzb():java.util.concurrent.Future {
    }
}
