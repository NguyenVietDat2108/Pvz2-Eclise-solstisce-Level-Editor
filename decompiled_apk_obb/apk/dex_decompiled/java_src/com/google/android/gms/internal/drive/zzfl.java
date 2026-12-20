package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzfl extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final java.util.List zzhx;
    private final int status;
    final long zzhy;
    final long zzhz;
    private final java.util.List zzia;

    static <clinit>():void {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzfm
        // field-ref: com.google.android.gms.internal.drive.zzfl->zzhx:java.util.List
        // field-ref: com.google.android.gms.internal.drive.zzfl->CREATOR:android.os.Parcelable$Creator
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.google.android.gms.internal.drive.zzfm.<init>():void
    }
    public <init>(long, long, int, java.util.List):void {
        // registers=7, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzfl->zzhy:long
        // field-ref: com.google.android.gms.internal.drive.zzfl->zzhz:long
        // field-ref: com.google.android.gms.internal.drive.zzfl->status:int
        // field-ref: com.google.android.gms.internal.drive.zzfl->zzia:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzfl->zzhy:long
        // field-ref: com.google.android.gms.internal.drive.zzfl->zzhz:long
        // field-ref: com.google.android.gms.internal.drive.zzfl->status:int
        // field-ref: com.google.android.gms.internal.drive.zzfl->zzia:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
