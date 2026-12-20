package com.facebook.ads.internal.exoplayer2.metadata.id3;
// from assets/audience_network.dex
public final class TextInformationFrame extends com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame {
    public static byte[] A02;
    public static java.lang.String[] A03;
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String A00;
    public final java.lang.String A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=57, instructions=32, tries=0
        // const-string: "MWTcxeBG8bsFouaAzduEAAsFnNrCbH4S"
        // const-string: "TMvfMv7bLasDA2p"
        // const-string: "2F4JtsaJlxza1f1R5FT2E7jLDARFY2"
        // const-string: "kZ1nXe"
        // const-string: "K0"
        // const-string: "Nhv"
        // const-string: "FupI2YzCY2CNTP"
        // const-string: "xd9z0ZjxleShvjlpQTWKxehcTRh34hYU"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.EW
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame.A01():void
        // invoke: com.facebook.ads.redexgen.X.EW.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A01:java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
    }
    public <init>(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A01:java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=18, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A02:byte[]
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=89, instructions=50, tries=0
        // const-string: "NUyLGY6c98DzuB2hwNhLwgueoQfkovra"
        // const-string: "68BFtnvNUVid3aPwudNpvIsh4Gz74lHo"
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A01:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final hashCode():int {
        // registers=4, insnsUnits=37, instructions=22, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A01:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=32, instructions=15, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A01:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.TextInformationFrame->A01:java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
    }
}
