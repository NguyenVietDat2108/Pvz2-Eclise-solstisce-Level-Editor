package com.google.android.gms.drive.events;
// from classes.dex
public final class zzb extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.drive.events.DriveEvent {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.drive.events.zze zzbv;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.events.zzc
        // field-ref: com.google.android.gms.drive.events.zzb->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.events.zzc.<init>():void
    }
    public <init>(com.google.android.gms.drive.events.zze):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.events.zzb->zzbv:com.google.android.gms.drive.events.zze
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: com.google.android.gms.drive.events.zzb
        // field-ref: com.google.android.gms.drive.events.zzb->zzbv:com.google.android.gms.drive.events.zze
        // field-ref: com.google.android.gms.drive.events.zzb->zzbv:com.google.android.gms.drive.events.zze
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final getType():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hashCode():int {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.events.zzb->zzbv:com.google.android.gms.drive.events.zze
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // const-string: "ChangesAvailableEvent [changesAvailableOptions=%s]"
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.android.gms.drive.events.zzb->zzbv:com.google.android.gms.drive.events.zze
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.events.zzb->zzbv:com.google.android.gms.drive.events.zze
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
