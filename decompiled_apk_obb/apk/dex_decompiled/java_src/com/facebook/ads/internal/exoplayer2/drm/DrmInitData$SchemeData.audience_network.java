package com.facebook.ads.internal.exoplayer2.drm;
// from assets/audience_network.dex
public final class DrmInitData$SchemeData implements android.os.Parcelable {
    public static java.lang.String[] A06;
    public static final android.os.Parcelable$Creator CREATOR;
    public int A00;
    public final java.lang.String A01;
    public final java.lang.String A02;
    public final boolean A03;
    public final byte[] A04;
    public final java.util.UUID A05;

    public static <clinit>():void {
        // registers=3, insnsUnits=54, instructions=31, tries=0
        // const-string: "FfOodbYcKtbLKDRgim9u7cuo"
        // const-string: "NIbXOynBiooMG0S9J28EQxAtJZpLZjNW"
        // const-string: "C"
        // const-string: "V6JUT1Nk4hAUvorEbipITNdn0olHm5RE"
        // const-string: "eq3iucunEPOJjPN"
        // const-string: "pnR6rnWbcJIrtQWCkJwENO"
        // const-string: "PAZI29otaA64eWNvlBcxsuWWkBf029P2"
        // const-string: "o6I7wssHkhPR10FgybVRhye00pbKkIDj"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.CG
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A06:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.redexgen.X.CG.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=7, insnsUnits=48, instructions=25, tries=0
        // type-ref: java.util.UUID
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A05:java.util.UUID
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A04:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A03:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: java.util.UUID.<init>(long, long):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.readByte():byte
    }
    public <init>(java.util.UUID, java.lang.String, java.lang.String, byte[], boolean):void {
        // registers=7, insnsUnits=26, instructions=13, tries=0
        // type-ref: java.util.UUID
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A05:java.util.UUID
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A04:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A03:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.IJ.A01(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.IJ.A01(java.lang.Object):java.lang.Object
    }
    public <init>(java.util.UUID, java.lang.String, byte[]):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData.<init>(java.util.UUID, java.lang.String, byte[], boolean):void
    }
    public <init>(java.util.UUID, java.lang.String, byte[], boolean):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData.<init>(java.util.UUID, java.lang.String, java.lang.String, byte[], boolean):void
    }
    public static A00(com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData):java.util.UUID {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A05:java.util.UUID
    }
    public final A01():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A04:byte[]
    }
    public final A02(java.util.UUID):boolean {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.AG->A04:java.util.UUID
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A05:java.util.UUID
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A05:java.util.UUID
        // invoke: java.util.UUID.equals(java.lang.Object):boolean
        // invoke: java.util.UUID.equals(java.lang.Object):boolean
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=55, instructions=31, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData
        // type-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A05:java.util.UUID
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A05:java.util.UUID
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A04:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A04:byte[]
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final hashCode():int {
        // registers=6, insnsUnits=72, instructions=40, tries=0
        // const-string: "3"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A05:java.util.UUID
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A06:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A06:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A04:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A00:int
        // invoke: java.util.UUID.hashCode():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=40, instructions=18, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A05:java.util.UUID
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A05:java.util.UUID
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A04:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->A03:boolean
        // invoke: java.util.UUID.getMostSignificantBits():long
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: java.util.UUID.getLeastSignificantBits():long
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: android.os.Parcel.writeByte(byte):void
    }
}
