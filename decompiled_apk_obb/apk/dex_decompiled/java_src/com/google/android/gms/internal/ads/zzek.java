package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzek implements java.util.concurrent.Executor {
    private final android.os.Handler zza;

    private <init>(android.os.Handler):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzek->zza:android.os.Handler
        // invoke: java.lang.Object.<init>():void
    }
    static zza(android.os.Handler):java.util.concurrent.Executor {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzek
        // invoke: com.google.android.gms.internal.ads.zzek.<init>(android.os.Handler):void
    }
    public final execute(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzek->zza:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
