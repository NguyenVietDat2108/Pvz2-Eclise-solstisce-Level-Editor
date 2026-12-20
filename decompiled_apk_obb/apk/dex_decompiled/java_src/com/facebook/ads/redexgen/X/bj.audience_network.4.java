package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class bj extends com.facebook.ads.redexgen.X.5E implements com.facebook.ads.internal.api.AdCompanionViewApi {
    public static byte[] A05;
    public com.facebook.ads.redexgen.X.18 A00;
    public com.facebook.ads.internal.api.AdCompanionView A01;
    public com.facebook.ads.redexgen.X.Xo A02;
    public com.facebook.ads.redexgen.X.Jg A03;
    public com.facebook.ads.redexgen.X.9n A04;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.bj.A01():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.5E.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.bj->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=33, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.bj->A05:byte[]
    }
    public final A02():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.bj->A04:com.facebook.ads.redexgen.X.9n
    }
    public final A03(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.18):void {
        // registers=12, insnsUnits=57, instructions=29, tries=0
        // type-ref: android.graphics.drawable.ColorDrawable
        // type-ref: com.facebook.ads.redexgen.X.9n
        // field-ref: com.facebook.ads.redexgen.X.bj->A01:com.facebook.ads.internal.api.AdCompanionView
        // field-ref: com.facebook.ads.redexgen.X.bj->A02:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.bj->A00:com.facebook.ads.redexgen.X.18
        // field-ref: com.facebook.ads.redexgen.X.bj->A02:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.bj->A03:com.facebook.ads.redexgen.X.Jg
        // field-ref: com.facebook.ads.redexgen.X.bj->A02:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.bj->A03:com.facebook.ads.redexgen.X.Jg
        // field-ref: com.facebook.ads.redexgen.X.bj->A00:com.facebook.ads.redexgen.X.18
        // field-ref: com.facebook.ads.redexgen.X.bj->A04:com.facebook.ads.redexgen.X.9n
        // field-ref: com.facebook.ads.redexgen.X.bj->A01:com.facebook.ads.internal.api.AdCompanionView
        // field-ref: com.facebook.ads.redexgen.X.bj->A04:com.facebook.ads.redexgen.X.9n
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: com.facebook.ads.redexgen.X.38.A0A(android.view.View, android.graphics.drawable.Drawable):void
        // invoke: com.facebook.ads.redexgen.X.8U.A08():com.facebook.ads.redexgen.X.Jg
        // invoke: com.facebook.ads.redexgen.X.bj.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.9n.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, com.facebook.ads.redexgen.X.18, java.lang.String, int):void
        // invoke: com.facebook.ads.internal.api.AdCompanionView.addView(android.view.View):void
    }
    public final getAdComponentViewApi():com.facebook.ads.internal.api.AdComponentViewApi {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final initialize(com.facebook.ads.internal.api.AdCompanionView):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.bj->A01:com.facebook.ads.internal.api.AdCompanionView
    }
}
