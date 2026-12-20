package com.facebook.ads.internal.exoplayer2.source;
// from assets/audience_network.dex
public final class TrackGroupArray implements android.os.Parcelable {
    public static java.lang.String[] A03;
    public static final com.facebook.ads.internal.exoplayer2.source.TrackGroupArray A04;
    public static final android.os.Parcelable$Creator CREATOR;
    public int A00;
    public final int A01;
    public final com.facebook.ads.internal.exoplayer2.source.TrackGroup[] A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=64, instructions=36, tries=0
        // const-string: "VeLcksxMt3PiY9R1rHSQOw59E3uXu3y4"
        // const-string: "kDaGCzW6AYC9Vd"
        // const-string: "HdQqsudNtb3GwZVdOuSjCK1cvypXuBmO"
        // const-string: "TDIIXEFeBXUqvvBrldprlo94jTphz"
        // const-string: "vM9bR1K3Ny8GpvAoAGhEbHV75VrlC6x5"
        // const-string: "HTKcEQU1qW9AJSOXQnXDctgwMIpv3yeo"
        // const-string: "D5FGV12hFTFATb3k1jbs"
        // const-string: "Elm4dEdTwW2NF2wr80DoeDRtultkwVxD"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup[]
        // type-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray
        // type-ref: com.facebook.ads.redexgen.X.G5
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A04:com.facebook.ads.internal.exoplayer2.source.TrackGroupArray
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray.<init>(com.facebook.ads.internal.exoplayer2.source.TrackGroup[]):void
        // invoke: com.facebook.ads.redexgen.X.G5.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=5, insnsUnits=40, instructions=21, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup[]
        // type-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup
        // type-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A02:com.facebook.ads.internal.exoplayer2.source.TrackGroup[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A02:com.facebook.ads.internal.exoplayer2.source.TrackGroup[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public <init>(com.facebook.ads.internal.exoplayer2.source.TrackGroup[]):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A02:com.facebook.ads.internal.exoplayer2.source.TrackGroup[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A01:int
        // invoke: java.lang.Object.<init>():void
    }
    public final A00(com.facebook.ads.internal.exoplayer2.source.TrackGroup):int {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A02:com.facebook.ads.internal.exoplayer2.source.TrackGroup[]
    }
    public final A01(int):com.facebook.ads.internal.exoplayer2.source.TrackGroup {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A02:com.facebook.ads.internal.exoplayer2.source.TrackGroup[]
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=70, instructions=40, tries=0
        // const-string: "ZPecGmpFZujqBRhyZTNZ1SVkZFgKhO38"
        // const-string: "me7cYpsF0CfkBGZ0HsMy9kxuKf6pUD2I"
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A02:com.facebook.ads.internal.exoplayer2.source.TrackGroup[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A02:com.facebook.ads.internal.exoplayer2.source.TrackGroup[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A02:com.facebook.ads.internal.exoplayer2.source.TrackGroup[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A00:int
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroupArray->A02:com.facebook.ads.internal.exoplayer2.source.TrackGroup[]
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
}
