package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzfsr extends com.google.android.gms.internal.ads.zzfqw$zzj implements java.lang.Runnable {
    private final java.lang.Runnable zza;

    public <init>(java.lang.Runnable):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsr->zza:java.lang.Runnable
        // invoke: com.google.android.gms.internal.ads.zzfqw$zzj.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public final run():void {
        // registers=3, insnsUnits=19, instructions=9, tries=1
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.internal.ads.zzfsr->zza:java.lang.Runnable
        // invoke: java.lang.Runnable.run():void
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzq(java.lang.Throwable):boolean
        // invoke: com.google.android.gms.internal.ads.zzfmk.zza(java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    protected final zzc():java.lang.String {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // const-string: "task=["
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzfsr->zza:java.lang.Runnable
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
