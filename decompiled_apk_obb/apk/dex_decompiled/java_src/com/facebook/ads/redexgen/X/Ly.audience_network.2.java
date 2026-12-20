package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Ly {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(byte[]):java.io.Serializable {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.unmarshall(byte[], int, int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcel.readSerializable():java.io.Serializable
        // invoke: android.os.Parcel.recycle():void
    }
    public static A01(java.io.Serializable):byte[] {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeSerializable(java.io.Serializable):void
        // invoke: android.os.Parcel.marshall():byte[]
        // invoke: android.os.Parcel.recycle():void
    }
}
