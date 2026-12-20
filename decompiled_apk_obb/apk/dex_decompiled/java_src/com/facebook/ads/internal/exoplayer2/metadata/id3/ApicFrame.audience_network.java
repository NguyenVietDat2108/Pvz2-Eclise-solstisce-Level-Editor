package com.facebook.ads.internal.exoplayer2.metadata.id3;
// from assets/audience_network.dex
public final class ApicFrame extends com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame {
    public static byte[] A04;
    public static java.lang.String[] A05;
    public static final android.os.Parcelable$Creator CREATOR;
    public final int A00;
    public final java.lang.String A01;
    public final java.lang.String A02;
    public final byte[] A03;

    public static <clinit>():void {
        // registers=3, insnsUnits=57, instructions=32, tries=0
        // const-string: "J1px6UpWvF5yPqg1xQyBufR99ivwtdKC"
        // const-string: "Y9JbnkXEyPGkGK2Z8ZyREBK03f"
        // const-string: "XSRNj5ze725Mvj6bwVRaYHOprv32A"
        // const-string: "UGzvR3ks7TcixYdkI8NPeDNLgobFHvbT"
        // const-string: "3kwaED3H67kpOZfw65we0P5Sqd"
        // const-string: "HfuaWQrkMfczMxrWeVvr20KZWc8dtg7U"
        // const-string: "Gbrcmgsvl5BF3EE3vIXQTh85zLs0xykC"
        // const-string: "GjzapeJleImj8soccQ15GwwrlKSw59zl"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.EM
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A05:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame.A01():void
        // invoke: com.facebook.ads.redexgen.X.EM.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A03:byte[]
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.createByteArray():byte[]
    }
    public <init>(java.lang.String, java.lang.String, int, byte[]):void {
        // registers=8, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A03:byte[]
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=62, instructions=35, tries=0
        // const-string: "U0HzNilLCgOI3RN2jirONDBwHY"
        // const-string: "DGon7n5SS5vHntEocZsPIfG7RL"
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A04:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A05:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A05:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.<init>(byte[]):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A01():void {
        // registers=1, insnsUnits=29, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A04:byte[]
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=92, instructions=51, tries=0
        // const-string: "qGvH2hpjtdCa624xg8WGpvc5hlw62"
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A03:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A03:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A05:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A05:java.lang.String[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final hashCode():int {
        // registers=4, insnsUnits=42, instructions=25, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A03:byte[]
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=50, instructions=23, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A01:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.ApicFrame->A03:byte[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
}
