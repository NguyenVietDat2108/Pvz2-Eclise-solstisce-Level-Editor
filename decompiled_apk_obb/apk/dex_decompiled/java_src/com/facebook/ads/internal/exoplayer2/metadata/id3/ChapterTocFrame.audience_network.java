package com.facebook.ads.internal.exoplayer2.metadata.id3;
// from assets/audience_network.dex
public final class ChapterTocFrame extends com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame {
    public static byte[] A05;
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String A00;
    public final boolean A01;
    public final boolean A02;
    public final java.lang.String[] A03;
    public final com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[] A04;

    public static <clinit>():void {
        // registers=1, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.EP
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame.A01():void
        // invoke: com.facebook.ads.redexgen.X.EP.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=6, insnsUnits=75, instructions=42, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A02:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A01:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A04:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A04:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.createStringArray():java.lang.String[]
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public <init>(java.lang.String, boolean, boolean, java.lang.String[], com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]):void {
        // registers=9, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A02:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A01:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A04:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=16, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A05:byte[]
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=65, instructions=36, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A02:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A02:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A01:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A01:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A04:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A04:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=26, instructions=16, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A02:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A01:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A00:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=44, instructions=23, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A02:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A01:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A04:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterTocFrame->A04:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: android.os.Parcel.writeStringArray(java.lang.String[]):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
}
