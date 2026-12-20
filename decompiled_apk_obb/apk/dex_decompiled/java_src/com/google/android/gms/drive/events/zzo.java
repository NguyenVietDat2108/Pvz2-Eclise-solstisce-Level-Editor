package com.google.android.gms.drive.events;
// from classes.dex
public final class zzo extends com.google.android.gms.drive.zzu implements com.google.android.gms.drive.events.DriveEvent {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.common.data.DataHolder zzav;
    private final boolean zzcq;
    private final int zzcr;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.events.zzp
        // field-ref: com.google.android.gms.drive.events.zzo->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.events.zzp.<init>():void
    }
    public <init>(com.google.android.gms.common.data.DataHolder, boolean, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.drive.events.zzo->zzav:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.drive.events.zzo->zzcq:boolean
        // field-ref: com.google.android.gms.drive.events.zzo->zzcr:int
        // invoke: com.google.android.gms.drive.zzu.<init>():void
    }
    public final getType():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zza(android.os.Parcel, int):void {
        // registers=7, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.drive.events.zzo->zzav:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.drive.events.zzo->zzcq:boolean
        // field-ref: com.google.android.gms.drive.events.zzo->zzcr:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzaa():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.events.zzo->zzcq:boolean
    }
    public final zzab():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.events.zzo->zzcr:int
    }
    public final zzz():com.google.android.gms.common.data.DataHolder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.events.zzo->zzav:com.google.android.gms.common.data.DataHolder
    }
}
