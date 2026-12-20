package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzjd extends com.google.android.gms.internal.drive.zzjf {
    private final int limit;
    private int position;
    private final com.google.android.gms.internal.drive.zzjc zznu;

    <init>(com.google.android.gms.internal.drive.zzjc):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjd->zznu:com.google.android.gms.internal.drive.zzjc
        // field-ref: com.google.android.gms.internal.drive.zzjd->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjd->limit:int
        // invoke: com.google.android.gms.internal.drive.zzjf.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjd->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjd->limit:int
    }
    public final nextByte():byte {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.android.gms.internal.drive.zzjd->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjd->limit:int
        // field-ref: com.google.android.gms.internal.drive.zzjd->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjd->zznu:com.google.android.gms.internal.drive.zzjc
        // invoke: com.google.android.gms.internal.drive.zzjc.zzt(int):byte
        // invoke: java.util.NoSuchElementException.<init>():void
    }
}
