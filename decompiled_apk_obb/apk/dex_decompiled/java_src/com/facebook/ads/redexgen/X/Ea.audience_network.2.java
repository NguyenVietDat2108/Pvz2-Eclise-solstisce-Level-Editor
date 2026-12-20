package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Ea {
    public final int A00;
    public final long A01;
    public final long A02;

    public <init>(int, long, long):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Ea->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Ea->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Ea->A01:long
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(int, long, long, com.facebook.ads.redexgen.X.EZ):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Ea.<init>(int, long, long):void
    }
    public static A00(android.os.Parcel):com.facebook.ads.redexgen.X.Ea {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ea
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: com.facebook.ads.redexgen.X.Ea.<init>(int, long, long):void
    }
    public final A01(android.os.Parcel):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Ea->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Ea->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Ea->A01:long
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
    }
}
