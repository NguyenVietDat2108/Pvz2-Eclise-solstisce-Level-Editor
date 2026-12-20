package com.facebook.ads.internal.exoplayer2.metadata.scte35;
// from assets/audience_network.dex
public final class PrivateCommand extends com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand {
    public static final android.os.Parcelable$Creator CREATOR;
    public final long A00;
    public final long A01;
    public final byte[] A02;

    public static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.facebook.ads.redexgen.X.EY
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.redexgen.X.EY.<init>():void
    }
    public <init>(long, byte[], long):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand->A01:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand->A00:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand->A02:byte[]
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand->A01:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand->A00:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand->A02:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand->A02:byte[]
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand.<init>():void
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readByteArray(byte[]):void
    }
    public <init>(android.os.Parcel, com.facebook.ads.redexgen.X.EY):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand.<init>(android.os.Parcel):void
    }
    public static A00(com.facebook.ads.redexgen.X.Ii, int, long):com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand {
        // registers=9, insnsUnits=20, instructions=11, tries=0
        // type-ref: byte[]
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand
        // invoke: com.facebook.ads.redexgen.X.Ii.A0M():long
        // invoke: com.facebook.ads.redexgen.X.Ii.A0c(byte[], int, int):void
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand.<init>(long, byte[], long):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand->A01:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand->A00:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand->A02:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.PrivateCommand->A02:byte[]
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
}
