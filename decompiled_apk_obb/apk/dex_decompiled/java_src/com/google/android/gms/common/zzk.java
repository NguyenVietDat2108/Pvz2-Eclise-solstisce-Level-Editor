package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
abstract class zzk extends com.google.android.gms.common.zzi {
    private static final java.lang.ref.WeakReference zzb;
    private java.lang.ref.WeakReference zza;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.zzk->zzb:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    <init>(byte[]):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.zzk->zzb:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.zzk->zza:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.common.zzi.<init>(byte[]):void
    }
    protected abstract zzb():byte[] {
    }
    final zzc():byte[] {
        // registers=3, insnsUnits=27, instructions=16, tries=1
        // type-ref: byte[]
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.zzk->zza:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.zzk->zza:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.common.zzk.zzb():byte[]
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
}
