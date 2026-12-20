package com.google.android.gms.internal.firebase_messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes.dex
public final class zzm {
    static final java.util.logging.Logger zza;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzm
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzm->zza:java.util.logging.Logger
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(java.io.InputStream):void {
        // registers=7, insnsUnits=29, instructions=16, tries=2
        // const-string: "com.google.common.io.Closeables"
        // const-string: "close"
        // const-string: "IOException thrown while closing Closeable."
        // type-ref: java.lang.AssertionError
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzm->zza:java.util.logging.Logger
        // field-ref: java.util.logging.Level->WARNING:java.util.logging.Level
        // invoke: java.io.Closeable.close():void
        // invoke: java.util.logging.Logger.logp(java.util.logging.Level, java.lang.String, java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
}
