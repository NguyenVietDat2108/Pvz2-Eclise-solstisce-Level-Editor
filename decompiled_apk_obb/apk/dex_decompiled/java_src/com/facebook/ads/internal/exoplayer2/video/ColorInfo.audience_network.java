package com.facebook.ads.internal.exoplayer2.video;
// from assets/audience_network.dex
public final class ColorInfo implements android.os.Parcelable {
    public static byte[] A05;
    public static java.lang.String[] A06;
    public static final android.os.Parcelable$Creator CREATOR;
    public int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final byte[] A04;

    public static <clinit>():void {
        // registers=3, insnsUnits=57, instructions=32, tries=0
        // const-string: "6LTz9E6PxNfd1yjVzhLMG0AXlGrFvd"
        // const-string: "g4oD2HABgBZNxOm6v94TNRvCSL0"
        // const-string: "Vcg4Rp1WFN"
        // const-string: "DVXRmMGrt1"
        // const-string: "CXzkEdDffw1S8MeEFGiMAFtRu6laAL"
        // const-string: "C2PmqNQsuvwNZm6ufAYvQIJ68xM"
        // const-string: "hxkONq5gQMazKGo5XTqLdtQMAy1"
        // const-string: "IxpIeux1pqqvYV2IkWO9Ty5AWVWd3KZY"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.J1
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A06:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.exoplayer2.video.ColorInfo.A01():void
        // invoke: com.facebook.ads.redexgen.X.J1.<init>():void
    }
    public <init>(int, int, int, byte[]):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A03:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A04:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A03:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A04:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: com.facebook.ads.redexgen.X.Iy.A0f(android.os.Parcel):boolean
        // invoke: android.os.Parcel.createByteArray():byte[]
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=21, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A05:byte[]
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=87, instructions=49, tries=0
        // const-string: "FPoJHmu1eurYwt6YbGPDUgJDuI3"
        // const-string: "AP5HTcZviEI7eYuKg0K8Yz9GEp4"
        // type-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A03:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A03:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A04:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A06:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A06:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A04:byte[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=35, instructions=20, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A03:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A04:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A00:int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=100, instructions=51, tries=0
        // const-string: "NW0FnN3qftTBh10nmNEpEmdxvFyLQE2D"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A03:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A04:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A06:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A06:java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.internal.exoplayer2.video.ColorInfo.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.exoplayer2.video.ColorInfo.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.internal.exoplayer2.video.ColorInfo.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A03:int
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A04:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.video.ColorInfo->A04:byte[]
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.facebook.ads.redexgen.X.Iy.A0V(android.os.Parcel, boolean):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
}
