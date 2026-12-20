package com.facebook.ads.internal.exoplayer2.metadata.scte35;
// from assets/audience_network.dex
public abstract class SpliceCommand implements com.facebook.ads.internal.exoplayer2.metadata.Metadata$Entry {
    public static byte[] A00;
    public static java.lang.String[] A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "AHE"
        // const-string: "RRnVzkx80MTN3FqEJt"
        // const-string: "led"
        // const-string: "2KbHnyifL6VUnWZo871M9o2"
        // const-string: "7ClMzpqLzs"
        // const-string: "HkanzBoJlpvPuvCRA9YQDdQ4hb2my8M7"
        // const-string: "vjl2zY43b2ds9JJYxQSrI76cEpLCeEgS"
        // const-string: "N23slwJuVPJs6YUtQHSKIIyMmg17H8I"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand->A01:java.lang.String[]
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand.A03():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A02(int, int, int):java.lang.String {
        // registers=7, insnsUnits=60, instructions=34, tries=0
        // const-string: "BHWF4fapUSaelbKAwLUt9EM"
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand->A00:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand->A01:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand->A01:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.<init>(byte[]):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A03():void {
        // registers=1, insnsUnits=29, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand->A00:byte[]
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.internal.exoplayer2.metadata.scte35.SpliceCommand.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
