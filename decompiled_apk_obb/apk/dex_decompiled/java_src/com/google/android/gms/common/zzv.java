package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
final class zzv extends com.google.android.gms.common.zzw {
    private final java.util.concurrent.Callable zzd;

    <init>(java.util.concurrent.Callable, com.google.android.gms.common.zzu):void {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.zzv->zzd:java.util.concurrent.Callable
        // invoke: com.google.android.gms.common.zzw.<init>(boolean, java.lang.String, java.lang.Throwable):void
    }
    final zza():java.lang.String {
        // registers=3, insnsUnits=16, instructions=9, tries=1
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.common.zzv->zzd:java.util.concurrent.Callable
        // invoke: java.util.concurrent.Callable.call():java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
}
