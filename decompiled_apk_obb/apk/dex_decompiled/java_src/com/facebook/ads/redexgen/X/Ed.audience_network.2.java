package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Ed {
    public final int A00;
    public final long A01;

    public <init>(int, long):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Ed->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Ed->A01:long
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(int, long, com.facebook.ads.redexgen.X.Ec):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Ed.<init>(int, long):void
    }
    public static A00(android.os.Parcel):com.facebook.ads.redexgen.X.Ed {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ed
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readLong():long
        // invoke: com.facebook.ads.redexgen.X.Ed.<init>(int, long):void
    }
    public static A01(android.os.Parcel):com.facebook.ads.redexgen.X.Ed {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.Ed.A00(android.os.Parcel):com.facebook.ads.redexgen.X.Ed
    }
    private A02(android.os.Parcel):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Ed->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Ed->A01:long
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeLong(long):void
    }
    public static A03(com.facebook.ads.redexgen.X.Ed, android.os.Parcel):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Ed.A02(android.os.Parcel):void
    }
}
