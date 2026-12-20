package com.google.android.gms.internal.base;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes2.dex
public final class zac {
    private static final java.lang.ClassLoader zaa;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.base.zac
        // field-ref: com.google.android.gms.internal.base.zac->zaa:java.lang.ClassLoader
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static zaa(android.os.Parcel, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public static zab(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // type-ref: android.os.Parcelable
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
    }
    public static zac(android.os.Parcel, android.os.Parcelable):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcelable.writeToParcel(android.os.Parcel, int):void
    }
    public static zad(android.os.Parcel, android.os.IInterface):void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IInterface.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
    }
}
