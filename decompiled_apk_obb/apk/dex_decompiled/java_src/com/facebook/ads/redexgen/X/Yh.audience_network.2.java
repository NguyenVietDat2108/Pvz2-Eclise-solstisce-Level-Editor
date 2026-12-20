package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Yh extends com.facebook.ads.redexgen.X.6m {
    public static byte[] A01;
    public final android.os.PowerManager A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Yh.A03():void
    }
    public <init>(android.content.Context, com.facebook.ads.redexgen.X.6C):void {
        // registers=6, insnsUnits=20, instructions=11, tries=0
        // type-ref: android.os.PowerManager
        // field-ref: com.facebook.ads.redexgen.X.Yh->A00:android.os.PowerManager
        // invoke: com.facebook.ads.redexgen.X.6m.<init>(android.content.Context, com.facebook.ads.redexgen.X.6C):void
        // invoke: com.facebook.ads.redexgen.X.Yh.A02(int, int, int):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public static A01(com.facebook.ads.redexgen.X.Yh):android.os.PowerManager {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Yh->A00:android.os.PowerManager
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Yh->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=1, insnsUnits=17, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Yh->A01:byte[]
    }
    private A04():boolean {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.Yh->A00:android.os.PowerManager
        // field-ref: com.facebook.ads.redexgen.X.Yh->A00:android.os.PowerManager
        // invoke: android.os.PowerManager.isInteractive():boolean
        // invoke: android.os.PowerManager.isScreenOn():boolean
    }
    public static A05(com.facebook.ads.redexgen.X.Yh):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.Yh.A04():boolean
    }
    public final A0G():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Yj
        // invoke: com.facebook.ads.redexgen.X.Yj.<init>(com.facebook.ads.redexgen.X.Yh):void
    }
    public final A0H():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Yk
        // invoke: com.facebook.ads.redexgen.X.Yk.<init>(com.facebook.ads.redexgen.X.Yh):void
    }
    public final A0I():com.facebook.ads.redexgen.X.6v {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Yi
        // invoke: com.facebook.ads.redexgen.X.Yi.<init>(com.facebook.ads.redexgen.X.Yh):void
    }
}
