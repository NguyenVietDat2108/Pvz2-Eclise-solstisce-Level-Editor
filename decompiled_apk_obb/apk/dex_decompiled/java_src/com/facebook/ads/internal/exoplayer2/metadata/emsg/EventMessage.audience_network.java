package com.facebook.ads.internal.exoplayer2.metadata.emsg;
// from assets/audience_network.dex
public final class EventMessage implements com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry {
    public static byte[] A07;
    public static java.lang.String[] A08;
    public static final android.os.Parcelable$Creator CREATOR;
    public int A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final java.lang.String A04;
    public final java.lang.String A05;
    public final byte[] A06;

    public static <clinit>():void {
        // registers=3, insnsUnits=57, instructions=32, tries=0
        // const-string: "fI4iAzL5lef8p1l193S44ECw2CTR58PV"
        // const-string: "PdcvVVpipS6hUQhj2QTj9ERyUh60iiHN"
        // const-string: "EOSwTSd5S9U7JglFfn0dhffzbuhXMmK1"
        // const-string: "haNv"
        // const-string: "Ulgz86IvhOryvjaDBipPmbHdN9m"
        // const-string: "N2EMP7r4iYju0PAa3PtG28933ln8Xs5x"
        // const-string: "AAsm7xr2kPY6q5HtGh7X2lqqgUdz"
        // const-string: "jmIOYTUiVmOkUuU2MI2jE9iOaLGYApKk"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.EK
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A08:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage.A01():void
        // invoke: com.facebook.ads.redexgen.X.EK.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A04:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A05:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A01:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A06:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.createByteArray():byte[]
    }
    public <init>(java.lang.String, java.lang.String, long, long, byte[], long):void {
        // registers=10, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A04:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A05:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A01:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A06:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A03:long
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A07:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=27, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A07:byte[]
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=10, insnsUnits=114, instructions=63, tries=0
        // const-string: "JZnOfrviSGR8gsT1IR6uUEQvndglfTl5"
        // const-string: "Hy3jtE4i4RZSyY9TlZC2h4MkAjfybT5F"
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A01:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A01:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A08:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A08:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A04:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A04:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A05:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A05:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A06:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A06:byte[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final hashCode():int {
        // registers=7, insnsUnits=74, instructions=45, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A04:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A05:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A01:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A06:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A00:int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=60, instructions=29, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A04:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A05:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=31, instructions=13, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A04:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A05:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A03:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A01:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A02:long
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.emsg.EventMessage->A06:byte[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
    }
}
