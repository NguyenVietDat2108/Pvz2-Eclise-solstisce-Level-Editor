package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class BZ {
    public static java.lang.String[] A05;
    public long A00;
    public long A01;
    public long A02;
    public final android.media.AudioTimestamp A03;
    public final android.media.AudioTrack A04;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "hXzwgj"
        // const-string: "m5NHdl"
        // const-string: "qaeI79kuvzi26y0bJn0wV18LiAlk"
        // const-string: "tfG9iZSRQiNj2EvVRPJnhc19jSuMT"
        // const-string: "6UoLmsiSnH1csk5w0bo3HPjstPvv"
        // const-string: "sXlBQQpxGRnN1JuvhdqTM94Gwv6TjVhN"
        // const-string: "1KeZnMOcsYgFpR4R"
        // const-string: "C7V0rXn61lsPUJHMKH"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BZ->A05:java.lang.String[]
    }
    public <init>(android.media.AudioTrack):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.media.AudioTimestamp
        // field-ref: com.facebook.ads.redexgen.X.BZ->A04:android.media.AudioTrack
        // field-ref: com.facebook.ads.redexgen.X.BZ->A03:android.media.AudioTimestamp
        // invoke: java.lang.Object.<init>():void
        // invoke: android.media.AudioTimestamp.<init>():void
    }
    public final A00():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.BZ->A00:long
    }
    public final A01():long {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.BZ->A03:android.media.AudioTimestamp
        // field-ref: android.media.AudioTimestamp->nanoTime:long
    }
    public final A02():boolean {
        // registers=9, insnsUnits=68, instructions=38, tries=0
        // const-string: "0BH9Jyesuik9e3e5zlyEkDvQUoD8"
        // const-string: "w9RQ6alnYa022c0FTfswjmfCm3D8"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.BZ->A04:android.media.AudioTrack
        // field-ref: com.facebook.ads.redexgen.X.BZ->A03:android.media.AudioTimestamp
        // field-ref: com.facebook.ads.redexgen.X.BZ->A03:android.media.AudioTimestamp
        // field-ref: android.media.AudioTimestamp->framePosition:long
        // field-ref: com.facebook.ads.redexgen.X.BZ->A01:long
        // field-ref: com.facebook.ads.redexgen.X.BZ->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BZ->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BZ->A02:long
        // field-ref: com.facebook.ads.redexgen.X.BZ->A02:long
        // field-ref: com.facebook.ads.redexgen.X.BZ->A01:long
        // field-ref: com.facebook.ads.redexgen.X.BZ->A02:long
        // field-ref: com.facebook.ads.redexgen.X.BZ->A00:long
        // invoke: android.media.AudioTrack.getTimestamp(android.media.AudioTimestamp):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
}
