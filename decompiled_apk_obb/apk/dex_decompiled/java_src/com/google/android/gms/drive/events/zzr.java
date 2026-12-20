package com.google.android.gms.drive.events;
// from classes.dex
public final class zzr extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.drive.events.DriveEvent {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.internal.drive.zzh zzcs;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.events.zzs
        // field-ref: com.google.android.gms.drive.events.zzr->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.events.zzs.<init>():void
    }
    public <init>(com.google.android.gms.internal.drive.zzh):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.events.zzr->zzcs:com.google.android.gms.internal.drive.zzh
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: com.google.android.gms.drive.events.zzr
        // field-ref: com.google.android.gms.drive.events.zzr->zzcs:com.google.android.gms.internal.drive.zzh
        // field-ref: com.google.android.gms.drive.events.zzr->zzcs:com.google.android.gms.internal.drive.zzh
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final getType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
    }
    public final hashCode():int {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.events.zzr->zzcs:com.google.android.gms.internal.drive.zzh
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.events.zzr->zzcs:com.google.android.gms.internal.drive.zzh
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzac():com.google.android.gms.internal.drive.zzh {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.events.zzr->zzcs:com.google.android.gms.internal.drive.zzh
    }
}
