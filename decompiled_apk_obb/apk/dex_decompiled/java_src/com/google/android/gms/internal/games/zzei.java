package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public abstract class zzei {
    private final java.util.concurrent.atomic.AtomicReference zzlm;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.games.zzei->zzlm:java.util.concurrent.atomic.AtomicReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public final flush():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.games.zzeg
        // field-ref: com.google.android.gms.internal.games.zzei->zzlm:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.games.zzeg.flush():void
    }
    public final zza(java.lang.String, int):void {
        // registers=6, insnsUnits=35, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.games.zzeg
        // type-ref: com.google.android.gms.internal.games.zzeg
        // field-ref: com.google.android.gms.internal.games.zzei->zzlm:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.games.zzei->zzlm:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.games.zzei->zzlm:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.games.zzei.zzcj():com.google.android.gms.internal.games.zzeg
        // invoke: java.util.concurrent.atomic.AtomicReference.compareAndSet(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.games.zzeg.zzg(java.lang.String, int):void
    }
    protected abstract zzcj():com.google.android.gms.internal.games.zzeg {
    }
}
