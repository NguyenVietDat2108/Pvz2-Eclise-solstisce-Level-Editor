package com.facebook.ads.internal.exoplayer2.metadata.scte35;
// from assets/audience_network.dex
public final class SpliceInsertCommand extends com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int A00;
    public final int A01;
    public final int A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final long A06;
    public final java.util.List A07;
    public final boolean A08;
    public final boolean A09;
    public final boolean A0A;
    public final boolean A0B;
    public final boolean A0C;

    public static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.facebook.ads.redexgen.X.EZ
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.redexgen.X.EZ.<init>():void
    }
    public <init>(long, boolean, boolean, boolean, boolean, long, long, java.util.List, boolean, long, int, int, int):void {
        // registers=20, insnsUnits=41, instructions=21, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A06:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A0B:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A09:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A0A:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A0C:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A05:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A04:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A07:java.util.List
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A08:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A01:int
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand.<init>():void
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public <init>(android.os.Parcel):void {
        // registers=8, insnsUnits=129, instructions=72, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A06:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A0B:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A09:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A0A:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A0C:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A05:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A04:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A07:java.util.List
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A08:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A01:int
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand.<init>():void
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.facebook.ads.redexgen.X.Ea.A00(android.os.Parcel):com.facebook.ads.redexgen.X.Ea
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
    }
    public <init>(android.os.Parcel, com.facebook.ads.redexgen.X.EZ):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand.<init>(android.os.Parcel):void
    }
    public static A00(com.facebook.ads.redexgen.X.Ii, long, com.facebook.ads.redexgen.X.Iu):com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand {
        // registers=35, insnsUnits=217, instructions=109, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.facebook.ads.redexgen.X.Ea
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand
        // invoke: com.facebook.ads.redexgen.X.Ii.A0M():long
        // invoke: com.facebook.ads.redexgen.X.Ii.A0E():int
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.facebook.ads.redexgen.X.Ii.A0E():int
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.TimeSignalCommand.A00(com.facebook.ads.redexgen.X.Ii, long):long
        // invoke: com.facebook.ads.redexgen.X.Ii.A0E():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.facebook.ads.redexgen.X.Ii.A0E():int
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.TimeSignalCommand.A00(com.facebook.ads.redexgen.X.Ii, long):long
        // invoke: com.facebook.ads.redexgen.X.Iu.A07(long):long
        // invoke: com.facebook.ads.redexgen.X.Ea.<init>(int, long, long, com.facebook.ads.redexgen.X.EZ):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Ii.A0E():int
        // invoke: com.facebook.ads.redexgen.X.Ii.A0M():long
        // invoke: com.facebook.ads.redexgen.X.Ii.A0I():int
        // invoke: com.facebook.ads.redexgen.X.Ii.A0E():int
        // invoke: com.facebook.ads.redexgen.X.Ii.A0E():int
        // invoke: com.facebook.ads.redexgen.X.Iu.A07(long):long
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand.<init>(long, boolean, boolean, boolean, boolean, long, long, java.util.List, boolean, long, int, int, int):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=92, instructions=43, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ea
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A06:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A0B:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A09:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A0A:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A0C:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A05:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A04:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A07:java.util.List
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A07:java.util.List
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A08:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A02:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceInsertCommand->A01:int
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: java.util.List.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Ea.A01(android.os.Parcel):void
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
