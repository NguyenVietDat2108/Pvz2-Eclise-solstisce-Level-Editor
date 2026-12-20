package com.facebook.ads.internal.exoplayer2.metadata.id3;
// from assets/audience_network.dex
public final class CommentFrame extends com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame {
    public static byte[] A03;
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String A00;
    public final java.lang.String A01;
    public final java.lang.String A02;

    public static <clinit>():void {
        // registers=1, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.EQ
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame.A01():void
        // invoke: com.facebook.ads.redexgen.X.EQ.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A02:java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
    }
    public <init>(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A02:java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=29, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A03:byte[]
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=53, instructions=30, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A02:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=41, instructions=25, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A02:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=50, instructions=23, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A00:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.CommentFrame->A02:java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
    }
}
