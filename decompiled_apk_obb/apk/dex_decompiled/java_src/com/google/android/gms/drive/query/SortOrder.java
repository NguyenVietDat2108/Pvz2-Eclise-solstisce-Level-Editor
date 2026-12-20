package com.google.android.gms.drive.query;
// from classes.dex
public class SortOrder extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.util.List zzlw;
    private final boolean zzlx;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.query.zzc
        // field-ref: com.google.android.gms.drive.query.SortOrder->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.query.zzc.<init>():void
    }
    <init>(java.util.List, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.query.SortOrder->zzlw:java.util.List
        // field-ref: com.google.android.gms.drive.query.SortOrder->zzlx:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=32, instructions=18, tries=0
        // const-string: ","
        // const-string: "SortOrder[%s, %s]"
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.android.gms.drive.query.SortOrder->zzlw:java.util.List
        // field-ref: com.google.android.gms.drive.query.SortOrder->zzlx:boolean
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.drive.query.SortOrder->zzlw:java.util.List
        // field-ref: com.google.android.gms.drive.query.SortOrder->zzlx:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
