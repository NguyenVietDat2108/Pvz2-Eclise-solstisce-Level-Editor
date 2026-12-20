package com.facebook.ads.internal.exoplayer2.metadata.scte35;
// from assets/audience_network.dex
public final class TimeSignalCommand extends com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand {
    public static final android.os.Parcelable$Creator CREATOR;
    public final long A00;
    public final long A01;

    public static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ef
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.TimeSignalCommand->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.redexgen.X.Ef.<init>():void
    }
    public <init>(long, long):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.TimeSignalCommand->A01:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.TimeSignalCommand->A00:long
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand.<init>():void
    }
    public <init>(long, long, com.facebook.ads.redexgen.X.Ef):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.TimeSignalCommand.<init>(long, long):void
    }
    public static A00(com.facebook.ads.redexgen.X.Ii, long):long {
        // registers=13, insnsUnits=38, instructions=20, tries=0
        // invoke: com.facebook.ads.redexgen.X.Ii.A0E():int
        // invoke: com.facebook.ads.redexgen.X.Ii.A0M():long
    }
    public static A01(com.facebook.ads.redexgen.X.Ii, long, com.facebook.ads.redexgen.X.Iu):com.facebook.ads.internal.exoplayer2.metadata.scte35.TimeSignalCommand {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.TimeSignalCommand
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.TimeSignalCommand.A00(com.facebook.ads.redexgen.X.Ii, long):long
        // invoke: com.facebook.ads.redexgen.X.Iu.A07(long):long
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.TimeSignalCommand.<init>(long, long):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.TimeSignalCommand->A01:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.TimeSignalCommand->A00:long
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
    }
}
