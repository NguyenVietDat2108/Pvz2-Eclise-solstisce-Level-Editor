package com.google.android.gms.drive.query.internal;
// from classes.dex
public final class zzf extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String fieldName;
    private final boolean zzmc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.query.internal.zzg
        // field-ref: com.google.android.gms.drive.query.internal.zzf->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.query.internal.zzg.<init>():void
    }
    public <init>(java.lang.String, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzf->fieldName:java.lang.String
        // field-ref: com.google.android.gms.drive.query.internal.zzf->zzmc:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // const-string: "ASC"
        // const-string: "DESC"
        // const-string: "FieldWithSortOrder[%s %s]"
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.android.gms.drive.query.internal.zzf->fieldName:java.lang.String
        // field-ref: com.google.android.gms.drive.query.internal.zzf->zzmc:boolean
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzf->fieldName:java.lang.String
        // field-ref: com.google.android.gms.drive.query.internal.zzf->zzmc:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
