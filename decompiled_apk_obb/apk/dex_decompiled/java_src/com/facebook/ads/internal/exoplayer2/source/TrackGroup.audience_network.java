package com.facebook.ads.internal.exoplayer2.source;
// from assets/audience_network.dex
public final class TrackGroup implements android.os.Parcelable {
    public static java.lang.String[] A03;
    public static final android.os.Parcelable$Creator CREATOR;
    public int A00;
    public final int A01;
    public final com.facebook.ads.internal.exoplayer2.Format[] A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=54, instructions=31, tries=0
        // const-string: "uF1MaBjHqfaou024Qot33eYqIFU5JpvL"
        // const-string: "e11WN2XHHVFyFb3tGbHyOnuTBXVrxID3"
        // const-string: "sRFhiACxeNyk2ofGCUEzfsyXhtnOr6n1"
        // const-string: "WOmDa"
        // const-string: "B4eB5pbJ0Ea0X4wV3enRun3SeiDmty6A"
        // const-string: "wkOrnjHBm7RpnZhD1xCNjmxcOEtiASyA"
        // const-string: "Mmr4xD9J4DRMn7KtjO4WF7k"
        // const-string: "AppkpJNXRVMekBVT0dKI7wy"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.G3
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.redexgen.X.G3.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=5, insnsUnits=40, instructions=21, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.Format[]
        // type-ref: com.facebook.ads.internal.exoplayer2.Format
        // type-ref: com.facebook.ads.internal.exoplayer2.Format
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A02:com.facebook.ads.internal.exoplayer2.Format[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A02:com.facebook.ads.internal.exoplayer2.Format[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public <init>(com.facebook.ads.internal.exoplayer2.Format[]):void {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A02:com.facebook.ads.internal.exoplayer2.Format[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A01:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.IJ.A04(boolean):void
    }
    public final A00(com.facebook.ads.internal.exoplayer2.Format):int {
        // registers=7, insnsUnits=47, instructions=28, tries=0
        // const-string: "gOIjn"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A02:com.facebook.ads.internal.exoplayer2.Format[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A03:java.lang.String[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A01(int):com.facebook.ads.internal.exoplayer2.Format {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A02:com.facebook.ads.internal.exoplayer2.Format[]
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=39, instructions=23, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A02:com.facebook.ads.internal.exoplayer2.Format[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A02:com.facebook.ads.internal.exoplayer2.Format[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A02:com.facebook.ads.internal.exoplayer2.Format[]
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A00:int
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A01:int
        // field-ref: com.facebook.ads.internal.exoplayer2.source.TrackGroup->A02:com.facebook.ads.internal.exoplayer2.Format[]
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
}
