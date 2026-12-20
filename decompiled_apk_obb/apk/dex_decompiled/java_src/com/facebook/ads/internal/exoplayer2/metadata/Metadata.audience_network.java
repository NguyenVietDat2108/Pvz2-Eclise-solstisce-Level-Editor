package com.facebook.ads.internal.exoplayer2.metadata;
// from assets/audience_network.dex
public final class Metadata implements android.os.Parcelable {
    public static java.lang.String[] A01;
    public static final android.os.Parcelable$Creator CREATOR;
    public final com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[] A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=54, instructions=31, tries=0
        // const-string: "JICwwT8G5kbXiXHOOMThkmmR"
        // const-string: "YwNgc7idcv9rJFlnp1abcUxGz"
        // const-string: "KSwlDsi"
        // const-string: "Z"
        // const-string: "0246QI2TxmfSwaLWPqM7pslFpj9YbyND"
        // const-string: "Xr5SiPlZDFoSUesanKDgUhWdC"
        // const-string: "ROXHenNovbqvYQv4gdp5KTMra8"
        // const-string: "BPS7NXJzE3eQ4STyzWDaFmaROpCtx1Hv"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.ED
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A01:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.redexgen.X.ED.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=5, insnsUnits=35, instructions=19, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public <init>(java.util.List):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public <init>(com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // invoke: java.lang.Object.<init>():void
    }
    public final A00():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
    }
    public final A01(int):com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=60, instructions=34, tries=0
        // const-string: "ZgMQrDUDbDT4"
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A01:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A01:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=11, insnsUnits=48, instructions=27, tries=0
        // const-string: "4bWMxAxjkYjebJNSgeb4pE4Ns8"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A00:com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A01:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.Metadata->A01:java.lang.String[]
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.lang.String.length():int
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
}
