package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
class zzfsp extends com.google.android.gms.internal.ads.zzfqx {
    private final java.util.concurrent.ExecutorService zza;

    <init>(java.util.concurrent.ExecutorService):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsp->zza:java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.internal.ads.zzfqx.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public final awaitTermination(long, java.util.concurrent.TimeUnit):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsp->zza:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.awaitTermination(long, java.util.concurrent.TimeUnit):boolean
    }
    public final execute(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsp->zza:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public final isShutdown():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsp->zza:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.isShutdown():boolean
    }
    public final isTerminated():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsp->zza:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.isTerminated():boolean
    }
    public final shutdown():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsp->zza:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.shutdown():void
    }
    public final shutdownNow():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsp->zza:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.shutdownNow():java.util.List
    }
    public final toString():java.lang.String {
        // registers=6, insnsUnits=55, instructions=26, tries=0
        // const-string: "["
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzfsp->zza:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
