package com.facebook.ads.internal.exoplayer2.metadata.scte35;
// from assets/audience_network.dex
public final class SpliceScheduleCommand extends com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand {
    public static java.lang.String[] A01;
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.util.List A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=54, instructions=31, tries=0
        // const-string: "it7lS"
        // const-string: "DDMagQqfA6bdQNmcbGVHnHFBEyEyV1CV"
        // const-string: "yj1Kd0vDyL1u2mFRENQtUt5M23mLahBX"
        // const-string: "Jtl9O"
        // const-string: "DzPPQsDVYOU8bWKOfUnj4CDUSnJ2WnBZ"
        // const-string: "jfx4iKnVrCrKgyd9K0RyokJ5bMLL728G"
        // const-string: "aEdAaZwrqc10hFo35SyTbuIH90C1HKve"
        // const-string: "av2CnTBgmmUyqozc6FxJU9F0Qf7BUN36"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.Ec
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceScheduleCommand->A01:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceScheduleCommand->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.redexgen.X.Ec.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceScheduleCommand->A00:java.util.List
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.facebook.ads.redexgen.X.Ee.A01(android.os.Parcel):com.facebook.ads.redexgen.X.Ee
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public <init>(android.os.Parcel, com.facebook.ads.redexgen.X.Ec):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceScheduleCommand.<init>(android.os.Parcel):void
    }
    public <init>(java.util.List):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceScheduleCommand->A00:java.util.List
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand.<init>():void
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public static A00(com.facebook.ads.redexgen.X.Ii):com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceScheduleCommand {
        // registers=7, insnsUnits=61, instructions=32, tries=0
        // const-string: "d2FIwqylvh7iXAJnxNkaidieKhP3pOaB"
        // const-string: "dE1dCXJBgr8GZeSYP1l3R34BwUsmGXNG"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceScheduleCommand
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceScheduleCommand->A01:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceScheduleCommand->A01:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Ii.A0E():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.facebook.ads.redexgen.X.Ee.A03(com.facebook.ads.redexgen.X.Ii):com.facebook.ads.redexgen.X.Ee
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceScheduleCommand.<init>(java.util.List):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ee
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceScheduleCommand->A00:java.util.List
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceScheduleCommand->A00:java.util.List
        // invoke: java.util.List.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Ee.A05(com.facebook.ads.redexgen.X.Ee, android.os.Parcel):void
    }
}
