package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzftb extends com.google.android.gms.internal.ads.zzfrt implements java.util.concurrent.RunnableFuture {
    private com.google.android.gms.internal.ads.zzfsl zza;

    <init>(com.google.android.gms.internal.ads.zzfrj):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfsz
        // field-ref: com.google.android.gms.internal.ads.zzftb->zza:com.google.android.gms.internal.ads.zzfsl
        // invoke: com.google.android.gms.internal.ads.zzfrt.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfsz.<init>(com.google.android.gms.internal.ads.zzftb, com.google.android.gms.internal.ads.zzfrj):void
    }
    <init>(java.util.concurrent.Callable):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfta
        // field-ref: com.google.android.gms.internal.ads.zzftb->zza:com.google.android.gms.internal.ads.zzfsl
        // invoke: com.google.android.gms.internal.ads.zzfrt.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfta.<init>(com.google.android.gms.internal.ads.zzftb, java.util.concurrent.Callable):void
    }
    static zza(java.lang.Runnable, java.lang.Object):com.google.android.gms.internal.ads.zzftb {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzftb
        // invoke: java.util.concurrent.Executors.callable(java.lang.Runnable, java.lang.Object):java.util.concurrent.Callable
        // invoke: com.google.android.gms.internal.ads.zzftb.<init>(java.util.concurrent.Callable):void
    }
    public final run():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzftb->zza:com.google.android.gms.internal.ads.zzfsl
        // field-ref: com.google.android.gms.internal.ads.zzftb->zza:com.google.android.gms.internal.ads.zzfsl
        // invoke: com.google.android.gms.internal.ads.zzfsl.run():void
    }
    protected final zzc():java.lang.String {
        // registers=4, insnsUnits=42, instructions=20, tries=0
        // const-string: "task=["
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzftb->zza:com.google.android.gms.internal.ads.zzfsl
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfrt.zzc():java.lang.String
    }
    protected final zzd():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzftb->zza:com.google.android.gms.internal.ads.zzfsl
        // field-ref: com.google.android.gms.internal.ads.zzftb->zza:com.google.android.gms.internal.ads.zzfsl
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzo():boolean
        // invoke: com.google.android.gms.internal.ads.zzfsl.zzh():void
    }
}
