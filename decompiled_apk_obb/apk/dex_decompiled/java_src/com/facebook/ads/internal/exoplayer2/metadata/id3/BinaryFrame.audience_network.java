package com.facebook.ads.internal.exoplayer2.metadata.id3;
// from assets/audience_network.dex
public final class BinaryFrame extends com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame {
    public static java.lang.String[] A01;
    public static final android.os.Parcelable$Creator CREATOR;
    public final byte[] A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=54, instructions=31, tries=0
        // const-string: "7I8ByvYIxSCthXwQgZUxBbO6MrgPm3a2"
        // const-string: "Aotrd2iEMgveLl8vQA6aCYWsKDDhtlXe"
        // const-string: "Qu4A80he5UvBCJt6sY5OPydeiYt4T3DJ"
        // const-string: "h563m8r7YKrZnjInan8U4LFDYfkXwskw"
        // const-string: "M16axV3J"
        // const-string: "BUyqEEJsV2YgLKNMo1K7EsNVHhkUuDnI"
        // const-string: "eEBATBFYUp70gHXme0z6ms43UYUPOoJj"
        // const-string: "UvzuR6baVszWBvzDMt3B0F14O1ipohwY"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.EN
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.BinaryFrame->A01:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.BinaryFrame->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.redexgen.X.EN.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.BinaryFrame->A00:byte[]
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
        // invoke: android.os.Parcel.createByteArray():byte[]
    }
    public <init>(java.lang.String, byte[]):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.BinaryFrame->A00:byte[]
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=75, instructions=43, tries=0
        // const-string: "4v8hvUTZL3so7eNuHQHoz0JRLr1Gn80z"
        // const-string: "8p7NFpdJ3Ru5gkWuUhdagWmcX99TdvPx"
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.BinaryFrame
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.BinaryFrame->A00:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.BinaryFrame->A01:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.BinaryFrame->A01:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.BinaryFrame->A00:byte[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final hashCode():int {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.BinaryFrame->A00:byte[]
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.BinaryFrame->A00:byte[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
}
