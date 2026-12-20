package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-sdk-api@@20.0.0 from classes2.dex
final class zzdi implements java.util.concurrent.ThreadFactory {
    private final java.util.concurrent.ThreadFactory zza;

    <init>(com.google.android.gms.internal.measurement.zzee):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzdi->zza:java.util.concurrent.ThreadFactory
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.defaultThreadFactory():java.util.concurrent.ThreadFactory
    }
    public final newThread(java.lang.Runnable):java.lang.Thread {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "ScionFrontendApi"
        // field-ref: com.google.android.gms.internal.measurement.zzdi->zza:java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.ThreadFactory.newThread(java.lang.Runnable):java.lang.Thread
        // invoke: java.lang.Thread.setName(java.lang.String):void
    }
}
