package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzee extends com.google.android.gms.internal.drive.zzet {
    private static final com.google.android.gms.common.internal.GmsLogger zzbz;
    private final int zzda;
    private final com.google.android.gms.drive.events.zzi zzgt;
    private final com.google.android.gms.internal.drive.zzeg zzgu;
    private final java.util.List zzgv;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "EventCallback"
        // const-string: ""
        // type-ref: com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.internal.drive.zzee->zzbz:com.google.android.gms.common.internal.GmsLogger
        // invoke: com.google.android.gms.common.internal.GmsLogger.<init>(java.lang.String, java.lang.String):void
    }
    public <init>(android.os.Looper, android.content.Context, int, com.google.android.gms.drive.events.zzi):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.drive.zzeg
        // field-ref: com.google.android.gms.internal.drive.zzee->zzgv:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzee->zzda:int
        // field-ref: com.google.android.gms.internal.drive.zzee->zzgt:com.google.android.gms.drive.events.zzi
        // field-ref: com.google.android.gms.internal.drive.zzee->zzgu:com.google.android.gms.internal.drive.zzeg
        // invoke: com.google.android.gms.internal.drive.zzet.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzeg.<init>(android.os.Looper, android.content.Context, com.google.android.gms.internal.drive.zzef):void
    }
    static zzai():com.google.android.gms.common.internal.GmsLogger {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzee->zzbz:com.google.android.gms.common.internal.GmsLogger
    }
    public final zzc(com.google.android.gms.internal.drive.zzfp):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: android.util.Pair
        // field-ref: com.google.android.gms.internal.drive.zzee->zzda:int
        // field-ref: com.google.android.gms.internal.drive.zzee->zzgv:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzee->zzgu:com.google.android.gms.internal.drive.zzeg
        // field-ref: com.google.android.gms.internal.drive.zzee->zzgt:com.google.android.gms.drive.events.zzi
        // invoke: com.google.android.gms.internal.drive.zzfp.zzat():com.google.android.gms.drive.events.DriveEvent
        // invoke: com.google.android.gms.drive.events.DriveEvent.getType():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
        // invoke: com.google.android.gms.drive.events.DriveEvent.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.internal.drive.zzeg.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.internal.drive.zzeg.sendMessage(android.os.Message):boolean
    }
    public final zzf(int):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzee->zzgv:java.util.List
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final zzg(int):boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzee->zzgv:java.util.List
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
}
