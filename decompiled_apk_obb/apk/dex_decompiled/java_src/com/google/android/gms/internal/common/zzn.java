package com.google.android.gms.internal.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes2.dex
abstract class zzn extends com.google.android.gms.internal.common.zzy {
    private final int zza;
    private int zzb;

    protected <init>(int, int):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "index"
        // field-ref: com.google.android.gms.internal.common.zzn->zza:int
        // field-ref: com.google.android.gms.internal.common.zzn->zzb:int
        // invoke: com.google.android.gms.internal.common.zzy.<init>():void
        // invoke: com.google.android.gms.internal.common.zzl.zzb(int, int, java.lang.String):int
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.common.zzn->zzb:int
        // field-ref: com.google.android.gms.internal.common.zzn->zza:int
    }
    public final hasPrevious():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.common.zzn->zzb:int
    }
    public final next():java.lang.Object {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.android.gms.internal.common.zzn->zzb:int
        // field-ref: com.google.android.gms.internal.common.zzn->zzb:int
        // invoke: com.google.android.gms.internal.common.zzn.hasNext():boolean
        // invoke: com.google.android.gms.internal.common.zzn.zza(int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final nextIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.common.zzn->zzb:int
    }
    public final previous():java.lang.Object {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.android.gms.internal.common.zzn->zzb:int
        // field-ref: com.google.android.gms.internal.common.zzn->zzb:int
        // invoke: com.google.android.gms.internal.common.zzn.hasPrevious():boolean
        // invoke: com.google.android.gms.internal.common.zzn.zza(int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final previousIndex():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.common.zzn->zzb:int
    }
    protected abstract zza(int):java.lang.Object {
    }
}
