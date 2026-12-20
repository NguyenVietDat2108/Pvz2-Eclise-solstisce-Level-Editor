package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class DataBufferSafeParcelable extends com.google.android.gms.common.data.AbstractDataBuffer {
    private static final java.lang.String[] zaa;
    private final android.os.Parcelable$Creator zab;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "data"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.common.data.DataBufferSafeParcelable->zaa:java.lang.String[]
    }
    public <init>(com.google.android.gms.common.data.DataHolder, android.os.Parcelable$Creator):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferSafeParcelable->zab:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
    }
    public static addValue(com.google.android.gms.common.data.DataHolder$Builder, com.google.android.gms.common.internal.safeparcel.SafeParcelable):void {
        // registers=5, insnsUnits=29, instructions=13, tries=0
        // const-string: "data"
        // type-ref: android.content.ContentValues
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelable.writeToParcel(android.os.Parcel, int):void
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.os.Parcel.marshall():byte[]
        // invoke: android.content.ContentValues.put(java.lang.String, byte[]):void
        // invoke: com.google.android.gms.common.data.DataHolder$Builder.withRow(android.content.ContentValues):com.google.android.gms.common.data.DataHolder$Builder
        // invoke: android.os.Parcel.recycle():void
    }
    public static buildDataHolder():com.google.android.gms.common.data.DataHolder$Builder {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferSafeParcelable->zaa:java.lang.String[]
        // invoke: com.google.android.gms.common.data.DataHolder.builder(java.lang.String[]):com.google.android.gms.common.data.DataHolder$Builder
    }
    public get(int):com.google.android.gms.common.internal.safeparcel.SafeParcelable {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // const-string: "data"
        // type-ref: com.google.android.gms.common.data.DataHolder
        // type-ref: com.google.android.gms.common.internal.safeparcel.SafeParcelable
        // field-ref: com.google.android.gms.common.data.DataBufferSafeParcelable->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferSafeParcelable->zab:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
        // invoke: com.google.android.gms.common.data.DataHolder.getByteArray(java.lang.String, int, int):byte[]
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.unmarshall(byte[], int, int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.recycle():void
    }
    public final get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.data.DataBufferSafeParcelable.get(int):com.google.android.gms.common.internal.safeparcel.SafeParcelable
    }
}
