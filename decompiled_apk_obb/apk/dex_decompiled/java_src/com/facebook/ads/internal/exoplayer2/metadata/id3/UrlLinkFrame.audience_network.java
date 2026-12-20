package com.facebook.ads.internal.exoplayer2.metadata.id3;
// from assets/audience_network.dex
public final class UrlLinkFrame extends com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame {
    public static byte[] A02;
    public static java.lang.String[] A03;
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String A00;
    public final java.lang.String A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=57, instructions=32, tries=0
        // const-string: "K7RxnzjPeOdkr4E7awDWllYcHNZuI9c0"
        // const-string: "lXepHslf415JArxV8sfEK4fqkdDxnDOZ"
        // const-string: "zMpWBBAelSFSuaQHvpCFzFuKeG8cwMdZ"
        // const-string: "r302VQJ2ie6981RfLfu9NzFVyQSaDacI"
        // const-string: "33DyIHcKE7zPO0W2W54S0gt5PvHaUO5u"
        // const-string: "58MEWeTNhg8nMGusT37cDOvrm2zs5Mnh"
        // const-string: "xx8E8fg6Qtq0yUEy7uiNZyUO49Wldq56"
        // const-string: "TSvuC"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.EX
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame.A01():void
        // invoke: com.facebook.ads.redexgen.X.EX.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A01:java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
    }
    public <init>(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A01:java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame.<init>(java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=67, instructions=38, tries=0
        // const-string: "Ytg7Kx5ciTxcBbuwxTwHBhNcXLsKFS2u"
        // const-string: "TL4yJ8wM2eMbRk1FBnProTEIlflGc1M5"
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A02:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A03:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A03:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.<init>(byte[]):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A01():void {
        // registers=1, insnsUnits=17, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A02:byte[]
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=53, instructions=30, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A01:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=37, instructions=22, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A01:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A01:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.Id3Frame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.id3.UrlLinkFrame->A01:java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
    }
}
