package com.facebook.ads.internal.util.parcelable;
// SourceFile: WrappedParcelable.java from classes.dex
public class WrappedParcelable implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final byte[] mParcelableBytes;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.facebook.ads.internal.util.parcelable.WrappedParcelable$1
        // field-ref: com.facebook.ads.internal.util.parcelable.WrappedParcelable->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.util.parcelable.WrappedParcelable$1.<init>():void
    }
    protected <init>(android.os.Parcel):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.internal.util.parcelable.WrappedParcelable->mParcelableBytes:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.createByteArray():byte[]
    }
    public <init>(android.os.Parcelable):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.internal.util.parcelable.WrappedParcelable->mParcelableBytes:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.util.parcelable.WrappedParcelable.marshallParcelable(android.os.Parcelable):byte[]
    }
    public <init>(byte[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.util.parcelable.WrappedParcelable->mParcelableBytes:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    public static marshallParcelable(android.os.Parcelable):byte[] {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
        // invoke: android.os.Parcel.marshall():byte[]
        // invoke: android.os.Parcel.recycle():void
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public unwrap(java.lang.ClassLoader):android.os.Parcelable {
        // registers=6, insnsUnits=26, instructions=14, tries=0
        // field-ref: com.facebook.ads.internal.util.parcelable.WrappedParcelable->mParcelableBytes:byte[]
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.unmarshall(byte[], int, int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.util.parcelable.WrappedParcelable->mParcelableBytes:byte[]
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
}
