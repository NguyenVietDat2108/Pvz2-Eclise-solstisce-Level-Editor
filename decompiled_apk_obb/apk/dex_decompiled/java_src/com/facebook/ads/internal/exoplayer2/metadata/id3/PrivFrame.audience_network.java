package com.facebook.ads.internal.exoplayer2.metadata.id3;
// from assets/audience_network.dex
public final class PrivFrame extends com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame {
    public static byte[] A02;
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String A00;
    public final byte[] A01;

    public static <clinit>():void {
        // registers=1, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.EV
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame.A01():void
        // invoke: com.facebook.ads.redexgen.X.EV.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A01:byte[]
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createByteArray():byte[]
    }
    public <init>(java.lang.String, byte[]):void {
        // registers=6, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A01:byte[]
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=20, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A02:byte[]
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=43, instructions=25, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A01:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A01:byte[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=25, instructions=15, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A01:byte[]
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=32, instructions=15, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A00:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.PrivFrame->A01:byte[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
}
