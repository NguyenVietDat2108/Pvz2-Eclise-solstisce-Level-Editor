package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzgf extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final android.os.ParcelFileDescriptor zzin;
    private final android.os.IBinder zzio;
    private final java.lang.String zzm;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzgg
        // field-ref: com.google.android.gms.internal.drive.zzgf->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzgg.<init>():void
    }
    <init>(android.os.ParcelFileDescriptor, android.os.IBinder, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgf->zzin:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.internal.drive.zzgf->zzio:android.os.IBinder
        // field-ref: com.google.android.gms.internal.drive.zzgf->zzm:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgf->zzin:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.internal.drive.zzgf->zzio:android.os.IBinder
        // field-ref: com.google.android.gms.internal.drive.zzgf->zzm:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
