package com.facebook.ads.internal.exoplayer2.metadata.id3;
// from assets/audience_network.dex
public final class ChapterFrame extends com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame {
    public static byte[] A06;
    public static java.lang.String[] A07;
    public static final android.os.Parcelable$Creator CREATOR;
    public final int A00;
    public final int A01;
    public final long A02;
    public final long A03;
    public final java.lang.String A04;
    public final com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[] A05;

    public static <clinit>():void {
        // registers=3, insnsUnits=57, instructions=32, tries=0
        // const-string: "GWf8uKqsfvaGUlkt0BhXFWoASdgMsHRN"
        // const-string: "1uUtSVmrf1POvzM4cm1EH"
        // const-string: "ZO7MghhsAapkkjefU321avSkRWZWBMAu"
        // const-string: "GT5gZr6sKzf9s3UvJF0bkk"
        // const-string: "G1LpoTCkaTmfFLDCiyRgtkZuciVWUChZ"
        // const-string: "TJO8eIHQYE6Bw6RKRlnJr"
        // const-string: "gl6"
        // const-string: "UcHnHjLRU0SMjCpK61vZZpBDqAm68hmZ"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.EO
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A07:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame.A01():void
        // invoke: com.facebook.ads.redexgen.X.EO.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=6, insnsUnits=72, instructions=38, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A04:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A05:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A05:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public <init>(java.lang.String, int, int, long, long, com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]):void {
        // registers=12, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A04:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A05:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=61, instructions=35, tries=0
        // const-string: "hk5Yo8HG0iFyBsfqJ1cZvcD46s4xS3Im"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A06:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A07:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A07:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=16, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A06:byte[]
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=108, instructions=60, tries=0
        // const-string: "CDR"
        // const-string: "u0ZPA012b2bRTkfI4ipvZt"
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A04:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A04:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A05:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A05:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A07:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A07:java.lang.String[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public final hashCode():int {
        // registers=5, insnsUnits=38, instructions=24, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A04:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=47, instructions=23, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A04:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A05:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ChapterFrame->A05:com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
}
