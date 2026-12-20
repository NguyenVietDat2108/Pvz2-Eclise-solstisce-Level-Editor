package com.facebook.ads.internal.exoplayer2.trackselection;
// from assets/audience_network.dex
public final class DefaultTrackSelector$SelectionOverride implements android.os.Parcelable {
    public static java.lang.String[] A03;
    public static final android.os.Parcelable$Creator CREATOR;
    public final int A00;
    public final int A01;
    public final int[] A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=54, instructions=31, tries=0
        // const-string: "62zrgE1AyVhL2OprgpABG7xqAbSsB89p"
        // const-string: "0bWstYxcHGvZpvpVoegN633tpzW05V6o"
        // const-string: "K5ntu9AoknOK681nEb6kBDGoootsVTZa"
        // const-string: "J1ali8fWhLhD9U3MVURAA10vPW7kbw5A"
        // const-string: "39yYd1UQG2Ds87yjj3zcNOqOMstH4rtR"
        // const-string: "HQCWjG2wZBX"
        // const-string: "RO8aDAM1voh"
        // const-string: "mN3rLaC8OmSJelXP"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.HL
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.redexgen.X.HL.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // type-ref: int[]
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A02:int[]
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A02:int[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.readIntArray(int[]):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=77, instructions=44, tries=0
        // const-string: "QZn0RP73rEd"
        // const-string: "RlnWhobh9YU"
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A02:int[]
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A02:int[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Arrays.equals(int[], int[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A02:int[]
        // invoke: java.util.Arrays.hashCode(int[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A02:int[]
        // field-ref: com.facebook.ads.internal.exoplayer2.trackselection.DefaultTrackSelector$SelectionOverride->A02:int[]
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeIntArray(int[]):void
    }
}
