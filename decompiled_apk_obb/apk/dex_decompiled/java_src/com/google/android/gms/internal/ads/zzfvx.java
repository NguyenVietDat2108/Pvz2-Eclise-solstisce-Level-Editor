package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfvx {
    private static final java.util.logging.Logger zza;
    private static final java.util.concurrent.atomic.AtomicBoolean zzb;

    static <clinit>():void {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfvx
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzfvx->zza:java.util.logging.Logger
        // field-ref: com.google.android.gms.internal.ads.zzfvx->zzb:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static zza():boolean {
        // registers=1, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfvx->zzb:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    static zzb():java.lang.Boolean {
        // registers=6, insnsUnits=43, instructions=23, tries=1
        // const-string: "org.conscrypt.Conscrypt"
        // const-string: "isBoringSslFIPSBuild"
        // const-string: "com.google.crypto.tink.config.internal.TinkFipsUtil"
        // const-string: "checkConscryptIsAvailableAndUsesFipsBoringSsl"
        // const-string: "Conscrypt is not available or does not support checking for FIPS build."
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzfvx->zza:java.util.logging.Logger
        // field-ref: java.util.logging.Level->INFO:java.util.logging.Level
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.util.logging.Logger.logp(java.util.logging.Level, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
}
